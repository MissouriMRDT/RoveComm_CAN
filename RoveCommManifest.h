/*******************************************************************************
 * NOTICE!
 * This file is auto generated and will be overwritten if edited
 * and committed. To make changes, edit the manifest.json file or
 * edit manifest_parser.py if it is a formatting issue.
 ******************************************************************************/

#ifndef ROVECOMM_MANIFEST_H
#define ROVECOMM_MANIFEST_H

#include <stdint.h>

#define RC_BRIDGE1_BOARD_CAN_ID                             1         
#define RC_BRIDGE1_BOARD_FIRSTOCTET                         192       
#define RC_BRIDGE1_BOARD_SECONDOCTET                        168       
#define RC_BRIDGE1_BOARD_THIRDOCTET                         2         
#define RC_BRIDGE1_BOARD_FOURTHOCTET                        111       

#define RC_BRIDGE2_BOARD_CAN_ID                             2         
#define RC_BRIDGE2_BOARD_FIRSTOCTET                         192       
#define RC_BRIDGE2_BOARD_SECONDOCTET                        168       
#define RC_BRIDGE2_BOARD_THIRDOCTET                         2         
#define RC_BRIDGE2_BOARD_FOURTHOCTET                        112       

#define RC_CORE_BOARD_CAN_ID                                3         
#define RC_CORE_BOARD_FIRSTOCTET                            192       
#define RC_CORE_BOARD_SECONDOCTET                           168       
#define RC_CORE_BOARD_THIRDOCTET                            2         
#define RC_CORE_BOARD_FOURTHOCTET                           110       

#define RC_PMS_BOARD_CAN_ID                                 4         
#define RC_PMS_BOARD_FIRSTOCTET                             192       
#define RC_PMS_BOARD_SECONDOCTET                            168       
#define RC_PMS_BOARD_THIRDOCTET                             2         
#define RC_PMS_BOARD_FOURTHOCTET                            102       

#define RC_DRIVE_BOARD_CAN_ID                               6         
#define RC_DRIVE_BOARD_FIRSTOCTET                           192       
#define RC_DRIVE_BOARD_SECONDOCTET                          168       
#define RC_DRIVE_BOARD_THIRDOCTET                           2         
#define RC_DRIVE_BOARD_FOURTHOCTET                          104       

#define RC_SIGNALSTACK_BOARD_CAN_ID                         7         
#define RC_SIGNALSTACK_BOARD_FIRSTOCTET                     192       
#define RC_SIGNALSTACK_BOARD_SECONDOCTET                    168       
#define RC_SIGNALSTACK_BOARD_THIRDOCTET                     100       
#define RC_SIGNALSTACK_BOARD_FOURTHOCTET                    101       

#define RC_ARM_BOARD_CAN_ID                                 8         
#define RC_ARM_BOARD_FIRSTOCTET                             192       
#define RC_ARM_BOARD_SECONDOCTET                            168       
#define RC_ARM_BOARD_THIRDOCTET                             2         
#define RC_ARM_BOARD_FOURTHOCTET                            107       

#define RC_SCIENCE_BOARD_CAN_ID                             9         
#define RC_SCIENCE_BOARD_FIRSTOCTET                         192       
#define RC_SCIENCE_BOARD_SECONDOCTET                        168       
#define RC_SCIENCE_BOARD_THIRDOCTET                         2         
#define RC_SCIENCE_BOARD_FOURTHOCTET                        108       

#define RC_AUTONOMY_BOARD_FIRSTOCTET                        192       
#define RC_AUTONOMY_BOARD_SECONDOCTET                       168       
#define RC_AUTONOMY_BOARD_THIRDOCTET                        3         
#define RC_AUTONOMY_BOARD_FOURTHOCTET                       100       

#define RC_CAMERA1_BOARD_FIRSTOCTET                         192       
#define RC_CAMERA1_BOARD_SECONDOCTET                        168       
#define RC_CAMERA1_BOARD_THIRDOCTET                         4         
#define RC_CAMERA1_BOARD_FOURTHOCTET                        100       

#define RC_CAMERA2_BOARD_FIRSTOCTET                         192       
#define RC_CAMERA2_BOARD_SECONDOCTET                        168       
#define RC_CAMERA2_BOARD_THIRDOCTET                         4         
#define RC_CAMERA2_BOARD_FOURTHOCTET                        101       

#define RC_CAMERASERVER_BOARD_FIRSTOCTET                    192       
#define RC_CAMERASERVER_BOARD_SECONDOCTET                   168       
#define RC_CAMERASERVER_BOARD_THIRDOCTET                    4         
#define RC_CAMERASERVER_BOARD_FOURTHOCTET                   102       

#define RC_ROVESOSIMULATOR_BOARD_FIRSTOCTET                 127       
#define RC_ROVESOSIMULATOR_BOARD_SECONDOCTET                0         
#define RC_ROVESOSIMULATOR_BOARD_THIRDOCTET                 0         
#define RC_ROVESOSIMULATOR_BOARD_FOURTHOCTET                1         



#define ROVECOMM_UPDATE_RATE                                100       
#define RC_ROVECOMM_ETHERNET_UDP_PORT                       11000     
#define RC_ROVECOMM_ETHERNET_TCP_PORT                       12000     


#define RC_ROVECOMM_SUBNET_MAC_FIRST_BYTE                   222       
#define RC_ROVECOMM_SUBNET_MAC_SECOND_BYTE                  173       


///////////////////////////////////////////////////
////////////        System Packets      ///////////         
///////////////////////////////////////////////////

#define RC_ROVECOMM_PING_DATA_ID                            1         
#define RC_ROVECOMM_PING_REPLY_DATA_ID                      2         
#define RC_ROVECOMM_SUBSCRIBE_DATA_ID                       3         
#define RC_ROVECOMM_UNSUBSCRIBE_DATA_ID                     4         
#define RC_ROVECOMM_INVALID_VERSION_DATA_ID                 5         
#define RC_ROVECOMM_NO_DATA_DATA_ID                         6         


///////////////////////////////////////////////////
////////////        BRIDGE1 BOARD       ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[0: Disabled, 1: Enabled]
#define RC_BRIDGE1_BOARD_WATCHDOGMODE_DATA_ID                                   1000      
#define RC_BRIDGE1_BOARD_WATCHDOGMODE_DATA_COUNT                                1         
#define RC_BRIDGE1_BOARD_WATCHDOGMODE_DATA_TYPE                                 uint8_t   

//[0: Disabled, 1: Enabled]
#define RC_BRIDGE1_BOARD_DIAGNOSTICSMODE_DATA_ID                                1001      
#define RC_BRIDGE1_BOARD_DIAGNOSTICSMODE_DATA_COUNT                             1         
#define RC_BRIDGE1_BOARD_DIAGNOSTICSMODE_DATA_TYPE                              uint8_t   

////////////////////Telemetry
//[Core, PMS, Drive, Arm, Science] (ping time ms)
#define RC_BRIDGE1_BOARD_NODEPING_DATA_ID                                       1100      
#define RC_BRIDGE1_BOARD_NODEPING_DATA_COUNT                                    5         
#define RC_BRIDGE1_BOARD_NODEPING_DATA_TYPE                                     uint8_t   

//[Total, Core, PMS, Drive, Arm, Science]
#define RC_BRIDGE1_BOARD_DROPPEDPACKETS_DATA_ID                                 1101      
#define RC_BRIDGE1_BOARD_DROPPEDPACKETS_DATA_COUNT                              6         
#define RC_BRIDGE1_BOARD_DROPPEDPACKETS_DATA_TYPE                               uint16_t  

//[Bandwidth] (0 - 100) -> (0% - 100%)
#define RC_BRIDGE1_BOARD_CANBUSBANDWIDTH_DATA_ID                                1102      
#define RC_BRIDGE1_BOARD_CANBUSBANDWIDTH_DATA_COUNT                             1         
#define RC_BRIDGE1_BOARD_CANBUSBANDWIDTH_DATA_TYPE                              float     

//[Total, Core, PMS, Drive, Arm, Science]
#define RC_BRIDGE1_BOARD_RXCOUNT_DATA_ID                                        1103      
#define RC_BRIDGE1_BOARD_RXCOUNT_DATA_COUNT                                     6         
#define RC_BRIDGE1_BOARD_RXCOUNT_DATA_TYPE                                      uint32_t  

//[Total, Core, PMS, Drive, Arm, Science]
#define RC_BRIDGE1_BOARD_TXCOUNT_DATA_ID                                        1104      
#define RC_BRIDGE1_BOARD_TXCOUNT_DATA_COUNT                                     6         
#define RC_BRIDGE1_BOARD_TXCOUNT_DATA_TYPE                                      uint32_t  

////////////////////Error
//[ErrorCode] (bitmasked error, LSB -> MSB)
#define RC_BRIDGE1_BOARD_CANBUSERROR_DATA_ID                                    1200      
#define RC_BRIDGE1_BOARD_CANBUSERROR_DATA_COUNT                                 1         
#define RC_BRIDGE1_BOARD_CANBUSERROR_DATA_TYPE                                  uint16_t  

////////////////////Enums
enum BRIDGE1_BOARD_CANBUSERRORCODE {BRIDGE1_NONE,BRIDGE1_TIMEOUT,BRIDGE1_NOT_INITIALIZED,BRIDGE1_NOT_READY,BRIDGE1_NOT_STARTED,BRIDGE1_NOT_SUPPORTED,BRIDGE1_PARAM,BRIDGE1_PENDING,BRIDGE1_RAM_ACCESS,BRIDGE1_FIFO_EMPTY,BRIDGE1_FIFO_FULL}; 


///////////////////////////////////////////////////
////////////        BRIDGE2 BOARD       ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[0: Disabled, 1: Enabled]
#define RC_BRIDGE2_BOARD_WATCHDOGMODE_DATA_ID                                   2000      
#define RC_BRIDGE2_BOARD_WATCHDOGMODE_DATA_COUNT                                1         
#define RC_BRIDGE2_BOARD_WATCHDOGMODE_DATA_TYPE                                 uint8_t   

//[0: Disabled, 1: Enabled]
#define RC_BRIDGE2_BOARD_DIAGNOSTICSMODE_DATA_ID                                2001      
#define RC_BRIDGE2_BOARD_DIAGNOSTICSMODE_DATA_COUNT                             1         
#define RC_BRIDGE2_BOARD_DIAGNOSTICSMODE_DATA_TYPE                              uint8_t   

////////////////////Telemetry
//[Core, PMS, Drive, Arm, Science] (ping time ms)
#define RC_BRIDGE2_BOARD_NODEPING_DATA_ID                                       2100      
#define RC_BRIDGE2_BOARD_NODEPING_DATA_COUNT                                    5         
#define RC_BRIDGE2_BOARD_NODEPING_DATA_TYPE                                     uint16_t  

//[Total, Core, PMS, Drive, Arm, Science]
#define RC_BRIDGE2_BOARD_DROPPEDPACKETS_DATA_ID                                 2101      
#define RC_BRIDGE2_BOARD_DROPPEDPACKETS_DATA_COUNT                              6         
#define RC_BRIDGE2_BOARD_DROPPEDPACKETS_DATA_TYPE                               uint32_t  

//[Bandwidth] (0 - 100) -> (0% - 100%)
#define RC_BRIDGE2_BOARD_CANBUSBANDWIDTH_DATA_ID                                2102      
#define RC_BRIDGE2_BOARD_CANBUSBANDWIDTH_DATA_COUNT                             1         
#define RC_BRIDGE2_BOARD_CANBUSBANDWIDTH_DATA_TYPE                              float     

//[Total, Core, PMS, Drive, Arm, Science]
#define RC_BRIDGE2_BOARD_RXCOUNT_DATA_ID                                        2103      
#define RC_BRIDGE2_BOARD_RXCOUNT_DATA_COUNT                                     6         
#define RC_BRIDGE2_BOARD_RXCOUNT_DATA_TYPE                                      uint32_t  

//[Total, Core, PMS, Drive, Arm, Science]
#define RC_BRIDGE2_BOARD_TXCOUNT_DATA_ID                                        2104      
#define RC_BRIDGE2_BOARD_TXCOUNT_DATA_COUNT                                     6         
#define RC_BRIDGE2_BOARD_TXCOUNT_DATA_TYPE                                      uint32_t  

////////////////////Error
//[ErrorCode] (bitmasked error, LSB -> MSB)
#define RC_BRIDGE2_BOARD_CANBUSERROR_DATA_ID                                    2200      
#define RC_BRIDGE2_BOARD_CANBUSERROR_DATA_COUNT                                 1         
#define RC_BRIDGE2_BOARD_CANBUSERROR_DATA_TYPE                                  uint16_t  

////////////////////Enums
enum BRIDGE2_BOARD_CANBUSERRORCODE {BRIDGE2_NONE,BRIDGE2_TIMEOUT,BRIDGE2_NOT_INITIALIZED,BRIDGE2_NOT_READY,BRIDGE2_NOT_STARTED,BRIDGE2_NOT_SUPPORTED,BRIDGE2_PARAM,BRIDGE2_PENDING,BRIDGE2_RAM_ACCESS,BRIDGE2_FIFO_EMPTY,BRIDGE2_FIFO_FULL}; 


///////////////////////////////////////////////////
////////////        CORE BOARD          ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[0: Disabled, 1: Enabled]
#define RC_CORE_BOARD_WATCHDOGMODE_DATA_ID                                      3000      
#define RC_CORE_BOARD_WATCHDOGMODE_DATA_COUNT                                   1         
#define RC_CORE_BOARD_WATCHDOGMODE_DATA_TYPE                                    uint8_t   

//[LeftPan, LeftTilt, RightPan, RightTilt, BackPan, BackTilt] (deg)
#define RC_CORE_BOARD_GIMBALINCREMENT_DATA_ID                                   3001      
#define RC_CORE_BOARD_GIMBALINCREMENT_DATA_COUNT                                6         
#define RC_CORE_BOARD_GIMBALINCREMENT_DATA_TYPE                                 int8_t    

//[Speed] (-32768 - 32767) -> (-100% - 100%)
#define RC_CORE_BOARD_MASTSPEED_DATA_ID                                         3002      
#define RC_CORE_BOARD_MASTSPEED_DATA_COUNT                                      1         
#define RC_CORE_BOARD_MASTSPEED_DATA_TYPE                                       int16_t   

//[Speed] (-32768 - 32767) -> (-100% - 100%)
#define RC_CORE_BOARD_WINCHSPEED_DATA_ID                                        3003      
#define RC_CORE_BOARD_WINCHSPEED_DATA_COUNT                                     1         
#define RC_CORE_BOARD_WINCHSPEED_DATA_TYPE                                      int16_t   

//[Position] (0 - 255)
#define RC_CORE_BOARD_GRIPPERSERVO_DATA_ID                                      3004      
#define RC_CORE_BOARD_GRIPPERSERVO_DATA_COUNT                                   1         
#define RC_CORE_BOARD_GRIPPERSERVO_DATA_TYPE                                    uint8_t   

//[Fan1, Fan2, Fan3] (0 - 255)
#define RC_CORE_BOARD_FANSPEED_DATA_ID                                          3005      
#define RC_CORE_BOARD_FANSPEED_DATA_COUNT                                       3         
#define RC_CORE_BOARD_FANSPEED_DATA_TYPE                                        uint8_t   

//[State] (Enum DisplayState)
#define RC_CORE_BOARD_BACKDISPLAYSTATE_DATA_ID                                  3006      
#define RC_CORE_BOARD_BACKDISPLAYSTATE_DATA_COUNT                               1         
#define RC_CORE_BOARD_BACKDISPLAYSTATE_DATA_TYPE                                uint8_t   

//[R, G, B] (brightness 0 - 255)
#define RC_CORE_BOARD_BACKRGB_DATA_ID                                           3007      
#define RC_CORE_BOARD_BACKRGB_DATA_COUNT                                        3         
#define RC_CORE_BOARD_BACKRGB_DATA_TYPE                                         uint8_t   

//[Color] (RGBA)
#define RC_CORE_BOARD_BACKIMAGE_DATA_ID                                         3008      
#define RC_CORE_BOARD_BACKIMAGE_DATA_COUNT                                      256       
#define RC_CORE_BOARD_BACKIMAGE_DATA_TYPE                                       uint32_t  

//[Message] (null terminated string)
#define RC_CORE_BOARD_BACKTEXT_DATA_ID                                          3009      
#define RC_CORE_BOARD_BACKTEXT_DATA_COUNT                                       256       
#define RC_CORE_BOARD_BACKTEXT_DATA_TYPE                                        char      

//[Mode] (Enum InternalLEDMode)
#define RC_CORE_BOARD_INTERNALMODE_DATA_ID                                      3010      
#define RC_CORE_BOARD_INTERNALMODE_DATA_COUNT                                   1         
#define RC_CORE_BOARD_INTERNALMODE_DATA_TYPE                                    uint8_t   

//[R, G, B] (brightness 0 - 255)
#define RC_CORE_BOARD_INTERNALRGB_DATA_ID                                       3011      
#define RC_CORE_BOARD_INTERNALRGB_DATA_COUNT                                    3         
#define RC_CORE_BOARD_INTERNALRGB_DATA_TYPE                                     uint8_t   

//[Color] (RGBA)
#define RC_CORE_BOARD_INTERNALIMAGE_DATA_ID                                     3012      
#define RC_CORE_BOARD_INTERNALIMAGE_DATA_COUNT                                  256       
#define RC_CORE_BOARD_INTERNALIMAGE_DATA_TYPE                                   uint32_t  

////////////////////Telemetry
//[FanSpeed1, FanSpeed2, FanSpeed3, InternalTemperature] (rpm, rpm, rpm, C)
#define RC_CORE_BOARD_THERMAL_DATA_ID                                           3100      
#define RC_CORE_BOARD_THERMAL_DATA_COUNT                                        4         
#define RC_CORE_BOARD_THERMAL_DATA_TYPE                                         float     

//[Mast, Winch] (A, A)
#define RC_CORE_BOARD_ACTUATIONMOTORCURRENT_DATA_ID                             3101      
#define RC_CORE_BOARD_ACTUATIONMOTORCURRENT_DATA_COUNT                          2         
#define RC_CORE_BOARD_ACTUATIONMOTORCURRENT_DATA_TYPE                           float     

//[Mast, Winch] (in, in)
#define RC_CORE_BOARD_ACTUATIONPOSITION_DATA_ID                                 3102      
#define RC_CORE_BOARD_ACTUATIONPOSITION_DATA_COUNT                              2         
#define RC_CORE_BOARD_ACTUATIONPOSITION_DATA_TYPE                               float     

//[Mast+, Mast-, Winch+, Winch-] (bitmask triggered, LSB -> MSB)
#define RC_CORE_BOARD_ACTUATIONLIMITSWITCH_DATA_ID                              3103      
#define RC_CORE_BOARD_ACTUATIONLIMITSWITCH_DATA_COUNT                           1         
#define RC_CORE_BOARD_ACTUATIONLIMITSWITCH_DATA_TYPE                            uint8_t   

//[LeftPan, LeftTilt, RightPan, RightTilt, BackPan, BackTilt] (0 - 360)
#define RC_CORE_BOARD_GIMBALPOSITION_DATA_ID                                    3104      
#define RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT                                 6         
#define RC_CORE_BOARD_GIMBALPOSITION_DATA_TYPE                                  uint16_t  

//[Mast, Winch] (ping time ms)
#define RC_CORE_BOARD_SMOCOPING_DATA_ID                                         3105      
#define RC_CORE_BOARD_SMOCOPING_DATA_COUNT                                      2         
#define RC_CORE_BOARD_SMOCOPING_DATA_TYPE                                       uint16_t  

////////////////////Enums
enum CORE_BOARD_DISPLAYSTATE {CORE_TELEOP,CORE_AUTONOMY,CORE_REACHED_GOAL}; 
enum CORE_BOARD_INTERNALLEDMODE {CORE_OFF,CORE_STATIC,CORE_STROBE,CORE_RAINBOW,CORE_FADE,CORE_FLASH}; 


///////////////////////////////////////////////////
////////////        PMS BOARD           ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//Power off all systems except network (PMS will stay on)
#define RC_PMS_BOARD_ESTOP_DATA_ID                                              4000      
#define RC_PMS_BOARD_ESTOP_DATA_COUNT                                           0         
#define RC_PMS_BOARD_ESTOP_DATA_TYPE                                            uint8_t   

//Power off all systems including network, cannot recover without physical reboot (PMS will stay on)
#define RC_PMS_BOARD_SUICIDE_DATA_ID                                            4001      
#define RC_PMS_BOARD_SUICIDE_DATA_COUNT                                         0         
#define RC_PMS_BOARD_SUICIDE_DATA_TYPE                                          uint8_t   

//Cycle all systems including network off and back on (PMS will stay on)
#define RC_PMS_BOARD_REBOOT_DATA_ID                                             4002      
#define RC_PMS_BOARD_REBOOT_DATA_COUNT                                          0         
#define RC_PMS_BOARD_REBOOT_DATA_TYPE                                           uint8_t   

//[Core, Networking, Motors, Aux, Cameras] (bitmask enable, LSB -> MSB)
#define RC_PMS_BOARD_ENABLEBUS_DATA_ID                                          4003      
#define RC_PMS_BOARD_ENABLEBUS_DATA_COUNT                                       1         
#define RC_PMS_BOARD_ENABLEBUS_DATA_TYPE                                        uint8_t   

//[Core, Networking, Motors, Aux, Cameras] (bitmask disable, LSB -> MSB)
#define RC_PMS_BOARD_DISABLEBUS_DATA_ID                                         4004      
#define RC_PMS_BOARD_DISABLEBUS_DATA_COUNT                                      1         
#define RC_PMS_BOARD_DISABLEBUS_DATA_TYPE                                       uint8_t   

//[Core, Networking, Motors, Aux, Cameras] (bitmask enabled, LSB -> MSB)
#define RC_PMS_BOARD_SETBUS_DATA_ID                                             4005      
#define RC_PMS_BOARD_SETBUS_DATA_COUNT                                          1         
#define RC_PMS_BOARD_SETBUS_DATA_TYPE                                           uint8_t   

////////////////////Telemetry
//[Pack, Core, Networking, Motors, Aux, Cameras] (A, A, A, A, A, A)
#define RC_PMS_BOARD_CURRENT_DATA_ID                                            4100      
#define RC_PMS_BOARD_CURRENT_DATA_COUNT                                         6         
#define RC_PMS_BOARD_CURRENT_DATA_TYPE                                          float     

//[Pack, Cell1, Cell2, Cell3, Cell4, Cell5, Cell6] (V, V, V, V, V, V, V)
#define RC_PMS_BOARD_VOLTAGE_DATA_ID                                            4101      
#define RC_PMS_BOARD_VOLTAGE_DATA_COUNT                                         7         
#define RC_PMS_BOARD_VOLTAGE_DATA_TYPE                                          float     

//[Core, Networking, Motors, Aux, Cameras] (bitmask enabled, LSB -> MSB)
#define RC_PMS_BOARD_BUSSTATUS_DATA_ID                                          4102      
#define RC_PMS_BOARD_BUSSTATUS_DATA_COUNT                                       1         
#define RC_PMS_BOARD_BUSSTATUS_DATA_TYPE                                        uint8_t   

////////////////////Error
//Higher current draw than the battery can support. Rover will Reboot automatically
#define RC_PMS_BOARD_PACKOVERCURRENT_DATA_ID                                    4200      
#define RC_PMS_BOARD_PACKOVERCURRENT_DATA_COUNT                                 0         
#define RC_PMS_BOARD_PACKOVERCURRENT_DATA_TYPE                                  uint8_t   

//[Cell1, Cell2, Cell3, Cell4, Cell5, Cell6] (bitmask undervolt, LSB -> MSB) Rover will EStop automatically
#define RC_PMS_BOARD_CELLUNDERVOLTAGE_DATA_ID                                   4201      
#define RC_PMS_BOARD_CELLUNDERVOLTAGE_DATA_COUNT                                1         
#define RC_PMS_BOARD_CELLUNDERVOLTAGE_DATA_TYPE                                 uint8_t   

//[Cell1, Cell2, Cell3, Cell4, Cell5, Cell6] (bitmask critical, LSB -> MSB) Rover will Suicide automatically
#define RC_PMS_BOARD_CELLCRITICAL_DATA_ID                                       4202      
#define RC_PMS_BOARD_CELLCRITICAL_DATA_COUNT                                    1         
#define RC_PMS_BOARD_CELLCRITICAL_DATA_TYPE                                     uint8_t   

//Aux system current draw too high. Rover will disable Aux bus automatically
#define RC_PMS_BOARD_AUXOVERCURRENT_DATA_ID                                     4203      
#define RC_PMS_BOARD_AUXOVERCURRENT_DATA_COUNT                                  0         
#define RC_PMS_BOARD_AUXOVERCURRENT_DATA_TYPE                                   uint8_t   



///////////////////////////////////////////////////
////////////        DRIVE BOARD         ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[Timeout] (ms) (0: Disabled)
#define RC_DRIVE_BOARD_WATCHDOGTIMEOUT_DATA_ID                                  6000      
#define RC_DRIVE_BOARD_WATCHDOGTIMEOUT_DATA_COUNT                               1         
#define RC_DRIVE_BOARD_WATCHDOGTIMEOUT_DATA_TYPE                                uint16_t  

//[VX, VY, VR] (-1 - 1) -> (-100% - 100%) VX+/-: right/left speed, VY+/-: forward/backward speed, VR+/-: CW/CCW speed
#define RC_DRIVE_BOARD_SWERVEDRIVE_DATA_ID                                      6001      
#define RC_DRIVE_BOARD_SWERVEDRIVE_DATA_COUNT                                   3         
#define RC_DRIVE_BOARD_SWERVEDRIVE_DATA_TYPE                                    float     

//[LeftSpeed, RightSpeed] (-1 - 1) -> (-100% - 100%)
#define RC_DRIVE_BOARD_TANKDRIVE_DATA_ID                                        6002      
#define RC_DRIVE_BOARD_TANKDRIVE_DATA_COUNT                                     2         
#define RC_DRIVE_BOARD_TANKDRIVE_DATA_TYPE                                      float     

////////////////////Telemetry
//[Lat, Lon, Alt, HorizontalAccuracy, VerticalAccuracy, HeadingAccuracy] (deg, deg, m, m, m, deg)
#define RC_DRIVE_BOARD_GPSLATLONALT_DATA_ID                                     6100      
#define RC_DRIVE_BOARD_GPSLATLONALT_DATA_COUNT                                  6         
#define RC_DRIVE_BOARD_GPSLATLONALT_DATA_TYPE                                   double    

//[Heading] (0 - 360)
#define RC_DRIVE_BOARD_COMPASSHEADING_DATA_ID                                   6101      
#define RC_DRIVE_BOARD_COMPASSHEADING_DATA_COUNT                                1         
#define RC_DRIVE_BOARD_COMPASSHEADING_DATA_TYPE                                 float     

//[Satellites]
#define RC_DRIVE_BOARD_SATELLITECOUNT_DATA_ID                                   6102      
#define RC_DRIVE_BOARD_SATELLITECOUNT_DATA_COUNT                                1         
#define RC_DRIVE_BOARD_SATELLITECOUNT_DATA_TYPE                                 uint8_t   

//[FL, FR, BL, BR] (-1 - 1) -> (-100% - 100%)
#define RC_DRIVE_BOARD_WHEELSPEED_DATA_ID                                       6103      
#define RC_DRIVE_BOARD_WHEELSPEED_DATA_COUNT                                    4         
#define RC_DRIVE_BOARD_WHEELSPEED_DATA_TYPE                                     float     

//[FL, FR, BL, BR] (deg, deg, deg, deg)
#define RC_DRIVE_BOARD_WHEELPOSITION_DATA_ID                                    6104      
#define RC_DRIVE_BOARD_WHEELPOSITION_DATA_COUNT                                 4         
#define RC_DRIVE_BOARD_WHEELPOSITION_DATA_TYPE                                  float     

//[FL, FR, BL, BR] (deg, deg, deg, deg)
#define RC_DRIVE_BOARD_WHEELTARGET_DATA_ID                                      6105      
#define RC_DRIVE_BOARD_WHEELTARGET_DATA_COUNT                                   4         
#define RC_DRIVE_BOARD_WHEELTARGET_DATA_TYPE                                    float     

//[FL, FR, BL, BR] (bitmask depressed, LSB -> MSB)
#define RC_DRIVE_BOARD_LIMITSWITCH_DATA_ID                                      6106      
#define RC_DRIVE_BOARD_LIMITSWITCH_DATA_COUNT                                   1         
#define RC_DRIVE_BOARD_LIMITSWITCH_DATA_TYPE                                    uint8_t   

//[FLW, FLT, FRW, FRT, BLW, BLT, BRW, BRT] (A, A, A, A, A, A, A, A)
#define RC_DRIVE_BOARD_MOTORCURRENT_DATA_ID                                     6107      
#define RC_DRIVE_BOARD_MOTORCURRENT_DATA_COUNT                                  8         
#define RC_DRIVE_BOARD_MOTORCURRENT_DATA_TYPE                                   float     

//[FLW, FLT, FRW, FRT, BLW, BLT, BRW, BRT] (A, A, A, A, A, A, A, A)
#define RC_DRIVE_BOARD_VESCCURRENT_DATA_ID                                      6108      
#define RC_DRIVE_BOARD_VESCCURRENT_DATA_COUNT                                   8         
#define RC_DRIVE_BOARD_VESCCURRENT_DATA_TYPE                                    float     

//[Roll, Pitch] (deg)
#define RC_DRIVE_BOARD_IMUDATA_DATA_ID                                          6109      
#define RC_DRIVE_BOARD_IMUDATA_DATA_COUNT                                       2         
#define RC_DRIVE_BOARD_IMUDATA_DATA_TYPE                                        float     

//[X, Y, Z] (m/s2)
#define RC_DRIVE_BOARD_ACCELEROMETERDATA_DATA_ID                                6110      
#define RC_DRIVE_BOARD_ACCELEROMETERDATA_DATA_COUNT                             3         
#define RC_DRIVE_BOARD_ACCELEROMETERDATA_DATA_TYPE                              float     

//[Speed] (m/s)
#define RC_DRIVE_BOARD_GPSVELOCITY_DATA_ID                                      6111      
#define RC_DRIVE_BOARD_GPSVELOCITY_DATA_COUNT                                   1         
#define RC_DRIVE_BOARD_GPSVELOCITY_DATA_TYPE                                    float     

////////////////////Error
//
#define RC_DRIVE_BOARD_GPSLOCKERROR_DATA_ID                                     6200      
#define RC_DRIVE_BOARD_GPSLOCKERROR_DATA_COUNT                                  0         
#define RC_DRIVE_BOARD_GPSLOCKERROR_DATA_TYPE                                   uint8_t   

//[MotorID, VESCFaultCode]
#define RC_DRIVE_BOARD_VESCFAULT_DATA_ID                                        6201      
#define RC_DRIVE_BOARD_VESCFAULT_DATA_COUNT                                     2         
#define RC_DRIVE_BOARD_VESCFAULT_DATA_TYPE                                      uint8_t   

////////////////////Enums
enum DRIVE_BOARD_MOTORID {DRIVE_FRONT_LEFT_WHEEL,DRIVE_FRONT_LEFT_TURN,DRIVE_FRONT_RIGHT_WHEEL,DRIVE_FRONT_RIGHT_TURN,DRIVE_BACK_LEFT_WHEEL,DRIVE_BACK_LEFT_TURN,DRIVE_BACK_RIGHT_WHEEL,DRIVE_BACK_RIGHT_TURN}; 
enum DRIVE_BOARD_VESCFAULTCODE {DRIVE_NONE,DRIVE_OVER_VOLTAGE,DRIVE_UNDER_VOLTAGE,DRIVE_DRV,DRIVE_ABS_OVER_CURRENT,DRIVE_OVER_TEMP_FET,DRIVE_OVER_TEMP_MOTOR,DRIVE_GATE_DRIVER_OVER_VOLTAGE,DRIVE_GATE_DRIVER_UNDER_VOLTAGE,DRIVE_MCU_UNDER_VOLTAGE,DRIVE_BOOTING_FROM_WATCHDOG_RESET,DRIVE_ENCODER_SPI,DRIVE_ENCODER_SINCOS_BELOW_MIN_AMPLITUDE,DRIVE_ENCODER_SINCOS_ABOVE_MAX_AMPLITUDE,DRIVE_FLASH_CORRUPTION,DRIVE_HIGH_OFFSET_CURRENT_SENSOR_1,DRIVE_HIGH_OFFSET_CURRENT_SENSOR_2,DRIVE_HIGH_OFFSET_CURRENT_SENSOR_3,DRIVE_UNBALANCED_CURRENTS,DRIVE_BRK,DRIVE_RESOLVER_LOT,DRIVE_RESOLVER_DOS,DRIVE_RESOLVER_LOS,DRIVE_FLASH_CORRUPTION_APP_CFG,DRIVE_FLASH_CORRUPTION_MC_CFG,DRIVE_ENCODER_NO_MAGNET,DRIVE_ENCODER_MAGNET_TOO_STRONG,DRIVE_PHASE_FILTER}; 


///////////////////////////////////////////////////
////////////        SIGNALSTACK BOARD   ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[0: Disabled, 1: Enabled]
#define RC_SIGNALSTACK_BOARD_WATCHDOGMODE_DATA_ID                               7000      
#define RC_SIGNALSTACK_BOARD_WATCHDOGMODE_DATA_COUNT                            1         
#define RC_SIGNALSTACK_BOARD_WATCHDOGMODE_DATA_TYPE                             uint8_t   

//[Speed] (-32768 - 32767) -> (-100% - 100%)
#define RC_SIGNALSTACK_BOARD_STACKSPEED_DATA_ID                                 7001      
#define RC_SIGNALSTACK_BOARD_STACKSPEED_DATA_COUNT                              1         
#define RC_SIGNALSTACK_BOARD_STACKSPEED_DATA_TYPE                               int16_t   

//[Heading] (0 - 360)
#define RC_SIGNALSTACK_BOARD_STACKTARGETANGLE_DATA_ID                           7002      
#define RC_SIGNALSTACK_BOARD_STACKTARGETANGLE_DATA_COUNT                        1         
#define RC_SIGNALSTACK_BOARD_STACKTARGETANGLE_DATA_TYPE                         float     

//[RoverLat, RoverLon, BasestationLat, BasestationLon] (-90 - 90, -180 - 180, -90 - 90, -180 - 180)
#define RC_SIGNALSTACK_BOARD_STACKGPSTARGET_DATA_ID                             7003      
#define RC_SIGNALSTACK_BOARD_STACKGPSTARGET_DATA_COUNT                          4         
#define RC_SIGNALSTACK_BOARD_STACKGPSTARGET_DATA_TYPE                           float     

////////////////////Telemetry
//[Heading] (0 - 360)
#define RC_SIGNALSTACK_BOARD_COMPASSHEADING_DATA_ID                             7100      
#define RC_SIGNALSTACK_BOARD_COMPASSHEADING_DATA_COUNT                          1         
#define RC_SIGNALSTACK_BOARD_COMPASSHEADING_DATA_TYPE                           float     



///////////////////////////////////////////////////
////////////        ARM BOARD           ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[0: Disabled, 1: Enabled]
#define RC_ARM_BOARD_WATCHDOGMODE_DATA_ID                                       8000      
#define RC_ARM_BOARD_WATCHDOGMODE_DATA_COUNT                                    1         
#define RC_ARM_BOARD_WATCHDOGMODE_DATA_TYPE                                     uint8_t   

//[J1, J2, J3, J4, J5] (-32768 - 32767) -> (-100% - 100%)
#define RC_ARM_BOARD_JOINTSPEED_DATA_ID                                         8001      
#define RC_ARM_BOARD_JOINTSPEED_DATA_COUNT                                      5         
#define RC_ARM_BOARD_JOINTSPEED_DATA_TYPE                                       int16_t   

//[Speed] (-32768 - 32767) -> (-100% - 100%)
#define RC_ARM_BOARD_GRIPPERSPEED_DATA_ID                                       8002      
#define RC_ARM_BOARD_GRIPPERSPEED_DATA_COUNT                                    1         
#define RC_ARM_BOARD_GRIPPERSPEED_DATA_TYPE                                     int16_t   

//[J1, J2, J3, J4, J5] (in, deg, deg, deg, deg)
#define RC_ARM_BOARD_JOINTTARGET_DATA_ID                                        8003      
#define RC_ARM_BOARD_JOINTTARGET_DATA_COUNT                                     5         
#define RC_ARM_BOARD_JOINTTARGET_DATA_TYPE                                      float     

//[J1, J2, J3, J4, J5] (in, deg, deg, deg, deg)
#define RC_ARM_BOARD_JOINTTARGETINCREMENT_DATA_ID                               8004      
#define RC_ARM_BOARD_JOINTTARGETINCREMENT_DATA_COUNT                            5         
#define RC_ARM_BOARD_JOINTTARGETINCREMENT_DATA_TYPE                             float     

//[X, Y, Z, Pitch, Roll] (in, in, in, deg, deg)
#define RC_ARM_BOARD_IKPOSITION_DATA_ID                                         8005      
#define RC_ARM_BOARD_IKPOSITION_DATA_COUNT                                      5         
#define RC_ARM_BOARD_IKPOSITION_DATA_TYPE                                       float     

//[X, Y, Z, Pitch, Roll] (in, in, in, deg, deg)
#define RC_ARM_BOARD_IKPOSITIONINCREMENT_DATA_ID                                8006      
#define RC_ARM_BOARD_IKPOSITIONINCREMENT_DATA_COUNT                             5         
#define RC_ARM_BOARD_IKPOSITIONINCREMENT_DATA_TYPE                              float     

//[0: Disabled, 1: Enabled]
#define RC_ARM_BOARD_LASER_DATA_ID                                              8007      
#define RC_ARM_BOARD_LASER_DATA_COUNT                                           1         
#define RC_ARM_BOARD_LASER_DATA_TYPE                                            uint8_t   

//[Position] (0 - 255)
#define RC_ARM_BOARD_LINEARSERVO_DATA_ID                                        8008      
#define RC_ARM_BOARD_LINEARSERVO_DATA_COUNT                                     1         
#define RC_ARM_BOARD_LINEARSERVO_DATA_TYPE                                      uint8_t   

//[Position] (0 - 255)
#define RC_ARM_BOARD_CACHE_DATA_ID                                              8009      
#define RC_ARM_BOARD_CACHE_DATA_COUNT                                           1         
#define RC_ARM_BOARD_CACHE_DATA_TYPE                                            uint8_t   

//[J1+, J1-, J2+, J2-, J3+, J3-, J4+, J4-] (bitmask override enabled, LSB -> MSB)
#define RC_ARM_BOARD_LIMITSWITCHOVERRIDE_DATA_ID                                8010      
#define RC_ARM_BOARD_LIMITSWITCHOVERRIDE_DATA_COUNT                             1         
#define RC_ARM_BOARD_LIMITSWITCHOVERRIDE_DATA_TYPE                              uint8_t   

//[J1+, J1-, J2+, J2-, J3+, J3-, J4+, J4-] (bitmask override enabled, LSB -> MSB)
#define RC_ARM_BOARD_SOFTLIMITOVERRIDE_DATA_ID                                  8011      
#define RC_ARM_BOARD_SOFTLIMITOVERRIDE_DATA_COUNT                               1         
#define RC_ARM_BOARD_SOFTLIMITOVERRIDE_DATA_TYPE                                uint8_t   

//[J1, J2, J3, J4, J5] (bitmask override enabled, LSB -> MSB)
#define RC_ARM_BOARD_CLOSEDLOOPOVERRIDE_DATA_ID                                 8012      
#define RC_ARM_BOARD_CLOSEDLOOPOVERRIDE_DATA_COUNT                              1         
#define RC_ARM_BOARD_CLOSEDLOOPOVERRIDE_DATA_TYPE                               uint8_t   

//[J1, J5] (bitmask start calibration, LSB -> MSB)
#define RC_ARM_BOARD_CALIBRATEJOINT_DATA_ID                                     8013      
#define RC_ARM_BOARD_CALIBRATEJOINT_DATA_COUNT                                  1         
#define RC_ARM_BOARD_CALIBRATEJOINT_DATA_TYPE                                   uint8_t   

//[Gimbal1Pan, Gimbal1Tilt, Gimbal2Pan, Gimbal2Tilt] (deg)
#define RC_ARM_BOARD_GIMBALINCREMENT_DATA_ID                                    8014      
#define RC_ARM_BOARD_GIMBALINCREMENT_DATA_COUNT                                 4         
#define RC_ARM_BOARD_GIMBALINCREMENT_DATA_TYPE                                  int8_t    

////////////////////Telemetry
//[J1, J2, J3, J4, J5, J4toGround] (in, deg, deg, deg, deg, deg)
#define RC_ARM_BOARD_JOINTPOSITION_DATA_ID                                      8100      
#define RC_ARM_BOARD_JOINTPOSITION_DATA_COUNT                                   6         
#define RC_ARM_BOARD_JOINTPOSITION_DATA_TYPE                                    float     

//[J1, J2, J3, J4, J5] (in, deg, deg, deg, deg)
#define RC_ARM_BOARD_JOINTTARGET_DATA_ID                                        8101      
#define RC_ARM_BOARD_JOINTTARGET_DATA_COUNT                                     5         
#define RC_ARM_BOARD_JOINTTARGET_DATA_TYPE                                      float     

//[J1+, J1-, J2+, J2-, J3+, J3-, J4+, J4-] (bitmask depressed, LSB -> MSB)
#define RC_ARM_BOARD_LIMITSWITCH_DATA_ID                                        8102      
#define RC_ARM_BOARD_LIMITSWITCH_DATA_COUNT                                     1         
#define RC_ARM_BOARD_LIMITSWITCH_DATA_TYPE                                      uint8_t   

//[J1+, J1-, J2+, J2-, J3+, J3-, J4+, J4-] (bitmask triggered, LSB -> MSB)
#define RC_ARM_BOARD_SOFTLIMIT_DATA_ID                                          8103      
#define RC_ARM_BOARD_SOFTLIMIT_DATA_COUNT                                       1         
#define RC_ARM_BOARD_SOFTLIMIT_DATA_TYPE                                        uint8_t   

//[J1, J2, J3, J4, J5, Gripper] (ping time ms)
#define RC_ARM_BOARD_SMOCOPING_DATA_ID                                          8104      
#define RC_ARM_BOARD_SMOCOPING_DATA_COUNT                                       6         
#define RC_ARM_BOARD_SMOCOPING_DATA_TYPE                                        uint16_t  



///////////////////////////////////////////////////
////////////        SCIENCE BOARD       ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[0: Disabled, 1: Enabled]
#define RC_SCIENCE_BOARD_WATCHDOGMODE_DATA_ID                                   9000      
#define RC_SCIENCE_BOARD_WATCHDOGMODE_DATA_COUNT                                1         
#define RC_SCIENCE_BOARD_WATCHDOGMODE_DATA_TYPE                                 uint8_t   

//[ScienceGantry, AugerGantry] (-32768 - 32767) -> (-100% - 100%)
#define RC_SCIENCE_BOARD_GANTRYSPEED_DATA_ID                                    9001      
#define RC_SCIENCE_BOARD_GANTRYSPEED_DATA_COUNT                                 2         
#define RC_SCIENCE_BOARD_GANTRYSPEED_DATA_TYPE                                  int16_t   

//[ScienceGantry+, ScienceGantry-, AugerGantry+, AugerGantry-] (bitmask override enabled, LSB -> MSB)
#define RC_SCIENCE_BOARD_LIMITSWITCHOVERRIDE_DATA_ID                            9002      
#define RC_SCIENCE_BOARD_LIMITSWITCHOVERRIDE_DATA_COUNT                         1         
#define RC_SCIENCE_BOARD_LIMITSWITCHOVERRIDE_DATA_TYPE                          uint8_t   

//[ScienceGantry, AugerGantry] (bitmask start calibration, LSB -> MSB)
#define RC_SCIENCE_BOARD_CALIBRATEGANTRY_DATA_ID                                9003      
#define RC_SCIENCE_BOARD_CALIBRATEGANTRY_DATA_COUNT                             1         
#define RC_SCIENCE_BOARD_CALIBRATEGANTRY_DATA_TYPE                              uint8_t   

//[Speed] (-32768 - 32767) -> (-100% - 100%)
#define RC_SCIENCE_BOARD_AUGERSPEED_DATA_ID                                     9004      
#define RC_SCIENCE_BOARD_AUGERSPEED_DATA_COUNT                                  1         
#define RC_SCIENCE_BOARD_AUGERSPEED_DATA_TYPE                                   int16_t   

//[State] (Enum AFLEDState)
#define RC_SCIENCE_BOARD_AUTOFLUORESCENCELED_DATA_ID                            9005      
#define RC_SCIENCE_BOARD_AUTOFLUORESCENCELED_DATA_COUNT                         1         
#define RC_SCIENCE_BOARD_AUTOFLUORESCENCELED_DATA_TYPE                          uint8_t   

//[Servo1, Servo2] (0 - 255)
#define RC_SCIENCE_BOARD_SOILDISTRIBUTIONSERVOPOSITION_DATA_ID                  9006      
#define RC_SCIENCE_BOARD_SOILDISTRIBUTIONSERVOPOSITION_DATA_COUNT               2         
#define RC_SCIENCE_BOARD_SOILDISTRIBUTIONSERVOPOSITION_DATA_TYPE                uint8_t   

//[Servo1, Servo2] (0 - 255)
#define RC_SCIENCE_BOARD_CHEMICALWASHSERVOPOSITION_DATA_ID                      9007      
#define RC_SCIENCE_BOARD_CHEMICALWASHSERVOPOSITION_DATA_COUNT                   2         
#define RC_SCIENCE_BOARD_CHEMICALWASHSERVOPOSITION_DATA_TYPE                    uint8_t   

//[Pan, Tilt] (deg)
#define RC_SCIENCE_BOARD_GIMBALINCREMENT_DATA_ID                                9008      
#define RC_SCIENCE_BOARD_GIMBALINCREMENT_DATA_COUNT                             2         
#define RC_SCIENCE_BOARD_GIMBALINCREMENT_DATA_TYPE                              int8_t    

//[0: None, 1: Amp1, 2: Amp2, 3: Amp3]
#define RC_SCIENCE_BOARD_UVVISAMPLIFICATION_DATA_ID                             9009      
#define RC_SCIENCE_BOARD_UVVISAMPLIFICATION_DATA_COUNT                          1         
#define RC_SCIENCE_BOARD_UVVISAMPLIFICATION_DATA_TYPE                           uint8_t   

//[0: Disabled, 1: Enabled]
#define RC_SCIENCE_BOARD_UVVISLEDMODE_DATA_ID                                   9010      
#define RC_SCIENCE_BOARD_UVVISLEDMODE_DATA_COUNT                                1         
#define RC_SCIENCE_BOARD_UVVISLEDMODE_DATA_TYPE                                 uint8_t   

//Request UV Vis reading of chemical absorbance
#define RC_SCIENCE_BOARD_UVVISREADINGREQUEST_DATA_ID                            9011      
#define RC_SCIENCE_BOARD_UVVISREADINGREQUEST_DATA_COUNT                         0         
#define RC_SCIENCE_BOARD_UVVISREADINGREQUEST_DATA_TYPE                          uint8_t   

////////////////////Telemetry
//[ScienceGantry, AugerGantry] (in, in)
#define RC_SCIENCE_BOARD_POSITION_DATA_ID                                       9100      
#define RC_SCIENCE_BOARD_POSITION_DATA_COUNT                                    2         
#define RC_SCIENCE_BOARD_POSITION_DATA_TYPE                                     float     

//[Speed] (rpm)
#define RC_SCIENCE_BOARD_AUGERSPEED_DATA_ID                                     9101      
#define RC_SCIENCE_BOARD_AUGERSPEED_DATA_COUNT                                  1         
#define RC_SCIENCE_BOARD_AUGERSPEED_DATA_TYPE                                   float     

//[ScienceGantry+, ScienceGantry-, AugerGantry+, AugerGantry-] (bitmask depressed, LSB -> MSB)
#define RC_SCIENCE_BOARD_LIMITSWITCH_DATA_ID                                    9102      
#define RC_SCIENCE_BOARD_LIMITSWITCH_DATA_COUNT                                 1         
#define RC_SCIENCE_BOARD_LIMITSWITCH_DATA_TYPE                                  uint8_t   

//[Temperature, Humidity] (C, relative %)
#define RC_SCIENCE_BOARD_SENSORHUBS_DATA_ID                                     9103      
#define RC_SCIENCE_BOARD_SENSORHUBS_DATA_COUNT                                  2         
#define RC_SCIENCE_BOARD_SENSORHUBS_DATA_TYPE                                   float     

//[Absorption] (0 - 65535) -> (0% - 100%)
#define RC_SCIENCE_BOARD_UVVISREADING_DATA_ID                                   9104      
#define RC_SCIENCE_BOARD_UVVISREADING_DATA_COUNT                                1         
#define RC_SCIENCE_BOARD_UVVISREADING_DATA_TYPE                                 uint16_t  

//[Current] (A)
#define RC_SCIENCE_BOARD_AUGERCURRENT_DATA_ID                                   9105      
#define RC_SCIENCE_BOARD_AUGERCURRENT_DATA_COUNT                                1         
#define RC_SCIENCE_BOARD_AUGERCURRENT_DATA_TYPE                                 float     

//[ScienceGantry, AugerGantry] (ping time ms)
#define RC_SCIENCE_BOARD_SMOCOPING_DATA_ID                                      9106      
#define RC_SCIENCE_BOARD_SMOCOPING_DATA_COUNT                                   2         
#define RC_SCIENCE_BOARD_SMOCOPING_DATA_TYPE                                    uint16_t  

////////////////////Enums
enum SCIENCE_BOARD_AFLEDSTATE {SCIENCE_OFF,SCIENCE_WHITE,SCIENCE_UV}; 


///////////////////////////////////////////////////
////////////        AUTONOMY BOARD      ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//Start Autonomy_Software
#define RC_AUTONOMY_BOARD_STARTAUTONOMY_DATA_ID                                 11000     
#define RC_AUTONOMY_BOARD_STARTAUTONOMY_DATA_COUNT                              1         
#define RC_AUTONOMY_BOARD_STARTAUTONOMY_DATA_TYPE                               uint8_t   

//Return Autonomy_Software to Idle state
#define RC_AUTONOMY_BOARD_DISABLEAUTONOMY_DATA_ID                               11001     
#define RC_AUTONOMY_BOARD_DISABLEAUTONOMY_DATA_COUNT                            1         
#define RC_AUTONOMY_BOARD_DISABLEAUTONOMY_DATA_TYPE                             uint8_t   

//[Lat, Lon, AUTONOMYWAYPOINTTYPES]
#define RC_AUTONOMY_BOARD_ADDPOSITIONLEG_DATA_ID                                11002     
#define RC_AUTONOMY_BOARD_ADDPOSITIONLEG_DATA_COUNT                             3         
#define RC_AUTONOMY_BOARD_ADDPOSITIONLEG_DATA_TYPE                              double    

//[Lat, Lon, AUTONOMYWAYPOINTTYPES, MarkerRadius (meters)]
#define RC_AUTONOMY_BOARD_ADDMARKERLEG_DATA_ID                                  11003     
#define RC_AUTONOMY_BOARD_ADDMARKERLEG_DATA_COUNT                               4         
#define RC_AUTONOMY_BOARD_ADDMARKERLEG_DATA_TYPE                                double    

//[Lat, Lon, AUTONOMYWAYPOINTTYPES, ObjectRadius (meters)]
#define RC_AUTONOMY_BOARD_ADDOBJECTLEG_DATA_ID                                  11004     
#define RC_AUTONOMY_BOARD_ADDOBJECTLEG_DATA_COUNT                               4         
#define RC_AUTONOMY_BOARD_ADDOBJECTLEG_DATA_TYPE                                double    

//Clear queued positions, markers, and objects waypoints.
#define RC_AUTONOMY_BOARD_CLEARWAYPOINTS_DATA_ID                                11005     
#define RC_AUTONOMY_BOARD_CLEARWAYPOINTS_DATA_COUNT                             1         
#define RC_AUTONOMY_BOARD_CLEARWAYPOINTS_DATA_TYPE                              uint8_t   

//A multiplier from 0.0 to 1.0 that will scale the max power effort of Autonomy.
#define RC_AUTONOMY_BOARD_SETMAXSPEED_DATA_ID                                   11006     
#define RC_AUTONOMY_BOARD_SETMAXSPEED_DATA_COUNT                                1         
#define RC_AUTONOMY_BOARD_SETMAXSPEED_DATA_TYPE                                 float     

//A multiplier from 0.0 to 1.0 that will filter points from the traversability map. Higher values will result in more conservative pathing.
#define RC_AUTONOMY_BOARD_SETMINTRAVSCORE_DATA_ID                               11007     
#define RC_AUTONOMY_BOARD_SETMINTRAVSCORE_DATA_COUNT                            1         
#define RC_AUTONOMY_BOARD_SETMINTRAVSCORE_DATA_TYPE                             float     

//A multiplier from 0.0 to 1.0 that will bias the pathing algorithm towards shorter paths (lower values) or safer paths (higher values).
#define RC_AUTONOMY_BOARD_SETBETABIAS_DATA_ID                                   11008     
#define RC_AUTONOMY_BOARD_SETBETABIAS_DATA_COUNT                                1         
#define RC_AUTONOMY_BOARD_SETBETABIAS_DATA_TYPE                                 float     

//[Enum (AUTONOMYLOG), Enum (AUTONOMYLOG), Enum (AUTONOMYLOG)] {Console, File, RoveComm}
#define RC_AUTONOMY_BOARD_SETLOGGINGLEVELS_DATA_ID                              11009     
#define RC_AUTONOMY_BOARD_SETLOGGINGLEVELS_DATA_COUNT                           3         
#define RC_AUTONOMY_BOARD_SETLOGGINGLEVELS_DATA_TYPE                            uint8_t   

//[Lat, Lon, ObstacleRadius (meters)]
#define RC_AUTONOMY_BOARD_ADDOBSTACLE_DATA_ID                                   11010     
#define RC_AUTONOMY_BOARD_ADDOBSTACLE_DATA_COUNT                                3         
#define RC_AUTONOMY_BOARD_ADDOBSTACLE_DATA_TYPE                                 double    

//Clear queued permanent obstacles.
#define RC_AUTONOMY_BOARD_CLEAROBSTACLES_DATA_ID                                11011     
#define RC_AUTONOMY_BOARD_CLEAROBSTACLES_DATA_COUNT                             1         
#define RC_AUTONOMY_BOARD_CLEAROBSTACLES_DATA_TYPE                              uint8_t   

//[Motor Power] (-1.0 - 1.0)
#define RC_AUTONOMY_BOARD_DRIVECLAWAXIS_DATA_ID                                 11012     
#define RC_AUTONOMY_BOARD_DRIVECLAWAXIS_DATA_COUNT                              1         
#define RC_AUTONOMY_BOARD_DRIVECLAWAXIS_DATA_TYPE                               float     

//[Motor Power] (-1.0 - 1.0)
#define RC_AUTONOMY_BOARD_DRIVECLAWENDEFFECTOR_DATA_ID                          11013     
#define RC_AUTONOMY_BOARD_DRIVECLAWENDEFFECTOR_DATA_COUNT                       1         
#define RC_AUTONOMY_BOARD_DRIVECLAWENDEFFECTOR_DATA_TYPE                        float     

////////////////////Telemetry
//[State] (AUTONOMYSTATE)
#define RC_AUTONOMY_BOARD_CURRENTSTATE_DATA_ID                                  11100     
#define RC_AUTONOMY_BOARD_CURRENTSTATE_DATA_COUNT                               1         
#define RC_AUTONOMY_BOARD_CURRENTSTATE_DATA_TYPE                                uint8_t   

//[State] (0: Teleop 1: Autonomy 2: Reached Goal)
#define RC_AUTONOMY_BOARD_STATEDISPLAY_DATA_ID                                  11101     
#define RC_AUTONOMY_BOARD_STATEDISPLAY_DATA_COUNT                               1         
#define RC_AUTONOMY_BOARD_STATEDISPLAY_DATA_TYPE                                uint8_t   

//[Thread, FPS] (AUTONOMYTHREADS, fps)
#define RC_AUTONOMY_BOARD_THREADFPS_DATA_ID                                     11103     
#define RC_AUTONOMY_BOARD_THREADFPS_DATA_COUNT                                  2         
#define RC_AUTONOMY_BOARD_THREADFPS_DATA_TYPE                                   uint32_t  

//[Lat, Lon, Lat, Lon, ...] (deg, deg, deg, deg, ...)
#define RC_AUTONOMY_BOARD_PATHWAYPOINTS_DATA_ID                                 11104     
#define RC_AUTONOMY_BOARD_PATHWAYPOINTS_DATA_COUNT                              1000      
#define RC_AUTONOMY_BOARD_PATHWAYPOINTS_DATA_TYPE                               double    

//[EstimatedTimeToGoal] (s)
#define RC_AUTONOMY_BOARD_TIMEREMAINING_DATA_ID                                 11105     
#define RC_AUTONOMY_BOARD_TIMEREMAINING_DATA_COUNT                              1         
#define RC_AUTONOMY_BOARD_TIMEREMAINING_DATA_TYPE                               double    

////////////////////Enums
enum AUTONOMY_BOARD_AUTONOMYSTATE {AUTONOMY_IDLE,AUTONOMY_NAVIGATING,AUTONOMY_SEARCHPATTERN,AUTONOMY_APPROACHINGMARKER,AUTONOMY_APPROACHINGOBJECT,AUTONOMY_VERIFYINGGPS,AUTONOMY_VERIFYINGMARKER,AUTONOMY_VERIFYINGOBJECT,AUTONOMY_REVERSING,AUTONOMY_STUCK}; 
enum AUTONOMY_BOARD_AUTONOMYLOG {AUTONOMY_TRACEL3,AUTONOMY_TRACEL2,AUTONOMY_TRACEL1,AUTONOMY_DEBUG,AUTONOMY_INFO,AUTONOMY_NOTICE,AUTONOMY_WARNING,AUTONOMY_ERROR,AUTONOMY_CRITICAL}; 
enum AUTONOMY_BOARD_AUTONOMYTHREADS {AUTONOMY_NOTSET,AUTONOMY_MAINPROCESS,AUTONOMY_MAINCAM,AUTONOMY_REARCAM,AUTONOMY_TAGDETECTOR,AUTONOMY_OBJECTDETECTOR,AUTONOMY_STATEMACHINE,AUTONOMY_ROVECOMMUDP,AUTONOMY_ROVECOMMTCP}; 
enum AUTONOMY_BOARD_AUTONOMYWAYPOINTTYPES {AUTONOMY_CONTINUOUSNAVIGATE,AUTONOMY_ROCKPICK,AUTONOMY_WATERBOTTLE,AUTONOMY_MALLET,AUTONOMY_ANY,AUTONOMY_TAG0,AUTONOMY_TAG1,AUTONOMY_TAG2,AUTONOMY_TAG3}; 


///////////////////////////////////////////////////
////////////        CAMERA1 BOARD       ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[Camera, Restart]
#define RC_CAMERA1_BOARD_TAKEPICTURE_DATA_ID                                    12000     
#define RC_CAMERA1_BOARD_TAKEPICTURE_DATA_COUNT                                 2         
#define RC_CAMERA1_BOARD_TAKEPICTURE_DATA_TYPE                                  uint8_t   

//[Camera, Restart]
#define RC_CAMERA1_BOARD_TOGGLESTREAM_DATA_ID                                   12001     
#define RC_CAMERA1_BOARD_TOGGLESTREAM_DATA_COUNT                                2         
#define RC_CAMERA1_BOARD_TOGGLESTREAM_DATA_TYPE                                 uint8_t   

//[Arguments] (0x1f delimited, 0x00 terminated list with maximum length of 16383 characters for RPi-Camera/config.toml/ffmpeg_arguments, first byte is camera index. See RPI-Camera/config.toml for substitutions)
#define RC_CAMERA1_BOARD_SETFFMPEGARGUMENTS_DATA_ID                             12002     
#define RC_CAMERA1_BOARD_SETFFMPEGARGUMENTS_DATA_COUNT                          16384     
#define RC_CAMERA1_BOARD_SETFFMPEGARGUMENTS_DATA_TYPE                           char      

//[Arguments] (0x1f delimited, 0x00 terminated list with maximum length of 16383 characters for RPi-Camera/config.toml/picture_arguments, first byte is camera index. See RPI-Camera/config.toml for substitutions)
#define RC_CAMERA1_BOARD_SETPICTUREARGUMENTS_DATA_ID                            12003     
#define RC_CAMERA1_BOARD_SETPICTUREARGUMENTS_DATA_COUNT                         16384     
#define RC_CAMERA1_BOARD_SETPICTUREARGUMENTS_DATA_TYPE                          char      

//[Command] (0x1f delimited, 0x00 terminated list of commands, first byte is camera index)
#define RC_CAMERA1_BOARD_ZMQCOMMANDS_DATA_ID                                    12004     
#define RC_CAMERA1_BOARD_ZMQCOMMANDS_DATA_COUNT                                 16384     
#define RC_CAMERA1_BOARD_ZMQCOMMANDS_DATA_TYPE                                  char      

//[Command] (0x00 terminated argument passed to v4l2-ctl --set-ctrl, first byte is camera index)
#define RC_CAMERA1_BOARD_V4L2SETCONTROLS_DATA_ID                                12005     
#define RC_CAMERA1_BOARD_V4L2SETCONTROLS_DATA_COUNT                             16384     
#define RC_CAMERA1_BOARD_V4L2SETCONTROLS_DATA_TYPE                              char      

////////////////////Telemetry
//[Connected, Streaming] (bitmask indexes, bitmask indexes)
#define RC_CAMERA1_BOARD_AVAILABLECAMERAS_DATA_ID                               12100     
#define RC_CAMERA1_BOARD_AVAILABLECAMERAS_DATA_COUNT                            2         
#define RC_CAMERA1_BOARD_AVAILABLECAMERAS_DATA_TYPE                             uint8_t   

//Picture has been taken.
#define RC_CAMERA1_BOARD_PICTURETAKEN_DATA_ID                                   12101     
#define RC_CAMERA1_BOARD_PICTURETAKEN_DATA_COUNT                                0         
#define RC_CAMERA1_BOARD_PICTURETAKEN_DATA_TYPE                                 uint8_t   

//[cpu0, cpu1, cpu2, cpu3, mem, storage, temp] (% usage, % usage, % usage, % usage, % usage, C)
#define RC_CAMERA1_BOARD_UTILIZATION_DATA_ID                                    12102     
#define RC_CAMERA1_BOARD_UTILIZATION_DATA_COUNT                                 7         
#define RC_CAMERA1_BOARD_UTILIZATION_DATA_TYPE                                  uint8_t   



///////////////////////////////////////////////////
////////////        CAMERA2 BOARD       ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[Camera, Restart]
#define RC_CAMERA2_BOARD_TAKEPICTURE_DATA_ID                                    13000     
#define RC_CAMERA2_BOARD_TAKEPICTURE_DATA_COUNT                                 2         
#define RC_CAMERA2_BOARD_TAKEPICTURE_DATA_TYPE                                  uint8_t   

//[Camera, Restart]
#define RC_CAMERA2_BOARD_TOGGLESTREAM_DATA_ID                                   13001     
#define RC_CAMERA2_BOARD_TOGGLESTREAM_DATA_COUNT                                2         
#define RC_CAMERA2_BOARD_TOGGLESTREAM_DATA_TYPE                                 uint8_t   

//[Arguments] (0x1f delimited, 0x00 terminated list with maximum length of 16383 characters for RPi-Camera/config.toml/ffmpeg_arguments, first byte is camera index. See RPI-Camera/config.toml for substitutions)
#define RC_CAMERA2_BOARD_SETFFMPEGARGUMENTS_DATA_ID                             13002     
#define RC_CAMERA2_BOARD_SETFFMPEGARGUMENTS_DATA_COUNT                          16384     
#define RC_CAMERA2_BOARD_SETFFMPEGARGUMENTS_DATA_TYPE                           char      

//[Arguments] (0x1f delimited, 0x00 terminated list with maximum length of 16383 characters for RPi-Camera/config.toml/picture_arguments, first byte is camera index. See RPI-Camera/config.toml for substitutions)
#define RC_CAMERA2_BOARD_SETPICTUREARGUMENTS_DATA_ID                            13003     
#define RC_CAMERA2_BOARD_SETPICTUREARGUMENTS_DATA_COUNT                         16384     
#define RC_CAMERA2_BOARD_SETPICTUREARGUMENTS_DATA_TYPE                          char      

//[Command] (0x1f delimited, 0x00 terminated list of commands, first byte is camera index)
#define RC_CAMERA2_BOARD_ZMQCOMMANDS_DATA_ID                                    13004     
#define RC_CAMERA2_BOARD_ZMQCOMMANDS_DATA_COUNT                                 16384     
#define RC_CAMERA2_BOARD_ZMQCOMMANDS_DATA_TYPE                                  char      

//[Command] (0x00 terminated argument passed to v4l2-ctl --set-ctrl, first byte is camera index)
#define RC_CAMERA2_BOARD_V4L2SETCONTROLS_DATA_ID                                13005     
#define RC_CAMERA2_BOARD_V4L2SETCONTROLS_DATA_COUNT                             16384     
#define RC_CAMERA2_BOARD_V4L2SETCONTROLS_DATA_TYPE                              char      

////////////////////Telemetry
//[Connected, Streaming] (bitmask indexes, bitmask indexes)
#define RC_CAMERA2_BOARD_AVAILABLECAMERAS_DATA_ID                               13100     
#define RC_CAMERA2_BOARD_AVAILABLECAMERAS_DATA_COUNT                            2         
#define RC_CAMERA2_BOARD_AVAILABLECAMERAS_DATA_TYPE                             uint8_t   

//Picture has been taken.
#define RC_CAMERA2_BOARD_PICTURETAKEN_DATA_ID                                   13101     
#define RC_CAMERA2_BOARD_PICTURETAKEN_DATA_COUNT                                0         
#define RC_CAMERA2_BOARD_PICTURETAKEN_DATA_TYPE                                 uint8_t   

//[cpu0, cpu1, cpu2, cpu3, mem, storage, temp] (% usage, % usage, % usage, % usage, % usage, C)
#define RC_CAMERA2_BOARD_UTILIZATION_DATA_ID                                    13102     
#define RC_CAMERA2_BOARD_UTILIZATION_DATA_COUNT                                 7         
#define RC_CAMERA2_BOARD_UTILIZATION_DATA_TYPE                                  uint8_t   



///////////////////////////////////////////////////
////////////        CAMERASERVER BOARD  ///////////         
///////////////////////////////////////////////////

////////////////////Commands
//[Camera]
#define RC_CAMERASERVER_BOARD_TAKEPHOTO_DATA_ID                                 14000     
#define RC_CAMERASERVER_BOARD_TAKEPHOTO_DATA_COUNT                              1         
#define RC_CAMERASERVER_BOARD_TAKEPHOTO_DATA_TYPE                               uint8_t   

//[Camera]
#define RC_CAMERASERVER_BOARD_TAKEPANO_DATA_ID                                  14001     
#define RC_CAMERASERVER_BOARD_TAKEPANO_DATA_COUNT                               1         
#define RC_CAMERASERVER_BOARD_TAKEPANO_DATA_TYPE                                uint8_t   

//[Camera, Action] (id, 0: Shutdown 1: Startup 2: Restart)
#define RC_CAMERASERVER_BOARD_TOGGLESTREAM_DATA_ID                              14002     
#define RC_CAMERASERVER_BOARD_TOGGLESTREAM_DATA_COUNT                           2         
#define RC_CAMERASERVER_BOARD_TOGGLESTREAM_DATA_TYPE                            uint8_t   

//[Arguments] (0x1f delimited, 0x00 terminated list with maximum length of 16383 characters for RPi-Camera/config.toml/ffmpeg_arguments, first byte is camera index. See RPI-Camera/config.toml for substitutions)
#define RC_CAMERASERVER_BOARD_SETSTREAMBINARYARGUMENTS_DATA_ID                  14011     
#define RC_CAMERASERVER_BOARD_SETSTREAMBINARYARGUMENTS_DATA_COUNT               16384     
#define RC_CAMERASERVER_BOARD_SETSTREAMBINARYARGUMENTS_DATA_TYPE                char      

//[Arguments] (0x1f delimited, 0x00 terminated list with maximum length of 16383 characters for RPi-Camera/config.toml/picture_arguments, first byte is camera index. See RPI-Camera/config.toml for substitutions)
#define RC_CAMERASERVER_BOARD_SETPICTUREARGUMENTS_DATA_ID                       14012     
#define RC_CAMERASERVER_BOARD_SETPICTUREARGUMENTS_DATA_COUNT                    16384     
#define RC_CAMERASERVER_BOARD_SETPICTUREARGUMENTS_DATA_TYPE                     char      

////////////////////Telemetry
//[Camera0, Camera1, Camera2, Camera3, Camera4, Camera5, Camera6, Camera7] (bitmask able to stream)
#define RC_CAMERASERVER_BOARD_AVAILABLECAMERAS_DATA_ID                          14100     
#define RC_CAMERASERVER_BOARD_AVAILABLECAMERAS_DATA_COUNT                       1         
#define RC_CAMERASERVER_BOARD_AVAILABLECAMERAS_DATA_TYPE                        uint8_t   

//[Port0, Port1, Port2, Port3] (currently streaming on each port)
#define RC_CAMERASERVER_BOARD_STREAMINGCAMERAS_DATA_ID                          14101     
#define RC_CAMERASERVER_BOARD_STREAMINGCAMERAS_DATA_COUNT                       4         
#define RC_CAMERASERVER_BOARD_STREAMINGCAMERAS_DATA_TYPE                        uint8_t   

//Picture has been taken
#define RC_CAMERASERVER_BOARD_PICTURETAKEN_DATA_ID                              14102     
#define RC_CAMERASERVER_BOARD_PICTURETAKEN_DATA_COUNT                           0         
#define RC_CAMERASERVER_BOARD_PICTURETAKEN_DATA_TYPE                            uint8_t   

////////////////////Error
//[Camera] (id) Camera has errored and stopped streaming
#define RC_CAMERASERVER_BOARD_CAMERAUNAVAILABLE_DATA_ID                         14200     
#define RC_CAMERASERVER_BOARD_CAMERAUNAVAILABLE_DATA_COUNT                      1         
#define RC_CAMERASERVER_BOARD_CAMERAUNAVAILABLE_DATA_TYPE                       uint8_t   



///////////////////////////////////////////////////
////////////        ROVESOSIMULATOR BOARD///////////         
///////////////////////////////////////////////////

////////////////////Telemetry
//[Accel X, Accel Y, Accel Z, Gyro X, Gyro Y, Gyro Z, Quat X, Quat Y, Quat Z, Quat W]
#define RC_ROVESOSIMULATOR_BOARD_IMU_DATA_ID                                    18100     
#define RC_ROVESOSIMULATOR_BOARD_IMU_DATA_COUNT                                 10        
#define RC_ROVESOSIMULATOR_BOARD_IMU_DATA_TYPE                                  double    



#endif // ROVECOMM_MANIFEST_H