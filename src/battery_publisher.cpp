// ini buat include library ROS 2 C++
#include <rclcpp/rclcpp.hpp>

// include buat message custom yang dibikin di /msg/TestStatus.msg
#include "ros_lab/msg/battery_voltage.hpp"

// include buat service custom yang dibikin di /srv/Trigger.srv
#include "ros_lab/srv/trigger.hpp"

// naemspace ini dipake supaya gak usah ngetik std::chrono:: setiap kali
// misal buat nulis durasi kayak 1s, 500ms, dll
// jadi bisa langsung nulis 1s aja
using namespace std::chrono_literals;

// bikin kelas TestNode sbg turunan dari rclcpp::Node
class BatteryPublisher : public rclcpp::Node {
public:
	// konstruktor, dipanggil pas node dibuat
	// di sini TestNode() : Node("battery_publisher") artinya
	// kita bikin node ROS 2 dengan nama "battery_publisher"
    BatteryPublisher() : Node("battery_publisher") {
        // 1. setup publisher
		// kita pengen publish message dengan format sesuai TestStatus.msg ke topik "test_topic"
        publisher_ = this->create_publisher<ros_lab::msg::BatteryVoltage>("/uav/battery_status", 10);

        // 2. setup timer
		// kita bikin timer yang bakal manggil fungsi timer_callback tiap 1 detik
		// jadi tiap 1 detik, fungsi timer_callback bakal dipanggil otomatis sebagai respons
        timer_ = this->create_wall_timer(
            1s, // interval 1 detik
            std::bind(&BatteryPublisher::_timer_callback, this) // fungsi yang dipanggil tiap interval
        );
        
		// 3. service server
		// kita bikin service server yang dengerin request di service "trigger_test"
		// tiap kali ada request masuk, bakal manggil fungsi ini
		// service_ = this->create_service<ros_lab::srv::Trigger>(
		// 	"/battery/get_health", // nama servicenya
		// 	std::bind(
		// 		&BatteryPublisher::_handle_service, // fungsi yang dipanggil pas ada request
		// 		this, // instance dari TestNode ini
		// 		std::placeholders::_1, // request
		// 		std::placeholders::_2  // response
		// 	)
		// );

		// log info ke terminal kalo node udah hidup
        RCLCPP_INFO(this->get_logger(), "Battery Publisher mulai!");
    }

private:
	// callback itu artinya fungsi yang dipanggil sebagai respons terhadap suatu event
	// dalam hal ini eventnya adalah timer_ yang udah kita setel di konstruktor tadi (kan pake 1s)
	// dalam kasus ini event-nya adalah terlewatnya 1 detik oleh timer_
	// jadi tiap 1 detik, fungsi ini bakal dipanggil otomatis sebagai respons dan kita gak perlu panggil fungsi ini secara manual
	// ceritanya di sini tiap detik kita mau publish message TestStatus
    void _timer_callback() {
        // bikin message TestStatus baru
        ros_lab::msg::BatteryVoltage msg = ros_lab::msg::BatteryVoltage();
        
        // karena message TestStatus punya field 'status' dan 'nomer',
		// kita isi field tersebut dengan data
        msg.battery_voltage = this->battery_voltage;
        this->battery_voltage -= 0.1;

        // publish message ke topik "test_topic"
		// nantinya bakal diterima sama node lain yang subscribe ke topik ini
		// contoh kasusnya tuh misal node lain bisa dapet message ini dan ngelakuin sesuatu berdasarkan isinya, ya tapi itu urusan node lain
        publisher_->publish(msg);
    }

    // atribut private
	// publisher buat ngirim message TestStatus
    rclcpp::Publisher<ros_lab::msg::BatteryVoltage>::SharedPtr publisher_;

	// service server buat nanggepin request di service "trigger_test"
	rclcpp::Service<ros_lab::srv::Trigger>::SharedPtr service_;
    
	// timer buat ngejadwalin fungsi timer_callback tiap 1 detik
	rclcpp::TimerBase::SharedPtr timer_;

    // buat battery voltage
    float battery_voltage;
};

int main(int argc, char **argv) {
    // inisialisasi ROS 2
	rclcpp::init(argc, argv);
    
	// bikin node TestNode dan mulai nge-spin
	// spin itu artinya node bakal terus jalan dan nungguin event kayak timer callback
    auto node = std::make_shared<BatteryPublisher>();
    rclcpp::spin(node);

    // kalo udah selesai, shutdown ROS 2
    rclcpp::shutdown();
    return 0;
}