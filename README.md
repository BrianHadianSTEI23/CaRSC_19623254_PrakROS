# ROS Test

Ini adalah package ROS 2 buat ngetes beberapa fitur dasar ROS 2, meliputi pembuatan message dan service kustom, sama juga implementasi node sederhana yang pake message dan service tersebut.

## Persiapan

bikin workspace ROS 2 baru (atau kalo udah ada, pake yang udah ada)

```bash
mkdir -p ~/ros2_ws/src
cd ~/ros2_ws/src
git clone https://github.com/Pendidikan-RSC-Aksantara-ITB/ros_test.git
```

lalu build workspace-nya

```bash
cd ~/ros2_ws
colcon build --symlink-install
```

kalo gagal, pastiin semua dependensi udah keinstall. Bisa pake `rosdep` buat install semua dependensi yang dibutuhin:

```bash
rosdep install --from-paths src --ignore-src -r -y
```

lalu build ulang workspace-nya

```bash
colcon build --symlink-install
```

## Cara Run

### Menjalankan Node

sourcing workspace-nya dulu

```bash
source ~/ros2_ws/install/setup.bash
```

lalu jalanin node-nya

```bash
ros2 run ros_lab battery_publisher
ros2 run ros_lab battery_monitor
```

### Topic

Di terminal lain, coba cek topic yang ada

```bash
ros2 topic list
```

Harusnya akan ada topic `/test_topic`. Coba panggil topic-nya

```bash
ros2 topic pub /test_topic std_msgs/msg/String "{data: 'halo bang (ttd. publisher)'}"
```

atau subscribe ke topic-nya

```bash
ros2 topic echo /test_topic
```

### Service

Di terminal lain, coba panggil service-nya

```bash
ros2 service call /trigger_test ros_lab/srv/TriggerTest "{data: 'halo bang (ttd. client)'}"
```

kalo mau liat service yang ada

```bash
ros2 service list
```

Intinya kalau semua yang di atas aman berarti semua instalasi dan konfigurasi udah bener. Selamat mencoba ROS 2!