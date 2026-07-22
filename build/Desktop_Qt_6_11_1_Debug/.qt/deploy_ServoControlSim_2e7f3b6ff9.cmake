include("/home/zaharovya/project/ServoControlSim/build/Desktop_Qt_6_11_1_Debug/.qt/QtDeploySupport.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/ServoControlSim-plugins.cmake" OPTIONAL)
set(__QT_DEPLOY_I18N_CATALOGS "qtbase")

qt6_deploy_runtime_dependencies(
    EXECUTABLE "/home/zaharovya/project/ServoControlSim/build/Desktop_Qt_6_11_1_Debug/ServoControlSim"
    GENERATE_QT_CONF
)
