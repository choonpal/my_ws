cmake_minimum_required(VERSION 3.8) #c++컴파일할때,
project(msg_interface_example)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(builtin_interfaces REQUIRED)#의존성
find_package(rosidl_default_generators REQUIRED)#의존성이 있는 패키지들을 찾아오라

# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

set(msg_files
 "msg/TwoTextMessage.msg" "msg/TwoNumSum.msg")#만약 메시지를 추가했다면, 그뒤에 콤마안찍고 작성하면 됨 "msg/TwoTextMessage.msg" "msg/TwoTextMessage2.msg"요렇게

set(srv_files
 "srv/PlusService.srv" "srv/TwoStringService.srv")#sService.srv" "srv/PlusService2.srv"요렇게
set(action_files
 "action/Fibonacci.action" "action/Calculator.action")#action파일이 여러개라면 "action/Fibonacci.action"
rosidl_generate_interfaces(${PROJECT_NAME}
 ${msg_files}
 ${srv_files}
 ${action_files}
 DEPENDENCIES builtin_interfaces)



ament_export_dependencies(rosidl_default_runtime)#실행시켜주는것
ament_package()
