// ---------------------------------------------------------------------
// HmsCodes.h -- auto-generated, do not edit by hand.
// ---------------------------------------------------------------------
// Looks up a Bambu Lab HMS error code (the "attr"/"code" pair reported
// in the printer's MQTT "hms" array) and returns its official English
// description, instead of just the opaque HMS_xxxx_xxxx_xxxx_xxxx string.
//
// Source: OrcaSlicer's Bambu Lab HMS translation files
// (resources/hms/hms_en_*.json in github.com/OrcaSlicer/OrcaSlicer) --
// this is the same official code -> description data Bambu's own slicer
// software (and BambuStudio) ships with, since Bambu Lab's own wiki
// (wiki.bambulab.com) blocks automated fetches and couldn't be read
// directly. Merged and de-duplicated across the 7 snapshot files
// (093, 094, 20P, 22E, 239, 26A, 31B), keeping the newest wording
// available for each code; these snapshots overlap 90-99% with each
// other rather than being separate per-printer-model tables, so merging
// them gives the broadest coverage for any one model, H2S included.
//
// Regenerate with tools/generate_hms_codes.py. Generated 2027-01-02.
// 5202 entries.
// ---------------------------------------------------------------------
#pragma once
#include <pgmspace.h>
#include <Arduino.h>

typedef struct {
  uint32_t hi;
  uint32_t lo;
} HmsCode;

static const char hms_s0[] PROGMEM = "The heatbed temperature is abnormal; the heater may have a short circuit.";
static const char hms_s1[] PROGMEM = "The heatbed temperature is abnormal; the heater may have an open circuit, or the thermal switch may be open.";
static const char hms_s2[] PROGMEM = "The heatbed temperature is abnormal; the heater is over temperature.";
static const char hms_s3[] PROGMEM = "A heatbed temperature control issue has been detected and the heating module may be damaged. Please power off the device immediately and follow the Wiki to replace the AC board.";
static const char hms_s4[] PROGMEM = "The heatbed temperature is abnormal; the sensor may have a short circuit.";
static const char hms_s5[] PROGMEM = "The heatbed temperature is abnormal; the sensor may have an open circuit.";
static const char hms_s6[] PROGMEM = "An abnormality occurs during the heating process of the heatbed; the heating modules may be broken.";
static const char hms_s7[] PROGMEM = "The heatbed temperature control is abnormal; the AC board may be broken.";
static const char hms_s8[] PROGMEM = "The heatbed has worked at full load for a long time. The temperature control system may be abnormal.";
static const char hms_s9[] PROGMEM = "An abnormality occured in heating modules of heatbed previously. To continue using your printer, please refer to the wiki to troubleshoot.";
static const char hms_s10[] PROGMEM = "The power supply voltage does not match the machine; the heatbed has been disabled.";
static const char hms_s11[] PROGMEM = "The chamber target temperature is set too high, while the heatbed target temperature is set too low. Heatbed cooling has been skipped. It is recommended to set matching chamber and heatbed temperatures.";
static const char hms_s12[] PROGMEM = "The temperature of the heated bed exceeds the limit and automatically adjusts to the limit temperature.";
static const char hms_s13[] PROGMEM = "The chamber temperature is currently high, and the heatbed is cooling down slowly. It is recommended to open the top cover or front door to accelerate the cooling process.";
static const char hms_s14[] PROGMEM = "The right nozzle temperature is abnormal; the heater may have a short circuit.";
static const char hms_s15[] PROGMEM = "The right nozzle temperature is abnormal; the heater may have an open circuit.";
static const char hms_s16[] PROGMEM = "The right nozzle temperature is abnormal; the heater is overheated.";
static const char hms_s17[] PROGMEM = "The right nozzle temperature control is abnormal.  The hotend might have structural damage.";
static const char hms_s18[] PROGMEM = "Abnormal temperature control detected on the right extruder nozzle; the heating module may be damaged. Please disconnect the power immediately and stop using the device, and contact customer support for troubleshooting guidance.";
static const char hms_s19[] PROGMEM = "The right nozzle temperature is abnormal; the sensor may have a short circuit, please check whether the connector is properly plugged in.";
static const char hms_s20[] PROGMEM = "The right nozzle temperature is abnormal; the sensor may have an open circuit.";
static const char hms_s21[] PROGMEM = "The right extruder nozzle temperature is abnormal and cannot reach the set value. This may be caused by an improperly installed nozzle silicone sock.";
static const char hms_s22[] PROGMEM = "The right nozzle temperature control is abnormal. The hot end may not be installed. To heat the heating assembly without the hotend, enable Maintenance Mode.";
static const char hms_s23[] PROGMEM = "The right extruder nozzle temperature control is abnormal, possibly due to the hotend not being properly installed or a malfunction of the wireless temperature measurement board.";
static const char hms_s24[] PROGMEM = "The right hotend cooling fan speed is too slow or stopped. The fan may be stuck or the connector may not be plugged in properly.";
static const char hms_s25[] PROGMEM = "The right hotend cooling fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s26[] PROGMEM = "The speed of the part cooling fan is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s27[] PROGMEM = "The motor driver is overheating. Its radiator may be loose, or its cooling fan may be damaged.";
static const char hms_s28[] PROGMEM = "Motor-A has an open-circuit. There may be a loose connection, or the motor may have failed.";
static const char hms_s29[] PROGMEM = "Motor-A has a short-circuit. It may have failed.";
static const char hms_s30[] PROGMEM = "The resistance of Motor-A is abnormal; the motor may have failed.";
static const char hms_s31[] PROGMEM = "Motor-B has an open-circuit. The connection may be loose, or the motor may have failed.";
static const char hms_s32[] PROGMEM = "Motor-B has a short-circuit. It may have failed.";
static const char hms_s33[] PROGMEM = "The resistance of Motor-B is abnormal; the motor may have failed.";
static const char hms_s34[] PROGMEM = "Motor-Z has an open-circuit. The connection may be loose, or the motor may have failed.";
static const char hms_s35[] PROGMEM = "Motor-Z has a short-circuit. It may have failed.";
static const char hms_s36[] PROGMEM = "The resistance of Motor-Z is abnormal; the motor may have failed.";
static const char hms_s37[] PROGMEM = "The extruder servo motor has an open circuit. The connection may be loose, or the motor may have failed.";
static const char hms_s38[] PROGMEM = "The extruder servo motor has a short-circuit. It may have failed.";
static const char hms_s39[] PROGMEM = "The resistance of the extruder servo motor is abnormal; the motor may have failed.";
static const char hms_s40[] PROGMEM = "The extrusion motor is overloaded. The extruder may be clogged or the filament may be stuck in the tool head.";
static const char hms_s41[] PROGMEM = "The extrusion resistance is abnormal. The extruder may be clogged or there may be filament stuck in the toolhead.";
static const char hms_s42[] PROGMEM = "The extruder is extruding abnormally. It may be clogged, or the filament may be too thin, causing the extruder to slip.";
static const char hms_s43[] PROGMEM = "The extrusion resistance is abnormal. The extruder may be clogged or there may be filament stuck in the toolhead, or the externally mounted filament may be tangled.";
static const char hms_s44[] PROGMEM = "The extruder is extruding abnormally. It may be clogged, or the filament may be too thin, causing the extruder to slip, or the externally mounted filament may be tangled.";
static const char hms_s45[] PROGMEM = "Filament extrusion anomaly detected. Automatically retrying recovery, please wait.";
static const char hms_s46[] PROGMEM = "Filament extrusion anomaly detected. Automatically retrying recovery, please wait.";
static const char hms_s47[] PROGMEM = "Heatbed force sensor 1 is too sensitive. It may be stuck between the strain arm and heatbed support, or the adjusting screw may be too tight.";
static const char hms_s48[] PROGMEM = "The signal of heatbed force sensor 1 is weak. The force sensor may be broken or have poor electric connection.";
static const char hms_s49[] PROGMEM = "The signal of heatbed force sensor 1 is too weak. The electronic connection to the sensor may be broken.";
static const char hms_s50[] PROGMEM = "An external disturbance was detected on force sensor 1. The heatbed plate may have touched something outside the heatbed.";
static const char hms_s51[] PROGMEM = "Force sensor 1 detected unexpected continuous force. The heatbed may be stuck, or the analog front end may be broken.";
static const char hms_s52[] PROGMEM = "Heatbed force sensor 2 is too sensitive. It may be stuck between the strain arm and heatbed support, or the adjusting screw may be too tight.";
static const char hms_s53[] PROGMEM = "The signal of heatbed force sensor 2 is weak. The force sensor may be broken or have poor electric connection.";
static const char hms_s54[] PROGMEM = "The signal of heatbed force sensor 2 is too weak. The electronic connection to the sensor may be broken.";
static const char hms_s55[] PROGMEM = "An external disturbance was detected on force sensor 2. The heatbed plate may have touched something outside the heatbed.";
static const char hms_s56[] PROGMEM = "Force sensor 2 detected unexpected continuous force. The heatbed may be stuck, or the analog front end may be broken.";
static const char hms_s57[] PROGMEM = "Heatbed force sensor 3 is too sensitive. It may be stuck between the strain arm and heatbed support, or the adjusting screw may be too tight.";
static const char hms_s58[] PROGMEM = "The signal of heatbed force sensor 3 is weak. The force sensor may be broken or have poor electric connection.";
static const char hms_s59[] PROGMEM = "The signal of heatbed force sensor 3 is too weak. The electronic connection to the sensor may be broken.";
static const char hms_s60[] PROGMEM = "An external disturbance was detected on force sensor 3. The heatbed plate may have touched something outside the heatbed.";
static const char hms_s61[] PROGMEM = "Force sensor 3 detected unexpected continuous force. The heatbed may be stuck, or the analog front end may be broken.";
static const char hms_s62[] PROGMEM = "The Z axis motor seems to be stuck when moving. Please check if there is any foreign matter on the Z sliders or Z timing belt wheels.";
static const char hms_s63[] PROGMEM = "The build plate may not be properly placed. If this message appears repeatedly, please check the Wiki for more explanations.";
static const char hms_s64[] PROGMEM = "Abnormal accelerometer data detected. Please try restarting the printer.";
static const char hms_s65[] PROGMEM = "The resonance frequency of the X axis is low. The timing belt may be loose.";
static const char hms_s66[] PROGMEM = "The resonance frequency of the X-axis differs significantly from the last calibration.  Please clean the X-axis linear rail and conduct a calibration after printing.";
static const char hms_s67[] PROGMEM = "The resonance frequency of the Y axis is low. The timing belt may be loose.";
static const char hms_s68[] PROGMEM = "The resonance frequency of the Y-axis differs greatly from the last calibration. Please clean the Y-axis liner rod and conduct a calibration after printing.";
static const char hms_s69[] PROGMEM = "The front cover of the toolhead fell off.";
static const char hms_s70[] PROGMEM = "The current sensor of Motor-A is abnormal. This may be caused by a failure of the hardware sampling circuit.";
static const char hms_s71[] PROGMEM = "The current sensor of Motor-B is abnormal. This may be caused by a failure of the hardware sampling circuit.";
static const char hms_s72[] PROGMEM = "The current sensor of Motor-Z is abnormal. This may be caused by a failure of the hardware sampling circuit.";
static const char hms_s73[] PROGMEM = "The extruder servo motor's current sensor is abnormal. A failure of the hardware sampling circuit may cause this.";
static const char hms_s74[] PROGMEM = "The hotend cooling fan speed is too slow or stopped. It may be stuck or the connector may not be plugged in properly.";
static const char hms_s75[] PROGMEM = "The hotend cooling fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s76[] PROGMEM = "The value of extrusion force sensor is low, the nozzle seems to not be installed.";
static const char hms_s77[] PROGMEM = "The sensitivity of the extrusion force sensor is low; the nozzle may not be installed correctly.";
static const char hms_s78[] PROGMEM = "The extrusion force sensor is not available; the link between the MC and TH may be broken, or the sensor may be broken.";
static const char hms_s79[] PROGMEM = "The data from extrusion force sensor is abnormal; the sensor is probably broken.";
static const char hms_s80[] PROGMEM = "The Z axis motor got stuck during movement; please check if there is any foreign matter on the Z sliders or Z timing belt wheels, or if the extrusion force sensor is abnormal.";
static const char hms_s81[] PROGMEM = "The heatbed leveling data is abnormal. Please check whether there are any foreign objects on the heatbed and Z slider. If so, please remove them and try again.";
static const char hms_s82[] PROGMEM = "The frequency of the extrusion force sensor is too high. The sensor may be damaged, or the nozzle heat sink may be too close to the sensor.";
static const char hms_s83[] PROGMEM = "The nozzle touches the heatbed abnormally. Please check whether there is filament residue on the nozzle or foreign matter where the nozzle touches the bed.";
static const char hms_s84[] PROGMEM = "Nozzle presence detection failed: nozzle not installed or improperly installed.";
static const char hms_s85[] PROGMEM = "An anomalous jump in the extruder extrusion force sensor data has been detected, potentially caused by poor sensor contact or a faulty sensor.";
static const char hms_s86[] PROGMEM = "Nozzle clumping detection calibration failed. Excessive force detected on the nozzle. Please ensure the nozzle is installed correctly.";
static const char hms_s87[] PROGMEM = "Nozzle clumping detection calibration failed. The nozzle did not touch the inner wall of the hole. Please clean the nozzle and the steel plate hole at the rear-right side of the heatbed.";
static const char hms_s88[] PROGMEM = "Performing initial High-temperature Bed Leveling.";
static const char hms_s89[] PROGMEM = "The nozzle is covered with filament, or the build plate is crooked.";
static const char hms_s90[] PROGMEM = "The nozzle is clogged with filament.";
static const char hms_s91[] PROGMEM = "The nozzle clumping sensor is malfunctioning; Please refer to the Wiki for troubleshooting.";
static const char hms_s92[] PROGMEM = "Nozzle clumping detection timed out. The check has been skipped.";
static const char hms_s93[] PROGMEM = "The signal of the heatbed acceleration sensor is weak. The sensor may have fallen off or been damaged.";
static const char hms_s94[] PROGMEM = "External disturbance was detected on the heatbed acceleeration sensor. The sensor signal wire may not be affixed.";
static const char hms_s95[] PROGMEM = "The heatbed acceleration sensor detected unexpected continuous force. The sensor may be stuck, or the analog front end may be broken.";
static const char hms_s96[] PROGMEM = "The extrusion motor driver is abnormal. The MOSFET may have a short circuit.";
static const char hms_s97[] PROGMEM = "The position sensor of extrusion motor is abnormal. The connection to the sensor may be loose.";
static const char hms_s98[] PROGMEM = "The left nozzle temperature is abnormal; the heater may have a short circuit.";
static const char hms_s99[] PROGMEM = "The left nozzle temperature is abnormal; the heater may have an open circuit.";
static const char hms_s100[] PROGMEM = "The left nozzle temperature is abnormal; the heater is overheated.";
static const char hms_s101[] PROGMEM = "Abnormal temperature control detected on the left extruder nozzle; the heating module may be damaged. Please disconnect the power immediately and stop using the device, and contact customer support for troubleshooting guidance.";
static const char hms_s102[] PROGMEM = "The left nozzle temperature is abnormal; the sensor may have a short circuit, please check whether the connector is properly plugged in.";
static const char hms_s103[] PROGMEM = "The left nozzle temperature is abnormal; the sensor may have an open circuit.";
static const char hms_s104[] PROGMEM = "The left extruder nozzle temperature is abnormal and cannot reach the set value. This may be caused by an improperly installed nozzle silicone sock.";
static const char hms_s105[] PROGMEM = "The left nozzle temperature control is abnormal; the hot end may not be installed. If you want to heat the hot end without it being installed, please turn on maintenance mode.";
static const char hms_s106[] PROGMEM = "X-axis homing abnormal: please check if the toolhead is stuck or if the resistance on the X-axis linear rail is too high.";
static const char hms_s107[] PROGMEM = "Y-axis homing abnormal: please check if the toolhead is stuck or the Y carriage has too much resistance.";
static const char hms_s108[] PROGMEM = "X axis homing abnormal: the timing belt may be loose.";
static const char hms_s109[] PROGMEM = "Y axis homing abnormal: the timing belt may be loose.";
static const char hms_s110[] PROGMEM = "Auxiliary extruder motor open circuit, possibly due to a loose connection or motor failure.";
static const char hms_s111[] PROGMEM = "Auxiliary extruder motor short circuit, possibly caused by motor failure.";
static const char hms_s112[] PROGMEM = "The resistance of the Auxiliary extruder motor is abnormal; the motor may have failed.";
static const char hms_s113[] PROGMEM = "Auxiliary extruder motor current sensor error, possibly caused by a sampling circuit hardware failure.";
static const char hms_s114[] PROGMEM = "Low signal frequency detected on the right extruder eddy current sensor. The nozzle may not be installed, or the nozzle heat sink may be too far away from the sensor.";
static const char hms_s115[] PROGMEM = "Low sensitivity detected in the right extruder eddy current sensor. Check the nozzle installation.";
static const char hms_s116[] PROGMEM = "Unable to read data from the right extruder eddy current sensor; there may be a communication break or sensor damage.";
static const char hms_s117[] PROGMEM = "The eddy current sensor signal of the right extruder is abnormal. The sensor may be damaged, or the MC-TH communication may be abnormal.";
static const char hms_s118[] PROGMEM = "Z-axis motor rotation is obstructed; please check if foreign objects are stuck in the Z slider or Z timing pulley. Also, ensure the build plate is placed correctly to avoid collisions with surrounding structures.";
static const char hms_s119[] PROGMEM = "High signal frequency detected on the right extruder eddy current sensor. The sensor may be damaged, or the nozzle heat sink may be too close to the sensor.";
static const char hms_s120[] PROGMEM = "The right nozzle touches the heating bed abnormally. Please check whether there is filament residue on the nozzle, foreign matter at the point where the nozzle contacts the bed, or severe deformation of the flow blocker.";
static const char hms_s121[] PROGMEM = "Nozzle offset calibration failed. Filament sticks to the nozzle, which may affect print quality. Please clean the nozzle and try again.";
static const char hms_s122[] PROGMEM = "Nozzle presence detection failed: Right extruder nozzle not installed or improperly installed.";
static const char hms_s123[] PROGMEM = "An anomalous jump in the right extruder eddy current sensor data has been detected, potentially caused by poor sensor contact or a faulty sensor.";
static const char hms_s124[] PROGMEM = "Low signal frequency detected on the left extruder eddy current sensor. The sensor may be installed too far, or the sensor may be loose.";
static const char hms_s125[] PROGMEM = "Left extruder eddy current sensor sensitivity is low. Check sensor installation.";
static const char hms_s126[] PROGMEM = "Unable to read data from the left extruder eddy current sensor; there may be a communication break or sensor damage.";
static const char hms_s127[] PROGMEM = "The eddy current sensor signal of the left extruder is abnormal. The sensor may be damaged, or the MC-TH communication may be abnormal.";
static const char hms_s128[] PROGMEM = "Z-axis motor rotation is obstructed; please check if foreign objects are stuck in the Z slider or Z timing pulley. Also, ensure the build plate is placed correctly to avoid collisions with surrounding structures.";
static const char hms_s129[] PROGMEM = "High signal frequency detected on the left extruder eddy current sensor. The sensor may be installed too close, or the sensor may be loose.";
static const char hms_s130[] PROGMEM = "The left nozzle touches the heating bed abnormally. Please check whether there is filament residue on the nozzle, foreign matter at the point where the nozzle contacts the bed, or severe deformation of the flow blocker.";
static const char hms_s131[] PROGMEM = "Nozzle presence detection failed: Left extruder nozzle not installed or improperly installed.";
static const char hms_s132[] PROGMEM = "An anomalous jump in the left extruder eddy current sensor data has been detected, potentially caused by poor sensor contact or a faulty sensor.";
static const char hms_s133[] PROGMEM = "The nozzle offset calibration sensor frequency is too low. The sensor may be damaged.";
static const char hms_s134[] PROGMEM = "Too many attempts at nozzle offset calibration, possibly due to purged filament between the nozzle and the heated base, or incorrect installation of the nozzle. Please inspect and retry.";
static const char hms_s135[] PROGMEM = "The nozzle offset calibration result shows significant deviation, possibly due to the heat insulation sheet on the right nozzle heating base not being installed. Please install it correctly and try again.";
static const char hms_s136[] PROGMEM = "The signal of the nozzle offset calibration sensor is abnormal. The sensor may be damaged, or the wiring may not be connected properly.";
static const char hms_s137[] PROGMEM = "The nozzle offset calibration indicates significant deviation, possibly caused by an additional heat insulation sheet installed on the right nozzle heating base. Please verify this and attempt the calibration again.";
static const char hms_s138[] PROGMEM = "The nozzle offset calibration shows significant deviation, possibly due to incorrect installation of the nozzle or heating base. Please inspect and retry.";
static const char hms_s139[] PROGMEM = "The nozzle offset calibration sensor frequency is too high. The sensor may be damaged.";
static const char hms_s140[] PROGMEM = "The nozzle offset calibration sensor signal is too weak. It may be that the nozzle is sticky or the nozzle does not move above the sensor during calibration, causing the distance between the nozzle and the sensor to be too far.";
static const char hms_s141[] PROGMEM = "The data of the force sensor of the Cutting Module is abnormal. The magnet on the Tool Holder may fall off or the force sensor may be damaged.";
static const char hms_s142[] PROGMEM = "Communication failure between cutting module and toolhead during Z-axis homing. Please check if the cutting module signal cable is loose or broken or verify if the force sensor coil is intact.";
static const char hms_s143[] PROGMEM = "The force sensor of the Cutting Module is abnormal. The force sensor cable may be disconnected or the force sensor is damaged.";
static const char hms_s144[] PROGMEM = "Z-axis homing failed in cutting mode. Please check if there are any foreign objects in the Z-axis slider and Z-axis synchronous pulley.";
static const char hms_s145[] PROGMEM = "Communication failure between the Cutting Module and toolhead module. Please check if the Cutting module signal cable is loose or broken. It could also be due to a broken force sensor coil.";
static const char hms_s146[] PROGMEM = "Z-axis homing failed. Please check if the blade holder movement is smooth and ensure no foreign objects are at the contact position on the heatbed.";
static const char hms_s147[] PROGMEM = "Vision encoder patterns can not be recognized; possible reasons include vision encoder pattern distortion, light overexposure, and plate misplacement.";
static const char hms_s148[] PROGMEM = "The left hotend cooling fan speed is too slow or stopped. The fan may be stuck or the connector may not be plugged in properly.";
static const char hms_s149[] PROGMEM = "The left hotend cooling fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s150[] PROGMEM = "Air-door calibration failed. Please check if there is any foreign object blocking the damper.";
static const char hms_s151[] PROGMEM = "Obstacle detected under the heatbed. Please remove it to ensure proper printing.";
static const char hms_s152[] PROGMEM = "Heated bed leveling failed, possibly due to foreign objects on the bed or bed tilt. Continuing to print may damage the build plate. Please remove any debris or manually level the bed before retrying.";
static const char hms_s153[] PROGMEM = "Performing initial High-temperature Bed Leveling.";
static const char hms_s154[] PROGMEM = "The motor noise cancellation data needs to be updated; please recalibrate.";
static const char hms_s155[] PROGMEM = "The Part Cooling Fan speed is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s156[] PROGMEM = "The Part Cooling Fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s157[] PROGMEM = "The Left Side (Auxiliary Component Cooling-Chamber heating) Fan speed is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s158[] PROGMEM = "The Right Side (Auxiliary Component Cooling-Filtration) Fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s159[] PROGMEM = "The Left Side (Auxiliary Component Cooling-Chamber heating) Fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s160[] PROGMEM = "The Chamber Exhaust Fan speed is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s161[] PROGMEM = "The Chamber Exhaust Fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s162[] PROGMEM = "The MC module cooling fan speed is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s163[] PROGMEM = "The MC module cooling fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s164[] PROGMEM = "The Chamber Heat Circulation Fan speed is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s165[] PROGMEM = "The Chamber Heat Circulation Fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s166[] PROGMEM = "The External Fan on the Toolhead is running too slowly or has stopped, possibly due to debris blockage or a loose connector.";
static const char hms_s167[] PROGMEM = "The External Fan on the Toolhead is running at a low speed, possibly due to debris buildup.";
static const char hms_s168[] PROGMEM = "The Right Side (Auxiliary Component Cooling-Filtration) Fan speed is too slow or stopped. It may be stuck, or the connector may not be plugged in properly.";
static const char hms_s169[] PROGMEM = "The Right Side (Auxiliary Component Cooling-Filtration) Fan speed is slow. It may be stuck and need cleaning.";
static const char hms_s170[] PROGMEM = "Data transmission over the serial port is abnormal; the software system may be faulty.";
static const char hms_s171[] PROGMEM = "G-code data error detected. The system has automatically reloaded the G-code and resumed printing.";
static const char hms_s172[] PROGMEM = "The system voltage is unstable. Triggering the power failure protection function.";
static const char hms_s173[] PROGMEM = "Toolhead power abnormality detected; it may be caused by a damaged TH board or a short circuit in the USB-C cable.";
static const char hms_s174[] PROGMEM = "Chamber heating failed. The heater may not be blowing hot air.";
static const char hms_s175[] PROGMEM = "Chamber heating failed. Possible causes: the chamber is not fully enclosed, ambient temperature is too low, or the power supply heat dissipation vent is blocked.";
static const char hms_s176[] PROGMEM = "Chamber heating failed. The power supply temperature may be too high.";
static const char hms_s177[] PROGMEM = "Chamber heating failed. The speed of the heating fan is too low.";
static const char hms_s178[] PROGMEM = "Chamber heating failed. The thermal resistance is too high.";
static const char hms_s179[] PROGMEM = "Chamber heating failed. The air duct could not switch to chamber temperature heating mode.";
static const char hms_s180[] PROGMEM = "High chamber temperature detected. If the hotend is overheating or emitting smoke, immediately power off the printer. Please refer to the Wiki for detailed troubleshooting instructions.";
static const char hms_s181[] PROGMEM = "The communication of chamber temperature controller is abnormal.";
static const char hms_s182[] PROGMEM = "The temperature of chamber heater 1 is abnormal. The heater may have a short circuit.";
static const char hms_s183[] PROGMEM = "The temperature of chamber heater 1 is abnormal. The heater may have an open circuit or the thermal fuse may have burned out.";
static const char hms_s184[] PROGMEM = "The temperature of chamber heater 1 is abnormal. The heater is over temperature.";
static const char hms_s185[] PROGMEM = "A chamber heater temperature control issue has been detected and the heating module may be damaged. Please power off the device immediately and follow the Wiki to replace the AC board.";
static const char hms_s186[] PROGMEM = "The temperature of chamber heater 1 is abnormal. The sensor may have a short circuit.";
static const char hms_s187[] PROGMEM = "The temperature of chamber heater 1 is abnormal. The sensor may have an open circuit.";
static const char hms_s188[] PROGMEM = "The chamber heater 1 failed to reach the target temperature.";
static const char hms_s189[] PROGMEM = "The temperature of chamber heater 1 is abnormal. The AC board may be broken.";
static const char hms_s190[] PROGMEM = "The chamber heater 1 has worked at full load for a long time. The temperature control system may be abnormal.";
static const char hms_s191[] PROGMEM = "The power supply voltage does not match the machine; chamber heater 1 has been disabled.";
static const char hms_s192[] PROGMEM = "The temperature of chamber heater 2 is abnormal. The heater may have a short circuit.";
static const char hms_s193[] PROGMEM = "The temperature of chamber heater 2 is abnormal. The heater may have an open circuit or the thermal fuse may be in effect.";
static const char hms_s194[] PROGMEM = "The temperature of chamber heater 2 is abnormal. The heater is over temperature.";
static const char hms_s195[] PROGMEM = "The temperature of chamber heater 2 is abnormal. The sensor may have a short circuit.";
static const char hms_s196[] PROGMEM = "The temperature of chamber heater 2 is abnormal. The sensor may have an open circuit.";
static const char hms_s197[] PROGMEM = "The chamber heater 2 failed to reach the target temperature.";
static const char hms_s198[] PROGMEM = "The temperature of chamber heater 2 is abnormal. The AC board may be broken.";
static const char hms_s199[] PROGMEM = "Chamber temperature is abnormal. The chamber heater's temperature sensor may have a short circuit.";
static const char hms_s200[] PROGMEM = "Chamber temperature is abnormal. The chamber heater's temperature sensor may have an open circuit.";
static const char hms_s201[] PROGMEM = "Chamber temperature is abnormal. The chamber heater's temperature sensor at the air outlet may have a short circuit.";
static const char hms_s202[] PROGMEM = "Chamber temperature is abnormal. The chamber heater's temperature sensor at the air outlet may have an open circuit.";
static const char hms_s203[] PROGMEM = "Chamber temperature is abnormal. The chamber temperature sensor may have a short circuit.";
static const char hms_s204[] PROGMEM = "Chamber temperature is abnormal. The chamber temperature sensor at the air inlet may have an open circuit.";
static const char hms_s205[] PROGMEM = "Chamber temperature is abnormal. The temperature sensor at the power supply may have a short circuit.";
static const char hms_s206[] PROGMEM = "Chamber temperature is abnormal. The temperature sensor at power supply may have an open circuit.";
static const char hms_s207[] PROGMEM = "Chamber failed to reach the desired temperature. The machine will stop waiting for the chamber temperature.";
static const char hms_s208[] PROGMEM = "Chamber cooling may be too slow. You can open the front door or top cover to help cooling if the air in the chamber is non-toxic.";
static const char hms_s209[] PROGMEM = "Chamber temperature setting value exceed the limit, the boundary value will be set.";
static const char hms_s210[] PROGMEM = "The temperature sensor of the Laser Module may have a short circuit.";
static const char hms_s211[] PROGMEM = "The temperature sensor of the Laser Module may have an open circuit.";
static const char hms_s212[] PROGMEM = "Laser Module overheating";
static const char hms_s213[] PROGMEM = "The speed of the Laser Module cooling fan is too low or stopped. It may be stuck or the connector may not be plugged in properly.";
static const char hms_s214[] PROGMEM = "The Laser Module communication is abnormal; please check the connector.";
static const char hms_s215[] PROGMEM = "Laser Module not detected: the module may have fallen off, or the quick-release lever may not be locked.";
static const char hms_s216[] PROGMEM = "The engraving laser module is abnormal; the laser may have an open circuit or may be damaged.";
static const char hms_s217[] PROGMEM = "The Laser Module communication is abnormal; please check the connector.";
static const char hms_s218[] PROGMEM = "The ambient temperature sensor at the bottom of the laser module is abnormal; the sensor is short-circuited.";
static const char hms_s219[] PROGMEM = "The ambient temperature sensor at the bottom of the laser module is abnormal; the sensor has an open circuit.";
static const char hms_s220[] PROGMEM = "The front door seems to be open; the task has been paused.";
static const char hms_s221[] PROGMEM = "The front door Hall sensor (Upper) is abnormal; please check whether the connection wire is loose.";
static const char hms_s222[] PROGMEM = "The front door Hall sensor (Lower) is abnormal; please check whether the connection wire is loose.";
static const char hms_s223[] PROGMEM = "The Front Laser Safety Window is not detected. Please install it according to the Wiki and re-initiate the task.";
static const char hms_s224[] PROGMEM = "The front door is open.";
static const char hms_s225[] PROGMEM = "The top cover seems to be open; the task has been paused";
static const char hms_s226[] PROGMEM = "The top cover Hall sensor (Front Right) is abnormal; please check whether the connection wire is loose.";
static const char hms_s227[] PROGMEM = "The top cover Hall sensor (Rear Left) is abnormal; please check whether the connection wire is loose.";
static const char hms_s228[] PROGMEM = "The Top Laser Protection Plate is not detected. Please install it according to the Wiki and re-initiate the task.";
static const char hms_s229[] PROGMEM = "The top cover is open.";
static const char hms_s230[] PROGMEM = "The left side window seems to be open, the task has been paused.";
static const char hms_s231[] PROGMEM = "The left side window Hall sensor (Upper) is abnormal; please check whether the connection wire is loose.";
static const char hms_s232[] PROGMEM = "The left side window Hall sensor (Lower) is abnormal; please check whether the connection wire is loose.";
static const char hms_s233[] PROGMEM = "The Left Laser Safety Window is not detected. Please install it according to the Wiki and re-initiate the task.";
static const char hms_s234[] PROGMEM = "The left side window seems to be open.";
static const char hms_s235[] PROGMEM = "The right side window seems to be open; the task has been paused.";
static const char hms_s236[] PROGMEM = "The right side window Hall sensor (Lower) is abnormal; please check whether the connection wire is loose.";
static const char hms_s237[] PROGMEM = "The right side window Hall sensor (Upper) is abnormal; please check whether the connection wire is loose.";
static const char hms_s238[] PROGMEM = "The Right Laser Safety Window is not detected. Please install it according to the Wiki and re-initiate the task.";
static const char hms_s239[] PROGMEM = "The right side window is detected to be open.";
static const char hms_s240[] PROGMEM = "Emergency stop button is not installed. Please follow the Wiki to install it.";
static const char hms_s241[] PROGMEM = "Safety key is not inserted. Please follow the Wiki to install it.";
static const char hms_s242[] PROGMEM = "Emergency Stop Button is not in the right position. Please follow the Wiki to install it.";
static const char hms_s243[] PROGMEM = "The Air Pump is not detected. Please check whether the connector is plugged in properly.";
static const char hms_s244[] PROGMEM = "The Air Pump is abnormal and may be damaged.";
static const char hms_s245[] PROGMEM = "The engrave laser focal point XY calibration has failed. Please clean up the Laser Homing Area on the Laser Platform, and re-run the Laser Module Mount Calibration.";
static const char hms_s246[] PROGMEM = "The engrave laser focal point XY calibration result differs significantly from the design values. Please re-install the Laser Module and re-run the Laser Module Setup.";
static const char hms_s247[] PROGMEM = "The engrave laser focal point Z calibration result differs significantly from the design values. Please re-install the Laser Module and re-run the Laser Module Setup. If it fails repeatedly, please get in touch with customer support.";
static const char hms_s248[] PROGMEM = "Open Door Detection level for this print job will be set as \"Notification\".";
static const char hms_s249[] PROGMEM = "Chamber temperature is too high. Please open the top cover and front door to cool down, or lower the ambient temperature.";
static const char hms_s250[] PROGMEM = "The ambient temperature is too high. Please lower the temperature, as excessive heat may cause the print to pause.";
static const char hms_s251[] PROGMEM = "MC module temperature is too high, possibly because of high chamber temperature of the printer. You can try lowering the environmental temperature before use.";
static const char hms_s252[] PROGMEM = "Heatbed temperature is too high. Please wait for it to cool down to room temperature before restarting the task.";
static const char hms_s253[] PROGMEM = "The right hotend temperature is too high. Please wait for it to cool down to room temperature before restarting the task.";
static const char hms_s254[] PROGMEM = "The left hotend temperature is too high. Please wait for it to cool down to room temperature before restarting the task.";
static const char hms_s255[] PROGMEM = "Chamber temperature is too high. Please wait for it to cool down to room temperature before restarting the task.";
static const char hms_s256[] PROGMEM = "The heatbed temperature sensor is abnormal. Please troubleshoot the issue before restarting the task.";
static const char hms_s257[] PROGMEM = "The chamber temperature sensor is abnormal. Please troubleshoot the issue before restarting the task.";
static const char hms_s258[] PROGMEM = "Flame Sensor 1 is abnormal. The sensor may be short-circuited.";
static const char hms_s259[] PROGMEM = "Flame Sensor 2 is abnormal. The sensor may be short-circuited.";
static const char hms_s260[] PROGMEM = "Flame Sensor 3 is abnormal. The sensor may be short-circuited.";
static const char hms_s261[] PROGMEM = "Flame Sensor 4 is abnormal. The sensor may be short-circuited.";
static const char hms_s262[] PROGMEM = "Flame Sensor 5 is abnormal. The sensor may be short-circuited.";
static const char hms_s263[] PROGMEM = "The Toolhead Enhanced Cooling Fan is not properly installed; it may not be securely fastened or may have fallen off.";
static const char hms_s264[] PROGMEM = "The Toolhead Enhanced Cooling Fan has lost communication; please check the connector.";
static const char hms_s265[] PROGMEM = "The chamber temperature is high, and the system has increased the fan speed, which may cause more noise. It’s recommended to lower the room temperature or open the front door/top cover to help cool it down.";
static const char hms_s266[] PROGMEM = "AMS power supply abnormality, possibly due to AMS damage or a short circuit in the AMS interface, or too many AMS connections. Please check if it is correctly connected.";
static const char hms_s267[] PROGMEM = "The right hotend heatbreak temperature is too high, which may cause clogging. Please open the printer’s top cover and front door to reduce the chamber temperature, or lower the ambient temperature.";
static const char hms_s268[] PROGMEM = "The right hotend heatbreak temperature is relatively high, which may cause nozzle clogging. Please open the printer’s top cover and front door to reduce the chamber temperature, or lower the ambient temperature.";
static const char hms_s269[] PROGMEM = "The temperature sensor on the right hotend heatbreak is abnormal. To prevent nozzle clogs, the cooling fan will continue running at high speed. You can troubleshoot the sensor issue when the print is idle.";
static const char hms_s270[] PROGMEM = "The chamber temperature switching flap operation failed. It may get stuck.";
static const char hms_s271[] PROGMEM = "Filter Switch Flap air door malfunction: it may be stuck.";
static const char hms_s272[] PROGMEM = "Automatic Top Vent air door malfunction: it may be stuck.";
static const char hms_s273[] PROGMEM = "Airflow System failed to activate cooling mode; please check the air door status.";
static const char hms_s274[] PROGMEM = "Airflow System failed to activate heating mode; please check the air door status.";
static const char hms_s275[] PROGMEM = "Airflow System failed to activate laser mode; please check the air door status.";
static const char hms_s276[] PROGMEM = "Airflow System failed to activate strong cooling mode; please check the air door status.";
static const char hms_s277[] PROGMEM = "Hall sensor of Active Chamber Exhaust malfunction: please check if the wiring is loose.";
static const char hms_s278[] PROGMEM = "Hall sensor of Filter Switch Flap malfunction: please check if the wiring is loose.";
static const char hms_s279[] PROGMEM = "The current sensor for the chamber temperature switching flap is abnormal, which may be due to a loose flap wiring harness or a fault in the hardware sampling circuit.";
static const char hms_s280[] PROGMEM = "Current sensor of Filter Switch Flap malfunction: this may be due to an open circuit or a hardware sampling circuit fault.";
static const char hms_s281[] PROGMEM = "Current sensor of Automatic Top Vent malfunction: this may be due to open circuit or a hardware sampling circuit fault.";
static const char hms_s282[] PROGMEM = "The cutting module base has fallen off; please reinstall it.";
static const char hms_s283[] PROGMEM = "The blade holder has fallen off; please reinstall it.";
static const char hms_s284[] PROGMEM = "The cutting module cable has come loose; please check the cable connection.";
static const char hms_s285[] PROGMEM = "Fire extinguisher motor has an open-circuit. There may be a loose connection, or the motor may have failed.";
static const char hms_s286[] PROGMEM = "Fire extinguisher motor error. Please power off and then power on to restart the extinguisher.";
static const char hms_s287[] PROGMEM = "The resistance of the fire extinguisher motor is abnormal; the motor may have failed.";
static const char hms_s288[] PROGMEM = "Fire extinguisher not detected. Please ensure the signal cable is securely connected and the plug is fully inserted.";
static const char hms_s289[] PROGMEM = "The fire extinguisher presence detection sensor is malfunctioning. Please check if the sensor cable is loose or damaged.";
static const char hms_s290[] PROGMEM = "Fire Extinguisher Cylinder presence detection sensor is short-circuited. Please check the sensor connection.";
static const char hms_s291[] PROGMEM = "Fire extinguisher cylinder not installed. Please confirm on the extinguisher page.";
static const char hms_s292[] PROGMEM = "The Fire Extinguisher Gas Cylinder is empty. Please replace the gas cylinder and then confirm the replacement on the Auto Fire Extinguishing System page.";
static const char hms_s293[] PROGMEM = "Gas cylinder of the fire extinguisher is not installed.";
static const char hms_s294[] PROGMEM = "Fire extinguisher motor reset failed. Please power off and then power on to restart the extinguisher.";
static const char hms_s295[] PROGMEM = "The fire extinguisher motor reset is jammed. Please gently turn the emergency handwheel left and right until the resistance decreases. Then, power off the fire extinguisher and turn it back on.";
static const char hms_s296[] PROGMEM = "Laser fourth axis is not connected";
static const char hms_s297[] PROGMEM = "Laser fourth axis motor has an open-circuit. There may be a loose connection, or the motor may have failed.";
static const char hms_s298[] PROGMEM = "Laser fourth axis motor error. Please power off and then power on to restart the laser fourth axis.";
static const char hms_s299[] PROGMEM = "Communication error between the laser fourth axis motor and the position sensor. If restarting fails, please contact customer support.";
static const char hms_s300[] PROGMEM = "Laser module detected. Please remove the hotend from the hotend rack to prevent laser processing debris from affecting printing performance.";
static const char hms_s301[] PROGMEM = "Laser module detected. Please install the right nozzle correctly to ensure proper Laser Module Mounting Calibration.";
static const char hms_s302[] PROGMEM = "Hotend holder motor is disconnected or has an open-circuit fault. Please check the motor’s flat cable connection.";
static const char hms_s303[] PROGMEM = "Inter-phase short circuit on hotend holder motor. If restarting doesn’t resolve the issue, please contact support.";
static const char hms_s304[] PROGMEM = "Hotend holder motor has abnormal or unbalanced three-phase resistance. If restarting doesn’t help, please contact support.";
static const char hms_s305[] PROGMEM = "Hotend holder motor is stalled. Please check for foreign objects or collisions with the toolhead.";
static const char hms_s306[] PROGMEM = "Current sensor fault on hotend holder motor. This may be caused by a sampling circuit failure. If restarting the printer doesn’t resolve the issue, please contact customer support.";
static const char hms_s307[] PROGMEM = "Communication error between the hotend holder motor and the position sensor. If restarting fails, please contact customer support.";
static const char hms_s308[] PROGMEM = "The MOS tubes of the Hotend Holder motor drive board are short-circuited. If restarting the printer does not resolve the problem, please contact customer support.";
static const char hms_s309[] PROGMEM = "MC communication with hotend holder motor driver failed. Please check if the connection cable is properly plugged in.";
static const char hms_s310[] PROGMEM = "The BirdsEye Camera is malfunctioning. Please try restarting the device. If the issue persists after multiple restarts, check the camera connection status or contact customer support.";
static const char hms_s311[] PROGMEM = "The media pipeline is malfunctioning. Please restart the printer. If multiple attempts fail, please contact customer support.";
static const char hms_s312[] PROGMEM = "Live View camera is not connected. Please check the hardware and cable connections.";
static const char hms_s313[] PROGMEM = "The Liveview camera firmware update encountered an error. Please restart the printer and try to upgrade again.";
static const char hms_s314[] PROGMEM = "The Liveview camera firmware update encountered an error. Please restart the printer and try to upgrade again.";
static const char hms_s315[] PROGMEM = "The Liveview camera firmware update encountered an error. Please restart the printer and try to upgrade again.";
static const char hms_s316[] PROGMEM = "Not enough space on the USB flash drive. Video recording and timelapse recording cannot be performed. Please clear some space.";
static const char hms_s317[] PROGMEM = "The USB drive is in Read-Only mode. Video recording and Timelapse recording cannot be performed. Please refer to the Wiki for assistance.";
static const char hms_s318[] PROGMEM = "The USB drive is not formatted or cannot be written; please format the USB drive.";
static const char hms_s319[] PROGMEM = "No USB drive detected. The liveview camera cannot record a time-lapse.";
static const char hms_s320[] PROGMEM = "The printer’s internal storage is low and timelapse recording may fail. Please delete files from the internal storage to free up space, then try recording again.";
static const char hms_s321[] PROGMEM = "Failed to connect to the internet. Please check the network connection.";
static const char hms_s322[] PROGMEM = "Device login failed; please check your account information.";
static const char hms_s323[] PROGMEM = "Failed to connect to the internet; please check the network connection.";
static const char hms_s324[] PROGMEM = "Unauthorized user: please check your account information.";
static const char hms_s325[] PROGMEM = "Failed to connect to the internet; please check the network connection.";
static const char hms_s326[] PROGMEM = "Streaming function error. Please check the network and try again. You can restart or update the printer if the issue persists.";
static const char hms_s327[] PROGMEM = "Liveview service login failed; please check your network connection.";
static const char hms_s328[] PROGMEM = "Time synchronization failed";
static const char hms_s329[] PROGMEM = "Gateway unreachable detected, WiFi reconnection has been triggered.";
static const char hms_s330[] PROGMEM = "Network anomaly detected (failed to obtain IP address). WiFi reconnection has been triggered.";
static const char hms_s331[] PROGMEM = "Abnormal WiFi driver response detected. WiFi recovery process initiated.";
static const char hms_s332[] PROGMEM = "The MC module is malfunctioning; please restart the device or check device cable connection.";
static const char hms_s333[] PROGMEM = "The toolhead is malfunctioning. Please restart the device.";
static const char hms_s334[] PROGMEM = "The AMS module is malfunctioning. Please restart the device.";
static const char hms_s335[] PROGMEM = "The Filament Buffer module is malfunctioning. Please restart the device.";
static const char hms_s336[] PROGMEM = "Internal service is malfunctioning. Please restart the device.";
static const char hms_s337[] PROGMEM = "A system panic occurred. Please restart the device.";
static const char hms_s338[] PROGMEM = "The Toolhead expansion module is malfunctioning. Please power off, check the connection, and restart the device.";
static const char hms_s339[] PROGMEM = "A system hang occurred. Please restart the device.";
static const char hms_s340[] PROGMEM = "A system hang occurred. It has been recovered by automatic restart.";
static const char hms_s341[] PROGMEM = "System state is abnormal; please restore to factory settings.";
static const char hms_s342[] PROGMEM = "The screen is malfunctioning; please restart the device.";
static const char hms_s343[] PROGMEM = "The MC motor controller module is malfunctioning. Please power off, check the connection, and restart the device.";
static const char hms_s344[] PROGMEM = "The induction hotend rack is malfunctioning. Please power off, check the connection, and restart the device.";
static const char hms_s345[] PROGMEM = "Some external modules are incompatible with the printer's firmware version, which may affect normal operation. Please go to the \"Firmware\" page while connected to the internet to upgrade.";
static const char hms_s346[] PROGMEM = "Hardware incompatible; please check the Toolhead Camera.";
static const char hms_s347[] PROGMEM = "The Chamber Temperature Control module is malfunctioning. Please restart the device.";
static const char hms_s348[] PROGMEM = "The current temperature is too low. In order to protect you and your printer, printing tasks, moving an axis and other operations are disabled. Please move the printer to an environment above 10 degrees Celsius.";
static const char hms_s349[] PROGMEM = "The current firmware version is abnormal and printing cannot start. Please ensure the printer is connected to the network and go to the “Firmware” page to update.";
static const char hms_s350[] PROGMEM = "The Toolhead expansion module is malfunctioning. Please power off, check the connection, and restart the device.";
static const char hms_s351[] PROGMEM = "Wireless hardware error: please turn off/on WiFi or restart the device.";
static const char hms_s352[] PROGMEM = "The SD Card controller is malfunctioning.";
static const char hms_s353[] PROGMEM = "Some modules are incompatible with the printer's firmware version, which may affect use. Please go to the \"Firmware\" page to update after connected to the internet, or you may update offline according to wiki.";
static const char hms_s354[] PROGMEM = "USB flash drive capacity is insufficient to cache print files.";
static const char hms_s355[] PROGMEM = "User information has expired, please log in again.";
static const char hms_s356[] PROGMEM = "MicroSD Card performance degradation has been detected. It may affect print jobs, logs, and video records. Please format or change the MicroSD card.";
static const char hms_s357[] PROGMEM = "Failed to download print job; please check your network connection.";
static const char hms_s358[] PROGMEM = "Failed to report print state; please check your network connection.";
static const char hms_s359[] PROGMEM = "The content of print file is unreadable; please resend the print job.";
static const char hms_s360[] PROGMEM = "The print file is unauthorized.";
static const char hms_s361[] PROGMEM = "Failed to resume previous print";
static const char hms_s362[] PROGMEM = "The firmware of AMS A does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s363[] PROGMEM = "The firmware of Laser Module does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s364[] PROGMEM = "The firmware of Air Pump does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s365[] PROGMEM = "The firmware of Cutting Module does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s366[] PROGMEM = "Unknown module detected, please try updating the firmware to the latest version.";
static const char hms_s367[] PROGMEM = "Emergency Stop Button is not in the right position. Please follow the Wiki to install it.";
static const char hms_s368[] PROGMEM = "Safety Key is not inserted. Please follow the Wiki to install it.";
static const char hms_s369[] PROGMEM = "The bed temperature exceeds the filament's vitrification temperature, which may cause a nozzle clog. Please keep the front door of the printer open or lower the bed temperature.";
static const char hms_s370[] PROGMEM = "The RFID-tag on AMS A Slot1 cannot be identified.";
static const char hms_s371[] PROGMEM = "The RFID-tag on AMS A Slot2 cannot be identified.";
static const char hms_s372[] PROGMEM = "The RFID-tag on AMS A Slot3 cannot be identified.";
static const char hms_s373[] PROGMEM = "The RFID-tag on AMS A Slot4 cannot be identified.";
static const char hms_s374[] PROGMEM = "The RFID-tag on AMS B Slot1 cannot be identified.";
static const char hms_s375[] PROGMEM = "The RFID-tag on AMS B Slot2 cannot be identified.";
static const char hms_s376[] PROGMEM = "The RFID-tag on AMS B Slot3 cannot be identified.";
static const char hms_s377[] PROGMEM = "The RFID-tag on AMS B Slot4 cannot be identified.";
static const char hms_s378[] PROGMEM = "The RFID-tag on AMS C Slot1 cannot be identified.";
static const char hms_s379[] PROGMEM = "The RFID-tag on AMS C Slot2 cannot be identified.";
static const char hms_s380[] PROGMEM = "The RFID-tag on AMS C Slot3 cannot be identified.";
static const char hms_s381[] PROGMEM = "The RFID-tag on AMS C Slot4 cannot be identified.";
static const char hms_s382[] PROGMEM = "The RFID-tag on AMS D Slot1 cannot be identified.";
static const char hms_s383[] PROGMEM = "The RFID-tag on AMS D Slot2 cannot be identified.";
static const char hms_s384[] PROGMEM = "The RFID-tag on AMS D Slot3 cannot be identified.";
static const char hms_s385[] PROGMEM = "The RFID-tag on AMS D Slot4 cannot be identified.";
static const char hms_s386[] PROGMEM = "The BirdsEye Camera is not installed. Please power off printer and then install the camera.";
static const char hms_s387[] PROGMEM = "Before using a Laser/Cutting Module, the pose of the BirdsEye Camera needs to be determined. Please complete the setup to calibrate the camera.";
static const char hms_s388[] PROGMEM = "Please slide in Laser Module and lock the quick-release lever.";
static const char hms_s389[] PROGMEM = "Please plug in the module connector.";
static const char hms_s390[] PROGMEM = "Laser module detected for the first time. Complete the setup (~4 min) before use for precise cutting and engraving. Also, ensure the H2.0 screw at the back securing the air pump is removed.";
static const char hms_s391[] PROGMEM = "The Laser Module needs calibration to get the focus position. Please perform mounting calibration before use. (about 2 minutes)";
static const char hms_s392[] PROGMEM = "New Cutting Module connected. To ensure more precise cutting, please set it up before use. (about 3 minutes)";
static const char hms_s393[] PROGMEM = "The Cutting Module needs calibration to get the tool position. Please perform the mounting calibration before use. (about 2-4 minutes)";
static const char hms_s394[] PROGMEM = "Please slide in cutting module and fasten the quick release lever. If already installed, the module might not be properly aligned. Please try reinstalling it.";
static const char hms_s395[] PROGMEM = "Please plug in the module connector";
static const char hms_s396[] PROGMEM = "The laser module has been used for a long time. Please clean it promptly to avoid affecting laser processing.";
static const char hms_s397[] PROGMEM = "The Live View Camera is dirty or obstructed; please clean it and continue.";
static const char hms_s398[] PROGMEM = "The Toolhead Camera is dirty or obstructed; please clean it and continue.";
static const char hms_s399[] PROGMEM = "Laser Safety Window is not installed.";
static const char hms_s400[] PROGMEM = "The door seems to be open.";
static const char hms_s401[] PROGMEM = "The bed temperature exceeds filament's vitrification temperature, which may cause nozzle clog. Please keep the front door of the printer open. Door open detection has been temporarily turned off.";
static const char hms_s402[] PROGMEM = "Auto Fire Extinguishing System detected. It is recommended to conduct a Fire Drill to become familiar with the operation process.";
static const char hms_s403[] PROGMEM = "The print job has been completed. Automatic air purification is in progress.";
static const char hms_s404[] PROGMEM = "The factory data of the AP board is abnormal; please replace the AP board with a new one.";
static const char hms_s405[] PROGMEM = "The factory data of AP board is abnormal; please replace the AP board with a new one.";
static const char hms_s406[] PROGMEM = "MQTT Command verification failed. Please update Studio (including the network plugin) or Handy to the latest version, then restart the software and try again.";
static const char hms_s407[] PROGMEM = "The BirdsEye Camera is malfunctioning. Please try restarting the device. If the issue persists after multiple restarts, check the camera connection status or contact customer support.";
static const char hms_s408[] PROGMEM = "Laser Module firmware does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s409[] PROGMEM = "The accessory firmware does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s410[] PROGMEM = "The firmware of AMS A does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s411[] PROGMEM = "The Air Pump firmware does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s412[] PROGMEM = "The Cutting Module firmware does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s413[] PROGMEM = "Laser module certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s414[] PROGMEM = "AMS A certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s415[] PROGMEM = "Air Pump certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s416[] PROGMEM = "Cutting module certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s417[] PROGMEM = "Laser Fourth Axis module certification failed. Please reconnect the module cable or restart the printer.";
static const char hms_s418[] PROGMEM = "Fire Extinguisher module certification failed. Please reconnect the module cable or restart the printer.";
static const char hms_s419[] PROGMEM = "Filament Track Switch certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s420[] PROGMEM = "Hotend 1 authentication failed. Please switch the hotend or restart the printer.";
static const char hms_s421[] PROGMEM = "Time-lapse kit communication error. Please reconnect the cable or restart the printer.";
static const char hms_s422[] PROGMEM = "The External Exhaust Fan certification failed. Please restart the printer or reconnect the fan cable.";
static const char hms_s423[] PROGMEM = "A new version of the Timelapse Kit is available. Please connect to CyberBrick App to update this accessory separately.";
static const char hms_s424[] PROGMEM = "The device is in the engineering state; please pay attention to information security related matters.";
static const char hms_s425[] PROGMEM = "The Toolhead Camera is not in place; please check the hardware connection.";
static const char hms_s426[] PROGMEM = "The Nozzle Camera is not in place; please check the hardware connection.";
static const char hms_s427[] PROGMEM = "BirdsEye Camera is not in place; please check the hardware connection";
static const char hms_s428[] PROGMEM = "The Live View camera is not in place; please check the hardware connection.";
static const char hms_s429[] PROGMEM = "ToolHead Camera is not connected. Please check the hardware and cable connections.";
static const char hms_s430[] PROGMEM = "Nozzle Camera is not connected. Please check the hardware and cable connections.";
static const char hms_s431[] PROGMEM = "BirdsEye Camera is not connected. Please check the hardware and cable connections.";
static const char hms_s432[] PROGMEM = "Live View camera is not connected. Please check the hardware and cable connections.";
static const char hms_s433[] PROGMEM = "The feeder module is offline. Please check if the feeder module connection cable is loose.";
static const char hms_s434[] PROGMEM = "A feeder module replacement is detected. Please ensure that the corresponding extrusion gear and nozzle have been replaced, and manually update the nozzle type in the printer.";
static const char hms_s435[] PROGMEM = "Laser module Serial Number error";
static const char hms_s436[] PROGMEM = "Cutting module Serial Number error";
static const char hms_s437[] PROGMEM = "The firmware of AMS B does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s438[] PROGMEM = "Threaded rods need lubrication now.";
static const char hms_s439[] PROGMEM = "Linear rods need cleaning and lubrication now.";
static const char hms_s440[] PROGMEM = "Please clean and lubricate the X-axis linear rail, YZ-axis linear rods, and the extruder lift linear rail.";
static const char hms_s441[] PROGMEM = "Please clean and lubricate the Induction Hotend Latch and the linear rods of the Hotend Change System.";
static const char hms_s442[] PROGMEM = "The Induction Hotend Latch may be worn. To ensure proper induction hotend switching, please replace the  Induction Hotend Latch and clean the rods of Induction Hotend Rack.";
static const char hms_s443[] PROGMEM = "Laser module is dusty and needs cleaning now.";
static const char hms_s444[] PROGMEM = "The firmware of AMS B does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s445[] PROGMEM = "AMS B certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s446[] PROGMEM = "Hotend 2 authentication failed. Please switch the hotend or restart the printer.";
static const char hms_s447[] PROGMEM = "The firmware of AMS C does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s448[] PROGMEM = "The firmware of AMS C does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s449[] PROGMEM = "AMS C certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s450[] PROGMEM = "Hotend 3 authentication failed. Please switch the hotend or restart the printer.";
static const char hms_s451[] PROGMEM = "The firmware of AMS D does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s452[] PROGMEM = "The firmware of AMS D does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s453[] PROGMEM = "AMS D certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s454[] PROGMEM = "Hotend 4 authentication failed. Please switch the hotend or restart the printer.";
static const char hms_s455[] PROGMEM = "The firmware of AMS E does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s456[] PROGMEM = "Hotend 5 authentication failed. Please switch the hotend or restart the printer.";
static const char hms_s457[] PROGMEM = "The firmware of AMS F does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s458[] PROGMEM = "Hotend 6 authentication failed. Please switch the hotend or restart the printer.";
static const char hms_s459[] PROGMEM = "The firmware of AMS G does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s460[] PROGMEM = "The firmware of AMS H does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s461[] PROGMEM = "The firmware of AMS-HT A does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s462[] PROGMEM = "The firmware of AMS-HT A does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s463[] PROGMEM = "AMS-HT A certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s464[] PROGMEM = "The firmware of AMS-HT B does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s465[] PROGMEM = "The firmware of AMS-HT B does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s466[] PROGMEM = "AMS-HT B certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s467[] PROGMEM = "The firmware of AMS-HT C does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s468[] PROGMEM = "The firmware of AMS-HT C does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s469[] PROGMEM = "AMS-HT C certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s470[] PROGMEM = "The firmware of AMS-HT D does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s471[] PROGMEM = "The firmware of AMS-HT D does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s472[] PROGMEM = "AMS-HT D certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s473[] PROGMEM = "The firmware of AMS-HT E does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s474[] PROGMEM = "The firmware of AMS-HT E does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s475[] PROGMEM = "AMS-HT E certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s476[] PROGMEM = "The firmware of AMS-HT F does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s477[] PROGMEM = "The firmware of AMS-HT F does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s478[] PROGMEM = "AMS-HT F certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s479[] PROGMEM = "The firmware of AMS-HT G does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s480[] PROGMEM = "The firmware of AMS-HT G does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s481[] PROGMEM = "AMS-HT G certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s482[] PROGMEM = "The firmware of AMS-HT H does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s483[] PROGMEM = "The firmware of AMS-HT H does not match the printer. Please upgrade it on the \"Firmware\" page.";
static const char hms_s484[] PROGMEM = "AMS-HT H certification failed. Please reconnect the cable or restart the printer.";
static const char hms_s485[] PROGMEM = "The AMS A assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s486[] PROGMEM = "The AMS A assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s487[] PROGMEM = "The AMS A assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s488[] PROGMEM = "AMS A The current sensor of assist motor may be faulty.";
static const char hms_s489[] PROGMEM = "AMS A The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s490[] PROGMEM = "The AMS A assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s491[] PROGMEM = "AMS A The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s492[] PROGMEM = "AMS A The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s493[] PROGMEM = "AMS A The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s494[] PROGMEM = "AMS A The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s495[] PROGMEM = "AMS A The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s496[] PROGMEM = "AMS A The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s497[] PROGMEM = "AMS A Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s498[] PROGMEM = "AMS A The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s499[] PROGMEM = "AMS A filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s500[] PROGMEM = "The AMS A slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s501[] PROGMEM = "The AMS A slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s502[] PROGMEM = "The AMS A slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s503[] PROGMEM = "AMS A The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s504[] PROGMEM = "The AMS A slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s505[] PROGMEM = "The AMS A slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s506[] PROGMEM = "The AMS A slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s507[] PROGMEM = "AMS A The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s508[] PROGMEM = "The AMS A slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s509[] PROGMEM = "The AMS A slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s510[] PROGMEM = "The AMS A slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s511[] PROGMEM = "AMS A The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s512[] PROGMEM = "The AMS A slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s513[] PROGMEM = "The AMS A slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s514[] PROGMEM = "The AMS A slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s515[] PROGMEM = "AMS A The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s516[] PROGMEM = "Failed to read the filament information from AMS A slot 1. The AMS main board may be malfunctioning.";
static const char hms_s517[] PROGMEM = "Failed to read the filament information from AMS A slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s518[] PROGMEM = "Failed to read the filament information from AMS A slot 1. The RFID tag may be damaged.";
static const char hms_s519[] PROGMEM = "Failed to read the filament information from AMS A slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s520[] PROGMEM = "Failed to read the filament information from AMS A slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s521[] PROGMEM = "Failed to read the filament information from AMS A slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s522[] PROGMEM = "AMS A Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s523[] PROGMEM = "AMS A Slot 1 is empty; please insert a new filament.";
static const char hms_s524[] PROGMEM = "AMS A Slot 1's filament may be broken in AMS.";
static const char hms_s525[] PROGMEM = "AMS A Slot 1 filament may be broken in the tool head.";
static const char hms_s526[] PROGMEM = "AMS A Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s527[] PROGMEM = "AMS A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s528[] PROGMEM = "AMS A Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s529[] PROGMEM = "AMS A Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s530[] PROGMEM = "Failed to extrude AMS A Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s531[] PROGMEM = "Failed to adjust the buffer position. The AMS A Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s532[] PROGMEM = "AMS A slot 1 feeds filament out of AMS timeout.";
static const char hms_s533[] PROGMEM = "AMS A slot 1 pulls filament back to AMS timeout.";
static const char hms_s534[] PROGMEM = "AMS A slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s535[] PROGMEM = "AMS A slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s536[] PROGMEM = "AMS A slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s537[] PROGMEM = "AMS A slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s538[] PROGMEM = "AMS A slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s539[] PROGMEM = "AMS A slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s540[] PROGMEM = "AMS A slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s541[] PROGMEM = "AMS A slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s542[] PROGMEM = "AMS A slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s543[] PROGMEM = "AMS A slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s544[] PROGMEM = "AMS A slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s545[] PROGMEM = "AMS A slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s546[] PROGMEM = "AMS A slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s547[] PROGMEM = "AMS A slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s548[] PROGMEM = "AMS A slot 1 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s549[] PROGMEM = "AMS A slot 1 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s550[] PROGMEM = "The RFID-tag on AMS A Slot 1 cannot be identified.";
static const char hms_s551[] PROGMEM = "AMS A Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s552[] PROGMEM = "AMS A Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s553[] PROGMEM = "Failed to read the filament information from AMS A slot 2. The AMS main board may be malfunctioning.";
static const char hms_s554[] PROGMEM = "Failed to read the filament information from AMS A slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s555[] PROGMEM = "Failed to read the filament information from AMS A slot 2. The RFID tag may be damaged.";
static const char hms_s556[] PROGMEM = "Failed to read the filament information from AMS A slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s557[] PROGMEM = "Failed to read the filament information from AMS A slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s558[] PROGMEM = "Failed to read the filament information from AMS A slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s559[] PROGMEM = "AMS A Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s560[] PROGMEM = "AMS A Slot 2 is empty; please insert a new filament.";
static const char hms_s561[] PROGMEM = "AMS A Slot 2's filament may be broken in AMS.";
static const char hms_s562[] PROGMEM = "AMS A Slot 2 filament may be broken in the tool head.";
static const char hms_s563[] PROGMEM = "AMS A Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s564[] PROGMEM = "AMS A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s565[] PROGMEM = "AMS A Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s566[] PROGMEM = "AMS A Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s567[] PROGMEM = "Failed to extrude AMS A Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s568[] PROGMEM = "Failed to adjust the buffer position. The AMS A Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s569[] PROGMEM = "AMS A slot 2 feeds filament out of AMS timeout.";
static const char hms_s570[] PROGMEM = "AMS A slot 2 pulls filament back to AMS timeout.";
static const char hms_s571[] PROGMEM = "AMS A slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s572[] PROGMEM = "AMS A slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s573[] PROGMEM = "AMS A slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s574[] PROGMEM = "AMS A slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s575[] PROGMEM = "AMS A slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s576[] PROGMEM = "AMS A slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s577[] PROGMEM = "AMS A slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s578[] PROGMEM = "AMS A slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s579[] PROGMEM = "AMS A slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s580[] PROGMEM = "AMS A slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s581[] PROGMEM = "AMS A slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s582[] PROGMEM = "AMS A slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s583[] PROGMEM = "AMS A slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s584[] PROGMEM = "AMS A slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s585[] PROGMEM = "AMS A slot 2 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s586[] PROGMEM = "AMS A slot 2 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s587[] PROGMEM = "The RFID-tag on AMS A Slot 2 cannot be identified.";
static const char hms_s588[] PROGMEM = "AMS A Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s589[] PROGMEM = "AMS A Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s590[] PROGMEM = "Failed to read the filament information from AMS A slot 3. The AMS main board may be malfunctioning.";
static const char hms_s591[] PROGMEM = "Failed to read the filament information from AMS A slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s592[] PROGMEM = "Failed to read the filament information from AMS A slot 3. The RFID tag may be damaged.";
static const char hms_s593[] PROGMEM = "Failed to read the filament information from AMS A slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s594[] PROGMEM = "Failed to read the filament information from AMS A slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s595[] PROGMEM = "Failed to read the filament information from AMS A slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s596[] PROGMEM = "AMS A Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s597[] PROGMEM = "AMS A Slot 3 is empty; please insert a new filament.";
static const char hms_s598[] PROGMEM = "AMS A Slot 3's filament may be broken in AMS.";
static const char hms_s599[] PROGMEM = "AMS A Slot 3 filament may be broken in the tool head.";
static const char hms_s600[] PROGMEM = "AMS A Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s601[] PROGMEM = "AMS A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s602[] PROGMEM = "AMS A Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s603[] PROGMEM = "AMS A Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s604[] PROGMEM = "Failed to extrude AMS A Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s605[] PROGMEM = "Failed to adjust the buffer position. The AMS A Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s606[] PROGMEM = "AMS A slot 3 feeds filament out of AMS timeout.";
static const char hms_s607[] PROGMEM = "AMS A slot 3 pulls filament back to AMS timeout.";
static const char hms_s608[] PROGMEM = "AMS A slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s609[] PROGMEM = "AMS A slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s610[] PROGMEM = "AMS A slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s611[] PROGMEM = "AMS A slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s612[] PROGMEM = "AMS A slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s613[] PROGMEM = "AMS A slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s614[] PROGMEM = "AMS A slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s615[] PROGMEM = "AMS A slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s616[] PROGMEM = "AMS A slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s617[] PROGMEM = "AMS A slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s618[] PROGMEM = "AMS A slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s619[] PROGMEM = "AMS A slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s620[] PROGMEM = "AMS A slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s621[] PROGMEM = "AMS A slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s622[] PROGMEM = "AMS A slot 3 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s623[] PROGMEM = "AMS A slot 3 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s624[] PROGMEM = "The RFID-tag on AMS A Slot 3 cannot be identified.";
static const char hms_s625[] PROGMEM = "AMS A Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s626[] PROGMEM = "AMS A Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s627[] PROGMEM = "Failed to read the filament information from AMS A slot 4. The AMS main board may be malfunctioning.";
static const char hms_s628[] PROGMEM = "Failed to read the filament information from AMS A slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s629[] PROGMEM = "Failed to read the filament information from AMS A slot 4. The RFID tag may be damaged.";
static const char hms_s630[] PROGMEM = "Failed to read the filament information from AMS A slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s631[] PROGMEM = "Failed to read the filament information from AMS A slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s632[] PROGMEM = "Failed to read the filament information from AMS A slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s633[] PROGMEM = "AMS A Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s634[] PROGMEM = "AMS A Slot 4 is empty; please insert a new filament.";
static const char hms_s635[] PROGMEM = "AMS A Slot 4's filament may be broken in AMS.";
static const char hms_s636[] PROGMEM = "AMS A Slot 4 filament may be broken in the tool head.";
static const char hms_s637[] PROGMEM = "AMS A Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s638[] PROGMEM = "AMS A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s639[] PROGMEM = "AMS A Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s640[] PROGMEM = "AMS A Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s641[] PROGMEM = "Failed to extrude AMS A Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s642[] PROGMEM = "Failed to adjust the buffer position. The AMS A Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s643[] PROGMEM = "AMS A slot 4 feeds filament out of AMS timeout.";
static const char hms_s644[] PROGMEM = "AMS A slot 4 pulls filament back to AMS timeout.";
static const char hms_s645[] PROGMEM = "AMS A slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s646[] PROGMEM = "AMS A slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s647[] PROGMEM = "AMS A slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s648[] PROGMEM = "AMS A slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s649[] PROGMEM = "AMS A slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s650[] PROGMEM = "AMS A slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s651[] PROGMEM = "AMS A slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s652[] PROGMEM = "AMS A slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s653[] PROGMEM = "AMS A slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s654[] PROGMEM = "AMS A slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s655[] PROGMEM = "AMS A slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s656[] PROGMEM = "AMS A slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s657[] PROGMEM = "AMS A slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s658[] PROGMEM = "AMS A slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s659[] PROGMEM = "AMS A slot 4 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s660[] PROGMEM = "AMS A slot 4 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s661[] PROGMEM = "The RFID-tag on AMS A Slot 4 cannot be identified.";
static const char hms_s662[] PROGMEM = "AMS A Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s663[] PROGMEM = "AMS A Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s664[] PROGMEM = "AMS A uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s665[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS A will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s666[] PROGMEM = "The AMS A RFID 1 board has an error.";
static const char hms_s667[] PROGMEM = "Encryption chip failure";
static const char hms_s668[] PROGMEM = "The RFID-tag on AMS A Slot1 is damaged, or its content cannot be identified.";
static const char hms_s669[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s670[] PROGMEM = "The AMS A RFID 2 board has an error.";
static const char hms_s671[] PROGMEM = "Encryption chip failure";
static const char hms_s672[] PROGMEM = "The RFID-tag on AMS A Slot2 is damaged, or its content cannot be identified.";
static const char hms_s673[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s674[] PROGMEM = "The RFID-tag on AMS A Slot3 is damaged, or its content cannot be identified.";
static const char hms_s675[] PROGMEM = "The RFID-tag on AMS A Slot4 is damaged, or its content cannot be identified.";
static const char hms_s676[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s677[] PROGMEM = "AMS A The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s678[] PROGMEM = "AMS A Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s679[] PROGMEM = "Filament buffer position signal error: the position sensor may be malfunctioning.";
static const char hms_s680[] PROGMEM = "The AMS Hub communication is abnormal; the cable may be not well connected.";
static const char hms_s681[] PROGMEM = "The filament buffer signal is abnormal; the spring may be stuck, or the filament may be tangled.";
static const char hms_s682[] PROGMEM = "The filament cutter sensor is malfunctioning; please check whether the connector is properly plugged in.";
static const char hms_s683[] PROGMEM = "The filament cutter's cutting distance is too large. The XY motor may lose steps.";
static const char hms_s684[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s685[] PROGMEM = "AMS A communication is abnormal; please check the connection cable.";
static const char hms_s686[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s687[] PROGMEM = "The AMS is disabled; please load filament from the spool holder.";
static const char hms_s688[] PROGMEM = "Abnormal number or type of connected AMS units detected. Please refer to the Wiki for supported AMS combinations and adjust the current connection.";
static const char hms_s689[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s690[] PROGMEM = "AMS A was detected offline during the AMS initialization process.";
static const char hms_s691[] PROGMEM = "The binding between AMS A and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s692[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s693[] PROGMEM = "A new AMS detected. Please set it up to check which extruder the AMS is connected to.";
static const char hms_s694[] PROGMEM = "AMS A is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s695[] PROGMEM = "The AMS A Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s696[] PROGMEM = "The AMS A Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s697[] PROGMEM = "The AMS A Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s698[] PROGMEM = "The AMS A Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s699[] PROGMEM = "Failed to pull out the AMS A Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s700[] PROGMEM = "Failed to feed the AMS A Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s701[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s702[] PROGMEM = "Failed to pull back the AMS A Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s703[] PROGMEM = "Failed to feed the AMS A Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s704[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s705[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s706[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s707[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s708[] PROGMEM = "Failed to pull out the AMS A Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s709[] PROGMEM = "Failed to feed the AMS A Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s710[] PROGMEM = "Failed to pull back the AMS A Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s711[] PROGMEM = "Failed to feed the AMS A Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s712[] PROGMEM = "Failed to pull out the AMS A Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s713[] PROGMEM = "Failed to feed the AMS A Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s714[] PROGMEM = "Failed to pull back the AMS A Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s715[] PROGMEM = "Failed to feed the AMS A Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s716[] PROGMEM = "Failed to pull out the AMS A Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s717[] PROGMEM = "Failed to feed the AMS A Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s718[] PROGMEM = "Failed to pull back the AMS A Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s719[] PROGMEM = "Failed to feed the AMS A Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s720[] PROGMEM = "The Filament Track Switch is offline. Please check for disconnected cables or loose connectors.";
static const char hms_s721[] PROGMEM = "The Filament Track Switch was connected during AMS initialization. Please unplug the Filament Track Switch and reconnect it after AMS initialization is complete.";
static const char hms_s722[] PROGMEM = "Filament Track Switch detected during loading/unloading. Please remove it and reconnect after the process is complete.";
static const char hms_s723[] PROGMEM = "The Filament Track Switch was connected while filament is still in the extruder or buffer. Please unplug the switch, manually unload the filament, then reconnect and try again.";
static const char hms_s724[] PROGMEM = "Filament was detected in the extruder when the Filament Track Switch was unplugged. Please reconnect the Filament Track Switch, unload the filament, then unplug the Filament Track Switch.";
static const char hms_s725[] PROGMEM = "AMS A Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s726[] PROGMEM = "AMS A The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s727[] PROGMEM = "AMS A The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s728[] PROGMEM = "AMS A The heater 1 is heating abnormally.";
static const char hms_s729[] PROGMEM = "AMS A Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s730[] PROGMEM = "AMS A The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s731[] PROGMEM = "AMS A The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s732[] PROGMEM = "AMS A The heater 2 is heating abnormally.";
static const char hms_s733[] PROGMEM = "The Filament Track Switch is offline. Please check for disconnected cables or loose connectors.";
static const char hms_s734[] PROGMEM = "AMS A is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s735[] PROGMEM = "The Filament Track Switch was connected while filament is still loaded in the extruder or buffer. Please unplug the Filament Track Switch, unload the filament, then reconnect the Filament Track Switch and try again.";
static const char hms_s736[] PROGMEM = "Filament was detected in the extruder when the Filament Track Switch was unplugged. Please reconnect the Filament Track Switch, unload the filament, then unplug the Filament Track Switch.";
static const char hms_s737[] PROGMEM = "The AMS has been detected. Please set it up to confirm which side of the Filament Track Switch inlet the AMS is connected to.";
static const char hms_s738[] PROGMEM = "Filament is blocked at the inlet of the filament track switch.";
static const char hms_s739[] PROGMEM = "The Filament Track Switch was connected during AMS initialization. Please unplug the Filament Track Switch and reconnect it after AMS initialization is complete.";
static const char hms_s740[] PROGMEM = "The Filament Track Switch was connected during printing. Please unplug the Filament Track Switch and reconnect it after the print is finished.";
static const char hms_s741[] PROGMEM = "AMS setup error: Filament track switch detected online, but filament did not pass through. Please check the PTFE tube connection between the AMS and the filament track switch; disconnect the switch if not in use.";
static const char hms_s742[] PROGMEM = "A filament jam or component damage may have occurred at the Filament Track Switch.";
static const char hms_s743[] PROGMEM = "Filament is blocked at the inlet of the filament track switch.";
static const char hms_s744[] PROGMEM = "AMS setup error: Filament track switch detected online, but filament did not pass through. Please check the PTFE tube connection between the AMS and the filament track switch; disconnect the switch if not in use.";
static const char hms_s745[] PROGMEM = "Abnormal movement detected on the IN-A side of the Filament Track Switch. This may be caused by debris obstruction, a loose cable, or a damaged coil. Please refer to the Wiki for troubleshooting.";
static const char hms_s746[] PROGMEM = "Abnormal switching detection sensor detected on the IN-A side of the Filament Track Switch. The cable on this side may be loose. Please reconnect or replace the sensor and try again.";
static const char hms_s747[] PROGMEM = "Abnormal switching detection sensor detected on the IN-B side of the Filament Track Switch. The cable on this side may be loose. Please reconnect or replace the sensor and try again.";
static const char hms_s748[] PROGMEM = "Abnormal feed detection sensor detected on the IN-A side of the Filament Track Switch. The cable on this side may be loose. Please reconnect or replace the sensor and try again.";
static const char hms_s749[] PROGMEM = "Abnormal feed detection sensor detected on the IN-B side of the Filament Track Switch. The cable on this side may be loose. Please reconnect or replace the sensor and try again.";
static const char hms_s750[] PROGMEM = "Abnormal coil resistance detected on the IN-A side of the Filament Track Switch. Please refer to the Wiki to replace the coil assembly.";
static const char hms_s751[] PROGMEM = "Abnormal coil resistance detected on the IN-B side of the Filament Track Switch. Please refer to the Wiki to replace the coil assembly.";
static const char hms_s752[] PROGMEM = "Abnormal movement detected on the IN-B side of the Filament Track Switch. This may be caused by debris obstruction, a loose cable, or a damaged coil. Please refer to the Wiki for troubleshooting.";
static const char hms_s753[] PROGMEM = "AMS A The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s754[] PROGMEM = "AMS A The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s755[] PROGMEM = "The current sensor of AMS A exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s756[] PROGMEM = "AMS A The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s757[] PROGMEM = "AMS A The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s758[] PROGMEM = "AMS A The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s759[] PROGMEM = "The current sensor of AMS A exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s760[] PROGMEM = "AMS A The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s761[] PROGMEM = "AMS A The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s762[] PROGMEM = "AMS A The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s763[] PROGMEM = "The AMS A heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s764[] PROGMEM = "AMS A The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s765[] PROGMEM = "AMS A The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s766[] PROGMEM = "The AMS A heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s767[] PROGMEM = "AMS A The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s768[] PROGMEM = "Temperature sensor 1 on the AMS A heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s769[] PROGMEM = "AMS A The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s770[] PROGMEM = "Temperature sensor 2 on the AMS A heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s771[] PROGMEM = "AMS A The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s772[] PROGMEM = "AMS A Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s773[] PROGMEM = "AMS A Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s774[] PROGMEM = "AMS A The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s775[] PROGMEM = "AMS A chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s776[] PROGMEM = "AMS A The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s777[] PROGMEM = "AMS A The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s778[] PROGMEM = "Filament and hotend matching failed. Please verify that the hotend in the hotend rack slot 1 is correctly installed.";
static const char hms_s779[] PROGMEM = "Filament and hotend matching failed. Please verify that the hotend in the hotend rack slot 2 is correctly installed.";
static const char hms_s780[] PROGMEM = "Filament and hotend matching failed. Please verify that the hotend in the hotend rack slot 3 is correctly installed.";
static const char hms_s781[] PROGMEM = "Filament and hotend matching failed. Please verify that the hotend in the hotend rack slot 4 is correctly installed.";
static const char hms_s782[] PROGMEM = "Filament and hotend matching failed. Please verify that the hotend in the hotend rack slot 5 is correctly installed.";
static const char hms_s783[] PROGMEM = "Filament and hotend matching failed. Please verify that the hotend in the hotend rack slot 6 is correctly installed.";
static const char hms_s784[] PROGMEM = "The AMS B assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s785[] PROGMEM = "The AMS B assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s786[] PROGMEM = "The AMS B assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s787[] PROGMEM = "AMS B The current sensor of assist motor may be faulty.";
static const char hms_s788[] PROGMEM = "AMS B The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s789[] PROGMEM = "The AMS B assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s790[] PROGMEM = "AMS B The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s791[] PROGMEM = "AMS B The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s792[] PROGMEM = "AMS B The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s793[] PROGMEM = "AMS B The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s794[] PROGMEM = "AMS B The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s795[] PROGMEM = "AMS B The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s796[] PROGMEM = "AMS B Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s797[] PROGMEM = "AMS B The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s798[] PROGMEM = "AMS B filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s799[] PROGMEM = "The AMS B slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s800[] PROGMEM = "The AMS B slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s801[] PROGMEM = "The AMS B slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s802[] PROGMEM = "AMS B The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s803[] PROGMEM = "The AMS B slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s804[] PROGMEM = "The AMS B slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s805[] PROGMEM = "The AMS B slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s806[] PROGMEM = "AMS B The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s807[] PROGMEM = "The AMS B slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s808[] PROGMEM = "The AMS B slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s809[] PROGMEM = "The AMS B slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s810[] PROGMEM = "AMS B The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s811[] PROGMEM = "The AMS B slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s812[] PROGMEM = "The AMS B slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s813[] PROGMEM = "The AMS B slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s814[] PROGMEM = "AMS B The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s815[] PROGMEM = "Failed to read the filament information from AMS B slot 1. The AMS main board may be malfunctioning.";
static const char hms_s816[] PROGMEM = "Failed to read the filament information from AMS B slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s817[] PROGMEM = "Failed to read the filament information from AMS B slot 1. The RFID tag may be damaged.";
static const char hms_s818[] PROGMEM = "Failed to read the filament information from AMS B slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s819[] PROGMEM = "Failed to read the filament information from AMS B slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s820[] PROGMEM = "Failed to read the filament information from AMS B slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s821[] PROGMEM = "AMS B Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s822[] PROGMEM = "AMS B Slot 1 is empty; please insert a new filament.";
static const char hms_s823[] PROGMEM = "AMS B Slot 1's filament may be broken in AMS.";
static const char hms_s824[] PROGMEM = "AMS B Slot 1 filament may be broken in the tool head.";
static const char hms_s825[] PROGMEM = "AMS B Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s826[] PROGMEM = "AMS B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s827[] PROGMEM = "AMS B Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s828[] PROGMEM = "AMS B Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s829[] PROGMEM = "Failed to extrude AMS B Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s830[] PROGMEM = "Failed to adjust the buffer position. The AMS B Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s831[] PROGMEM = "AMS B slot 1 feeds filament out of AMS timeout.";
static const char hms_s832[] PROGMEM = "AMS B slot 1 pulls filament back to AMS timeout.";
static const char hms_s833[] PROGMEM = "AMS B slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s834[] PROGMEM = "AMS B slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s835[] PROGMEM = "AMS B slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s836[] PROGMEM = "AMS B slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s837[] PROGMEM = "AMS B slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s838[] PROGMEM = "AMS B slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s839[] PROGMEM = "AMS B slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s840[] PROGMEM = "AMS B slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s841[] PROGMEM = "AMS B slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s842[] PROGMEM = "AMS B slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s843[] PROGMEM = "AMS B slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s844[] PROGMEM = "AMS B slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s845[] PROGMEM = "AMS B slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s846[] PROGMEM = "AMS B slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s847[] PROGMEM = "AMS B slot 1 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s848[] PROGMEM = "AMS B slot 1 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s849[] PROGMEM = "The RFID-tag on AMS B Slot 1 cannot be identified.";
static const char hms_s850[] PROGMEM = "AMS B Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s851[] PROGMEM = "AMS B Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s852[] PROGMEM = "Failed to read the filament information from AMS B slot 2. The AMS main board may be malfunctioning.";
static const char hms_s853[] PROGMEM = "Failed to read the filament information from AMS B slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s854[] PROGMEM = "Failed to read the filament information from AMS B slot 2. The RFID tag may be damaged.";
static const char hms_s855[] PROGMEM = "Failed to read the filament information from AMS B slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s856[] PROGMEM = "Failed to read the filament information from AMS B slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s857[] PROGMEM = "Failed to read the filament information from AMS B slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s858[] PROGMEM = "AMS B Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s859[] PROGMEM = "AMS B Slot 2 is empty; please insert a new filament.";
static const char hms_s860[] PROGMEM = "AMS B Slot 2's filament may be broken in AMS.";
static const char hms_s861[] PROGMEM = "AMS B Slot 2 filament may be broken in the tool head.";
static const char hms_s862[] PROGMEM = "AMS B Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s863[] PROGMEM = "AMS B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s864[] PROGMEM = "AMS B Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s865[] PROGMEM = "AMS B Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s866[] PROGMEM = "Failed to extrude AMS B Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s867[] PROGMEM = "Failed to adjust the buffer position. The AMS B Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s868[] PROGMEM = "AMS B slot 2 feeds filament out of AMS timeout.";
static const char hms_s869[] PROGMEM = "AMS B slot 2 pulls filament back to AMS timeout.";
static const char hms_s870[] PROGMEM = "AMS B slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s871[] PROGMEM = "AMS B slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s872[] PROGMEM = "AMS B slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s873[] PROGMEM = "AMS B slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s874[] PROGMEM = "AMS B slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s875[] PROGMEM = "AMS B slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s876[] PROGMEM = "AMS B slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s877[] PROGMEM = "AMS B slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s878[] PROGMEM = "AMS B slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s879[] PROGMEM = "AMS B slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s880[] PROGMEM = "AMS B slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s881[] PROGMEM = "AMS B slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s882[] PROGMEM = "AMS B slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s883[] PROGMEM = "AMS B slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s884[] PROGMEM = "AMS B slot 2 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s885[] PROGMEM = "AMS B slot 2 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s886[] PROGMEM = "The RFID-tag on AMS B Slot 2 cannot be identified.";
static const char hms_s887[] PROGMEM = "AMS B Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s888[] PROGMEM = "AMS B Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s889[] PROGMEM = "Failed to read the filament information from AMS B slot 3. The AMS main board may be malfunctioning.";
static const char hms_s890[] PROGMEM = "Failed to read the filament information from AMS B slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s891[] PROGMEM = "Failed to read the filament information from AMS B slot 3. The RFID tag may be damaged.";
static const char hms_s892[] PROGMEM = "Failed to read the filament information from AMS B slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s893[] PROGMEM = "Failed to read the filament information from AMS B slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s894[] PROGMEM = "Failed to read the filament information from AMS B slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s895[] PROGMEM = "AMS B Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s896[] PROGMEM = "AMS B Slot 3 is empty; please insert a new filament.";
static const char hms_s897[] PROGMEM = "AMS B Slot 3's filament may be broken in AMS.";
static const char hms_s898[] PROGMEM = "AMS B Slot 3 filament may be broken in the tool head.";
static const char hms_s899[] PROGMEM = "AMS B Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s900[] PROGMEM = "AMS B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s901[] PROGMEM = "AMS B Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s902[] PROGMEM = "AMS B Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s903[] PROGMEM = "Failed to extrude AMS B Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s904[] PROGMEM = "Failed to adjust the buffer position. The AMS B Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s905[] PROGMEM = "AMS B slot 3 feeds filament out of AMS timeout.";
static const char hms_s906[] PROGMEM = "AMS B slot 3 pulls filament back to AMS timeout.";
static const char hms_s907[] PROGMEM = "AMS B slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s908[] PROGMEM = "AMS B slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s909[] PROGMEM = "AMS B slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s910[] PROGMEM = "AMS B slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s911[] PROGMEM = "AMS B slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s912[] PROGMEM = "AMS B slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s913[] PROGMEM = "AMS B slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s914[] PROGMEM = "AMS B slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s915[] PROGMEM = "AMS B slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s916[] PROGMEM = "AMS B slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s917[] PROGMEM = "AMS B slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s918[] PROGMEM = "AMS B slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s919[] PROGMEM = "AMS B slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s920[] PROGMEM = "AMS B slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s921[] PROGMEM = "AMS B slot 3 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s922[] PROGMEM = "AMS B slot 3 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s923[] PROGMEM = "The RFID-tag on AMS B Slot 3 cannot be identified.";
static const char hms_s924[] PROGMEM = "AMS B Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s925[] PROGMEM = "AMS B Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s926[] PROGMEM = "Failed to read the filament information from AMS B slot 4. The AMS main board may be malfunctioning.";
static const char hms_s927[] PROGMEM = "Failed to read the filament information from AMS B slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s928[] PROGMEM = "Failed to read the filament information from AMS B slot 4. The RFID tag may be damaged.";
static const char hms_s929[] PROGMEM = "Failed to read the filament information from AMS B slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s930[] PROGMEM = "Failed to read the filament information from AMS B slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s931[] PROGMEM = "Failed to read the filament information from AMS B slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s932[] PROGMEM = "AMS B Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s933[] PROGMEM = "AMS B Slot 4 is empty; please insert a new filament.";
static const char hms_s934[] PROGMEM = "AMS B Slot 4's filament may be broken in AMS.";
static const char hms_s935[] PROGMEM = "AMS B Slot 4 filament may be broken in the tool head.";
static const char hms_s936[] PROGMEM = "AMS B Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s937[] PROGMEM = "AMS B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s938[] PROGMEM = "AMS B Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s939[] PROGMEM = "AMS B Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s940[] PROGMEM = "Failed to extrude AMS B Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s941[] PROGMEM = "Failed to adjust the buffer position. The AMS B Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s942[] PROGMEM = "AMS B slot 4 feeds filament out of AMS timeout.";
static const char hms_s943[] PROGMEM = "AMS B slot 4 pulls filament back to AMS timeout.";
static const char hms_s944[] PROGMEM = "AMS B slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s945[] PROGMEM = "AMS B slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s946[] PROGMEM = "AMS B slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s947[] PROGMEM = "AMS B slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s948[] PROGMEM = "AMS B slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s949[] PROGMEM = "AMS B slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s950[] PROGMEM = "AMS B slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s951[] PROGMEM = "AMS B slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s952[] PROGMEM = "AMS B slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s953[] PROGMEM = "AMS B slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s954[] PROGMEM = "AMS B slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s955[] PROGMEM = "AMS B slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s956[] PROGMEM = "AMS B slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s957[] PROGMEM = "AMS B slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s958[] PROGMEM = "AMS B slot 4 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s959[] PROGMEM = "AMS B slot 4 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s960[] PROGMEM = "The RFID-tag on AMS B Slot 4 cannot be identified.";
static const char hms_s961[] PROGMEM = "AMS B Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s962[] PROGMEM = "AMS B Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s963[] PROGMEM = "AMS B uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s964[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS B will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s965[] PROGMEM = "The AMS B RFID 1 board has an error.";
static const char hms_s966[] PROGMEM = "Encryption chip failure";
static const char hms_s967[] PROGMEM = "The RFID-tag on AMS B Slot1 is damaged, or its content cannot be identified.";
static const char hms_s968[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s969[] PROGMEM = "The AMS B RFID 2 board has an error.";
static const char hms_s970[] PROGMEM = "Encryption chip failure";
static const char hms_s971[] PROGMEM = "The RFID-tag on AMS B Slot2 is damaged, or its content cannot be identified.";
static const char hms_s972[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s973[] PROGMEM = "The RFID-tag on AMS B Slot3 is damaged, or its content cannot be identified.";
static const char hms_s974[] PROGMEM = "The RFID-tag on AMS B Slot4 is damaged, or its content cannot be identified.";
static const char hms_s975[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s976[] PROGMEM = "AMS B The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s977[] PROGMEM = "AMS B Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s978[] PROGMEM = "AMS B communication is abnormal; please check the connection cable.";
static const char hms_s979[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s980[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s981[] PROGMEM = "AMS B was detected offline during the AMS initialization process.";
static const char hms_s982[] PROGMEM = "The binding between AMS B and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s983[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s984[] PROGMEM = "AMS B is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s985[] PROGMEM = "The AMS B Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s986[] PROGMEM = "The AMS B Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s987[] PROGMEM = "The AMS B Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s988[] PROGMEM = "The AMS B Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s989[] PROGMEM = "Failed to pull out the AMS B Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s990[] PROGMEM = "Failed to feed the AMS B Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s991[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s992[] PROGMEM = "Failed to pull back the AMS B Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s993[] PROGMEM = "Failed to feed the AMS B Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s994[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s995[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s996[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s997[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s998[] PROGMEM = "Failed to pull out the AMS B Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s999[] PROGMEM = "Failed to feed the AMS B Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1000[] PROGMEM = "Failed to pull back the AMS B Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1001[] PROGMEM = "Failed to feed the AMS B Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1002[] PROGMEM = "Failed to pull out the AMS B Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1003[] PROGMEM = "Failed to feed the AMS B Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1004[] PROGMEM = "Failed to pull back the AMS B Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1005[] PROGMEM = "Failed to feed the AMS B Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1006[] PROGMEM = "Failed to pull out the AMS B Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1007[] PROGMEM = "Failed to feed the AMS B Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1008[] PROGMEM = "Failed to pull back the AMS B Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1009[] PROGMEM = "Failed to feed the AMS B Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1010[] PROGMEM = "AMS B Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s1011[] PROGMEM = "AMS B The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s1012[] PROGMEM = "AMS B The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1013[] PROGMEM = "AMS B The heater 1 is heating abnormally.";
static const char hms_s1014[] PROGMEM = "AMS B Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s1015[] PROGMEM = "AMS B The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s1016[] PROGMEM = "AMS B The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1017[] PROGMEM = "AMS B The heater 2 is heating abnormally.";
static const char hms_s1018[] PROGMEM = "AMS B is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s1019[] PROGMEM = "AMS B The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1020[] PROGMEM = "AMS B The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s1021[] PROGMEM = "The current sensor of AMS B exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1022[] PROGMEM = "AMS B The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s1023[] PROGMEM = "AMS B The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1024[] PROGMEM = "AMS B The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s1025[] PROGMEM = "The current sensor of AMS B exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1026[] PROGMEM = "AMS B The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s1027[] PROGMEM = "AMS B The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s1028[] PROGMEM = "AMS B The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s1029[] PROGMEM = "The AMS B heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1030[] PROGMEM = "AMS B The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s1031[] PROGMEM = "AMS B The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s1032[] PROGMEM = "The AMS B heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1033[] PROGMEM = "AMS B The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s1034[] PROGMEM = "Temperature sensor 1 on the AMS B heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1035[] PROGMEM = "AMS B The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s1036[] PROGMEM = "Temperature sensor 2 on the AMS B heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1037[] PROGMEM = "AMS B The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s1038[] PROGMEM = "AMS B Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s1039[] PROGMEM = "AMS B Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s1040[] PROGMEM = "AMS B The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s1041[] PROGMEM = "AMS B chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s1042[] PROGMEM = "AMS B The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s1043[] PROGMEM = "AMS B The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s1044[] PROGMEM = "The AMS C assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s1045[] PROGMEM = "The AMS C assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1046[] PROGMEM = "The AMS C assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s1047[] PROGMEM = "AMS C The current sensor of assist motor may be faulty.";
static const char hms_s1048[] PROGMEM = "AMS C The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1049[] PROGMEM = "The AMS C assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1050[] PROGMEM = "AMS C The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1051[] PROGMEM = "AMS C The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1052[] PROGMEM = "AMS C The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s1053[] PROGMEM = "AMS C The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s1054[] PROGMEM = "AMS C The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s1055[] PROGMEM = "AMS C The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1056[] PROGMEM = "AMS C Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s1057[] PROGMEM = "AMS C The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s1058[] PROGMEM = "AMS C filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s1059[] PROGMEM = "The AMS C slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1060[] PROGMEM = "The AMS C slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1061[] PROGMEM = "The AMS C slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1062[] PROGMEM = "AMS C The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1063[] PROGMEM = "The AMS C slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1064[] PROGMEM = "The AMS C slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1065[] PROGMEM = "The AMS C slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1066[] PROGMEM = "AMS C The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1067[] PROGMEM = "The AMS C slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1068[] PROGMEM = "The AMS C slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1069[] PROGMEM = "The AMS C slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1070[] PROGMEM = "AMS C The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1071[] PROGMEM = "The AMS C slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1072[] PROGMEM = "The AMS C slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1073[] PROGMEM = "The AMS C slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1074[] PROGMEM = "AMS C The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1075[] PROGMEM = "Failed to read the filament information from AMS C slot 1. The AMS main board may be malfunctioning.";
static const char hms_s1076[] PROGMEM = "Failed to read the filament information from AMS C slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1077[] PROGMEM = "Failed to read the filament information from AMS C slot 1. The RFID tag may be damaged.";
static const char hms_s1078[] PROGMEM = "Failed to read the filament information from AMS C slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1079[] PROGMEM = "Failed to read the filament information from AMS C slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1080[] PROGMEM = "Failed to read the filament information from AMS C slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1081[] PROGMEM = "AMS C Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s1082[] PROGMEM = "AMS C Slot 1 is empty; please insert a new filament.";
static const char hms_s1083[] PROGMEM = "AMS C Slot 1's filament may be broken in AMS.";
static const char hms_s1084[] PROGMEM = "AMS C Slot 1 filament may be broken in the tool head.";
static const char hms_s1085[] PROGMEM = "AMS C Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1086[] PROGMEM = "AMS C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1087[] PROGMEM = "AMS C Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1088[] PROGMEM = "AMS C Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1089[] PROGMEM = "Failed to extrude AMS C Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1090[] PROGMEM = "Failed to adjust the buffer position. The AMS C Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s1091[] PROGMEM = "AMS C slot 1 feeds filament out of AMS timeout.";
static const char hms_s1092[] PROGMEM = "AMS C slot 1 pulls filament back to AMS timeout.";
static const char hms_s1093[] PROGMEM = "AMS C slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1094[] PROGMEM = "AMS C slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1095[] PROGMEM = "AMS C slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1096[] PROGMEM = "AMS C slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1097[] PROGMEM = "AMS C slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1098[] PROGMEM = "AMS C slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1099[] PROGMEM = "AMS C slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1100[] PROGMEM = "AMS C slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1101[] PROGMEM = "AMS C slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1102[] PROGMEM = "AMS C slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1103[] PROGMEM = "AMS C slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1104[] PROGMEM = "AMS C slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1105[] PROGMEM = "AMS C slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1106[] PROGMEM = "AMS C slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1107[] PROGMEM = "AMS C slot 1 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1108[] PROGMEM = "AMS C slot 1 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1109[] PROGMEM = "The RFID-tag on AMS C Slot 1 cannot be identified.";
static const char hms_s1110[] PROGMEM = "AMS C Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s1111[] PROGMEM = "AMS C Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1112[] PROGMEM = "Failed to read the filament information from AMS C slot 2. The AMS main board may be malfunctioning.";
static const char hms_s1113[] PROGMEM = "Failed to read the filament information from AMS C slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1114[] PROGMEM = "Failed to read the filament information from AMS C slot 2. The RFID tag may be damaged.";
static const char hms_s1115[] PROGMEM = "Failed to read the filament information from AMS C slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1116[] PROGMEM = "Failed to read the filament information from AMS C slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1117[] PROGMEM = "Failed to read the filament information from AMS C slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1118[] PROGMEM = "AMS C Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s1119[] PROGMEM = "AMS C Slot 2 is empty; please insert a new filament.";
static const char hms_s1120[] PROGMEM = "AMS C Slot 2's filament may be broken in AMS.";
static const char hms_s1121[] PROGMEM = "AMS C Slot 2 filament may be broken in the tool head.";
static const char hms_s1122[] PROGMEM = "AMS C Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1123[] PROGMEM = "AMS C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1124[] PROGMEM = "AMS C Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1125[] PROGMEM = "AMS C Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1126[] PROGMEM = "Failed to extrude AMS C Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1127[] PROGMEM = "Failed to adjust the buffer position. The AMS C Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s1128[] PROGMEM = "AMS C slot 2 feeds filament out of AMS timeout.";
static const char hms_s1129[] PROGMEM = "AMS C slot 2 pulls filament back to AMS timeout.";
static const char hms_s1130[] PROGMEM = "AMS C slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1131[] PROGMEM = "AMS C slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1132[] PROGMEM = "AMS C slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1133[] PROGMEM = "AMS C slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1134[] PROGMEM = "AMS C slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1135[] PROGMEM = "AMS C slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1136[] PROGMEM = "AMS C slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1137[] PROGMEM = "AMS C slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1138[] PROGMEM = "AMS C slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1139[] PROGMEM = "AMS C slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1140[] PROGMEM = "AMS C slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1141[] PROGMEM = "AMS C slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1142[] PROGMEM = "AMS C slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1143[] PROGMEM = "AMS C slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1144[] PROGMEM = "AMS C slot 2 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1145[] PROGMEM = "AMS C slot 2 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1146[] PROGMEM = "The RFID-tag on AMS C Slot 2 cannot be identified.";
static const char hms_s1147[] PROGMEM = "AMS C Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s1148[] PROGMEM = "AMS C Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1149[] PROGMEM = "Failed to read the filament information from AMS C slot 3. The AMS main board may be malfunctioning.";
static const char hms_s1150[] PROGMEM = "Failed to read the filament information from AMS C slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1151[] PROGMEM = "Failed to read the filament information from AMS C slot 3. The RFID tag may be damaged.";
static const char hms_s1152[] PROGMEM = "Failed to read the filament information from AMS C slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1153[] PROGMEM = "Failed to read the filament information from AMS C slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1154[] PROGMEM = "Failed to read the filament information from AMS C slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1155[] PROGMEM = "AMS C Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s1156[] PROGMEM = "AMS C Slot 3 is empty; please insert a new filament.";
static const char hms_s1157[] PROGMEM = "AMS C Slot 3's filament may be broken in AMS.";
static const char hms_s1158[] PROGMEM = "AMS C Slot 3 filament may be broken in the tool head.";
static const char hms_s1159[] PROGMEM = "AMS C Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1160[] PROGMEM = "AMS C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1161[] PROGMEM = "AMS C Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1162[] PROGMEM = "AMS C Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1163[] PROGMEM = "Failed to extrude AMS C Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1164[] PROGMEM = "Failed to adjust the buffer position. The AMS C Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s1165[] PROGMEM = "AMS C slot 3 feeds filament out of AMS timeout.";
static const char hms_s1166[] PROGMEM = "AMS C slot 3 pulls filament back to AMS timeout.";
static const char hms_s1167[] PROGMEM = "AMS C slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1168[] PROGMEM = "AMS C slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1169[] PROGMEM = "AMS C slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1170[] PROGMEM = "AMS C slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1171[] PROGMEM = "AMS C slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1172[] PROGMEM = "AMS C slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1173[] PROGMEM = "AMS C slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1174[] PROGMEM = "AMS C slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1175[] PROGMEM = "AMS C slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1176[] PROGMEM = "AMS C slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1177[] PROGMEM = "AMS C slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1178[] PROGMEM = "AMS C slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1179[] PROGMEM = "AMS C slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1180[] PROGMEM = "AMS C slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1181[] PROGMEM = "AMS C slot 3 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1182[] PROGMEM = "AMS C slot 3 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1183[] PROGMEM = "The RFID-tag on AMS C Slot 3 cannot be identified.";
static const char hms_s1184[] PROGMEM = "AMS C Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s1185[] PROGMEM = "AMS C Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1186[] PROGMEM = "Failed to read the filament information from AMS C slot 4. The AMS main board may be malfunctioning.";
static const char hms_s1187[] PROGMEM = "Failed to read the filament information from AMS C slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1188[] PROGMEM = "Failed to read the filament information from AMS C slot 4. The RFID tag may be damaged.";
static const char hms_s1189[] PROGMEM = "Failed to read the filament information from AMS C slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1190[] PROGMEM = "Failed to read the filament information from AMS C slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1191[] PROGMEM = "Failed to read the filament information from AMS C slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1192[] PROGMEM = "AMS C Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s1193[] PROGMEM = "AMS C Slot 4 is empty; please insert a new filament.";
static const char hms_s1194[] PROGMEM = "AMS C Slot 4's filament may be broken in AMS.";
static const char hms_s1195[] PROGMEM = "AMS C Slot 4 filament may be broken in the tool head.";
static const char hms_s1196[] PROGMEM = "AMS C Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1197[] PROGMEM = "AMS C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1198[] PROGMEM = "AMS C Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1199[] PROGMEM = "AMS C Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1200[] PROGMEM = "Failed to extrude AMS C Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1201[] PROGMEM = "Failed to adjust the buffer position. The AMS C Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s1202[] PROGMEM = "AMS C slot 4 feeds filament out of AMS timeout.";
static const char hms_s1203[] PROGMEM = "AMS C slot 4 pulls filament back to AMS timeout.";
static const char hms_s1204[] PROGMEM = "AMS C slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1205[] PROGMEM = "AMS C slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1206[] PROGMEM = "AMS C slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1207[] PROGMEM = "AMS C slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1208[] PROGMEM = "AMS C slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1209[] PROGMEM = "AMS C slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1210[] PROGMEM = "AMS C slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1211[] PROGMEM = "AMS C slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1212[] PROGMEM = "AMS C slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1213[] PROGMEM = "AMS C slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1214[] PROGMEM = "AMS C slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1215[] PROGMEM = "AMS C slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1216[] PROGMEM = "AMS C slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1217[] PROGMEM = "AMS C slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1218[] PROGMEM = "AMS C slot 4 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1219[] PROGMEM = "AMS C slot 4 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1220[] PROGMEM = "The RFID-tag on AMS C Slot 4 cannot be identified.";
static const char hms_s1221[] PROGMEM = "AMS C Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s1222[] PROGMEM = "AMS C Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1223[] PROGMEM = "AMS C uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s1224[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS C will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s1225[] PROGMEM = "The AMS C RFID 1 board has an error.";
static const char hms_s1226[] PROGMEM = "Encryption chip failure";
static const char hms_s1227[] PROGMEM = "The RFID-tag on AMS C Slot1 is damaged, or its content cannot be identified.";
static const char hms_s1228[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1229[] PROGMEM = "The AMS C RFID 2 board has an error.";
static const char hms_s1230[] PROGMEM = "Encryption chip failure";
static const char hms_s1231[] PROGMEM = "The RFID-tag on AMS C Slot2 is damaged, or its content cannot be identified.";
static const char hms_s1232[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1233[] PROGMEM = "The RFID-tag on AMS C Slot3 is damaged, or its content cannot be identified.";
static const char hms_s1234[] PROGMEM = "The RFID-tag on AMS C Slot4 is damaged, or its content cannot be identified.";
static const char hms_s1235[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s1236[] PROGMEM = "AMS C The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1237[] PROGMEM = "AMS C Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s1238[] PROGMEM = "AMS C communication is abnormal; please check the connection cable.";
static const char hms_s1239[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s1240[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s1241[] PROGMEM = "AMS C was detected offline during the AMS initialization process.";
static const char hms_s1242[] PROGMEM = "The binding between AMS C and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s1243[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s1244[] PROGMEM = "AMS C is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s1245[] PROGMEM = "The AMS C Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1246[] PROGMEM = "The AMS C Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1247[] PROGMEM = "The AMS C Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1248[] PROGMEM = "The AMS C Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1249[] PROGMEM = "Failed to pull out the AMS C Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1250[] PROGMEM = "Failed to feed the AMS C Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1251[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s1252[] PROGMEM = "Failed to pull back the AMS C Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1253[] PROGMEM = "Failed to feed the AMS C Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1254[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s1255[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s1256[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s1257[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s1258[] PROGMEM = "Failed to pull out the AMS C Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1259[] PROGMEM = "Failed to feed the AMS C Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1260[] PROGMEM = "Failed to pull back the AMS C Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1261[] PROGMEM = "Failed to feed the AMS C Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1262[] PROGMEM = "Failed to pull out the AMS C Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1263[] PROGMEM = "Failed to feed the AMS C Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1264[] PROGMEM = "Failed to pull back the AMS C Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1265[] PROGMEM = "Failed to feed the AMS C Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1266[] PROGMEM = "Failed to pull out the AMS C Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1267[] PROGMEM = "Failed to feed the AMS C Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1268[] PROGMEM = "Failed to pull back the AMS C Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1269[] PROGMEM = "Failed to feed the AMS C Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1270[] PROGMEM = "AMS C Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s1271[] PROGMEM = "AMS C The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s1272[] PROGMEM = "AMS C The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1273[] PROGMEM = "AMS C The heater 1 is heating abnormally.";
static const char hms_s1274[] PROGMEM = "AMS C Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s1275[] PROGMEM = "AMS C The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s1276[] PROGMEM = "AMS C The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1277[] PROGMEM = "AMS C The heater 2 is heating abnormally.";
static const char hms_s1278[] PROGMEM = "AMS C is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s1279[] PROGMEM = "AMS C The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1280[] PROGMEM = "AMS C The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s1281[] PROGMEM = "The current sensor of AMS C exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1282[] PROGMEM = "AMS C The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s1283[] PROGMEM = "AMS C The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1284[] PROGMEM = "AMS C The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s1285[] PROGMEM = "The current sensor of AMS C exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1286[] PROGMEM = "AMS C The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s1287[] PROGMEM = "AMS C The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s1288[] PROGMEM = "AMS C The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s1289[] PROGMEM = "The AMS C heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1290[] PROGMEM = "AMS C The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s1291[] PROGMEM = "AMS C The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s1292[] PROGMEM = "The AMS C heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1293[] PROGMEM = "AMS C The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s1294[] PROGMEM = "Temperature sensor 1 on the AMS C heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1295[] PROGMEM = "AMS C The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s1296[] PROGMEM = "Temperature sensor 2 on the AMS C heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1297[] PROGMEM = "AMS C The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s1298[] PROGMEM = "AMS C Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s1299[] PROGMEM = "AMS C Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s1300[] PROGMEM = "AMS C The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s1301[] PROGMEM = "AMS C chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s1302[] PROGMEM = "AMS C The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s1303[] PROGMEM = "AMS C The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s1304[] PROGMEM = "The AMS D assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s1305[] PROGMEM = "The AMS D assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1306[] PROGMEM = "The AMS D assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s1307[] PROGMEM = "AMS D The current sensor of assist motor may be faulty.";
static const char hms_s1308[] PROGMEM = "AMS D The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1309[] PROGMEM = "The AMS D assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1310[] PROGMEM = "AMS D The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1311[] PROGMEM = "AMS D The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1312[] PROGMEM = "AMS D The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s1313[] PROGMEM = "AMS D The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s1314[] PROGMEM = "AMS D The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s1315[] PROGMEM = "AMS D The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1316[] PROGMEM = "AMS D Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s1317[] PROGMEM = "AMS D The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s1318[] PROGMEM = "AMS D filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s1319[] PROGMEM = "The AMS D slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1320[] PROGMEM = "The AMS D slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1321[] PROGMEM = "The AMS D slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1322[] PROGMEM = "AMS D The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1323[] PROGMEM = "The AMS D slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1324[] PROGMEM = "The AMS D slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1325[] PROGMEM = "The AMS D slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1326[] PROGMEM = "AMS D The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1327[] PROGMEM = "The AMS D slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1328[] PROGMEM = "The AMS D slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1329[] PROGMEM = "The AMS D slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1330[] PROGMEM = "AMS D The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1331[] PROGMEM = "The AMS D slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1332[] PROGMEM = "The AMS D slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1333[] PROGMEM = "The AMS D slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1334[] PROGMEM = "AMS D The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1335[] PROGMEM = "Failed to read the filament information from AMS D slot 1. The AMS main board may be malfunctioning.";
static const char hms_s1336[] PROGMEM = "Failed to read the filament information from AMS D slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1337[] PROGMEM = "Failed to read the filament information from AMS D slot 1. The RFID tag may be damaged.";
static const char hms_s1338[] PROGMEM = "Failed to read the filament information from AMS D slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1339[] PROGMEM = "Failed to read the filament information from AMS D slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1340[] PROGMEM = "Failed to read the filament information from AMS D slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1341[] PROGMEM = "AMS D Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s1342[] PROGMEM = "AMS D Slot 1 is empty; please insert a new filament.";
static const char hms_s1343[] PROGMEM = "AMS D Slot 1's filament may be broken in AMS.";
static const char hms_s1344[] PROGMEM = "AMS D Slot 1 filament may be broken in the tool head.";
static const char hms_s1345[] PROGMEM = "AMS D Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1346[] PROGMEM = "AMS D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1347[] PROGMEM = "AMS D Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1348[] PROGMEM = "AMS D Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1349[] PROGMEM = "Failed to extrude AMS D Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1350[] PROGMEM = "Failed to adjust the buffer position. The AMS D Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s1351[] PROGMEM = "AMS D slot 1 feeds filament out of AMS timeout.";
static const char hms_s1352[] PROGMEM = "AMS D slot 1 pulls filament back to AMS timeout.";
static const char hms_s1353[] PROGMEM = "AMS D slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1354[] PROGMEM = "AMS D slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1355[] PROGMEM = "AMS D slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1356[] PROGMEM = "AMS D slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1357[] PROGMEM = "AMS D slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1358[] PROGMEM = "AMS D slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1359[] PROGMEM = "AMS D slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1360[] PROGMEM = "AMS D slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1361[] PROGMEM = "AMS D slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1362[] PROGMEM = "AMS D slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1363[] PROGMEM = "AMS D slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1364[] PROGMEM = "AMS D slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1365[] PROGMEM = "AMS D slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1366[] PROGMEM = "AMS D slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1367[] PROGMEM = "AMS D slot 1 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1368[] PROGMEM = "AMS D slot 1 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1369[] PROGMEM = "The RFID-tag on AMS D Slot 1 cannot be identified.";
static const char hms_s1370[] PROGMEM = "AMS D Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s1371[] PROGMEM = "AMS D Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1372[] PROGMEM = "Failed to read the filament information from AMS D slot 2. The AMS main board may be malfunctioning.";
static const char hms_s1373[] PROGMEM = "Failed to read the filament information from AMS D slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1374[] PROGMEM = "Failed to read the filament information from AMS D slot 2. The RFID tag may be damaged.";
static const char hms_s1375[] PROGMEM = "Failed to read the filament information from AMS D slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1376[] PROGMEM = "Failed to read the filament information from AMS D slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1377[] PROGMEM = "Failed to read the filament information from AMS D slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1378[] PROGMEM = "AMS D Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s1379[] PROGMEM = "AMS D Slot 2 is empty; please insert a new filament.";
static const char hms_s1380[] PROGMEM = "AMS D Slot 2's filament may be broken in AMS.";
static const char hms_s1381[] PROGMEM = "AMS D Slot 2 filament may be broken in the tool head.";
static const char hms_s1382[] PROGMEM = "AMS D Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1383[] PROGMEM = "AMS D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1384[] PROGMEM = "AMS D Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1385[] PROGMEM = "AMS D Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1386[] PROGMEM = "Failed to extrude AMS D Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1387[] PROGMEM = "Failed to adjust the buffer position. The AMS D Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s1388[] PROGMEM = "AMS D slot 2 feeds filament out of AMS timeout.";
static const char hms_s1389[] PROGMEM = "AMS D slot 2 pulls filament back to AMS timeout.";
static const char hms_s1390[] PROGMEM = "AMS D slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1391[] PROGMEM = "AMS D slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1392[] PROGMEM = "AMS D slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1393[] PROGMEM = "AMS D slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1394[] PROGMEM = "AMS D slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1395[] PROGMEM = "AMS D slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1396[] PROGMEM = "AMS D slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1397[] PROGMEM = "AMS D slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1398[] PROGMEM = "AMS D slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1399[] PROGMEM = "AMS D slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1400[] PROGMEM = "AMS D slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1401[] PROGMEM = "AMS D slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1402[] PROGMEM = "AMS D slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1403[] PROGMEM = "AMS D slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1404[] PROGMEM = "AMS D slot 2 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1405[] PROGMEM = "AMS D slot 2 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1406[] PROGMEM = "The RFID-tag on AMS D Slot 2 cannot be identified.";
static const char hms_s1407[] PROGMEM = "AMS D Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s1408[] PROGMEM = "AMS D Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1409[] PROGMEM = "Failed to read the filament information from AMS D slot 3. The AMS main board may be malfunctioning.";
static const char hms_s1410[] PROGMEM = "Failed to read the filament information from AMS D slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1411[] PROGMEM = "Failed to read the filament information from AMS D slot 3. The RFID tag may be damaged.";
static const char hms_s1412[] PROGMEM = "Failed to read the filament information from AMS D slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1413[] PROGMEM = "Failed to read the filament information from AMS D slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1414[] PROGMEM = "Failed to read the filament information from AMS D slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1415[] PROGMEM = "AMS D Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s1416[] PROGMEM = "AMS D Slot 3 is empty; please insert a new filament.";
static const char hms_s1417[] PROGMEM = "AMS D Slot 3's filament may be broken in AMS.";
static const char hms_s1418[] PROGMEM = "AMS D Slot 3 filament may be broken in the tool head.";
static const char hms_s1419[] PROGMEM = "AMS D Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1420[] PROGMEM = "AMS D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1421[] PROGMEM = "AMS D Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1422[] PROGMEM = "AMS D Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1423[] PROGMEM = "Failed to extrude AMS D Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1424[] PROGMEM = "Failed to adjust the buffer position. The AMS D Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s1425[] PROGMEM = "AMS D slot 3 feeds filament out of AMS timeout.";
static const char hms_s1426[] PROGMEM = "AMS D slot 3 pulls filament back to AMS timeout.";
static const char hms_s1427[] PROGMEM = "AMS D slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1428[] PROGMEM = "AMS D slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1429[] PROGMEM = "AMS D slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1430[] PROGMEM = "AMS D slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1431[] PROGMEM = "AMS D slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1432[] PROGMEM = "AMS D slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1433[] PROGMEM = "AMS D slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1434[] PROGMEM = "AMS D slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1435[] PROGMEM = "AMS D slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1436[] PROGMEM = "AMS D slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1437[] PROGMEM = "AMS D slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1438[] PROGMEM = "AMS D slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1439[] PROGMEM = "AMS D slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1440[] PROGMEM = "AMS D slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1441[] PROGMEM = "AMS D slot 3 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1442[] PROGMEM = "AMS D slot 3 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1443[] PROGMEM = "The RFID-tag on AMS D Slot 3 cannot be identified.";
static const char hms_s1444[] PROGMEM = "AMS D Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s1445[] PROGMEM = "AMS D Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1446[] PROGMEM = "Failed to read the filament information from AMS D slot 4. The AMS main board may be malfunctioning.";
static const char hms_s1447[] PROGMEM = "Failed to read the filament information from AMS D slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1448[] PROGMEM = "Failed to read the filament information from AMS D slot 4. The RFID tag may be damaged.";
static const char hms_s1449[] PROGMEM = "Failed to read the filament information from AMS D slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1450[] PROGMEM = "Failed to read the filament information from AMS D slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1451[] PROGMEM = "Failed to read the filament information from AMS D slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1452[] PROGMEM = "AMS D Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s1453[] PROGMEM = "AMS D Slot 4 is empty; please insert a new filament.";
static const char hms_s1454[] PROGMEM = "AMS D Slot 4's filament may be broken in AMS.";
static const char hms_s1455[] PROGMEM = "AMS D Slot 4 filament may be broken in the tool head.";
static const char hms_s1456[] PROGMEM = "AMS D Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1457[] PROGMEM = "AMS D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1458[] PROGMEM = "AMS D Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1459[] PROGMEM = "AMS D Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1460[] PROGMEM = "Failed to extrude AMS D Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1461[] PROGMEM = "Failed to adjust the buffer position. The AMS D Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s1462[] PROGMEM = "AMS D slot 4 feeds filament out of AMS timeout.";
static const char hms_s1463[] PROGMEM = "AMS D slot 4 pulls filament back to AMS timeout.";
static const char hms_s1464[] PROGMEM = "AMS D slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1465[] PROGMEM = "AMS D slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1466[] PROGMEM = "AMS D slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1467[] PROGMEM = "AMS D slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1468[] PROGMEM = "AMS D slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1469[] PROGMEM = "AMS D slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1470[] PROGMEM = "AMS D slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1471[] PROGMEM = "AMS D slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1472[] PROGMEM = "AMS D slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1473[] PROGMEM = "AMS D slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1474[] PROGMEM = "AMS D slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1475[] PROGMEM = "AMS D slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1476[] PROGMEM = "AMS D slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1477[] PROGMEM = "AMS D slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1478[] PROGMEM = "AMS D slot 4 assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s1479[] PROGMEM = "AMS D slot 4 assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s1480[] PROGMEM = "The RFID-tag on AMS D Slot 4 cannot be identified.";
static const char hms_s1481[] PROGMEM = "AMS D Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s1482[] PROGMEM = "AMS D Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1483[] PROGMEM = "AMS D uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s1484[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS D will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s1485[] PROGMEM = "The AMS D RFID 1 board has an error.";
static const char hms_s1486[] PROGMEM = "Encryption chip failure";
static const char hms_s1487[] PROGMEM = "The RFID-tag on AMS D Slot1 is damaged, or its content cannot be identified.";
static const char hms_s1488[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1489[] PROGMEM = "The AMS D RFID 2 board has an error.";
static const char hms_s1490[] PROGMEM = "Encryption chip failure";
static const char hms_s1491[] PROGMEM = "The RFID-tag on AMS D Slot2 is damaged, or its content cannot be identified.";
static const char hms_s1492[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1493[] PROGMEM = "The RFID-tag on AMS D Slot3 is damaged, or its content cannot be identified.";
static const char hms_s1494[] PROGMEM = "The RFID-tag on AMS D Slot4 is damaged, or its content cannot be identified.";
static const char hms_s1495[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s1496[] PROGMEM = "AMS D The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1497[] PROGMEM = "AMS D Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s1498[] PROGMEM = "AMS D communication is abnormal; please check the connection cable.";
static const char hms_s1499[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s1500[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s1501[] PROGMEM = "AMS D was detected offline during the AMS initialization process.";
static const char hms_s1502[] PROGMEM = "The binding between AMS D and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s1503[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s1504[] PROGMEM = "AMS D is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s1505[] PROGMEM = "The AMS D Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1506[] PROGMEM = "The AMS D Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1507[] PROGMEM = "The AMS D Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1508[] PROGMEM = "The AMS D Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1509[] PROGMEM = "Failed to pull out the AMS D Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1510[] PROGMEM = "Failed to feed the AMS D Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1511[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s1512[] PROGMEM = "Failed to pull back the AMS D Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1513[] PROGMEM = "Failed to feed the AMS D Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1514[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s1515[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s1516[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s1517[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s1518[] PROGMEM = "Failed to pull out the AMS D Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1519[] PROGMEM = "Failed to feed the AMS D Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1520[] PROGMEM = "Failed to pull back the AMS D Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1521[] PROGMEM = "Failed to feed the AMS D Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1522[] PROGMEM = "Failed to pull out the AMS D Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1523[] PROGMEM = "Failed to feed the AMS D Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1524[] PROGMEM = "Failed to pull back the AMS D Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1525[] PROGMEM = "Failed to feed the AMS D Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1526[] PROGMEM = "Failed to pull out the AMS D Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1527[] PROGMEM = "Failed to feed the AMS D Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1528[] PROGMEM = "Failed to pull back the AMS D Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1529[] PROGMEM = "Failed to feed the AMS D Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1530[] PROGMEM = "AMS D Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s1531[] PROGMEM = "AMS D The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s1532[] PROGMEM = "AMS D The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1533[] PROGMEM = "AMS D The heater 1 is heating abnormally.";
static const char hms_s1534[] PROGMEM = "AMS D Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s1535[] PROGMEM = "AMS D The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s1536[] PROGMEM = "AMS D The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1537[] PROGMEM = "AMS D The heater 2 is heating abnormally.";
static const char hms_s1538[] PROGMEM = "AMS D is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s1539[] PROGMEM = "AMS D The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1540[] PROGMEM = "AMS D The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s1541[] PROGMEM = "The current sensor of AMS D exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1542[] PROGMEM = "AMS D The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s1543[] PROGMEM = "AMS D The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1544[] PROGMEM = "AMS D The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s1545[] PROGMEM = "The current sensor of AMS D exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1546[] PROGMEM = "AMS D The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s1547[] PROGMEM = "AMS D The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s1548[] PROGMEM = "AMS D The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s1549[] PROGMEM = "The AMS D heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1550[] PROGMEM = "AMS D The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s1551[] PROGMEM = "AMS D The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s1552[] PROGMEM = "The AMS D heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1553[] PROGMEM = "AMS D The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s1554[] PROGMEM = "Temperature sensor 1 on the AMS D heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1555[] PROGMEM = "AMS D The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s1556[] PROGMEM = "Temperature sensor 2 on the AMS D heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1557[] PROGMEM = "AMS D The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s1558[] PROGMEM = "AMS D Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s1559[] PROGMEM = "AMS D Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s1560[] PROGMEM = "AMS D The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s1561[] PROGMEM = "AMS D chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s1562[] PROGMEM = "AMS D The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s1563[] PROGMEM = "AMS D The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s1564[] PROGMEM = "The AMS E assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s1565[] PROGMEM = "The AMS E assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1566[] PROGMEM = "The AMS E assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s1567[] PROGMEM = "AMS E The current sensor of assist motor may be faulty.";
static const char hms_s1568[] PROGMEM = "AMS E The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1569[] PROGMEM = "The AMS E assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1570[] PROGMEM = "AMS E The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1571[] PROGMEM = "AMS E The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1572[] PROGMEM = "AMS E The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s1573[] PROGMEM = "AMS E The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s1574[] PROGMEM = "AMS E The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s1575[] PROGMEM = "AMS E The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1576[] PROGMEM = "AMS E Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s1577[] PROGMEM = "AMS E The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s1578[] PROGMEM = "AMS E filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s1579[] PROGMEM = "The AMS E slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1580[] PROGMEM = "The AMS E slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1581[] PROGMEM = "The AMS E slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1582[] PROGMEM = "AMS E The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1583[] PROGMEM = "The AMS E slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1584[] PROGMEM = "The AMS E slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1585[] PROGMEM = "The AMS E slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1586[] PROGMEM = "AMS E The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1587[] PROGMEM = "The AMS E slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1588[] PROGMEM = "The AMS E slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1589[] PROGMEM = "The AMS E slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1590[] PROGMEM = "AMS E The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1591[] PROGMEM = "The AMS E slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1592[] PROGMEM = "The AMS E slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1593[] PROGMEM = "The AMS E slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1594[] PROGMEM = "AMS E The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1595[] PROGMEM = "Failed to read the filament information from AMS E slot 1. The AMS main board may be malfunctioning.";
static const char hms_s1596[] PROGMEM = "Failed to read the filament information from AMS E slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1597[] PROGMEM = "Failed to read the filament information from AMS E slot 1. The RFID tag may be damaged.";
static const char hms_s1598[] PROGMEM = "Failed to read the filament information from AMS E slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1599[] PROGMEM = "Failed to read the filament information from AMS E slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1600[] PROGMEM = "Failed to read the filament information from AMS E slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1601[] PROGMEM = "AMS E Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s1602[] PROGMEM = "AMS E Slot 1 is empty; please insert a new filament.";
static const char hms_s1603[] PROGMEM = "AMS E Slot 1's filament may be broken in AMS.";
static const char hms_s1604[] PROGMEM = "AMS E Slot 1 filament may be broken in the tool head.";
static const char hms_s1605[] PROGMEM = "AMS E Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1606[] PROGMEM = "AMS E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1607[] PROGMEM = "AMS E Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1608[] PROGMEM = "AMS E Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1609[] PROGMEM = "Failed to extrude AMS E Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1610[] PROGMEM = "Failed to adjust the buffer position. The AMS E Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s1611[] PROGMEM = "AMS E slot 1 feeds filament out of AMS timeout.";
static const char hms_s1612[] PROGMEM = "AMS E slot 1 pulls filament back to AMS timeout.";
static const char hms_s1613[] PROGMEM = "AMS E slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1614[] PROGMEM = "AMS E slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1615[] PROGMEM = "AMS E slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1616[] PROGMEM = "AMS E slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1617[] PROGMEM = "AMS E slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1618[] PROGMEM = "AMS E slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1619[] PROGMEM = "AMS E slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1620[] PROGMEM = "AMS E slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1621[] PROGMEM = "AMS E slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1622[] PROGMEM = "AMS E slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1623[] PROGMEM = "AMS E slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1624[] PROGMEM = "AMS E slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1625[] PROGMEM = "AMS E slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1626[] PROGMEM = "AMS E slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1627[] PROGMEM = "AMS E Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s1628[] PROGMEM = "AMS E Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1629[] PROGMEM = "Failed to read the filament information from AMS E slot 2. The AMS main board may be malfunctioning.";
static const char hms_s1630[] PROGMEM = "Failed to read the filament information from AMS E slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1631[] PROGMEM = "Failed to read the filament information from AMS E slot 2. The RFID tag may be damaged.";
static const char hms_s1632[] PROGMEM = "Failed to read the filament information from AMS E slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1633[] PROGMEM = "Failed to read the filament information from AMS E slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1634[] PROGMEM = "Failed to read the filament information from AMS E slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1635[] PROGMEM = "AMS E Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s1636[] PROGMEM = "AMS E Slot 2 is empty; please insert a new filament.";
static const char hms_s1637[] PROGMEM = "AMS E Slot 2's filament may be broken in AMS.";
static const char hms_s1638[] PROGMEM = "AMS E Slot 2 filament may be broken in the tool head.";
static const char hms_s1639[] PROGMEM = "AMS E Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1640[] PROGMEM = "AMS E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1641[] PROGMEM = "AMS E Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1642[] PROGMEM = "AMS E Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1643[] PROGMEM = "Failed to extrude AMS E Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1644[] PROGMEM = "Failed to adjust the buffer position. The AMS E Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s1645[] PROGMEM = "AMS E slot 2 feeds filament out of AMS timeout.";
static const char hms_s1646[] PROGMEM = "AMS E slot 2 pulls filament back to AMS timeout.";
static const char hms_s1647[] PROGMEM = "AMS E slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1648[] PROGMEM = "AMS E slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1649[] PROGMEM = "AMS E slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1650[] PROGMEM = "AMS E slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1651[] PROGMEM = "AMS E slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1652[] PROGMEM = "AMS E slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1653[] PROGMEM = "AMS E slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1654[] PROGMEM = "AMS E slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1655[] PROGMEM = "AMS E slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1656[] PROGMEM = "AMS E slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1657[] PROGMEM = "AMS E slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1658[] PROGMEM = "AMS E slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1659[] PROGMEM = "AMS E slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1660[] PROGMEM = "AMS E slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1661[] PROGMEM = "AMS E Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s1662[] PROGMEM = "AMS E Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1663[] PROGMEM = "Failed to read the filament information from AMS E slot 3. The AMS main board may be malfunctioning.";
static const char hms_s1664[] PROGMEM = "Failed to read the filament information from AMS E slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1665[] PROGMEM = "Failed to read the filament information from AMS E slot 3. The RFID tag may be damaged.";
static const char hms_s1666[] PROGMEM = "Failed to read the filament information from AMS E slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1667[] PROGMEM = "Failed to read the filament information from AMS E slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1668[] PROGMEM = "Failed to read the filament information from AMS E slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1669[] PROGMEM = "AMS E Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s1670[] PROGMEM = "AMS E Slot 3 is empty; please insert a new filament.";
static const char hms_s1671[] PROGMEM = "AMS E Slot 3's filament may be broken in AMS.";
static const char hms_s1672[] PROGMEM = "AMS E Slot 3 filament may be broken in the tool head.";
static const char hms_s1673[] PROGMEM = "AMS E Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1674[] PROGMEM = "AMS E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1675[] PROGMEM = "AMS E Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1676[] PROGMEM = "AMS E Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1677[] PROGMEM = "Failed to extrude AMS E Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1678[] PROGMEM = "Failed to adjust the buffer position. The AMS E Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s1679[] PROGMEM = "AMS E slot 3 feeds filament out of AMS timeout.";
static const char hms_s1680[] PROGMEM = "AMS E slot 3 pulls filament back to AMS timeout.";
static const char hms_s1681[] PROGMEM = "AMS E slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1682[] PROGMEM = "AMS E slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1683[] PROGMEM = "AMS E slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1684[] PROGMEM = "AMS E slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1685[] PROGMEM = "AMS E slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1686[] PROGMEM = "AMS E slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1687[] PROGMEM = "AMS E slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1688[] PROGMEM = "AMS E slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1689[] PROGMEM = "AMS E slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1690[] PROGMEM = "AMS E slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1691[] PROGMEM = "AMS E slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1692[] PROGMEM = "AMS E slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1693[] PROGMEM = "AMS E slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1694[] PROGMEM = "AMS E slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1695[] PROGMEM = "AMS E Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s1696[] PROGMEM = "AMS E Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1697[] PROGMEM = "Failed to read the filament information from AMS E slot 4. The AMS main board may be malfunctioning.";
static const char hms_s1698[] PROGMEM = "Failed to read the filament information from AMS E slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1699[] PROGMEM = "Failed to read the filament information from AMS E slot 4. The RFID tag may be damaged.";
static const char hms_s1700[] PROGMEM = "Failed to read the filament information from AMS E slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1701[] PROGMEM = "Failed to read the filament information from AMS E slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1702[] PROGMEM = "Failed to read the filament information from AMS E slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1703[] PROGMEM = "AMS E Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s1704[] PROGMEM = "AMS E Slot 4 is empty; please insert a new filament.";
static const char hms_s1705[] PROGMEM = "AMS E Slot 4's filament may be broken in AMS.";
static const char hms_s1706[] PROGMEM = "AMS E Slot 4 filament may be broken in the tool head.";
static const char hms_s1707[] PROGMEM = "AMS E Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1708[] PROGMEM = "AMS E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1709[] PROGMEM = "AMS E Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1710[] PROGMEM = "AMS E Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1711[] PROGMEM = "Failed to extrude AMS E Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1712[] PROGMEM = "Failed to adjust the buffer position. The AMS E Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s1713[] PROGMEM = "AMS E slot 4 feeds filament out of AMS timeout.";
static const char hms_s1714[] PROGMEM = "AMS E slot 4 pulls filament back to AMS timeout.";
static const char hms_s1715[] PROGMEM = "AMS E slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1716[] PROGMEM = "AMS E slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1717[] PROGMEM = "AMS E slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1718[] PROGMEM = "AMS E slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1719[] PROGMEM = "AMS E slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1720[] PROGMEM = "AMS E slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1721[] PROGMEM = "AMS E slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1722[] PROGMEM = "AMS E slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1723[] PROGMEM = "AMS E slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1724[] PROGMEM = "AMS E slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1725[] PROGMEM = "AMS E slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1726[] PROGMEM = "AMS E slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1727[] PROGMEM = "AMS E slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1728[] PROGMEM = "AMS E slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1729[] PROGMEM = "AMS E Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s1730[] PROGMEM = "AMS E Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1731[] PROGMEM = "AMS E uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s1732[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS E will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s1733[] PROGMEM = "The AMS E RFID 1 board has an error.";
static const char hms_s1734[] PROGMEM = "Encryption chip failure";
static const char hms_s1735[] PROGMEM = "The RFID-tag on AMS E Slot1 is damaged, or its content cannot be identified.";
static const char hms_s1736[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1737[] PROGMEM = "The AMS E RFID 2 board has an error.";
static const char hms_s1738[] PROGMEM = "Encryption chip failure";
static const char hms_s1739[] PROGMEM = "The RFID-tag on AMS E Slot2 is damaged, or its content cannot be identified.";
static const char hms_s1740[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1741[] PROGMEM = "The RFID-tag on AMS E Slot3 is damaged, or its content cannot be identified.";
static const char hms_s1742[] PROGMEM = "The RFID-tag on AMS E Slot4 is damaged, or its content cannot be identified.";
static const char hms_s1743[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s1744[] PROGMEM = "AMS E The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1745[] PROGMEM = "AMS E Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s1746[] PROGMEM = "AMS E communication is abnormal; please check the connection cable.";
static const char hms_s1747[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s1748[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s1749[] PROGMEM = "AMS E was detected offline during the AMS initialization process.";
static const char hms_s1750[] PROGMEM = "The binding between AMS E and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s1751[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s1752[] PROGMEM = "AMS E is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s1753[] PROGMEM = "The AMS E Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1754[] PROGMEM = "The AMS E Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1755[] PROGMEM = "The AMS E Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1756[] PROGMEM = "The AMS E Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s1757[] PROGMEM = "Failed to pull out the AMS E Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1758[] PROGMEM = "Failed to feed the AMS E Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1759[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s1760[] PROGMEM = "Failed to pull back the AMS E Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1761[] PROGMEM = "Failed to feed the AMS E Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1762[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s1763[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s1764[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s1765[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s1766[] PROGMEM = "Failed to pull out the AMS E Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1767[] PROGMEM = "Failed to feed the AMS E Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1768[] PROGMEM = "Failed to pull back the AMS E Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1769[] PROGMEM = "Failed to feed the AMS E Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1770[] PROGMEM = "Failed to pull out the AMS E Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1771[] PROGMEM = "Failed to feed the AMS E Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1772[] PROGMEM = "Failed to pull back the AMS E Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1773[] PROGMEM = "Failed to feed the AMS E Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1774[] PROGMEM = "Failed to pull out the AMS E Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s1775[] PROGMEM = "Failed to feed the AMS E Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1776[] PROGMEM = "Failed to pull back the AMS E Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s1777[] PROGMEM = "Failed to feed the AMS E Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s1778[] PROGMEM = "AMS E Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s1779[] PROGMEM = "AMS E The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s1780[] PROGMEM = "AMS E The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1781[] PROGMEM = "AMS E The heater 1 is heating abnormally.";
static const char hms_s1782[] PROGMEM = "AMS E Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s1783[] PROGMEM = "AMS E The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s1784[] PROGMEM = "AMS E The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s1785[] PROGMEM = "AMS E The heater 2 is heating abnormally.";
static const char hms_s1786[] PROGMEM = "AMS E The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1787[] PROGMEM = "AMS E The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s1788[] PROGMEM = "The current sensor of AMS E exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1789[] PROGMEM = "AMS E The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s1790[] PROGMEM = "AMS E The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s1791[] PROGMEM = "AMS E The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s1792[] PROGMEM = "The current sensor of AMS E exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s1793[] PROGMEM = "AMS E The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s1794[] PROGMEM = "AMS E The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s1795[] PROGMEM = "AMS E The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s1796[] PROGMEM = "The AMS E heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1797[] PROGMEM = "AMS E The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s1798[] PROGMEM = "AMS E The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s1799[] PROGMEM = "The AMS E heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s1800[] PROGMEM = "AMS E The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s1801[] PROGMEM = "Temperature sensor 1 on the AMS E heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1802[] PROGMEM = "AMS E The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s1803[] PROGMEM = "Temperature sensor 2 on the AMS E heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s1804[] PROGMEM = "AMS E The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s1805[] PROGMEM = "AMS E Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s1806[] PROGMEM = "AMS E Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s1807[] PROGMEM = "AMS E The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s1808[] PROGMEM = "AMS E chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s1809[] PROGMEM = "AMS E The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s1810[] PROGMEM = "AMS E The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s1811[] PROGMEM = "The AMS F assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s1812[] PROGMEM = "The AMS F assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1813[] PROGMEM = "The AMS F assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s1814[] PROGMEM = "AMS F The current sensor of assist motor may be faulty.";
static const char hms_s1815[] PROGMEM = "AMS F The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1816[] PROGMEM = "The AMS F assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1817[] PROGMEM = "AMS F The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1818[] PROGMEM = "AMS F The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s1819[] PROGMEM = "AMS F The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s1820[] PROGMEM = "AMS F The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s1821[] PROGMEM = "AMS F The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s1822[] PROGMEM = "AMS F The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s1823[] PROGMEM = "AMS F Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s1824[] PROGMEM = "AMS F The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s1825[] PROGMEM = "AMS F filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s1826[] PROGMEM = "The AMS F slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1827[] PROGMEM = "The AMS F slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1828[] PROGMEM = "The AMS F slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1829[] PROGMEM = "AMS F The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1830[] PROGMEM = "The AMS F slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1831[] PROGMEM = "The AMS F slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1832[] PROGMEM = "The AMS F slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1833[] PROGMEM = "AMS F The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1834[] PROGMEM = "The AMS F slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1835[] PROGMEM = "The AMS F slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1836[] PROGMEM = "The AMS F slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1837[] PROGMEM = "AMS F The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1838[] PROGMEM = "The AMS F slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s1839[] PROGMEM = "The AMS F slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s1840[] PROGMEM = "The AMS F slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s1841[] PROGMEM = "AMS F The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1842[] PROGMEM = "Failed to read the filament information from AMS F slot 1. The AMS main board may be malfunctioning.";
static const char hms_s1843[] PROGMEM = "Failed to read the filament information from AMS F slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1844[] PROGMEM = "Failed to read the filament information from AMS F slot 1. The RFID tag may be damaged.";
static const char hms_s1845[] PROGMEM = "Failed to read the filament information from AMS F slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1846[] PROGMEM = "Failed to read the filament information from AMS F slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1847[] PROGMEM = "Failed to read the filament information from AMS F slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1848[] PROGMEM = "AMS F Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s1849[] PROGMEM = "AMS F Slot 1 is empty; please insert a new filament.";
static const char hms_s1850[] PROGMEM = "AMS F Slot 1's filament may be broken in AMS.";
static const char hms_s1851[] PROGMEM = "AMS F Slot 1 filament may be broken in the tool head.";
static const char hms_s1852[] PROGMEM = "AMS F Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1853[] PROGMEM = "AMS F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1854[] PROGMEM = "AMS F Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1855[] PROGMEM = "AMS F Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1856[] PROGMEM = "Failed to extrude AMS F Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1857[] PROGMEM = "Failed to adjust the buffer position. The AMS F Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s1858[] PROGMEM = "AMS F slot 1 feeds filament out of AMS timeout.";
static const char hms_s1859[] PROGMEM = "AMS F slot 1 pulls filament back to AMS timeout.";
static const char hms_s1860[] PROGMEM = "AMS F slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1861[] PROGMEM = "AMS F slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1862[] PROGMEM = "AMS F slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1863[] PROGMEM = "AMS F slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1864[] PROGMEM = "AMS F slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1865[] PROGMEM = "AMS F slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1866[] PROGMEM = "AMS F slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1867[] PROGMEM = "AMS F slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1868[] PROGMEM = "AMS F slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1869[] PROGMEM = "AMS F slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1870[] PROGMEM = "AMS F slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1871[] PROGMEM = "AMS F slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1872[] PROGMEM = "AMS F slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1873[] PROGMEM = "AMS F slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1874[] PROGMEM = "AMS F Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s1875[] PROGMEM = "AMS F Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1876[] PROGMEM = "Failed to read the filament information from AMS F slot 2. The AMS main board may be malfunctioning.";
static const char hms_s1877[] PROGMEM = "Failed to read the filament information from AMS F slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1878[] PROGMEM = "Failed to read the filament information from AMS F slot 2. The RFID tag may be damaged.";
static const char hms_s1879[] PROGMEM = "Failed to read the filament information from AMS F slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1880[] PROGMEM = "Failed to read the filament information from AMS F slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1881[] PROGMEM = "Failed to read the filament information from AMS F slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1882[] PROGMEM = "AMS F Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s1883[] PROGMEM = "AMS F Slot 2 is empty; please insert a new filament.";
static const char hms_s1884[] PROGMEM = "AMS F Slot 2's filament may be broken in AMS.";
static const char hms_s1885[] PROGMEM = "AMS F Slot 2 filament may be broken in the tool head.";
static const char hms_s1886[] PROGMEM = "AMS F Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1887[] PROGMEM = "AMS F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1888[] PROGMEM = "AMS F Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1889[] PROGMEM = "AMS F Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1890[] PROGMEM = "Failed to extrude AMS F Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1891[] PROGMEM = "Failed to adjust the buffer position. The AMS F Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s1892[] PROGMEM = "AMS F slot 2 feeds filament out of AMS timeout.";
static const char hms_s1893[] PROGMEM = "AMS F slot 2 pulls filament back to AMS timeout.";
static const char hms_s1894[] PROGMEM = "AMS F slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1895[] PROGMEM = "AMS F slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1896[] PROGMEM = "AMS F slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1897[] PROGMEM = "AMS F slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1898[] PROGMEM = "AMS F slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1899[] PROGMEM = "AMS F slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1900[] PROGMEM = "AMS F slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1901[] PROGMEM = "AMS F slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1902[] PROGMEM = "AMS F slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1903[] PROGMEM = "AMS F slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1904[] PROGMEM = "AMS F slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1905[] PROGMEM = "AMS F slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1906[] PROGMEM = "AMS F slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1907[] PROGMEM = "AMS F slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1908[] PROGMEM = "AMS F Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s1909[] PROGMEM = "AMS F Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1910[] PROGMEM = "Failed to read the filament information from AMS F slot 3. The AMS main board may be malfunctioning.";
static const char hms_s1911[] PROGMEM = "Failed to read the filament information from AMS F slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1912[] PROGMEM = "Failed to read the filament information from AMS F slot 3. The RFID tag may be damaged.";
static const char hms_s1913[] PROGMEM = "Failed to read the filament information from AMS F slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1914[] PROGMEM = "Failed to read the filament information from AMS F slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1915[] PROGMEM = "Failed to read the filament information from AMS F slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1916[] PROGMEM = "AMS F Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s1917[] PROGMEM = "AMS F Slot 3 is empty; please insert a new filament.";
static const char hms_s1918[] PROGMEM = "AMS F Slot 3's filament may be broken in AMS.";
static const char hms_s1919[] PROGMEM = "AMS F Slot 3 filament may be broken in the tool head.";
static const char hms_s1920[] PROGMEM = "AMS F Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1921[] PROGMEM = "AMS F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1922[] PROGMEM = "AMS F Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1923[] PROGMEM = "AMS F Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1924[] PROGMEM = "Failed to extrude AMS F Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1925[] PROGMEM = "Failed to adjust the buffer position. The AMS F Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s1926[] PROGMEM = "AMS F slot 3 feeds filament out of AMS timeout.";
static const char hms_s1927[] PROGMEM = "AMS F slot 3 pulls filament back to AMS timeout.";
static const char hms_s1928[] PROGMEM = "AMS F slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1929[] PROGMEM = "AMS F slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1930[] PROGMEM = "AMS F slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1931[] PROGMEM = "AMS F slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1932[] PROGMEM = "AMS F slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1933[] PROGMEM = "AMS F slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1934[] PROGMEM = "AMS F slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1935[] PROGMEM = "AMS F slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1936[] PROGMEM = "AMS F slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1937[] PROGMEM = "AMS F slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1938[] PROGMEM = "AMS F slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1939[] PROGMEM = "AMS F slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1940[] PROGMEM = "AMS F slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1941[] PROGMEM = "AMS F slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1942[] PROGMEM = "AMS F Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s1943[] PROGMEM = "AMS F Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1944[] PROGMEM = "Failed to read the filament information from AMS F slot 4. The AMS main board may be malfunctioning.";
static const char hms_s1945[] PROGMEM = "Failed to read the filament information from AMS F slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s1946[] PROGMEM = "Failed to read the filament information from AMS F slot 4. The RFID tag may be damaged.";
static const char hms_s1947[] PROGMEM = "Failed to read the filament information from AMS F slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s1948[] PROGMEM = "Failed to read the filament information from AMS F slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s1949[] PROGMEM = "Failed to read the filament information from AMS F slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s1950[] PROGMEM = "AMS F Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s1951[] PROGMEM = "AMS F Slot 4 is empty; please insert a new filament.";
static const char hms_s1952[] PROGMEM = "AMS F Slot 4's filament may be broken in AMS.";
static const char hms_s1953[] PROGMEM = "AMS F Slot 4 filament may be broken in the tool head.";
static const char hms_s1954[] PROGMEM = "AMS F Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s1955[] PROGMEM = "AMS F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s1956[] PROGMEM = "AMS F Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s1957[] PROGMEM = "AMS F Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1958[] PROGMEM = "Failed to extrude AMS F Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s1959[] PROGMEM = "Failed to adjust the buffer position. The AMS F Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s1960[] PROGMEM = "AMS F slot 4 feeds filament out of AMS timeout.";
static const char hms_s1961[] PROGMEM = "AMS F slot 4 pulls filament back to AMS timeout.";
static const char hms_s1962[] PROGMEM = "AMS F slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s1963[] PROGMEM = "AMS F slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s1964[] PROGMEM = "AMS F slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s1965[] PROGMEM = "AMS F slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s1966[] PROGMEM = "AMS F slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s1967[] PROGMEM = "AMS F slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s1968[] PROGMEM = "AMS F slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s1969[] PROGMEM = "AMS F slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s1970[] PROGMEM = "AMS F slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s1971[] PROGMEM = "AMS F slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s1972[] PROGMEM = "AMS F slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s1973[] PROGMEM = "AMS F slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s1974[] PROGMEM = "AMS F slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s1975[] PROGMEM = "AMS F slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s1976[] PROGMEM = "AMS F Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s1977[] PROGMEM = "AMS F Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s1978[] PROGMEM = "AMS F uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s1979[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS F will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s1980[] PROGMEM = "The AMS F RFID 1 board has an error.";
static const char hms_s1981[] PROGMEM = "Encryption chip failure";
static const char hms_s1982[] PROGMEM = "The RFID-tag on AMS F Slot1 is damaged, or its content cannot be identified.";
static const char hms_s1983[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1984[] PROGMEM = "The AMS F RFID 2 board has an error.";
static const char hms_s1985[] PROGMEM = "Encryption chip failure";
static const char hms_s1986[] PROGMEM = "The RFID-tag on AMS F Slot2 is damaged, or its content cannot be identified.";
static const char hms_s1987[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s1988[] PROGMEM = "The RFID-tag on AMS F Slot3 is damaged, or its content cannot be identified.";
static const char hms_s1989[] PROGMEM = "The RFID-tag on AMS F Slot4 is damaged, or its content cannot be identified.";
static const char hms_s1990[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s1991[] PROGMEM = "AMS F The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s1992[] PROGMEM = "AMS F Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s1993[] PROGMEM = "AMS F communication is abnormal; please check the connection cable.";
static const char hms_s1994[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s1995[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s1996[] PROGMEM = "AMS F was detected offline during the AMS initialization process.";
static const char hms_s1997[] PROGMEM = "The binding between AMS F and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s1998[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s1999[] PROGMEM = "AMS F is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s2000[] PROGMEM = "The AMS F Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2001[] PROGMEM = "The AMS F Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2002[] PROGMEM = "The AMS F Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2003[] PROGMEM = "The AMS F Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2004[] PROGMEM = "Failed to pull out the AMS F Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2005[] PROGMEM = "Failed to feed the AMS F Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2006[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s2007[] PROGMEM = "Failed to pull back the AMS F Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2008[] PROGMEM = "Failed to feed the AMS F Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2009[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s2010[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s2011[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s2012[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s2013[] PROGMEM = "Failed to pull out the AMS F Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2014[] PROGMEM = "Failed to feed the AMS F Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2015[] PROGMEM = "Failed to pull back the AMS F Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2016[] PROGMEM = "Failed to feed the AMS F Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2017[] PROGMEM = "Failed to pull out the AMS F Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2018[] PROGMEM = "Failed to feed the AMS F Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2019[] PROGMEM = "Failed to pull back the AMS F Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2020[] PROGMEM = "Failed to feed the AMS F Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2021[] PROGMEM = "Failed to pull out the AMS F Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2022[] PROGMEM = "Failed to feed the AMS F Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2023[] PROGMEM = "Failed to pull back the AMS F Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2024[] PROGMEM = "Failed to feed the AMS F Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2025[] PROGMEM = "AMS F Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s2026[] PROGMEM = "AMS F The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s2027[] PROGMEM = "AMS F The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s2028[] PROGMEM = "AMS F The heater 1 is heating abnormally.";
static const char hms_s2029[] PROGMEM = "AMS F Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s2030[] PROGMEM = "AMS F The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s2031[] PROGMEM = "AMS F The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s2032[] PROGMEM = "AMS F The heater 2 is heating abnormally.";
static const char hms_s2033[] PROGMEM = "AMS F The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s2034[] PROGMEM = "AMS F The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s2035[] PROGMEM = "The current sensor of AMS F exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s2036[] PROGMEM = "AMS F The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s2037[] PROGMEM = "AMS F The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s2038[] PROGMEM = "AMS F The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s2039[] PROGMEM = "The current sensor of AMS F exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s2040[] PROGMEM = "AMS F The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s2041[] PROGMEM = "AMS F The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s2042[] PROGMEM = "AMS F The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s2043[] PROGMEM = "The AMS F heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s2044[] PROGMEM = "AMS F The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s2045[] PROGMEM = "AMS F The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s2046[] PROGMEM = "The AMS F heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s2047[] PROGMEM = "AMS F The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s2048[] PROGMEM = "Temperature sensor 1 on the AMS F heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s2049[] PROGMEM = "AMS F The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s2050[] PROGMEM = "Temperature sensor 2 on the AMS F heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s2051[] PROGMEM = "AMS F The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s2052[] PROGMEM = "AMS F Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s2053[] PROGMEM = "AMS F Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s2054[] PROGMEM = "AMS F The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s2055[] PROGMEM = "AMS F chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s2056[] PROGMEM = "AMS F The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s2057[] PROGMEM = "AMS F The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s2058[] PROGMEM = "The AMS G assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s2059[] PROGMEM = "The AMS G assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2060[] PROGMEM = "The AMS G assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s2061[] PROGMEM = "AMS G The current sensor of assist motor may be faulty.";
static const char hms_s2062[] PROGMEM = "AMS G The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s2063[] PROGMEM = "The AMS G assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2064[] PROGMEM = "AMS G The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s2065[] PROGMEM = "AMS G The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s2066[] PROGMEM = "AMS G The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s2067[] PROGMEM = "AMS G The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s2068[] PROGMEM = "AMS G The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s2069[] PROGMEM = "AMS G The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s2070[] PROGMEM = "AMS G Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s2071[] PROGMEM = "AMS G The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s2072[] PROGMEM = "AMS G filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s2073[] PROGMEM = "The AMS G slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2074[] PROGMEM = "The AMS G slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2075[] PROGMEM = "The AMS G slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2076[] PROGMEM = "AMS G The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2077[] PROGMEM = "The AMS G slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2078[] PROGMEM = "The AMS G slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2079[] PROGMEM = "The AMS G slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2080[] PROGMEM = "AMS G The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2081[] PROGMEM = "The AMS G slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2082[] PROGMEM = "The AMS G slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2083[] PROGMEM = "The AMS G slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2084[] PROGMEM = "AMS G The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2085[] PROGMEM = "The AMS G slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2086[] PROGMEM = "The AMS G slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2087[] PROGMEM = "The AMS G slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2088[] PROGMEM = "AMS G The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2089[] PROGMEM = "Failed to read the filament information from AMS G slot 1. The AMS main board may be malfunctioning.";
static const char hms_s2090[] PROGMEM = "Failed to read the filament information from AMS G slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2091[] PROGMEM = "Failed to read the filament information from AMS G slot 1. The RFID tag may be damaged.";
static const char hms_s2092[] PROGMEM = "Failed to read the filament information from AMS G slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2093[] PROGMEM = "Failed to read the filament information from AMS G slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2094[] PROGMEM = "Failed to read the filament information from AMS G slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2095[] PROGMEM = "AMS G Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s2096[] PROGMEM = "AMS G Slot 1 is empty; please insert a new filament.";
static const char hms_s2097[] PROGMEM = "AMS G Slot 1's filament may be broken in AMS.";
static const char hms_s2098[] PROGMEM = "AMS G Slot 1 filament may be broken in the tool head.";
static const char hms_s2099[] PROGMEM = "AMS G Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2100[] PROGMEM = "AMS G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2101[] PROGMEM = "AMS G Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2102[] PROGMEM = "AMS G Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2103[] PROGMEM = "Failed to extrude AMS G Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2104[] PROGMEM = "Failed to adjust the buffer position. The AMS G Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s2105[] PROGMEM = "AMS G slot 1 feeds filament out of AMS timeout.";
static const char hms_s2106[] PROGMEM = "AMS G slot 1 pulls filament back to AMS timeout.";
static const char hms_s2107[] PROGMEM = "AMS G slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2108[] PROGMEM = "AMS G slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2109[] PROGMEM = "AMS G slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2110[] PROGMEM = "AMS G slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2111[] PROGMEM = "AMS G slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2112[] PROGMEM = "AMS G slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2113[] PROGMEM = "AMS G slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2114[] PROGMEM = "AMS G slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2115[] PROGMEM = "AMS G slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2116[] PROGMEM = "AMS G slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2117[] PROGMEM = "AMS G slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2118[] PROGMEM = "AMS G slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2119[] PROGMEM = "AMS G slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2120[] PROGMEM = "AMS G slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2121[] PROGMEM = "AMS G Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s2122[] PROGMEM = "AMS G Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2123[] PROGMEM = "Failed to read the filament information from AMS G slot 2. The AMS main board may be malfunctioning.";
static const char hms_s2124[] PROGMEM = "Failed to read the filament information from AMS G slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2125[] PROGMEM = "Failed to read the filament information from AMS G slot 2. The RFID tag may be damaged.";
static const char hms_s2126[] PROGMEM = "Failed to read the filament information from AMS G slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2127[] PROGMEM = "Failed to read the filament information from AMS G slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2128[] PROGMEM = "Failed to read the filament information from AMS G slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2129[] PROGMEM = "AMS G Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s2130[] PROGMEM = "AMS G Slot 2 is empty; please insert a new filament.";
static const char hms_s2131[] PROGMEM = "AMS G Slot 2's filament may be broken in AMS.";
static const char hms_s2132[] PROGMEM = "AMS G Slot 2 filament may be broken in the tool head.";
static const char hms_s2133[] PROGMEM = "AMS G Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2134[] PROGMEM = "AMS G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2135[] PROGMEM = "AMS G Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2136[] PROGMEM = "AMS G Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2137[] PROGMEM = "Failed to extrude AMS G Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2138[] PROGMEM = "Failed to adjust the buffer position. The AMS G Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s2139[] PROGMEM = "AMS G slot 2 feeds filament out of AMS timeout.";
static const char hms_s2140[] PROGMEM = "AMS G slot 2 pulls filament back to AMS timeout.";
static const char hms_s2141[] PROGMEM = "AMS G slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2142[] PROGMEM = "AMS G slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2143[] PROGMEM = "AMS G slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2144[] PROGMEM = "AMS G slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2145[] PROGMEM = "AMS G slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2146[] PROGMEM = "AMS G slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2147[] PROGMEM = "AMS G slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2148[] PROGMEM = "AMS G slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2149[] PROGMEM = "AMS G slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2150[] PROGMEM = "AMS G slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2151[] PROGMEM = "AMS G slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2152[] PROGMEM = "AMS G slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2153[] PROGMEM = "AMS G slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2154[] PROGMEM = "AMS G slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2155[] PROGMEM = "AMS G Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s2156[] PROGMEM = "AMS G Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2157[] PROGMEM = "Failed to read the filament information from AMS G slot 3. The AMS main board may be malfunctioning.";
static const char hms_s2158[] PROGMEM = "Failed to read the filament information from AMS G slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2159[] PROGMEM = "Failed to read the filament information from AMS G slot 3. The RFID tag may be damaged.";
static const char hms_s2160[] PROGMEM = "Failed to read the filament information from AMS G slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2161[] PROGMEM = "Failed to read the filament information from AMS G slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2162[] PROGMEM = "Failed to read the filament information from AMS G slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2163[] PROGMEM = "AMS G Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s2164[] PROGMEM = "AMS G Slot 3 is empty; please insert a new filament.";
static const char hms_s2165[] PROGMEM = "AMS G Slot 3's filament may be broken in AMS.";
static const char hms_s2166[] PROGMEM = "AMS G Slot 3 filament may be broken in the tool head.";
static const char hms_s2167[] PROGMEM = "AMS G Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2168[] PROGMEM = "AMS G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2169[] PROGMEM = "AMS G Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2170[] PROGMEM = "AMS G Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2171[] PROGMEM = "Failed to extrude AMS G Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2172[] PROGMEM = "Failed to adjust the buffer position. The AMS G Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s2173[] PROGMEM = "AMS G slot 3 feeds filament out of AMS timeout.";
static const char hms_s2174[] PROGMEM = "AMS G slot 3 pulls filament back to AMS timeout.";
static const char hms_s2175[] PROGMEM = "AMS G slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2176[] PROGMEM = "AMS G slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2177[] PROGMEM = "AMS G slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2178[] PROGMEM = "AMS G slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2179[] PROGMEM = "AMS G slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2180[] PROGMEM = "AMS G slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2181[] PROGMEM = "AMS G slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2182[] PROGMEM = "AMS G slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2183[] PROGMEM = "AMS G slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2184[] PROGMEM = "AMS G slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2185[] PROGMEM = "AMS G slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2186[] PROGMEM = "AMS G slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2187[] PROGMEM = "AMS G slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2188[] PROGMEM = "AMS G slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2189[] PROGMEM = "AMS G Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s2190[] PROGMEM = "AMS G Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2191[] PROGMEM = "Failed to read the filament information from AMS G slot 4. The AMS main board may be malfunctioning.";
static const char hms_s2192[] PROGMEM = "Failed to read the filament information from AMS G slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2193[] PROGMEM = "Failed to read the filament information from AMS G slot 4. The RFID tag may be damaged.";
static const char hms_s2194[] PROGMEM = "Failed to read the filament information from AMS G slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2195[] PROGMEM = "Failed to read the filament information from AMS G slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2196[] PROGMEM = "Failed to read the filament information from AMS G slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2197[] PROGMEM = "AMS G Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s2198[] PROGMEM = "AMS G Slot 4 is empty; please insert a new filament.";
static const char hms_s2199[] PROGMEM = "AMS G Slot 4's filament may be broken in AMS.";
static const char hms_s2200[] PROGMEM = "AMS G Slot 4 filament may be broken in the tool head.";
static const char hms_s2201[] PROGMEM = "AMS G Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2202[] PROGMEM = "AMS G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2203[] PROGMEM = "AMS G Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2204[] PROGMEM = "AMS G Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2205[] PROGMEM = "Failed to extrude AMS G Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2206[] PROGMEM = "Failed to adjust the buffer position. The AMS G Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s2207[] PROGMEM = "AMS G slot 4 feeds filament out of AMS timeout.";
static const char hms_s2208[] PROGMEM = "AMS G slot 4 pulls filament back to AMS timeout.";
static const char hms_s2209[] PROGMEM = "AMS G slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2210[] PROGMEM = "AMS G slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2211[] PROGMEM = "AMS G slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2212[] PROGMEM = "AMS G slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2213[] PROGMEM = "AMS G slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2214[] PROGMEM = "AMS G slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2215[] PROGMEM = "AMS G slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2216[] PROGMEM = "AMS G slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2217[] PROGMEM = "AMS G slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2218[] PROGMEM = "AMS G slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2219[] PROGMEM = "AMS G slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2220[] PROGMEM = "AMS G slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2221[] PROGMEM = "AMS G slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2222[] PROGMEM = "AMS G slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2223[] PROGMEM = "AMS G Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s2224[] PROGMEM = "AMS G Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2225[] PROGMEM = "AMS G uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s2226[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS G will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s2227[] PROGMEM = "The AMS G RFID 1 board has an error.";
static const char hms_s2228[] PROGMEM = "Encryption chip failure";
static const char hms_s2229[] PROGMEM = "The RFID-tag on AMS G Slot1 is damaged, or its content cannot be identified.";
static const char hms_s2230[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s2231[] PROGMEM = "The AMS G RFID 2 board has an error.";
static const char hms_s2232[] PROGMEM = "Encryption chip failure";
static const char hms_s2233[] PROGMEM = "The RFID-tag on AMS G Slot2 is damaged, or its content cannot be identified.";
static const char hms_s2234[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s2235[] PROGMEM = "The RFID-tag on AMS G Slot3 is damaged, or its content cannot be identified.";
static const char hms_s2236[] PROGMEM = "The RFID-tag on AMS G Slot4 is damaged, or its content cannot be identified.";
static const char hms_s2237[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s2238[] PROGMEM = "AMS G The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2239[] PROGMEM = "AMS G Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s2240[] PROGMEM = "AMS G communication is abnormal; please check the connection cable.";
static const char hms_s2241[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s2242[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s2243[] PROGMEM = "AMS G was detected offline during the AMS initialization process.";
static const char hms_s2244[] PROGMEM = "The binding between AMS G and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s2245[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s2246[] PROGMEM = "AMS G is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s2247[] PROGMEM = "The AMS G Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2248[] PROGMEM = "The AMS G Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2249[] PROGMEM = "The AMS G Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2250[] PROGMEM = "The AMS G Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2251[] PROGMEM = "Failed to pull out the AMS G Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2252[] PROGMEM = "Failed to feed the AMS G Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2253[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s2254[] PROGMEM = "Failed to pull back the AMS G Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2255[] PROGMEM = "Failed to feed the AMS G Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2256[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s2257[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s2258[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s2259[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s2260[] PROGMEM = "Failed to pull out the AMS G Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2261[] PROGMEM = "Failed to feed the AMS G Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2262[] PROGMEM = "Failed to pull back the AMS G Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2263[] PROGMEM = "Failed to feed the AMS G Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2264[] PROGMEM = "Failed to pull out the AMS G Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2265[] PROGMEM = "Failed to feed the AMS G Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2266[] PROGMEM = "Failed to pull back the AMS G Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2267[] PROGMEM = "Failed to feed the AMS G Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2268[] PROGMEM = "Failed to pull out the AMS G Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2269[] PROGMEM = "Failed to feed the AMS G Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2270[] PROGMEM = "Failed to pull back the AMS G Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2271[] PROGMEM = "Failed to feed the AMS G Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2272[] PROGMEM = "AMS G Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s2273[] PROGMEM = "AMS G The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s2274[] PROGMEM = "AMS G The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s2275[] PROGMEM = "AMS G The heater 1 is heating abnormally.";
static const char hms_s2276[] PROGMEM = "AMS G Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s2277[] PROGMEM = "AMS G The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s2278[] PROGMEM = "AMS G The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s2279[] PROGMEM = "AMS G The heater 2 is heating abnormally.";
static const char hms_s2280[] PROGMEM = "AMS G The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s2281[] PROGMEM = "AMS G The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s2282[] PROGMEM = "The current sensor of AMS G exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s2283[] PROGMEM = "AMS G The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s2284[] PROGMEM = "AMS G The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s2285[] PROGMEM = "AMS G The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s2286[] PROGMEM = "The current sensor of AMS G exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s2287[] PROGMEM = "AMS G The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s2288[] PROGMEM = "AMS G The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s2289[] PROGMEM = "AMS G The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s2290[] PROGMEM = "The AMS G heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s2291[] PROGMEM = "AMS G The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s2292[] PROGMEM = "AMS G The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s2293[] PROGMEM = "The AMS G heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s2294[] PROGMEM = "AMS G The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s2295[] PROGMEM = "Temperature sensor 1 on the AMS G heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s2296[] PROGMEM = "AMS G The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s2297[] PROGMEM = "Temperature sensor 2 on the AMS G heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s2298[] PROGMEM = "AMS G The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s2299[] PROGMEM = "AMS G Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s2300[] PROGMEM = "AMS G Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s2301[] PROGMEM = "AMS G The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s2302[] PROGMEM = "AMS G chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s2303[] PROGMEM = "AMS G The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s2304[] PROGMEM = "AMS G The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s2305[] PROGMEM = "The AMS H assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s2306[] PROGMEM = "The AMS H assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2307[] PROGMEM = "The AMS H assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s2308[] PROGMEM = "AMS H The current sensor of assist motor may be faulty.";
static const char hms_s2309[] PROGMEM = "AMS H The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s2310[] PROGMEM = "The AMS H assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2311[] PROGMEM = "AMS H The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s2312[] PROGMEM = "AMS H The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s2313[] PROGMEM = "AMS H The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s2314[] PROGMEM = "AMS H The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s2315[] PROGMEM = "AMS H The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s2316[] PROGMEM = "AMS H The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s2317[] PROGMEM = "AMS H Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s2318[] PROGMEM = "AMS H The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s2319[] PROGMEM = "AMS H filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s2320[] PROGMEM = "The AMS H slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2321[] PROGMEM = "The AMS H slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2322[] PROGMEM = "The AMS H slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2323[] PROGMEM = "AMS H The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2324[] PROGMEM = "The AMS H slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2325[] PROGMEM = "The AMS H slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2326[] PROGMEM = "The AMS H slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2327[] PROGMEM = "AMS H The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2328[] PROGMEM = "The AMS H slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2329[] PROGMEM = "The AMS H slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2330[] PROGMEM = "The AMS H slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2331[] PROGMEM = "AMS H The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2332[] PROGMEM = "The AMS H slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2333[] PROGMEM = "The AMS H slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2334[] PROGMEM = "The AMS H slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2335[] PROGMEM = "AMS H The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2336[] PROGMEM = "Failed to read the filament information from AMS H slot 1. The AMS main board may be malfunctioning.";
static const char hms_s2337[] PROGMEM = "Failed to read the filament information from AMS H slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2338[] PROGMEM = "Failed to read the filament information from AMS H slot 1. The RFID tag may be damaged.";
static const char hms_s2339[] PROGMEM = "Failed to read the filament information from AMS H slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2340[] PROGMEM = "Failed to read the filament information from AMS H slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2341[] PROGMEM = "Failed to read the filament information from AMS H slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2342[] PROGMEM = "AMS H Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s2343[] PROGMEM = "AMS H Slot 1 is empty; please insert a new filament.";
static const char hms_s2344[] PROGMEM = "AMS H Slot 1's filament may be broken in AMS.";
static const char hms_s2345[] PROGMEM = "AMS H Slot 1 filament may be broken in the tool head.";
static const char hms_s2346[] PROGMEM = "AMS H Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2347[] PROGMEM = "AMS H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2348[] PROGMEM = "AMS H Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2349[] PROGMEM = "AMS H Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2350[] PROGMEM = "Failed to extrude AMS H Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2351[] PROGMEM = "Failed to adjust the buffer position. The AMS H Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s2352[] PROGMEM = "AMS H slot 1 feeds filament out of AMS timeout.";
static const char hms_s2353[] PROGMEM = "AMS H slot 1 pulls filament back to AMS timeout.";
static const char hms_s2354[] PROGMEM = "AMS H slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2355[] PROGMEM = "AMS H slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2356[] PROGMEM = "AMS H slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2357[] PROGMEM = "AMS H slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2358[] PROGMEM = "AMS H slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2359[] PROGMEM = "AMS H slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2360[] PROGMEM = "AMS H slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2361[] PROGMEM = "AMS H slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2362[] PROGMEM = "AMS H slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2363[] PROGMEM = "AMS H slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2364[] PROGMEM = "AMS H slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2365[] PROGMEM = "AMS H slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2366[] PROGMEM = "AMS H slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2367[] PROGMEM = "AMS H slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2368[] PROGMEM = "AMS H Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s2369[] PROGMEM = "AMS H Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2370[] PROGMEM = "Failed to read the filament information from AMS H slot 2. The AMS main board may be malfunctioning.";
static const char hms_s2371[] PROGMEM = "Failed to read the filament information from AMS H slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2372[] PROGMEM = "Failed to read the filament information from AMS H slot 2. The RFID tag may be damaged.";
static const char hms_s2373[] PROGMEM = "Failed to read the filament information from AMS H slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2374[] PROGMEM = "Failed to read the filament information from AMS H slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2375[] PROGMEM = "Failed to read the filament information from AMS H slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2376[] PROGMEM = "AMS H Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s2377[] PROGMEM = "AMS H Slot 2 is empty; please insert a new filament.";
static const char hms_s2378[] PROGMEM = "AMS H Slot 2's filament may be broken in AMS.";
static const char hms_s2379[] PROGMEM = "AMS H Slot 2 filament may be broken in the tool head.";
static const char hms_s2380[] PROGMEM = "AMS H Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2381[] PROGMEM = "AMS H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2382[] PROGMEM = "AMS H Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2383[] PROGMEM = "AMS H Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2384[] PROGMEM = "Failed to extrude AMS H Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2385[] PROGMEM = "Failed to adjust the buffer position. The AMS H Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s2386[] PROGMEM = "AMS H slot 2 feeds filament out of AMS timeout.";
static const char hms_s2387[] PROGMEM = "AMS H slot 2 pulls filament back to AMS timeout.";
static const char hms_s2388[] PROGMEM = "AMS H slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2389[] PROGMEM = "AMS H slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2390[] PROGMEM = "AMS H slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2391[] PROGMEM = "AMS H slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2392[] PROGMEM = "AMS H slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2393[] PROGMEM = "AMS H slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2394[] PROGMEM = "AMS H slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2395[] PROGMEM = "AMS H slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2396[] PROGMEM = "AMS H slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2397[] PROGMEM = "AMS H slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2398[] PROGMEM = "AMS H slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2399[] PROGMEM = "AMS H slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2400[] PROGMEM = "AMS H slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2401[] PROGMEM = "AMS H slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2402[] PROGMEM = "AMS H Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s2403[] PROGMEM = "AMS H Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2404[] PROGMEM = "Failed to read the filament information from AMS H slot 3. The AMS main board may be malfunctioning.";
static const char hms_s2405[] PROGMEM = "Failed to read the filament information from AMS H slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2406[] PROGMEM = "Failed to read the filament information from AMS H slot 3. The RFID tag may be damaged.";
static const char hms_s2407[] PROGMEM = "Failed to read the filament information from AMS H slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2408[] PROGMEM = "Failed to read the filament information from AMS H slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2409[] PROGMEM = "Failed to read the filament information from AMS H slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2410[] PROGMEM = "AMS H Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s2411[] PROGMEM = "AMS H Slot 3 is empty; please insert a new filament.";
static const char hms_s2412[] PROGMEM = "AMS H Slot 3's filament may be broken in AMS.";
static const char hms_s2413[] PROGMEM = "AMS H Slot 3 filament may be broken in the tool head.";
static const char hms_s2414[] PROGMEM = "AMS H Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2415[] PROGMEM = "AMS H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2416[] PROGMEM = "AMS H Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2417[] PROGMEM = "AMS H Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2418[] PROGMEM = "Failed to extrude AMS H Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2419[] PROGMEM = "Failed to adjust the buffer position. The AMS H Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s2420[] PROGMEM = "AMS H slot 3 feeds filament out of AMS timeout.";
static const char hms_s2421[] PROGMEM = "AMS H slot 3 pulls filament back to AMS timeout.";
static const char hms_s2422[] PROGMEM = "AMS H slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2423[] PROGMEM = "AMS H slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2424[] PROGMEM = "AMS H slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2425[] PROGMEM = "AMS H slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2426[] PROGMEM = "AMS H slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2427[] PROGMEM = "AMS H slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2428[] PROGMEM = "AMS H slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2429[] PROGMEM = "AMS H slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2430[] PROGMEM = "AMS H slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2431[] PROGMEM = "AMS H slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2432[] PROGMEM = "AMS H slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2433[] PROGMEM = "AMS H slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2434[] PROGMEM = "AMS H slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2435[] PROGMEM = "AMS H slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2436[] PROGMEM = "AMS H Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s2437[] PROGMEM = "AMS H Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2438[] PROGMEM = "Failed to read the filament information from AMS H slot 4. The AMS main board may be malfunctioning.";
static const char hms_s2439[] PROGMEM = "Failed to read the filament information from AMS H slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s2440[] PROGMEM = "Failed to read the filament information from AMS H slot 4. The RFID tag may be damaged.";
static const char hms_s2441[] PROGMEM = "Failed to read the filament information from AMS H slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s2442[] PROGMEM = "Failed to read the filament information from AMS H slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s2443[] PROGMEM = "Failed to read the filament information from AMS H slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s2444[] PROGMEM = "AMS H Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s2445[] PROGMEM = "AMS H Slot 4 is empty; please insert a new filament.";
static const char hms_s2446[] PROGMEM = "AMS H Slot 4's filament may be broken in AMS.";
static const char hms_s2447[] PROGMEM = "AMS H Slot 4 filament may be broken in the tool head.";
static const char hms_s2448[] PROGMEM = "AMS H Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s2449[] PROGMEM = "AMS H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s2450[] PROGMEM = "AMS H Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s2451[] PROGMEM = "AMS H Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2452[] PROGMEM = "Failed to extrude AMS H Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2453[] PROGMEM = "Failed to adjust the buffer position. The AMS H Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s2454[] PROGMEM = "AMS H slot 4 feeds filament out of AMS timeout.";
static const char hms_s2455[] PROGMEM = "AMS H slot 4 pulls filament back to AMS timeout.";
static const char hms_s2456[] PROGMEM = "AMS H slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s2457[] PROGMEM = "AMS H slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2458[] PROGMEM = "AMS H slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s2459[] PROGMEM = "AMS H slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s2460[] PROGMEM = "AMS H slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s2461[] PROGMEM = "AMS H slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s2462[] PROGMEM = "AMS H slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s2463[] PROGMEM = "AMS H slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s2464[] PROGMEM = "AMS H slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s2465[] PROGMEM = "AMS H slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s2466[] PROGMEM = "AMS H slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s2467[] PROGMEM = "AMS H slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s2468[] PROGMEM = "AMS H slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s2469[] PROGMEM = "AMS H slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s2470[] PROGMEM = "AMS H Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s2471[] PROGMEM = "AMS H Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2472[] PROGMEM = "AMS H uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s2473[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS H will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s2474[] PROGMEM = "The AMS H RFID 1 board has an error.";
static const char hms_s2475[] PROGMEM = "Encryption chip failure";
static const char hms_s2476[] PROGMEM = "The RFID-tag on AMS H Slot1 is damaged, or its content cannot be identified.";
static const char hms_s2477[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s2478[] PROGMEM = "The AMS H RFID 2 board has an error.";
static const char hms_s2479[] PROGMEM = "Encryption chip failure";
static const char hms_s2480[] PROGMEM = "The RFID-tag on AMS H Slot2 is damaged, or its content cannot be identified.";
static const char hms_s2481[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s2482[] PROGMEM = "The RFID-tag on AMS H Slot3 is damaged, or its content cannot be identified.";
static const char hms_s2483[] PROGMEM = "The RFID-tag on AMS H Slot4 is damaged, or its content cannot be identified.";
static const char hms_s2484[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s2485[] PROGMEM = "AMS H The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s2486[] PROGMEM = "AMS H Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s2487[] PROGMEM = "AMS H communication is abnormal; please check the connection cable.";
static const char hms_s2488[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s2489[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s2490[] PROGMEM = "AMS H was detected offline during the AMS initialization process.";
static const char hms_s2491[] PROGMEM = "The binding between AMS H and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s2492[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s2493[] PROGMEM = "AMS H is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s2494[] PROGMEM = "The AMS H Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2495[] PROGMEM = "The AMS H Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2496[] PROGMEM = "The AMS H Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2497[] PROGMEM = "The AMS H Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s2498[] PROGMEM = "Failed to pull out the AMS H Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2499[] PROGMEM = "Failed to feed the AMS H Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2500[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s2501[] PROGMEM = "Failed to pull back the AMS H Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2502[] PROGMEM = "Failed to feed the AMS H Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2503[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s2504[] PROGMEM = "AMS filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s2505[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s2506[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s2507[] PROGMEM = "Failed to pull out the AMS H Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2508[] PROGMEM = "Failed to feed the AMS H Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2509[] PROGMEM = "Failed to pull back the AMS H Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2510[] PROGMEM = "Failed to feed the AMS H Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2511[] PROGMEM = "Failed to pull out the AMS H Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2512[] PROGMEM = "Failed to feed the AMS H Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2513[] PROGMEM = "Failed to pull back the AMS H Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2514[] PROGMEM = "Failed to feed the AMS H Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2515[] PROGMEM = "Failed to pull out the AMS H Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s2516[] PROGMEM = "Failed to feed the AMS H Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2517[] PROGMEM = "Failed to pull back the AMS H Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s2518[] PROGMEM = "Failed to feed the AMS H Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s2519[] PROGMEM = "AMS H Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s2520[] PROGMEM = "AMS H The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s2521[] PROGMEM = "AMS H The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s2522[] PROGMEM = "AMS H The heater 1 is heating abnormally.";
static const char hms_s2523[] PROGMEM = "AMS H Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s2524[] PROGMEM = "AMS H The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s2525[] PROGMEM = "AMS H The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s2526[] PROGMEM = "AMS H The heater 2 is heating abnormally.";
static const char hms_s2527[] PROGMEM = "AMS H The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s2528[] PROGMEM = "AMS H The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s2529[] PROGMEM = "The current sensor of AMS H exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s2530[] PROGMEM = "AMS H The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s2531[] PROGMEM = "AMS H The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s2532[] PROGMEM = "AMS H The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s2533[] PROGMEM = "The current sensor of AMS H exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS mainboard.";
static const char hms_s2534[] PROGMEM = "AMS H The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s2535[] PROGMEM = "AMS H The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s2536[] PROGMEM = "AMS H The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s2537[] PROGMEM = "The AMS H heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s2538[] PROGMEM = "AMS H The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s2539[] PROGMEM = "AMS H The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s2540[] PROGMEM = "The AMS H heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s2541[] PROGMEM = "AMS H The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s2542[] PROGMEM = "Temperature sensor 1 on the AMS H heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s2543[] PROGMEM = "AMS H The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s2544[] PROGMEM = "Temperature sensor 2 on the AMS H heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s2545[] PROGMEM = "AMS H The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s2546[] PROGMEM = "AMS H Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s2547[] PROGMEM = "AMS H Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s2548[] PROGMEM = "AMS H The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s2549[] PROGMEM = "AMS H chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s2550[] PROGMEM = "AMS H The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s2551[] PROGMEM = "AMS H The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s2552[] PROGMEM = "External filament of left extruder has run out; please load a new filament.";
static const char hms_s2553[] PROGMEM = "No filament was detected in the left extruder from the external spool; please load the new filament.";
static const char hms_s2554[] PROGMEM = "Please pull the external filament from the left extruder.";
static const char hms_s2555[] PROGMEM = "The left filament cutter sensor is malfunctioning; please check whether the connector is properly plugged in.";
static const char hms_s2556[] PROGMEM = "The filament cutter's cutting distance is too large. Possible causes include the filament cutter stopper skipping teeth, motor losing steps, or the XY axis not being homed.";
static const char hms_s2557[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s2558[] PROGMEM = "External spool connected to left extruder may be tangled or jammed.";
static const char hms_s2559[] PROGMEM = "Please check if the material is coming out of the left nozzle. If not, gently push the material and try to extrude again.";
static const char hms_s2560[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s2561[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s2562[] PROGMEM = "Extruder switching abnormal. Please check whether the flow blocker is stuck or if filament is jammed inside the toolhead.";
static const char hms_s2563[] PROGMEM = "The Hall sensor for detecting the extruder switching angle is open-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s2564[] PROGMEM = "The hall signal for detecting the extruder switching angle is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s2565[] PROGMEM = "The hall sensor for detecting the extruder switching angle is short-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s2566[] PROGMEM = "The extruder's switching limit angle has drifted significantly. Please check if the flow blocker is jammed or if filament is stuck in the toolhead.";
static const char hms_s2567[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s2568[] PROGMEM = "The lifting action is abnormal during the extruder switch. Please check whether the flow blocker is stuck or there is filament stuck in the toolhead.";
static const char hms_s2569[] PROGMEM = "Extruder switch lever failed to hit the rod, possibly due to the XY motor losing step. Please check for any obstructions blocking the toolhead movement, such as a PTFE tube.";
static const char hms_s2570[] PROGMEM = "The deviation in the positioning calibration value of the extruder is too large; please recalibrate.";
static const char hms_s2571[] PROGMEM = "The extruder switching motor is working abnormally. Please check whether the connecting cable is loose.";
static const char hms_s2572[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has an open circuit. Please check whether the connecting cable is loose.";
static const char hms_s2573[] PROGMEM = "The hall signal of the Extruder Switching Motor is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s2574[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has a short circuit; please check if the Hall sensor is malfunctioning.";
static const char hms_s2575[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s2576[] PROGMEM = "The extruder switching action is abnormal. Please check whether there is something stuck in the toolhead.";
static const char hms_s2577[] PROGMEM = "The left nozzle cold pull process has timed out. Please click \"Retry\" and then manually pull out the filament.";
static const char hms_s2578[] PROGMEM = "External filament of right (Aux) extruder has run out; please load a new filament.";
static const char hms_s2579[] PROGMEM = "No filament was detected in the right (Aux) extruder from the external spool; please load the new filament.";
static const char hms_s2580[] PROGMEM = "Filament remains were detected in the PTFE tube between the Auxiliary Extruder and the Toolhead. Please refer to the Wiki for removal instructions.";
static const char hms_s2581[] PROGMEM = "Please pull the external filament from the right (Aux) extruder.";
static const char hms_s2582[] PROGMEM = "The Auxiliary Extruder failed to unload the filament, possibly due to slippage caused by worn filament. Please pull out the filament manually, cut off the worn section, and try again.";
static const char hms_s2583[] PROGMEM = "Auxiliary extruder feeding failed, possibly due to a clogged filament tube or worn filament, causing the extruder to slip. Please remove the filament, clear the tube, trim the worn section, and try again.";
static const char hms_s2584[] PROGMEM = "Flushing the remaining filament between the Auxiliary Extruder and the Toolhead. Please wait.";
static const char hms_s2585[] PROGMEM = "The right filament cutter sensor is malfunctioning; please check whether the connector is properly plugged in.";
static const char hms_s2586[] PROGMEM = "The filament cutter's cutting distance is too large. Possible causes include the filament cutter stopper skipping teeth, motor losing steps, or the XY axis not being homed.";
static const char hms_s2587[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s2588[] PROGMEM = "External spool connected to right (Aux) extruder may be tangled or jammed.";
static const char hms_s2589[] PROGMEM = "Please check if the material is coming out of the right (Aux) nozzle. If not, gently push the material and try to extrude again.";
static const char hms_s2590[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s2591[] PROGMEM = "Failure to feed material from the right extruder to the toolhead may be due to the filament not being gripped by the extruder or a loose PTFE tube between the extruder and the toolhead.";
static const char hms_s2592[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s2593[] PROGMEM = "Extruder switching abnormal. Please check whether the flow blocker is stuck or if filament is jammed inside the toolhead.";
static const char hms_s2594[] PROGMEM = "The Hall sensor for detecting the extruder switching angle is open-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s2595[] PROGMEM = "The hall signal for detecting the extruder switching angle is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s2596[] PROGMEM = "The hall sensor for detecting the extruder switching angle is short-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s2597[] PROGMEM = "The extruder's switching limit angle has drifted significantly. Please check if the flow blocker is jammed or if filament is stuck in the toolhead.";
static const char hms_s2598[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s2599[] PROGMEM = "The lifting action is abnormal during the extruder switch. Please check whether the flow blocker is stuck or there is filament stuck in the toolhead.";
static const char hms_s2600[] PROGMEM = "Extruder switch lever failed to hit the rod, possibly due to the XY motor losing step. Please check for any obstructions blocking the toolhead movement, such as a PTFE tube.";
static const char hms_s2601[] PROGMEM = "The deviation in the positioning calibration value of the extruder is too large; please recalibrate.";
static const char hms_s2602[] PROGMEM = "The extruder switching motor is working abnormally. Please check whether the connecting cable is loose.";
static const char hms_s2603[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has an open circuit. Please check whether the connecting cable is loose.";
static const char hms_s2604[] PROGMEM = "The hall signal of the Extruder Switching Motor is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s2605[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has a short circuit; please check if the Hall sensor is malfunctioning.";
static const char hms_s2606[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s2607[] PROGMEM = "The extruder switching action is abnormal. Please check whether there is something stuck in the toolhead.";
static const char hms_s2608[] PROGMEM = "The right (Aux) nozzle cold pull process has timed out. Please click \"Retry\" and then manually pull out the filament.";
static const char hms_s2609[] PROGMEM = "Toolhead Camera is offline. Please check the hardware connection.";
static const char hms_s2610[] PROGMEM = "Synchronization between the Toolhead Camera and MC is abnormal. Please restart your printer.";
static const char hms_s2611[] PROGMEM = "Toolhead Camera lens seems to be dirty. Please clean the lens.";
static const char hms_s2612[] PROGMEM = "Toolhead Camera parameter is abnormal. Please contact customer support.";
static const char hms_s2613[] PROGMEM = "The Micro Lidar LED may be broken.";
static const char hms_s2614[] PROGMEM = "Failed to calibrate Micro Lidar. Please make sure the calibration chart is clean and not obscured. Then, run machine calibration again.";
static const char hms_s2615[] PROGMEM = "The Live View Camera calibration failed. Please restart the devices or update the firmware.";
static const char hms_s2616[] PROGMEM = "The Live View Camera calibration failed. Please check if the heatbed is clear and ensure the camera image is clear and dirt-free. After these steps, please recalibrate.";
static const char hms_s2617[] PROGMEM = "The Live View Camera calibration failed, please recalibrate. Ensure the build plate is empty, and the camera view is clear and properly oriented. Please contact customer support if repeated failures occur.";
static const char hms_s2618[] PROGMEM = "The Live View Camera calibration failed and the calibration result could not be saved. Please try recalibrating. If calibration fails repeatedly, please contact the customer support team.";
static const char hms_s2619[] PROGMEM = "The Live View Camera calibration failed and the Liveview camera serial number cannot be read. Please contact the customer support team.";
static const char hms_s2620[] PROGMEM = "The BirdsEye Camera is malfunctioning. Please try restarting the device. If the issue persists after multiple restarts, check the camera connection status or contact customer support.";
static const char hms_s2621[] PROGMEM = "Toolhead camera is malfunctioning. If this issue occurs multiple times during printing, please contact customer support.";
static const char hms_s2622[] PROGMEM = "Toolhead Camera parameter is abnormal. Please enable flowrate calibration in the next print.";
static const char hms_s2623[] PROGMEM = "Micro Lidar laser parameters have drifted. Please re-calibrate your printer.";
static const char hms_s2624[] PROGMEM = "Failed to get image from Live View Camera. Spaghetti and waste chute pileup detection is not available at this time.";
static const char hms_s2625[] PROGMEM = "Nozzle Camera is malfunctioning. If this issue occurs multiple times during printing, please contact customer support.";
static const char hms_s2626[] PROGMEM = "Nozzle camera lens is dirty, which may affect the AI monitoring functionality. Please clean the surface of the nozzle camera lens as soon as possible.";
static const char hms_s2627[] PROGMEM = "Nozzle Camera's temperature is too high, causing the AI detection feature to pause. The feature will automatically resume once the temperature returns to normal.";
static const char hms_s2628[] PROGMEM = "The height measuring laser is not lit. Please check if it is blocked or if the connection cable is disconnected.";
static const char hms_s2629[] PROGMEM = "A new Micro Lidar was detected. Please calibrate it on the Calibration page before use.";
static const char hms_s2630[] PROGMEM = "The horizontal laser line is too wide. Please check if the heatbed is dirty.";
static const char hms_s2631[] PROGMEM = "The horizontal laser is not bright enough at homing position. Please clean or replace the heatbed if this message appears repeatedly.";
static const char hms_s2632[] PROGMEM = "Nozzle height seems to be too low. Please check if the nozzle is worn or tilted. Re-calibrate Lidar if the nozzle has been replaced.";
static const char hms_s2633[] PROGMEM = "Nozzle height seems to be too high. Please check if there is residual filament attached to the nozzle.";
static const char hms_s2634[] PROGMEM = "The vertical laser is not lit. Please check if it's covered or hardware connection has a problem.";
static const char hms_s2635[] PROGMEM = "The vertical laser line is too wide. Please check if the heatbed is dirty.";
static const char hms_s2636[] PROGMEM = "The vertical laser is not bright enough at homing position. Please clean or replace the heatbed if this message appears repeatedly.";
static const char hms_s2637[] PROGMEM = "The first layer inspection module rebooted abnormally. The inspection result may be inaccurate.";
static const char hms_s2638[] PROGMEM = "Your printer is in factory mode. Please contact Technical Support.";
static const char hms_s2639[] PROGMEM = "Filament exposure metering failed because laser reflection is too weak on this material. First layer inspection may be inaccurate.";
static const char hms_s2640[] PROGMEM = "First layer inspection terminated due to abnormal Lidar data.";
static const char hms_s2641[] PROGMEM = "First layer inspection is not supported for the current print job.";
static const char hms_s2642[] PROGMEM = "First layer inspection timed out abnormally, and the current results may be inaccurate.";
static const char hms_s2643[] PROGMEM = "The build plate localization marker was not detected. Please check if the build plate is aligned correctly.";
static const char hms_s2644[] PROGMEM = "Your nozzle seems to be covered with jammed or clogged material.";
static const char hms_s2645[] PROGMEM = "Parts skipped before first layer inspection; the inspection is not supported for the current print.";
static const char hms_s2646[] PROGMEM = "Foreign objects detected on heatbed; Please check and clean the heatbed.";
static const char hms_s2647[] PROGMEM = "The high-precision nozzle offset calibration failed; please recalibrate.";
static const char hms_s2648[] PROGMEM = "Foreign object detection is not working. The Live View Camera needs calibration. Please tap \"Settings > Calibration\" on the printer screen.";
static const char hms_s2649[] PROGMEM = "Foreign object detection is not working. Please restart the devices or update the firmware.";
static const char hms_s2650[] PROGMEM = "Foreign object detection accuracy has decreased. If this occurs frequently, perform a Live View Camera calibration (“Settings” > “Calibration” on the printer screen).";
static const char hms_s2651[] PROGMEM = "Foreign object detection is not working. Detected the Live View Camera has been replaced. Please tap \"Settings>Calibration\" on printer screen and re-calibrate the Live View Camera.";
static const char hms_s2652[] PROGMEM = "Foreign object detection is not working and the Live View camera serial number cannot be read. Please contact the customer support team.";
static const char hms_s2653[] PROGMEM = "Laser engraving Z-axis focus calibration failed. Please check if the Laser Test Material (350g paperboard) is properly placed and its surface is clean and intact.";
static const char hms_s2654[] PROGMEM = "Insufficient system memory was detected, and the foreign object detection function was not working. Please restart the devices or update the firmware after the task is completed";
static const char hms_s2655[] PROGMEM = "The Vision Encoder Plate is either not placed or incorrectly placed. Please ensure it is correctly positioned on the heatbed.";
static const char hms_s2656[] PROGMEM = "Your nozzle seems to be covered with jammed or clogged material.";
static const char hms_s2657[] PROGMEM = "Foreign object detection is not working, and images cannot be obtained. Please check the live camera connection.";
static const char hms_s2658[] PROGMEM = "Purged filament may have piled up in the waste chute. Please check and clean the chute.";
static const char hms_s2659[] PROGMEM = "Possible first layer defects have been detected. Please check the first layer quality and decide if the job should be stopped.";
static const char hms_s2660[] PROGMEM = "A possible spaghetti failure has been detected. Please check the print quality and decide whether to stop the job. Cleaning the build plate or drying the filament can effectively reduce the risk of spaghetti failure.";
static const char hms_s2661[] PROGMEM = "Inspecting the first layer: please wait a moment.";
static const char hms_s2662[] PROGMEM = "Detected that the extruder may not be extruding normally. Please check and decide if printing should be stopped.";
static const char hms_s2663[] PROGMEM = "Your printer seems to be printing without extruding.";
static const char hms_s2664[] PROGMEM = "Foreign object detection failed, possibly due to manual interruption (e.g., clicking \"Stop\"). If not, try restarting the printer or updating the firmware.";
static const char hms_s2665[] PROGMEM = "Possible spaghetti defects were detected. Please check the print quality and decide if the job should be stopped.";
static const char hms_s2666[] PROGMEM = "BirdsEye Camera malfunction: please contact customer support.";
static const char hms_s2667[] PROGMEM = "Failed to measure material thickness due to laser module malfunction.";
static const char hms_s2668[] PROGMEM = "Failed to measure material thickness: device parameters abnormal; please setup BirdsEye Camera again.";
static const char hms_s2669[] PROGMEM = "Live View Camera data link is abnormal.";
static const char hms_s2670[] PROGMEM = "The exposure parameters of the BirdsEye Camera are not effective; please try again.";
static const char hms_s2671[] PROGMEM = "Cutting Protection Base not detected, which may lead to heatbed damage. Please place it and continue.";
static const char hms_s2672[] PROGMEM = "Laser Protective Insert not detected. Please place it and continue.";
static const char hms_s2673[] PROGMEM = "Quick-release Lever is not locked. Please push it down to secure.";
static const char hms_s2674[] PROGMEM = "The visual marker on the heatbed is damaged, please contact after-sales.";
static const char hms_s2675[] PROGMEM = "The device malfunctioned; please restart.";
static const char hms_s2676[] PROGMEM = "Cutting Platform not detected. Please place the required mat for the task and continue.";
static const char hms_s2677[] PROGMEM = "The Laser Platform is not properly aligned. Please ensure all four corners are aligned with the heatbed.";
static const char hms_s2678[] PROGMEM = "The type of platform is not supported for this task. Please use the correct platform to continue.";
static const char hms_s2679[] PROGMEM = "BirdsEye Camera is setting up. Please clear all objects and remove the mat. Make sure the marker is not obstructed. Meanwhile, clean both the BirdsEye Camera and Toolhead Camera, and remove any foreign objects blocking their view.";
static const char hms_s2680[] PROGMEM = "Material not detected. Please confirm placement and continue.";
static const char hms_s2681[] PROGMEM = "The visual marker was not detected during PrintThenCut; please re-paste the material to the correct position. Meanwhile, please clean the Toolhead Camera to prevent contamination and remove any objects that may obstruct its view.";
static const char hms_s2682[] PROGMEM = "The Cutting Blade offset calibration failed. This may affect the cutting accuracy. Please refer to the Assistant to check if the blade tip is worn.";
static const char hms_s2683[] PROGMEM = "The Birdseye Camera is installed offset. Please refer to the Wiki to reinstall it.";
static const char hms_s2684[] PROGMEM = "Thickness measurement failed, the Toolhead Camera was unable to detect the material surface.";
static const char hms_s2685[] PROGMEM = "Liveview Camera initialization failed, and some AI functions such as Spaghetti Detection will be disabled. Please restart the printer. If the problem persists, please contact customer support.";
static const char hms_s2686[] PROGMEM = "The Laser or Cutting module has not been calibrated. Please calibrate it on the printer first.";
static const char hms_s2687[] PROGMEM = "The rotary engraving accessory is placed incorrectly. Please adjust and reposition it.";
static const char hms_s2688[] PROGMEM = "The Cutting blade offset calibration failed. This may affect the cutting accuracy. Please refer to the Wiki to check if the blade tip is worn.";
static const char hms_s2689[] PROGMEM = "The BirdsEye Camera position is detected to be offset. To ensure engraving accuracy, it is recommended to rerun the BirdsEye Camera Setup.";
static const char hms_s2690[] PROGMEM = "To improve flame detection accuracy, the right chamber light has been automatically turned off.";
static const char hms_s2691[] PROGMEM = "The Cutting Module offset calibration failed, which may result in inaccurate cuts. Please ensure the 80g white printer paper(letter paper thickness) is properly positioned and check whether the cutting blade tip is worn.";
static const char hms_s2692[] PROGMEM = "The AMS A Slot1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2693[] PROGMEM = "The AMS A Slot1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2694[] PROGMEM = "The AMS A Slot1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2695[] PROGMEM = "The AMS A Slot2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2696[] PROGMEM = "The AMS A Slot2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2697[] PROGMEM = "The AMS A Slot2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2698[] PROGMEM = "The AMS A Slot3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2699[] PROGMEM = "The AMS A Slot3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2700[] PROGMEM = "The AMS A Slot3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2701[] PROGMEM = "The AMS A Slot4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2702[] PROGMEM = "The AMS A Slot4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2703[] PROGMEM = "The AMS A Slot4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2704[] PROGMEM = "AMS A Slot1 filament has run out; please insert a new filament.";
static const char hms_s2705[] PROGMEM = "AMS A Slot 1 is empty; please insert a new filament.";
static const char hms_s2706[] PROGMEM = "AMS A Slot1 filament may be broken in the PTFE tube.";
static const char hms_s2707[] PROGMEM = "AMS A Slot1 filament may be broken in the tool head.";
static const char hms_s2708[] PROGMEM = "AMS A Slot1 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2709[] PROGMEM = "Failed to extrude AMS A Slot1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2710[] PROGMEM = "AMS A Slot1 filament has run out. Purging the old filament; please wait.";
static const char hms_s2711[] PROGMEM = "AMS A Slot1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2712[] PROGMEM = "AMS A Slot2 filament has run out; please insert a new filament.";
static const char hms_s2713[] PROGMEM = "AMS A Slot 2 is empty; please insert a new filament.";
static const char hms_s2714[] PROGMEM = "AMS A Slot2 filament may be broken in the PTFE tube.";
static const char hms_s2715[] PROGMEM = "AMS A Slot2 filament may be broken in the tool head.";
static const char hms_s2716[] PROGMEM = "AMS A Slot2 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2717[] PROGMEM = "Failed to extrude AMS A Slot2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2718[] PROGMEM = "AMS A Slot2 filament has run out. Purging the old filament; please wait.";
static const char hms_s2719[] PROGMEM = "AMS A Slot2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2720[] PROGMEM = "AMS A Slot3 filament has run out; please insert a new filament.";
static const char hms_s2721[] PROGMEM = "AMS A Slot 3 is empty; please insert a new filament.";
static const char hms_s2722[] PROGMEM = "AMS A Slot3 filament may be broken in the PTFE tube.";
static const char hms_s2723[] PROGMEM = "AMS A Slot3 filament may be broken in the tool head.";
static const char hms_s2724[] PROGMEM = "AMS A Slot3 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2725[] PROGMEM = "Failed to extrude AMS A Slot3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2726[] PROGMEM = "AMS A Slot3 filament has run out. Purging the old filament; please wait.";
static const char hms_s2727[] PROGMEM = "AMS A Slot3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2728[] PROGMEM = "AMS A Slot4 filament has run out; please insert a new filament.";
static const char hms_s2729[] PROGMEM = "AMS A Slot 4 is empty; please insert a new filament.";
static const char hms_s2730[] PROGMEM = "AMS A Slot4 filament may be broken in the PTFE tube.";
static const char hms_s2731[] PROGMEM = "AMS A Slot4 filament may be broken in the tool head.";
static const char hms_s2732[] PROGMEM = "AMS A Slot4 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2733[] PROGMEM = "Failed to extrude AMS A Slot4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2734[] PROGMEM = "AMS A Slot4 filament has run out. Purging the old filament; please wait.";
static const char hms_s2735[] PROGMEM = "AMS A Slot4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2736[] PROGMEM = "AMS A Slot 1 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2737[] PROGMEM = "RFID cannot be read because of an encryption chip failure in AMS A.";
static const char hms_s2738[] PROGMEM = "The RFID-tag on AMS A Slot 1 is damaged.";
static const char hms_s2739[] PROGMEM = "AMS A Slot1 RFID cannot be read because of a structural error.";
static const char hms_s2740[] PROGMEM = "AMS A Slot 2 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2741[] PROGMEM = "The RFID-tag on AMS A Slot 2 is damaged.";
static const char hms_s2742[] PROGMEM = "AMS A Slot2 RFID cannot be read because of a structural error.";
static const char hms_s2743[] PROGMEM = "AMS A Slot 3 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2744[] PROGMEM = "The RFID-tag on AMS A Slot 3 is damaged.";
static const char hms_s2745[] PROGMEM = "AMS A Slot3 RFID cannot be read because of a structural error.";
static const char hms_s2746[] PROGMEM = "AMS A Slot 4 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2747[] PROGMEM = "The RFID-tag on AMS A Slot 4 is damaged.";
static const char hms_s2748[] PROGMEM = "AMS A Slot4 RFID cannot be read because of a structural error.";
static const char hms_s2749[] PROGMEM = "The filament cutter sensor is malfunctioning. Please check whether the connector is properly plugged in.";
static const char hms_s2750[] PROGMEM = "The filament cutter's cutting distance is too large. The X motor may lose steps.";
static const char hms_s2751[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s2752[] PROGMEM = "AMS A communication is abnormal; please check the connection cable.";
static const char hms_s2753[] PROGMEM = "AMS is disabled; please load filament from spool holder.";
static const char hms_s2754[] PROGMEM = "AMS A Filament speed and length error: The slot 1 filament odometry may be faulty.";
static const char hms_s2755[] PROGMEM = "AMS A Filament speed and length error: The slot 2 filament odometry may be faulty.";
static const char hms_s2756[] PROGMEM = "AMS A Filament speed and length error: The slot 3 filament odometry may be faulty.";
static const char hms_s2757[] PROGMEM = "AMS A Filament speed and length error: The slot 4 filament odometry may be faulty.";
static const char hms_s2758[] PROGMEM = "AMS A Slot1 filament may be tangled or stuck.";
static const char hms_s2759[] PROGMEM = "AMS A Slot2 filament may be tangled or stuck.";
static const char hms_s2760[] PROGMEM = "AMS A Slot3 filament may be tangled or stuck.";
static const char hms_s2761[] PROGMEM = "AMS A Slot4 filament may be tangled or stuck.";
static const char hms_s2762[] PROGMEM = "The AMS B Slot1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2763[] PROGMEM = "The AMS B Slot1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2764[] PROGMEM = "The AMS B Slot1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2765[] PROGMEM = "The AMS B Slot2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2766[] PROGMEM = "The AMS B Slot2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2767[] PROGMEM = "The AMS B Slot2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2768[] PROGMEM = "The AMS B Slot3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2769[] PROGMEM = "The AMS B Slot3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2770[] PROGMEM = "The AMS B Slot3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2771[] PROGMEM = "The AMS B Slot4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2772[] PROGMEM = "The AMS B Slot4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2773[] PROGMEM = "The AMS B Slot4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2774[] PROGMEM = "AMS B Slot1 filament has run out; please insert a new filament.";
static const char hms_s2775[] PROGMEM = "AMS B Slot 1 is empty; please insert a new filament.";
static const char hms_s2776[] PROGMEM = "AMS B Slot1 filament may be broken in the PTFE tube.";
static const char hms_s2777[] PROGMEM = "AMS B Slot1 filament may be broken in the tool head.";
static const char hms_s2778[] PROGMEM = "AMS B Slot1 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2779[] PROGMEM = "Failed to extrude AMS B Slot1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2780[] PROGMEM = "AMS B Slot1 filament has run out. Purging the old filament; please wait.";
static const char hms_s2781[] PROGMEM = "AMS B Slot1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2782[] PROGMEM = "AMS B Slot2 filament has run out; please insert a new filament.";
static const char hms_s2783[] PROGMEM = "AMS B Slot 2 is empty; please insert a new filament.";
static const char hms_s2784[] PROGMEM = "AMS B Slot2 filament may be broken in the PTFE tube.";
static const char hms_s2785[] PROGMEM = "AMS B Slot2 filament may be broken in the tool head.";
static const char hms_s2786[] PROGMEM = "AMS B Slot2 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2787[] PROGMEM = "Failed to extrude AMS B Slot2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2788[] PROGMEM = "AMS B Slot2 filament has run out. Purging the old filament; please wait.";
static const char hms_s2789[] PROGMEM = "AMS B Slot2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2790[] PROGMEM = "AMS B Slot3 filament has run out; please insert a new filament.";
static const char hms_s2791[] PROGMEM = "AMS B Slot 3 is empty; please insert a new filament.";
static const char hms_s2792[] PROGMEM = "AMS B Slot3 filament may be broken in the PTFE tube.";
static const char hms_s2793[] PROGMEM = "AMS B Slot3 filament may be broken in the tool head.";
static const char hms_s2794[] PROGMEM = "AMS B Slot3 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2795[] PROGMEM = "Failed to extrude AMS B Slot3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2796[] PROGMEM = "AMS B Slot3 filament has run out. Purging the old filament; please wait.";
static const char hms_s2797[] PROGMEM = "AMS B Slot3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2798[] PROGMEM = "AMS B Slot4 filament has run out; please insert a new filament.";
static const char hms_s2799[] PROGMEM = "AMS B Slot 4 is empty; please insert a new filament.";
static const char hms_s2800[] PROGMEM = "AMS B Slot4 filament may be broken in the PTFE tube.";
static const char hms_s2801[] PROGMEM = "AMS B Slot4 filament may be broken in the tool head.";
static const char hms_s2802[] PROGMEM = "AMS B Slot4 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2803[] PROGMEM = "Failed to extrude AMS B Slot4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2804[] PROGMEM = "AMS B Slot4 filament has run out. Purging the old filament; please wait.";
static const char hms_s2805[] PROGMEM = "AMS B Slot4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2806[] PROGMEM = "AMS B Slot 1 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2807[] PROGMEM = "RFID cannot be read because of an encryption chip failure in AMS B.";
static const char hms_s2808[] PROGMEM = "The RFID-tag on AMS B Slot 1 is damaged.";
static const char hms_s2809[] PROGMEM = "AMS B Slot1 RFID cannot be read because of a structural error.";
static const char hms_s2810[] PROGMEM = "AMS B Slot 2 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2811[] PROGMEM = "The RFID-tag on AMS B Slot 2 is damaged.";
static const char hms_s2812[] PROGMEM = "AMS B Slot2 RFID cannot be read because of a structural error.";
static const char hms_s2813[] PROGMEM = "AMS B Slot 3 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2814[] PROGMEM = "The RFID-tag on AMS B Slot 3 is damaged.";
static const char hms_s2815[] PROGMEM = "AMS B Slot3 RFID cannot be read because of a structural error.";
static const char hms_s2816[] PROGMEM = "AMS B Slot 4 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2817[] PROGMEM = "The RFID-tag on AMS B Slot 4 is damaged.";
static const char hms_s2818[] PROGMEM = "AMS B Slot4 RFID cannot be read because of a structural error.";
static const char hms_s2819[] PROGMEM = "AMS B communication is abnormal; please check the connection cable.";
static const char hms_s2820[] PROGMEM = "AMS B Filament speed and length error: The slot 1 filament odometry may be faulty.";
static const char hms_s2821[] PROGMEM = "AMS B Filament speed and length error: The slot 2 filament odometry may be faulty.";
static const char hms_s2822[] PROGMEM = "AMS B Filament speed and length error: The slot 3 filament odometry may be faulty.";
static const char hms_s2823[] PROGMEM = "AMS B Filament speed and length error: The slot 4 filament odometry may be faulty.";
static const char hms_s2824[] PROGMEM = "AMS B Slot1 filament may be tangled or stuck.";
static const char hms_s2825[] PROGMEM = "AMS B Slot2 filament may be tangled or stuck.";
static const char hms_s2826[] PROGMEM = "AMS B Slot3 filament may be tangled or stuck.";
static const char hms_s2827[] PROGMEM = "AMS B Slot4 filament may be tangled or stuck.";
static const char hms_s2828[] PROGMEM = "The AMS C Slot1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2829[] PROGMEM = "The AMS C Slot1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2830[] PROGMEM = "The AMS C Slot1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2831[] PROGMEM = "The AMS C Slot2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2832[] PROGMEM = "The AMS C Slot2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2833[] PROGMEM = "The AMS C Slot2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2834[] PROGMEM = "The AMS C Slot3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2835[] PROGMEM = "The AMS C Slot3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2836[] PROGMEM = "The AMS C Slot3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2837[] PROGMEM = "The AMS C Slot4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2838[] PROGMEM = "The AMS C Slot4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2839[] PROGMEM = "The AMS C Slot4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2840[] PROGMEM = "AMS C Slot1 filament has run out; please insert a new filament.";
static const char hms_s2841[] PROGMEM = "AMS C Slot 1 is empty; please insert a new filament.";
static const char hms_s2842[] PROGMEM = "AMS C Slot1 filament may be broken in the PTFE tube.";
static const char hms_s2843[] PROGMEM = "AMS C Slot1 filament may be broken in the tool head.";
static const char hms_s2844[] PROGMEM = "AMS C Slot1 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2845[] PROGMEM = "Failed to extrude AMS C Slot1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2846[] PROGMEM = "AMS C Slot1 filament has run out. Purging the old filament; please wait.";
static const char hms_s2847[] PROGMEM = "AMS C Slot1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2848[] PROGMEM = "AMS C Slot2 filament has run out; please insert a new filament.";
static const char hms_s2849[] PROGMEM = "AMS C Slot 2 is empty; please insert a new filament.";
static const char hms_s2850[] PROGMEM = "AMS C Slot2 filament may be broken in the PTFE tube.";
static const char hms_s2851[] PROGMEM = "AMS C Slot2 filament may be broken in the tool head.";
static const char hms_s2852[] PROGMEM = "AMS C Slot2 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2853[] PROGMEM = "Failed to extrude AMS C Slot2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2854[] PROGMEM = "AMS C Slot2 filament has run out. Purging the old filament; please wait.";
static const char hms_s2855[] PROGMEM = "AMS C Slot2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2856[] PROGMEM = "AMS C Slot3 filament has run out; please insert a new filament.";
static const char hms_s2857[] PROGMEM = "AMS C Slot 3 is empty; please insert a new filament.";
static const char hms_s2858[] PROGMEM = "AMS C Slot3 filament may be broken in the PTFE tube.";
static const char hms_s2859[] PROGMEM = "AMS C Slot3 filament may be broken in the tool head.";
static const char hms_s2860[] PROGMEM = "AMS C Slot3 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2861[] PROGMEM = "Failed to extrude AMS C Slot3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2862[] PROGMEM = "AMS C Slot3 filament has run out. Purging the old filament; please wait.";
static const char hms_s2863[] PROGMEM = "AMS C Slot3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2864[] PROGMEM = "AMS C Slot4 filament has run out; please insert a new filament.";
static const char hms_s2865[] PROGMEM = "AMS C Slot 4 is empty; please insert a new filament.";
static const char hms_s2866[] PROGMEM = "AMS C Slot4 filament may be broken in the PTFE tube.";
static const char hms_s2867[] PROGMEM = "AMS C Slot4 filament may be broken in the tool head.";
static const char hms_s2868[] PROGMEM = "AMS C Slot4 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2869[] PROGMEM = "Failed to extrude AMS C Slot4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2870[] PROGMEM = "AMS C Slot4 filament has run out. Purging the old filament; please wait.";
static const char hms_s2871[] PROGMEM = "AMS C Slot4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2872[] PROGMEM = "AMS C Slot 1 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2873[] PROGMEM = "RFID cannot be read because of an encryption chip failure in AMS C.";
static const char hms_s2874[] PROGMEM = "The RFID-tag on AMS C Slot 1 is damaged.";
static const char hms_s2875[] PROGMEM = "AMS C Slot1 RFID cannot be read because of a structural error.";
static const char hms_s2876[] PROGMEM = "AMS C Slot 2 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2877[] PROGMEM = "The RFID-tag on AMS C Slot 2 is damaged.";
static const char hms_s2878[] PROGMEM = "AMS C Slot2 RFID cannot be read because of a structural error.";
static const char hms_s2879[] PROGMEM = "AMS C Slot 3 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2880[] PROGMEM = "The RFID-tag on AMS C Slot 3 is damaged.";
static const char hms_s2881[] PROGMEM = "AMS C Slot3 RFID cannot be read because of a structural error.";
static const char hms_s2882[] PROGMEM = "AMS C Slot 4 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2883[] PROGMEM = "The RFID-tag on AMS C Slot 4 is damaged.";
static const char hms_s2884[] PROGMEM = "AMS C Slot4 RFID cannot be read because of a structural error.";
static const char hms_s2885[] PROGMEM = "AMS C communication is abnormal; please check the connection cable.";
static const char hms_s2886[] PROGMEM = "AMS C Filament speed and length error: The slot 1 filament odometry may be faulty.";
static const char hms_s2887[] PROGMEM = "AMS C Filament speed and length error: The slot 2 filament odometry may be faulty.";
static const char hms_s2888[] PROGMEM = "AMS C Filament speed and length error: The slot 3 filament odometry may be faulty.";
static const char hms_s2889[] PROGMEM = "AMS C Filament speed and length error: The slot 4 filament odometry may be faulty.";
static const char hms_s2890[] PROGMEM = "AMS C Slot1 filament may be tangled or stuck.";
static const char hms_s2891[] PROGMEM = "AMS C Slot2 filament may be tangled or stuck.";
static const char hms_s2892[] PROGMEM = "AMS C Slot3 filament may be tangled or stuck.";
static const char hms_s2893[] PROGMEM = "AMS C Slot4 filament may be tangled or stuck.";
static const char hms_s2894[] PROGMEM = "The AMS D Slot1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2895[] PROGMEM = "The AMS D Slot1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2896[] PROGMEM = "The AMS D Slot1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2897[] PROGMEM = "The AMS D Slot2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2898[] PROGMEM = "The AMS D Slot2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2899[] PROGMEM = "The AMS D Slot2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2900[] PROGMEM = "The AMS D Slot3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2901[] PROGMEM = "The AMS D Slot3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2902[] PROGMEM = "The AMS D Slot3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2903[] PROGMEM = "The AMS D Slot4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2904[] PROGMEM = "The AMS D Slot4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2905[] PROGMEM = "The AMS D Slot4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2906[] PROGMEM = "AMS D Slot1 filament has run out; please insert a new filament.";
static const char hms_s2907[] PROGMEM = "AMS D Slot 1 is empty; please insert a new filament.";
static const char hms_s2908[] PROGMEM = "AMS D Slot1 filament may be broken in the PTFE tube.";
static const char hms_s2909[] PROGMEM = "AMS D Slot1 filament may be broken in the tool head.";
static const char hms_s2910[] PROGMEM = "AMS D Slot1 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2911[] PROGMEM = "Failed to extrude AMS D Slot1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2912[] PROGMEM = "AMS D Slot1 filament has run out. Purging the old filament; please wait.";
static const char hms_s2913[] PROGMEM = "AMS D Slot1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2914[] PROGMEM = "AMS D Slot2 filament has run out; please insert a new filament.";
static const char hms_s2915[] PROGMEM = "AMS D Slot 2 is empty; please insert a new filament.";
static const char hms_s2916[] PROGMEM = "AMS D Slot2 filament may be broken in the PTFE tube.";
static const char hms_s2917[] PROGMEM = "AMS D Slot2 filament may be broken in the tool head.";
static const char hms_s2918[] PROGMEM = "AMS D Slot2 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2919[] PROGMEM = "Failed to extrude AMS D Slot2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2920[] PROGMEM = "AMS D Slot2 filament has run out. Purging the old filament; please wait.";
static const char hms_s2921[] PROGMEM = "AMS D Slot2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2922[] PROGMEM = "AMS D Slot3 filament has run out; please insert a new filament.";
static const char hms_s2923[] PROGMEM = "AMS D Slot 3 is empty; please insert a new filament.";
static const char hms_s2924[] PROGMEM = "AMS D Slot3 filament may be broken in the PTFE tube.";
static const char hms_s2925[] PROGMEM = "AMS D Slot3 filament may be broken in the tool head.";
static const char hms_s2926[] PROGMEM = "AMS D Slot3 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2927[] PROGMEM = "Failed to extrude AMS D Slot3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2928[] PROGMEM = "AMS D Slot3 filament has run out. Purging the old filament; please wait.";
static const char hms_s2929[] PROGMEM = "AMS D Slot3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2930[] PROGMEM = "AMS D Slot4 filament has run out; please insert a new filament.";
static const char hms_s2931[] PROGMEM = "AMS D Slot 4 is empty; please insert a new filament.";
static const char hms_s2932[] PROGMEM = "AMS D Slot4 filament may be broken in the PTFE tube.";
static const char hms_s2933[] PROGMEM = "AMS D Slot4 filament may be broken in the tool head.";
static const char hms_s2934[] PROGMEM = "AMS D Slot4 filament has run out, and purging the old filament went abnormally; please check to see if filament is stuck in the toolhead.";
static const char hms_s2935[] PROGMEM = "Failed to extrude AMS D Slot4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s2936[] PROGMEM = "AMS D Slot4 filament has run out. Purging the old filament; please wait.";
static const char hms_s2937[] PROGMEM = "AMS D Slot4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s2938[] PROGMEM = "AMS D Slot 1 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2939[] PROGMEM = "RFID cannot be read because of an encryption chip failure in AMS D.";
static const char hms_s2940[] PROGMEM = "The RFID-tag on AMS D Slot 1 is damaged.";
static const char hms_s2941[] PROGMEM = "AMS D Slot1 RFID cannot be read because of a structural error.";
static const char hms_s2942[] PROGMEM = "AMS D Slot 2 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2943[] PROGMEM = "The RFID-tag on AMS D Slot 2 is damaged.";
static const char hms_s2944[] PROGMEM = "AMS D Slot2 RFID cannot be read because of a structural error.";
static const char hms_s2945[] PROGMEM = "AMS D Slot 3 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2946[] PROGMEM = "The RFID-tag on AMS D Slot 3 is damaged.";
static const char hms_s2947[] PROGMEM = "AMS D Slot3 RFID cannot be read because of a structural error.";
static const char hms_s2948[] PROGMEM = "AMS D Slot 4 RFID coil is broken or the RF hardware circuit has an error.";
static const char hms_s2949[] PROGMEM = "The RFID-tag on AMS D Slot 4 is damaged.";
static const char hms_s2950[] PROGMEM = "AMS D Slot4 RFID cannot be read because of a structural error.";
static const char hms_s2951[] PROGMEM = "AMS D communication is abnormal; please check the connection cable.";
static const char hms_s2952[] PROGMEM = "AMS D Filament speed and length error: The slot 1 filament odometry may be faulty.";
static const char hms_s2953[] PROGMEM = "AMS D Filament speed and length error: The slot 2 filament odometry may be faulty.";
static const char hms_s2954[] PROGMEM = "AMS D Filament speed and length error: The slot 3 filament odometry may be faulty.";
static const char hms_s2955[] PROGMEM = "AMS D Filament speed and length error: The slot 4 filament odometry may be faulty.";
static const char hms_s2956[] PROGMEM = "AMS D Slot1 filament may be tangled or stuck.";
static const char hms_s2957[] PROGMEM = "AMS D Slot2 filament may be tangled or stuck.";
static const char hms_s2958[] PROGMEM = "AMS D Slot3 filament may be tangled or stuck.";
static const char hms_s2959[] PROGMEM = "AMS D Slot4 filament may be tangled or stuck.";
static const char hms_s2960[] PROGMEM = "Filament at the spool holder has run out; please insert a new filament.";
static const char hms_s2961[] PROGMEM = "Filament on the spool holder is empty; please insert a new filament.";
static const char hms_s2962[] PROGMEM = "Please pull the filament on the spool holder out from the extruder.";
static const char hms_s2963[] PROGMEM = "Filament may be broken in the tool head.";
static const char hms_s2964[] PROGMEM = "Failed to extrude the filament; the extruder may be clogged.";
static const char hms_s2965[] PROGMEM = "Failed to check the filament location in the tool head; please click for more help.";
static const char hms_s2966[] PROGMEM = "Checking the filament location of all AMS slots, please wait.";
static const char hms_s2967[] PROGMEM = "The filament on the spool holder may be tangled or stuck.";
static const char hms_s2968[] PROGMEM = "The AMS-HT A assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s2969[] PROGMEM = "The AMS-HT A assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2970[] PROGMEM = "The AMS-HT A assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s2971[] PROGMEM = "AMS-HT A The current sensor of assist motor may be faulty.";
static const char hms_s2972[] PROGMEM = "AMS-HT A The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s2973[] PROGMEM = "The AMS-HT A assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2974[] PROGMEM = "AMS-HT A The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s2975[] PROGMEM = "AMS-HT A The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s2976[] PROGMEM = "AMS-HT A The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s2977[] PROGMEM = "AMS-HT A The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s2978[] PROGMEM = "AMS-HT A The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s2979[] PROGMEM = "AMS-HT A The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s2980[] PROGMEM = "AMS-HT A Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s2981[] PROGMEM = "AMS-HT A The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s2982[] PROGMEM = "AMS-HT A filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s2983[] PROGMEM = "The AMS-HT A slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2984[] PROGMEM = "The AMS-HT A slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2985[] PROGMEM = "The AMS-HT A slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2986[] PROGMEM = "AMS-HT A The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2987[] PROGMEM = "The AMS-HT A slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2988[] PROGMEM = "The AMS-HT A slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2989[] PROGMEM = "The AMS-HT A slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2990[] PROGMEM = "AMS-HT A The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2991[] PROGMEM = "The AMS-HT A slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2992[] PROGMEM = "The AMS-HT A slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2993[] PROGMEM = "The AMS-HT A slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2994[] PROGMEM = "AMS-HT A The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2995[] PROGMEM = "The AMS-HT A slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s2996[] PROGMEM = "The AMS-HT A slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s2997[] PROGMEM = "The AMS-HT A slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s2998[] PROGMEM = "AMS-HT A The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s2999[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 1. The AMS main board may be malfunctioning.";
static const char hms_s3000[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3001[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 1. The RFID tag may be damaged.";
static const char hms_s3002[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3003[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3004[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3005[] PROGMEM = "AMS-HT A Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s3006[] PROGMEM = "AMS-HT A Slot 1 is empty; please insert a new filament.";
static const char hms_s3007[] PROGMEM = "AMS-HT A Slot 1's filament may be broken in AMS-HT.";
static const char hms_s3008[] PROGMEM = "AMS-HT A Slot 1 filament may be broken in the tool head.";
static const char hms_s3009[] PROGMEM = "AMS-HT A Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3010[] PROGMEM = "AMS-HT A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3011[] PROGMEM = "AMS-HT A Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3012[] PROGMEM = "AMS-HT A Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3013[] PROGMEM = "Failed to extrude AMS-HT A Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3014[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT A Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s3015[] PROGMEM = "AMS-HT A slot 1 feeds filament out of AMS timeout.";
static const char hms_s3016[] PROGMEM = "AMS-HT A slot 1 pulls filament back to AMS timeout.";
static const char hms_s3017[] PROGMEM = "AMS-HT A slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3018[] PROGMEM = "AMS-HT A slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3019[] PROGMEM = "AMS-HT A slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3020[] PROGMEM = "AMS-HT A slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3021[] PROGMEM = "AMS-HT A slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3022[] PROGMEM = "AMS-HT A slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3023[] PROGMEM = "AMS-HT A slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3024[] PROGMEM = "AMS-HT A slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3025[] PROGMEM = "AMS-HT A slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3026[] PROGMEM = "AMS-HT A slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3027[] PROGMEM = "AMS-HT A slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3028[] PROGMEM = "AMS-HT A slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3029[] PROGMEM = "AMS-HT A slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3030[] PROGMEM = "AMS-HT A slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3031[] PROGMEM = "AMS-HT A assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s3032[] PROGMEM = "AMS-HT A assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s3033[] PROGMEM = "AMS-HT A Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s3034[] PROGMEM = "AMS-HT A Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3035[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 2. The AMS main board may be malfunctioning.";
static const char hms_s3036[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3037[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 2. The RFID tag may be damaged.";
static const char hms_s3038[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3039[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3040[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3041[] PROGMEM = "AMS-HT A Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s3042[] PROGMEM = "AMS-HT A Slot 2 is empty; please insert a new filament.";
static const char hms_s3043[] PROGMEM = "AMS-HT A Slot 2's filament may be broken in AMS-HT.";
static const char hms_s3044[] PROGMEM = "AMS-HT A Slot 2 filament may be broken in the tool head.";
static const char hms_s3045[] PROGMEM = "AMS-HT A Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3046[] PROGMEM = "AMS-HT A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3047[] PROGMEM = "AMS-HT A Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3048[] PROGMEM = "AMS-HT A Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3049[] PROGMEM = "Failed to extrude AMS-HT A Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3050[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT A Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s3051[] PROGMEM = "AMS-HT A slot 2 feeds filament out of AMS timeout.";
static const char hms_s3052[] PROGMEM = "AMS-HT A slot 2 pulls filament back to AMS timeout.";
static const char hms_s3053[] PROGMEM = "AMS-HT A slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3054[] PROGMEM = "AMS-HT A slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3055[] PROGMEM = "AMS-HT A slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3056[] PROGMEM = "AMS-HT A slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3057[] PROGMEM = "AMS-HT A slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3058[] PROGMEM = "AMS-HT A slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3059[] PROGMEM = "AMS-HT A slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3060[] PROGMEM = "AMS-HT A slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3061[] PROGMEM = "AMS-HT A slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3062[] PROGMEM = "AMS-HT A slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3063[] PROGMEM = "AMS-HT A slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3064[] PROGMEM = "AMS-HT A slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3065[] PROGMEM = "AMS-HT A slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3066[] PROGMEM = "AMS-HT A slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3067[] PROGMEM = "AMS-HT A Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s3068[] PROGMEM = "AMS-HT A Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3069[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 3. The AMS main board may be malfunctioning.";
static const char hms_s3070[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3071[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 3. The RFID tag may be damaged.";
static const char hms_s3072[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3073[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3074[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3075[] PROGMEM = "AMS-HT A Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s3076[] PROGMEM = "AMS-HT A Slot 3 is empty; please insert a new filament.";
static const char hms_s3077[] PROGMEM = "AMS-HT A Slot 3's filament may be broken in AMS-HT.";
static const char hms_s3078[] PROGMEM = "AMS-HT A Slot 3 filament may be broken in the tool head.";
static const char hms_s3079[] PROGMEM = "AMS-HT A Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3080[] PROGMEM = "AMS-HT A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3081[] PROGMEM = "AMS-HT A Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3082[] PROGMEM = "AMS-HT A Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3083[] PROGMEM = "Failed to extrude AMS-HT A Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3084[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT A Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s3085[] PROGMEM = "AMS-HT A slot 3 feeds filament out of AMS timeout.";
static const char hms_s3086[] PROGMEM = "AMS-HT A slot 3 pulls filament back to AMS timeout.";
static const char hms_s3087[] PROGMEM = "AMS-HT A slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3088[] PROGMEM = "AMS-HT A slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3089[] PROGMEM = "AMS-HT A slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3090[] PROGMEM = "AMS-HT A slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3091[] PROGMEM = "AMS-HT A slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3092[] PROGMEM = "AMS-HT A slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3093[] PROGMEM = "AMS-HT A slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3094[] PROGMEM = "AMS-HT A slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3095[] PROGMEM = "AMS-HT A slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3096[] PROGMEM = "AMS-HT A slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3097[] PROGMEM = "AMS-HT A slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3098[] PROGMEM = "AMS-HT A slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3099[] PROGMEM = "AMS-HT A slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3100[] PROGMEM = "AMS-HT A slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3101[] PROGMEM = "AMS-HT A Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s3102[] PROGMEM = "AMS-HT A Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3103[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 4. The AMS main board may be malfunctioning.";
static const char hms_s3104[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3105[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 4. The RFID tag may be damaged.";
static const char hms_s3106[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3107[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3108[] PROGMEM = "Failed to read the filament information from AMS-HT A slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3109[] PROGMEM = "AMS-HT A Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s3110[] PROGMEM = "AMS-HT A Slot 4 is empty; please insert a new filament.";
static const char hms_s3111[] PROGMEM = "AMS-HT A Slot 4's filament may be broken in AMS-HT.";
static const char hms_s3112[] PROGMEM = "AMS-HT A Slot 4 filament may be broken in the tool head.";
static const char hms_s3113[] PROGMEM = "AMS-HT A Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3114[] PROGMEM = "AMS-HT A has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3115[] PROGMEM = "AMS-HT A Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3116[] PROGMEM = "AMS-HT A Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3117[] PROGMEM = "Failed to extrude AMS-HT A Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3118[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT A Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s3119[] PROGMEM = "AMS-HT A slot 4 feeds filament out of AMS timeout.";
static const char hms_s3120[] PROGMEM = "AMS-HT A slot 4 pulls filament back to AMS timeout.";
static const char hms_s3121[] PROGMEM = "AMS-HT A slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3122[] PROGMEM = "AMS-HT A slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3123[] PROGMEM = "AMS-HT A slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3124[] PROGMEM = "AMS-HT A slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3125[] PROGMEM = "AMS-HT A slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3126[] PROGMEM = "AMS-HT A slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3127[] PROGMEM = "AMS-HT A slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3128[] PROGMEM = "AMS-HT A slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3129[] PROGMEM = "AMS-HT A slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3130[] PROGMEM = "AMS-HT A slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3131[] PROGMEM = "AMS-HT A slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3132[] PROGMEM = "AMS-HT A slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3133[] PROGMEM = "AMS-HT A slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3134[] PROGMEM = "AMS-HT A slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3135[] PROGMEM = "AMS-HT A Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s3136[] PROGMEM = "AMS-HT A Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3137[] PROGMEM = "AMS-HT A door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s3138[] PROGMEM = "AMS-HT A front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s3139[] PROGMEM = "AMS-HT A uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s3140[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT A will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s3141[] PROGMEM = "The AMS-HT A RFID 1 board has an error.";
static const char hms_s3142[] PROGMEM = "Encryption chip failure";
static const char hms_s3143[] PROGMEM = "The RFID-tag on AMS-HT A Slot1 is damaged, or its content cannot be identified.";
static const char hms_s3144[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3145[] PROGMEM = "The AMS-HT A RFID 2 board has an error.";
static const char hms_s3146[] PROGMEM = "Encryption chip failure";
static const char hms_s3147[] PROGMEM = "The RFID-tag on AMS-HT A Slot2 is damaged, or its content cannot be identified.";
static const char hms_s3148[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3149[] PROGMEM = "The RFID-tag on AMS-HT A Slot3 is damaged, or its content cannot be identified.";
static const char hms_s3150[] PROGMEM = "The RFID-tag on AMS-HT A Slot4 is damaged, or its content cannot be identified.";
static const char hms_s3151[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s3152[] PROGMEM = "AMS-HT A The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3153[] PROGMEM = "AMS-HT A Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s3154[] PROGMEM = "Filament buffer position signal error: the position sensor may be malfunctioning.";
static const char hms_s3155[] PROGMEM = "The AMS Hub communication is abnormal; the cable may be not well connected.";
static const char hms_s3156[] PROGMEM = "The filament buffer signal is abnormal; the spring may be stuck, or the filament may be tangled.";
static const char hms_s3157[] PROGMEM = "The filament cutter sensor is malfunctioning; please check whether the connector is properly plugged in.";
static const char hms_s3158[] PROGMEM = "The filament cutter's cutting distance is too large. The XY motor may lose steps.";
static const char hms_s3159[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s3160[] PROGMEM = "AMS-HT A communication is abnormal; please check the connection cable.";
static const char hms_s3161[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s3162[] PROGMEM = "The AMS is disabled; please load filament from the spool holder.";
static const char hms_s3163[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s3164[] PROGMEM = "AMS-HT A was detected offline during the AMS initialization process.";
static const char hms_s3165[] PROGMEM = "The binding between AMS-HT A and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s3166[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s3167[] PROGMEM = "A new AMS-HT detected. Please set it up to check which extruder the AMS-HT is connected to.";
static const char hms_s3168[] PROGMEM = "AMS-HT A is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s3169[] PROGMEM = "The AMS-HT A Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3170[] PROGMEM = "The AMS-HT A Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3171[] PROGMEM = "The AMS-HT A Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3172[] PROGMEM = "The AMS-HT A Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3173[] PROGMEM = "Failed to pull out the AMS-HT A Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3174[] PROGMEM = "Failed to feed the AMS-HT A Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3175[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s3176[] PROGMEM = "Failed to pull back the AMS-HT A Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3177[] PROGMEM = "Failed to feed the AMS-HT A Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3178[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s3179[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s3180[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s3181[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s3182[] PROGMEM = "Failed to pull out the AMS-HT A Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3183[] PROGMEM = "Failed to feed the AMS-HT A Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3184[] PROGMEM = "Failed to pull back the AMS-HT A Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3185[] PROGMEM = "Failed to feed the AMS-HT A Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3186[] PROGMEM = "Failed to pull out the AMS-HT A Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3187[] PROGMEM = "Failed to feed the AMS-HT A Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3188[] PROGMEM = "Failed to pull back the AMS-HT A Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3189[] PROGMEM = "Failed to feed the AMS-HT A Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3190[] PROGMEM = "Failed to pull out the AMS-HT A Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3191[] PROGMEM = "Failed to feed the AMS-HT A Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3192[] PROGMEM = "Failed to pull back the AMS-HT A Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3193[] PROGMEM = "Failed to feed the AMS-HT A Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3194[] PROGMEM = "AMS-HT A Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s3195[] PROGMEM = "AMS-HT A The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s3196[] PROGMEM = "AMS-HT A The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3197[] PROGMEM = "AMS-HT A The heater 1 is heating abnormally.";
static const char hms_s3198[] PROGMEM = "AMS-HT A Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s3199[] PROGMEM = "AMS-HT A The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s3200[] PROGMEM = "AMS-HT A The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3201[] PROGMEM = "AMS-HT A The heater 2 is heating abnormally.";
static const char hms_s3202[] PROGMEM = "AMS-HT A is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s3203[] PROGMEM = "AMS-HT A The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3204[] PROGMEM = "AMS-HT A The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s3205[] PROGMEM = "The current sensor of AMS-HT A exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3206[] PROGMEM = "AMS-HT A The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s3207[] PROGMEM = "AMS-HT A The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3208[] PROGMEM = "AMS-HT A The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s3209[] PROGMEM = "The current sensor of AMS-HT A exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3210[] PROGMEM = "AMS-HT A The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s3211[] PROGMEM = "AMS-HT A The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s3212[] PROGMEM = "AMS-HT A The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s3213[] PROGMEM = "The AMS-HT A heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3214[] PROGMEM = "AMS-HT A The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s3215[] PROGMEM = "AMS-HT A The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s3216[] PROGMEM = "The AMS-HT A heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3217[] PROGMEM = "AMS-HT A The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s3218[] PROGMEM = "Temperature sensor 1 on the AMS-HT A heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3219[] PROGMEM = "AMS-HT A The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s3220[] PROGMEM = "Temperature sensor 2 on the AMS-HT A heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3221[] PROGMEM = "AMS-HT A The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s3222[] PROGMEM = "AMS-HT A Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s3223[] PROGMEM = "AMS-HT A Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s3224[] PROGMEM = "AMS-HT A The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s3225[] PROGMEM = "AMS-HT A chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s3226[] PROGMEM = "AMS-HT A The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s3227[] PROGMEM = "AMS-HT A The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s3228[] PROGMEM = "The AMS-HT B assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s3229[] PROGMEM = "The AMS-HT B assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3230[] PROGMEM = "The AMS-HT B assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s3231[] PROGMEM = "AMS-HT B The current sensor of assist motor may be faulty.";
static const char hms_s3232[] PROGMEM = "AMS-HT B The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3233[] PROGMEM = "The AMS-HT B assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3234[] PROGMEM = "AMS-HT B The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3235[] PROGMEM = "AMS-HT B The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3236[] PROGMEM = "AMS-HT B The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s3237[] PROGMEM = "AMS-HT B The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s3238[] PROGMEM = "AMS-HT B The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s3239[] PROGMEM = "AMS-HT B The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3240[] PROGMEM = "AMS-HT B Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s3241[] PROGMEM = "AMS-HT B The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s3242[] PROGMEM = "AMS-HT B filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s3243[] PROGMEM = "The AMS-HT B slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3244[] PROGMEM = "The AMS-HT B slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3245[] PROGMEM = "The AMS-HT B slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3246[] PROGMEM = "AMS-HT B The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3247[] PROGMEM = "The AMS-HT B slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3248[] PROGMEM = "The AMS-HT B slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3249[] PROGMEM = "The AMS-HT B slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3250[] PROGMEM = "AMS-HT B The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3251[] PROGMEM = "The AMS-HT B slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3252[] PROGMEM = "The AMS-HT B slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3253[] PROGMEM = "The AMS-HT B slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3254[] PROGMEM = "AMS-HT B The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3255[] PROGMEM = "The AMS-HT B slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3256[] PROGMEM = "The AMS-HT B slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3257[] PROGMEM = "The AMS-HT B slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3258[] PROGMEM = "AMS-HT B The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3259[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 1. The AMS main board may be malfunctioning.";
static const char hms_s3260[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3261[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 1. The RFID tag may be damaged.";
static const char hms_s3262[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3263[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3264[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3265[] PROGMEM = "AMS-HT B Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s3266[] PROGMEM = "AMS-HT B Slot 1 is empty; please insert a new filament.";
static const char hms_s3267[] PROGMEM = "AMS-HT B Slot 1's filament may be broken in AMS-HT.";
static const char hms_s3268[] PROGMEM = "AMS-HT B Slot 1 filament may be broken in the tool head.";
static const char hms_s3269[] PROGMEM = "AMS-HT B Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3270[] PROGMEM = "AMS-HT B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3271[] PROGMEM = "AMS-HT B Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3272[] PROGMEM = "AMS-HT B Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3273[] PROGMEM = "Failed to extrude AMS-HT B Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3274[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT B Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s3275[] PROGMEM = "AMS-HT B slot 1 feeds filament out of AMS timeout.";
static const char hms_s3276[] PROGMEM = "AMS-HT B slot 1 pulls filament back to AMS timeout.";
static const char hms_s3277[] PROGMEM = "AMS-HT B slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3278[] PROGMEM = "AMS-HT B slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3279[] PROGMEM = "AMS-HT B slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3280[] PROGMEM = "AMS-HT B slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3281[] PROGMEM = "AMS-HT B slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3282[] PROGMEM = "AMS-HT B slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3283[] PROGMEM = "AMS-HT B slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3284[] PROGMEM = "AMS-HT B slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3285[] PROGMEM = "AMS-HT B slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3286[] PROGMEM = "AMS-HT B slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3287[] PROGMEM = "AMS-HT B slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3288[] PROGMEM = "AMS-HT B slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3289[] PROGMEM = "AMS-HT B slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3290[] PROGMEM = "AMS-HT B slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3291[] PROGMEM = "AMS-HT B assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s3292[] PROGMEM = "AMS-HT B assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s3293[] PROGMEM = "AMS-HT B Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s3294[] PROGMEM = "AMS-HT B Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3295[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 2. The AMS main board may be malfunctioning.";
static const char hms_s3296[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3297[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 2. The RFID tag may be damaged.";
static const char hms_s3298[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3299[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3300[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3301[] PROGMEM = "AMS-HT B Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s3302[] PROGMEM = "AMS-HT B Slot 2 is empty; please insert a new filament.";
static const char hms_s3303[] PROGMEM = "AMS-HT B Slot 2's filament may be broken in AMS-HT.";
static const char hms_s3304[] PROGMEM = "AMS-HT B Slot 2 filament may be broken in the tool head.";
static const char hms_s3305[] PROGMEM = "AMS-HT B Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3306[] PROGMEM = "AMS-HT B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3307[] PROGMEM = "AMS-HT B Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3308[] PROGMEM = "AMS-HT B Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3309[] PROGMEM = "Failed to extrude AMS-HT B Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3310[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT B Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s3311[] PROGMEM = "AMS-HT B slot 2 feeds filament out of AMS timeout.";
static const char hms_s3312[] PROGMEM = "AMS-HT B slot 2 pulls filament back to AMS timeout.";
static const char hms_s3313[] PROGMEM = "AMS-HT B slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3314[] PROGMEM = "AMS-HT B slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3315[] PROGMEM = "AMS-HT B slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3316[] PROGMEM = "AMS-HT B slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3317[] PROGMEM = "AMS-HT B slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3318[] PROGMEM = "AMS-HT B slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3319[] PROGMEM = "AMS-HT B slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3320[] PROGMEM = "AMS-HT B slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3321[] PROGMEM = "AMS-HT B slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3322[] PROGMEM = "AMS-HT B slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3323[] PROGMEM = "AMS-HT B slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3324[] PROGMEM = "AMS-HT B slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3325[] PROGMEM = "AMS-HT B slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3326[] PROGMEM = "AMS-HT B slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3327[] PROGMEM = "AMS-HT B Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s3328[] PROGMEM = "AMS-HT B Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3329[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 3. The AMS main board may be malfunctioning.";
static const char hms_s3330[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3331[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 3. The RFID tag may be damaged.";
static const char hms_s3332[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3333[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3334[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3335[] PROGMEM = "AMS-HT B Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s3336[] PROGMEM = "AMS-HT B Slot 3 is empty; please insert a new filament.";
static const char hms_s3337[] PROGMEM = "AMS-HT B Slot 3's filament may be broken in AMS-HT.";
static const char hms_s3338[] PROGMEM = "AMS-HT B Slot 3 filament may be broken in the tool head.";
static const char hms_s3339[] PROGMEM = "AMS-HT B Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3340[] PROGMEM = "AMS-HT B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3341[] PROGMEM = "AMS-HT B Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3342[] PROGMEM = "AMS-HT B Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3343[] PROGMEM = "Failed to extrude AMS-HT B Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3344[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT B Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s3345[] PROGMEM = "AMS-HT B slot 3 feeds filament out of AMS timeout.";
static const char hms_s3346[] PROGMEM = "AMS-HT B slot 3 pulls filament back to AMS timeout.";
static const char hms_s3347[] PROGMEM = "AMS-HT B slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3348[] PROGMEM = "AMS-HT B slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3349[] PROGMEM = "AMS-HT B slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3350[] PROGMEM = "AMS-HT B slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3351[] PROGMEM = "AMS-HT B slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3352[] PROGMEM = "AMS-HT B slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3353[] PROGMEM = "AMS-HT B slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3354[] PROGMEM = "AMS-HT B slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3355[] PROGMEM = "AMS-HT B slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3356[] PROGMEM = "AMS-HT B slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3357[] PROGMEM = "AMS-HT B slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3358[] PROGMEM = "AMS-HT B slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3359[] PROGMEM = "AMS-HT B slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3360[] PROGMEM = "AMS-HT B slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3361[] PROGMEM = "AMS-HT B Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s3362[] PROGMEM = "AMS-HT B Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3363[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 4. The AMS main board may be malfunctioning.";
static const char hms_s3364[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3365[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 4. The RFID tag may be damaged.";
static const char hms_s3366[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3367[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3368[] PROGMEM = "Failed to read the filament information from AMS-HT B slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3369[] PROGMEM = "AMS-HT B Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s3370[] PROGMEM = "AMS-HT B Slot 4 is empty; please insert a new filament.";
static const char hms_s3371[] PROGMEM = "AMS-HT B Slot 4's filament may be broken in AMS-HT.";
static const char hms_s3372[] PROGMEM = "AMS-HT B Slot 4 filament may be broken in the tool head.";
static const char hms_s3373[] PROGMEM = "AMS-HT B Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3374[] PROGMEM = "AMS-HT B has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3375[] PROGMEM = "AMS-HT B Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3376[] PROGMEM = "AMS-HT B Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3377[] PROGMEM = "Failed to extrude AMS-HT B Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3378[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT B Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s3379[] PROGMEM = "AMS-HT B slot 4 feeds filament out of AMS timeout.";
static const char hms_s3380[] PROGMEM = "AMS-HT B slot 4 pulls filament back to AMS timeout.";
static const char hms_s3381[] PROGMEM = "AMS-HT B slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3382[] PROGMEM = "AMS-HT B slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3383[] PROGMEM = "AMS-HT B slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3384[] PROGMEM = "AMS-HT B slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3385[] PROGMEM = "AMS-HT B slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3386[] PROGMEM = "AMS-HT B slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3387[] PROGMEM = "AMS-HT B slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3388[] PROGMEM = "AMS-HT B slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3389[] PROGMEM = "AMS-HT B slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3390[] PROGMEM = "AMS-HT B slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3391[] PROGMEM = "AMS-HT B slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3392[] PROGMEM = "AMS-HT B slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3393[] PROGMEM = "AMS-HT B slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3394[] PROGMEM = "AMS-HT B slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3395[] PROGMEM = "AMS-HT B Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s3396[] PROGMEM = "AMS-HT B Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3397[] PROGMEM = "AMS-HT B door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s3398[] PROGMEM = "AMS-HT B front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s3399[] PROGMEM = "AMS-HT B uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s3400[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT B will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s3401[] PROGMEM = "The AMS-HT B RFID 1 board has an error.";
static const char hms_s3402[] PROGMEM = "Encryption chip failure";
static const char hms_s3403[] PROGMEM = "The RFID-tag on AMS-HT B Slot1 is damaged, or its content cannot be identified.";
static const char hms_s3404[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3405[] PROGMEM = "The AMS-HT B RFID 2 board has an error.";
static const char hms_s3406[] PROGMEM = "Encryption chip failure";
static const char hms_s3407[] PROGMEM = "The RFID-tag on AMS-HT B Slot2 is damaged, or its content cannot be identified.";
static const char hms_s3408[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3409[] PROGMEM = "The RFID-tag on AMS-HT B Slot3 is damaged, or its content cannot be identified.";
static const char hms_s3410[] PROGMEM = "The RFID-tag on AMS-HT B Slot4 is damaged, or its content cannot be identified.";
static const char hms_s3411[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s3412[] PROGMEM = "AMS-HT B The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3413[] PROGMEM = "AMS-HT B Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s3414[] PROGMEM = "AMS-HT B communication is abnormal; please check the connection cable.";
static const char hms_s3415[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s3416[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s3417[] PROGMEM = "AMS-HT B was detected offline during the AMS initialization process.";
static const char hms_s3418[] PROGMEM = "The binding between AMS-HT B and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s3419[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s3420[] PROGMEM = "AMS-HT B is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s3421[] PROGMEM = "The AMS-HT B Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3422[] PROGMEM = "The AMS-HT B Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3423[] PROGMEM = "The AMS-HT B Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3424[] PROGMEM = "The AMS-HT B Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3425[] PROGMEM = "Failed to pull out the AMS-HT B Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3426[] PROGMEM = "Failed to feed the AMS-HT B Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3427[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s3428[] PROGMEM = "Failed to pull back the AMS-HT B Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3429[] PROGMEM = "Failed to feed the AMS-HT B Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3430[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s3431[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s3432[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s3433[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s3434[] PROGMEM = "Failed to pull out the AMS-HT B Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3435[] PROGMEM = "Failed to feed the AMS-HT B Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3436[] PROGMEM = "Failed to pull back the AMS-HT B Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3437[] PROGMEM = "Failed to feed the AMS-HT B Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3438[] PROGMEM = "Failed to pull out the AMS-HT B Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3439[] PROGMEM = "Failed to feed the AMS-HT B Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3440[] PROGMEM = "Failed to pull back the AMS-HT B Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3441[] PROGMEM = "Failed to feed the AMS-HT B Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3442[] PROGMEM = "Failed to pull out the AMS-HT B Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3443[] PROGMEM = "Failed to feed the AMS-HT B Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3444[] PROGMEM = "Failed to pull back the AMS-HT B Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3445[] PROGMEM = "Failed to feed the AMS-HT B Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3446[] PROGMEM = "AMS-HT B Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s3447[] PROGMEM = "AMS-HT B The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s3448[] PROGMEM = "AMS-HT B The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3449[] PROGMEM = "AMS-HT B The heater 1 is heating abnormally.";
static const char hms_s3450[] PROGMEM = "AMS-HT B Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s3451[] PROGMEM = "AMS-HT B The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s3452[] PROGMEM = "AMS-HT B The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3453[] PROGMEM = "AMS-HT B The heater 2 is heating abnormally.";
static const char hms_s3454[] PROGMEM = "AMS-HT B is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s3455[] PROGMEM = "AMS-HT B The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3456[] PROGMEM = "AMS-HT B The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s3457[] PROGMEM = "The current sensor of AMS-HT B exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3458[] PROGMEM = "AMS-HT B The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s3459[] PROGMEM = "AMS-HT B The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3460[] PROGMEM = "AMS-HT B The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s3461[] PROGMEM = "The current sensor of AMS-HT B exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3462[] PROGMEM = "AMS-HT B The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s3463[] PROGMEM = "AMS-HT B The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s3464[] PROGMEM = "AMS-HT B The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s3465[] PROGMEM = "The AMS-HT B heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3466[] PROGMEM = "AMS-HT B The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s3467[] PROGMEM = "AMS-HT B The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s3468[] PROGMEM = "The AMS-HT B heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3469[] PROGMEM = "AMS-HT B The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s3470[] PROGMEM = "Temperature sensor 1 on the AMS-HT B heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3471[] PROGMEM = "AMS-HT B The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s3472[] PROGMEM = "Temperature sensor 2 on the AMS-HT B heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3473[] PROGMEM = "AMS-HT B The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s3474[] PROGMEM = "AMS-HT B Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s3475[] PROGMEM = "AMS-HT B Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s3476[] PROGMEM = "AMS-HT B The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s3477[] PROGMEM = "AMS-HT B chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s3478[] PROGMEM = "AMS-HT B The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s3479[] PROGMEM = "AMS-HT B The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s3480[] PROGMEM = "The AMS-HT C assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s3481[] PROGMEM = "The AMS-HT C assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3482[] PROGMEM = "The AMS-HT C assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s3483[] PROGMEM = "AMS-HT C The current sensor of assist motor may be faulty.";
static const char hms_s3484[] PROGMEM = "AMS-HT C The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3485[] PROGMEM = "The AMS-HT C assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3486[] PROGMEM = "AMS-HT C The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3487[] PROGMEM = "AMS-HT C The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3488[] PROGMEM = "AMS-HT C The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s3489[] PROGMEM = "AMS-HT C The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s3490[] PROGMEM = "AMS-HT C The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s3491[] PROGMEM = "AMS-HT C The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3492[] PROGMEM = "AMS-HT C Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s3493[] PROGMEM = "AMS-HT C The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s3494[] PROGMEM = "AMS-HT C filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s3495[] PROGMEM = "The AMS-HT C slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3496[] PROGMEM = "The AMS-HT C slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3497[] PROGMEM = "The AMS-HT C slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3498[] PROGMEM = "AMS-HT C The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3499[] PROGMEM = "The AMS-HT C slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3500[] PROGMEM = "The AMS-HT C slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3501[] PROGMEM = "The AMS-HT C slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3502[] PROGMEM = "AMS-HT C The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3503[] PROGMEM = "The AMS-HT C slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3504[] PROGMEM = "The AMS-HT C slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3505[] PROGMEM = "The AMS-HT C slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3506[] PROGMEM = "AMS-HT C The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3507[] PROGMEM = "The AMS-HT C slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3508[] PROGMEM = "The AMS-HT C slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3509[] PROGMEM = "The AMS-HT C slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3510[] PROGMEM = "AMS-HT C The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3511[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 1. The AMS main board may be malfunctioning.";
static const char hms_s3512[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3513[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 1. The RFID tag may be damaged.";
static const char hms_s3514[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3515[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3516[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3517[] PROGMEM = "AMS-HT C Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s3518[] PROGMEM = "AMS-HT C Slot 1 is empty; please insert a new filament.";
static const char hms_s3519[] PROGMEM = "AMS-HT C Slot 1's filament may be broken in AMS-HT.";
static const char hms_s3520[] PROGMEM = "AMS-HT C Slot 1 filament may be broken in the tool head.";
static const char hms_s3521[] PROGMEM = "AMS-HT C Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3522[] PROGMEM = "AMS-HT C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3523[] PROGMEM = "AMS-HT C Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3524[] PROGMEM = "AMS-HT C Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3525[] PROGMEM = "Failed to extrude AMS-HT C Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3526[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT C Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s3527[] PROGMEM = "AMS-HT C slot 1 feeds filament out of AMS timeout.";
static const char hms_s3528[] PROGMEM = "AMS-HT C slot 1 pulls filament back to AMS timeout.";
static const char hms_s3529[] PROGMEM = "AMS-HT C slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3530[] PROGMEM = "AMS-HT C slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3531[] PROGMEM = "AMS-HT C slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3532[] PROGMEM = "AMS-HT C slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3533[] PROGMEM = "AMS-HT C slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3534[] PROGMEM = "AMS-HT C slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3535[] PROGMEM = "AMS-HT C slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3536[] PROGMEM = "AMS-HT C slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3537[] PROGMEM = "AMS-HT C slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3538[] PROGMEM = "AMS-HT C slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3539[] PROGMEM = "AMS-HT C slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3540[] PROGMEM = "AMS-HT C slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3541[] PROGMEM = "AMS-HT C slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3542[] PROGMEM = "AMS-HT C slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3543[] PROGMEM = "AMS-HT C assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s3544[] PROGMEM = "AMS-HT C assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s3545[] PROGMEM = "AMS-HT C Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s3546[] PROGMEM = "AMS-HT C Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3547[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 2. The AMS main board may be malfunctioning.";
static const char hms_s3548[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3549[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 2. The RFID tag may be damaged.";
static const char hms_s3550[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3551[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3552[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3553[] PROGMEM = "AMS-HT C Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s3554[] PROGMEM = "AMS-HT C Slot 2 is empty; please insert a new filament.";
static const char hms_s3555[] PROGMEM = "AMS-HT C Slot 2's filament may be broken in AMS-HT.";
static const char hms_s3556[] PROGMEM = "AMS-HT C Slot 2 filament may be broken in the tool head.";
static const char hms_s3557[] PROGMEM = "AMS-HT C Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3558[] PROGMEM = "AMS-HT C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3559[] PROGMEM = "AMS-HT C Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3560[] PROGMEM = "AMS-HT C Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3561[] PROGMEM = "Failed to extrude AMS-HT C Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3562[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT C Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s3563[] PROGMEM = "AMS-HT C slot 2 feeds filament out of AMS timeout.";
static const char hms_s3564[] PROGMEM = "AMS-HT C slot 2 pulls filament back to AMS timeout.";
static const char hms_s3565[] PROGMEM = "AMS-HT C slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3566[] PROGMEM = "AMS-HT C slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3567[] PROGMEM = "AMS-HT C slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3568[] PROGMEM = "AMS-HT C slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3569[] PROGMEM = "AMS-HT C slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3570[] PROGMEM = "AMS-HT C slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3571[] PROGMEM = "AMS-HT C slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3572[] PROGMEM = "AMS-HT C slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3573[] PROGMEM = "AMS-HT C slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3574[] PROGMEM = "AMS-HT C slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3575[] PROGMEM = "AMS-HT C slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3576[] PROGMEM = "AMS-HT C slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3577[] PROGMEM = "AMS-HT C slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3578[] PROGMEM = "AMS-HT C slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3579[] PROGMEM = "AMS-HT C Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s3580[] PROGMEM = "AMS-HT C Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3581[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 3. The AMS main board may be malfunctioning.";
static const char hms_s3582[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3583[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 3. The RFID tag may be damaged.";
static const char hms_s3584[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3585[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3586[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3587[] PROGMEM = "AMS-HT C Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s3588[] PROGMEM = "AMS-HT C Slot 3 is empty; please insert a new filament.";
static const char hms_s3589[] PROGMEM = "AMS-HT C Slot 3's filament may be broken in AMS-HT.";
static const char hms_s3590[] PROGMEM = "AMS-HT C Slot 3 filament may be broken in the tool head.";
static const char hms_s3591[] PROGMEM = "AMS-HT C Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3592[] PROGMEM = "AMS-HT C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3593[] PROGMEM = "AMS-HT C Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3594[] PROGMEM = "AMS-HT C Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3595[] PROGMEM = "Failed to extrude AMS-HT C Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3596[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT C Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s3597[] PROGMEM = "AMS-HT C slot 3 feeds filament out of AMS timeout.";
static const char hms_s3598[] PROGMEM = "AMS-HT C slot 3 pulls filament back to AMS timeout.";
static const char hms_s3599[] PROGMEM = "AMS-HT C slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3600[] PROGMEM = "AMS-HT C slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3601[] PROGMEM = "AMS-HT C slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3602[] PROGMEM = "AMS-HT C slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3603[] PROGMEM = "AMS-HT C slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3604[] PROGMEM = "AMS-HT C slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3605[] PROGMEM = "AMS-HT C slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3606[] PROGMEM = "AMS-HT C slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3607[] PROGMEM = "AMS-HT C slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3608[] PROGMEM = "AMS-HT C slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3609[] PROGMEM = "AMS-HT C slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3610[] PROGMEM = "AMS-HT C slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3611[] PROGMEM = "AMS-HT C slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3612[] PROGMEM = "AMS-HT C slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3613[] PROGMEM = "AMS-HT C Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s3614[] PROGMEM = "AMS-HT C Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3615[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 4. The AMS main board may be malfunctioning.";
static const char hms_s3616[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3617[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 4. The RFID tag may be damaged.";
static const char hms_s3618[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3619[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3620[] PROGMEM = "Failed to read the filament information from AMS-HT C slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3621[] PROGMEM = "AMS-HT C Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s3622[] PROGMEM = "AMS-HT C Slot 4 is empty; please insert a new filament.";
static const char hms_s3623[] PROGMEM = "AMS-HT C Slot 4's filament may be broken in AMS-HT.";
static const char hms_s3624[] PROGMEM = "AMS-HT C Slot 4 filament may be broken in the tool head.";
static const char hms_s3625[] PROGMEM = "AMS-HT C Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3626[] PROGMEM = "AMS-HT C has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3627[] PROGMEM = "AMS-HT C Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3628[] PROGMEM = "AMS-HT C Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3629[] PROGMEM = "Failed to extrude AMS-HT C Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3630[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT C Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s3631[] PROGMEM = "AMS-HT C slot 4 feeds filament out of AMS timeout.";
static const char hms_s3632[] PROGMEM = "AMS-HT C slot 4 pulls filament back to AMS timeout.";
static const char hms_s3633[] PROGMEM = "AMS-HT C slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3634[] PROGMEM = "AMS-HT C slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3635[] PROGMEM = "AMS-HT C slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3636[] PROGMEM = "AMS-HT C slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3637[] PROGMEM = "AMS-HT C slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3638[] PROGMEM = "AMS-HT C slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3639[] PROGMEM = "AMS-HT C slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3640[] PROGMEM = "AMS-HT C slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3641[] PROGMEM = "AMS-HT C slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3642[] PROGMEM = "AMS-HT C slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3643[] PROGMEM = "AMS-HT C slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3644[] PROGMEM = "AMS-HT C slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3645[] PROGMEM = "AMS-HT C slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3646[] PROGMEM = "AMS-HT C slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3647[] PROGMEM = "AMS-HT C Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s3648[] PROGMEM = "AMS-HT C Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3649[] PROGMEM = "AMS-HT C door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s3650[] PROGMEM = "AMS-HT C front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s3651[] PROGMEM = "AMS-HT C uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s3652[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT C will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s3653[] PROGMEM = "The AMS-HT C RFID 1 board has an error.";
static const char hms_s3654[] PROGMEM = "Encryption chip failure";
static const char hms_s3655[] PROGMEM = "The RFID-tag on AMS-HT C Slot1 is damaged, or its content cannot be identified.";
static const char hms_s3656[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3657[] PROGMEM = "The AMS-HT C RFID 2 board has an error.";
static const char hms_s3658[] PROGMEM = "Encryption chip failure";
static const char hms_s3659[] PROGMEM = "The RFID-tag on AMS-HT C Slot2 is damaged, or its content cannot be identified.";
static const char hms_s3660[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3661[] PROGMEM = "The RFID-tag on AMS-HT C Slot3 is damaged, or its content cannot be identified.";
static const char hms_s3662[] PROGMEM = "The RFID-tag on AMS-HT C Slot4 is damaged, or its content cannot be identified.";
static const char hms_s3663[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s3664[] PROGMEM = "AMS-HT C The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3665[] PROGMEM = "AMS-HT C Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s3666[] PROGMEM = "AMS-HT C communication is abnormal; please check the connection cable.";
static const char hms_s3667[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s3668[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s3669[] PROGMEM = "AMS-HT C was detected offline during the AMS initialization process.";
static const char hms_s3670[] PROGMEM = "The binding between AMS-HT C and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s3671[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s3672[] PROGMEM = "AMS-HT C is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s3673[] PROGMEM = "The AMS-HT C Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3674[] PROGMEM = "The AMS-HT C Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3675[] PROGMEM = "The AMS-HT C Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3676[] PROGMEM = "The AMS-HT C Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3677[] PROGMEM = "Failed to pull out the AMS-HT C Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3678[] PROGMEM = "Failed to feed the AMS-HT C Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3679[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s3680[] PROGMEM = "Failed to pull back the AMS-HT C Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3681[] PROGMEM = "Failed to feed the AMS-HT C Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3682[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s3683[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s3684[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s3685[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s3686[] PROGMEM = "Failed to pull out the AMS-HT C Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3687[] PROGMEM = "Failed to feed the AMS-HT C Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3688[] PROGMEM = "Failed to pull back the AMS-HT C Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3689[] PROGMEM = "Failed to feed the AMS-HT C Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3690[] PROGMEM = "Failed to pull out the AMS-HT C Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3691[] PROGMEM = "Failed to feed the AMS-HT C Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3692[] PROGMEM = "Failed to pull back the AMS-HT C Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3693[] PROGMEM = "Failed to feed the AMS-HT C Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3694[] PROGMEM = "Failed to pull out the AMS-HT C Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3695[] PROGMEM = "Failed to feed the AMS-HT C Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3696[] PROGMEM = "Failed to pull back the AMS-HT C Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3697[] PROGMEM = "Failed to feed the AMS-HT C Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3698[] PROGMEM = "AMS-HT C Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s3699[] PROGMEM = "AMS-HT C The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s3700[] PROGMEM = "AMS-HT C The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3701[] PROGMEM = "AMS-HT C The heater 1 is heating abnormally.";
static const char hms_s3702[] PROGMEM = "AMS-HT C Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s3703[] PROGMEM = "AMS-HT C The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s3704[] PROGMEM = "AMS-HT C The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3705[] PROGMEM = "AMS-HT C The heater 2 is heating abnormally.";
static const char hms_s3706[] PROGMEM = "AMS-HT C is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s3707[] PROGMEM = "AMS-HT C The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3708[] PROGMEM = "AMS-HT C The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s3709[] PROGMEM = "The current sensor of AMS-HT C exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3710[] PROGMEM = "AMS-HT C The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s3711[] PROGMEM = "AMS-HT C The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3712[] PROGMEM = "AMS-HT C The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s3713[] PROGMEM = "The current sensor of AMS-HT C exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3714[] PROGMEM = "AMS-HT C The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s3715[] PROGMEM = "AMS-HT C The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s3716[] PROGMEM = "AMS-HT C The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s3717[] PROGMEM = "The AMS-HT C heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3718[] PROGMEM = "AMS-HT C The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s3719[] PROGMEM = "AMS-HT C The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s3720[] PROGMEM = "The AMS-HT C heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3721[] PROGMEM = "AMS-HT C The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s3722[] PROGMEM = "Temperature sensor 1 on the AMS-HT C heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3723[] PROGMEM = "AMS-HT C The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s3724[] PROGMEM = "Temperature sensor 2 on the AMS-HT C heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3725[] PROGMEM = "AMS-HT C The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s3726[] PROGMEM = "AMS-HT C Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s3727[] PROGMEM = "AMS-HT C Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s3728[] PROGMEM = "AMS-HT C The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s3729[] PROGMEM = "AMS-HT C chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s3730[] PROGMEM = "AMS-HT C The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s3731[] PROGMEM = "AMS-HT C The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s3732[] PROGMEM = "The AMS-HT D assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s3733[] PROGMEM = "The AMS-HT D assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3734[] PROGMEM = "The AMS-HT D assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s3735[] PROGMEM = "AMS-HT D The current sensor of assist motor may be faulty.";
static const char hms_s3736[] PROGMEM = "AMS-HT D The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3737[] PROGMEM = "The AMS-HT D assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3738[] PROGMEM = "AMS-HT D The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3739[] PROGMEM = "AMS-HT D The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3740[] PROGMEM = "AMS-HT D The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s3741[] PROGMEM = "AMS-HT D The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s3742[] PROGMEM = "AMS-HT D The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s3743[] PROGMEM = "AMS-HT D The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3744[] PROGMEM = "AMS-HT D Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s3745[] PROGMEM = "AMS-HT D The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s3746[] PROGMEM = "AMS-HT D filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s3747[] PROGMEM = "The AMS-HT D slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3748[] PROGMEM = "The AMS-HT D slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3749[] PROGMEM = "The AMS-HT D slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3750[] PROGMEM = "AMS-HT D The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3751[] PROGMEM = "The AMS-HT D slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3752[] PROGMEM = "The AMS-HT D slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3753[] PROGMEM = "The AMS-HT D slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3754[] PROGMEM = "AMS-HT D The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3755[] PROGMEM = "The AMS-HT D slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3756[] PROGMEM = "The AMS-HT D slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3757[] PROGMEM = "The AMS-HT D slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3758[] PROGMEM = "AMS-HT D The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3759[] PROGMEM = "The AMS-HT D slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s3760[] PROGMEM = "The AMS-HT D slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3761[] PROGMEM = "The AMS-HT D slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3762[] PROGMEM = "AMS-HT D The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3763[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 1. The AMS main board may be malfunctioning.";
static const char hms_s3764[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3765[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 1. The RFID tag may be damaged.";
static const char hms_s3766[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3767[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3768[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3769[] PROGMEM = "AMS-HT D Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s3770[] PROGMEM = "AMS-HT D Slot 1 is empty; please insert a new filament.";
static const char hms_s3771[] PROGMEM = "AMS-HT D Slot 1's filament may be broken in AMS-HT.";
static const char hms_s3772[] PROGMEM = "AMS-HT D Slot 1 filament may be broken in the tool head.";
static const char hms_s3773[] PROGMEM = "AMS-HT D Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3774[] PROGMEM = "AMS-HT D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3775[] PROGMEM = "AMS-HT D Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3776[] PROGMEM = "AMS-HT D Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3777[] PROGMEM = "Failed to extrude AMS-HT D Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3778[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT D Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s3779[] PROGMEM = "AMS-HT D slot 1 feeds filament out of AMS timeout.";
static const char hms_s3780[] PROGMEM = "AMS-HT D slot 1 pulls filament back to AMS timeout.";
static const char hms_s3781[] PROGMEM = "AMS-HT D slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3782[] PROGMEM = "AMS-HT D slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3783[] PROGMEM = "AMS-HT D slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3784[] PROGMEM = "AMS-HT D slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3785[] PROGMEM = "AMS-HT D slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3786[] PROGMEM = "AMS-HT D slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3787[] PROGMEM = "AMS-HT D slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3788[] PROGMEM = "AMS-HT D slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3789[] PROGMEM = "AMS-HT D slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3790[] PROGMEM = "AMS-HT D slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3791[] PROGMEM = "AMS-HT D slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3792[] PROGMEM = "AMS-HT D slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3793[] PROGMEM = "AMS-HT D slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3794[] PROGMEM = "AMS-HT D slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3795[] PROGMEM = "AMS-HT D assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s3796[] PROGMEM = "AMS-HT D assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s3797[] PROGMEM = "AMS-HT D Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s3798[] PROGMEM = "AMS-HT D Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3799[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 2. The AMS main board may be malfunctioning.";
static const char hms_s3800[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3801[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 2. The RFID tag may be damaged.";
static const char hms_s3802[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3803[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3804[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3805[] PROGMEM = "AMS-HT D Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s3806[] PROGMEM = "AMS-HT D Slot 2 is empty; please insert a new filament.";
static const char hms_s3807[] PROGMEM = "AMS-HT D Slot 2's filament may be broken in AMS-HT.";
static const char hms_s3808[] PROGMEM = "AMS-HT D Slot 2 filament may be broken in the tool head.";
static const char hms_s3809[] PROGMEM = "AMS-HT D Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3810[] PROGMEM = "AMS-HT D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3811[] PROGMEM = "AMS-HT D Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3812[] PROGMEM = "AMS-HT D Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3813[] PROGMEM = "Failed to extrude AMS-HT D Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3814[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT D Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s3815[] PROGMEM = "AMS-HT D slot 2 feeds filament out of AMS timeout.";
static const char hms_s3816[] PROGMEM = "AMS-HT D slot 2 pulls filament back to AMS timeout.";
static const char hms_s3817[] PROGMEM = "AMS-HT D slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3818[] PROGMEM = "AMS-HT D slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3819[] PROGMEM = "AMS-HT D slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3820[] PROGMEM = "AMS-HT D slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3821[] PROGMEM = "AMS-HT D slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3822[] PROGMEM = "AMS-HT D slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3823[] PROGMEM = "AMS-HT D slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3824[] PROGMEM = "AMS-HT D slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3825[] PROGMEM = "AMS-HT D slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3826[] PROGMEM = "AMS-HT D slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3827[] PROGMEM = "AMS-HT D slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3828[] PROGMEM = "AMS-HT D slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3829[] PROGMEM = "AMS-HT D slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3830[] PROGMEM = "AMS-HT D slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3831[] PROGMEM = "AMS-HT D Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s3832[] PROGMEM = "AMS-HT D Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3833[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 3. The AMS main board may be malfunctioning.";
static const char hms_s3834[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3835[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 3. The RFID tag may be damaged.";
static const char hms_s3836[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3837[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3838[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3839[] PROGMEM = "AMS-HT D Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s3840[] PROGMEM = "AMS-HT D Slot 3 is empty; please insert a new filament.";
static const char hms_s3841[] PROGMEM = "AMS-HT D Slot 3's filament may be broken in AMS-HT.";
static const char hms_s3842[] PROGMEM = "AMS-HT D Slot 3 filament may be broken in the tool head.";
static const char hms_s3843[] PROGMEM = "AMS-HT D Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3844[] PROGMEM = "AMS-HT D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3845[] PROGMEM = "AMS-HT D Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3846[] PROGMEM = "AMS-HT D Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3847[] PROGMEM = "Failed to extrude AMS-HT D Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3848[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT D Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s3849[] PROGMEM = "AMS-HT D slot 3 feeds filament out of AMS timeout.";
static const char hms_s3850[] PROGMEM = "AMS-HT D slot 3 pulls filament back to AMS timeout.";
static const char hms_s3851[] PROGMEM = "AMS-HT D slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3852[] PROGMEM = "AMS-HT D slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3853[] PROGMEM = "AMS-HT D slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3854[] PROGMEM = "AMS-HT D slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3855[] PROGMEM = "AMS-HT D slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3856[] PROGMEM = "AMS-HT D slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3857[] PROGMEM = "AMS-HT D slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3858[] PROGMEM = "AMS-HT D slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3859[] PROGMEM = "AMS-HT D slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3860[] PROGMEM = "AMS-HT D slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3861[] PROGMEM = "AMS-HT D slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3862[] PROGMEM = "AMS-HT D slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3863[] PROGMEM = "AMS-HT D slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3864[] PROGMEM = "AMS-HT D slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3865[] PROGMEM = "AMS-HT D Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s3866[] PROGMEM = "AMS-HT D Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3867[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 4. The AMS main board may be malfunctioning.";
static const char hms_s3868[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s3869[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 4. The RFID tag may be damaged.";
static const char hms_s3870[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s3871[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s3872[] PROGMEM = "Failed to read the filament information from AMS-HT D slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s3873[] PROGMEM = "AMS-HT D Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s3874[] PROGMEM = "AMS-HT D Slot 4 is empty; please insert a new filament.";
static const char hms_s3875[] PROGMEM = "AMS-HT D Slot 4's filament may be broken in AMS-HT.";
static const char hms_s3876[] PROGMEM = "AMS-HT D Slot 4 filament may be broken in the tool head.";
static const char hms_s3877[] PROGMEM = "AMS-HT D Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s3878[] PROGMEM = "AMS-HT D has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s3879[] PROGMEM = "AMS-HT D Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s3880[] PROGMEM = "AMS-HT D Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3881[] PROGMEM = "Failed to extrude AMS-HT D Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s3882[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT D Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s3883[] PROGMEM = "AMS-HT D slot 4 feeds filament out of AMS timeout.";
static const char hms_s3884[] PROGMEM = "AMS-HT D slot 4 pulls filament back to AMS timeout.";
static const char hms_s3885[] PROGMEM = "AMS-HT D slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s3886[] PROGMEM = "AMS-HT D slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s3887[] PROGMEM = "AMS-HT D slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s3888[] PROGMEM = "AMS-HT D slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s3889[] PROGMEM = "AMS-HT D slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s3890[] PROGMEM = "AMS-HT D slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s3891[] PROGMEM = "AMS-HT D slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s3892[] PROGMEM = "AMS-HT D slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s3893[] PROGMEM = "AMS-HT D slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s3894[] PROGMEM = "AMS-HT D slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s3895[] PROGMEM = "AMS-HT D slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s3896[] PROGMEM = "AMS-HT D slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s3897[] PROGMEM = "AMS-HT D slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s3898[] PROGMEM = "AMS-HT D slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s3899[] PROGMEM = "AMS-HT D Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s3900[] PROGMEM = "AMS-HT D Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s3901[] PROGMEM = "AMS-HT D door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s3902[] PROGMEM = "AMS-HT D front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s3903[] PROGMEM = "AMS-HT D uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s3904[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT D will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s3905[] PROGMEM = "The AMS-HT D RFID 1 board has an error.";
static const char hms_s3906[] PROGMEM = "Encryption chip failure";
static const char hms_s3907[] PROGMEM = "The RFID-tag on AMS-HT D Slot1 is damaged, or its content cannot be identified.";
static const char hms_s3908[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3909[] PROGMEM = "The AMS-HT D RFID 2 board has an error.";
static const char hms_s3910[] PROGMEM = "Encryption chip failure";
static const char hms_s3911[] PROGMEM = "The RFID-tag on AMS-HT D Slot2 is damaged, or its content cannot be identified.";
static const char hms_s3912[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s3913[] PROGMEM = "The RFID-tag on AMS-HT D Slot3 is damaged, or its content cannot be identified.";
static const char hms_s3914[] PROGMEM = "The RFID-tag on AMS-HT D Slot4 is damaged, or its content cannot be identified.";
static const char hms_s3915[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s3916[] PROGMEM = "AMS-HT D The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s3917[] PROGMEM = "AMS-HT D Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s3918[] PROGMEM = "AMS-HT D communication is abnormal; please check the connection cable.";
static const char hms_s3919[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s3920[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s3921[] PROGMEM = "AMS-HT D was detected offline during the AMS initialization process.";
static const char hms_s3922[] PROGMEM = "The binding between AMS-HT D and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s3923[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s3924[] PROGMEM = "AMS-HT D is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s3925[] PROGMEM = "The AMS-HT D Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3926[] PROGMEM = "The AMS-HT D Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3927[] PROGMEM = "The AMS-HT D Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3928[] PROGMEM = "The AMS-HT D Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s3929[] PROGMEM = "Failed to pull out the AMS-HT D Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3930[] PROGMEM = "Failed to feed the AMS-HT D Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3931[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s3932[] PROGMEM = "Failed to pull back the AMS-HT D Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3933[] PROGMEM = "Failed to feed the AMS-HT D Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3934[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s3935[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s3936[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s3937[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s3938[] PROGMEM = "Failed to pull out the AMS-HT D Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3939[] PROGMEM = "Failed to feed the AMS-HT D Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3940[] PROGMEM = "Failed to pull back the AMS-HT D Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3941[] PROGMEM = "Failed to feed the AMS-HT D Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3942[] PROGMEM = "Failed to pull out the AMS-HT D Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3943[] PROGMEM = "Failed to feed the AMS-HT D Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3944[] PROGMEM = "Failed to pull back the AMS-HT D Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3945[] PROGMEM = "Failed to feed the AMS-HT D Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3946[] PROGMEM = "Failed to pull out the AMS-HT D Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s3947[] PROGMEM = "Failed to feed the AMS-HT D Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3948[] PROGMEM = "Failed to pull back the AMS-HT D Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s3949[] PROGMEM = "Failed to feed the AMS-HT D Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s3950[] PROGMEM = "AMS-HT D Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s3951[] PROGMEM = "AMS-HT D The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s3952[] PROGMEM = "AMS-HT D The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3953[] PROGMEM = "AMS-HT D The heater 1 is heating abnormally.";
static const char hms_s3954[] PROGMEM = "AMS-HT D Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s3955[] PROGMEM = "AMS-HT D The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s3956[] PROGMEM = "AMS-HT D The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s3957[] PROGMEM = "AMS-HT D The heater 2 is heating abnormally.";
static const char hms_s3958[] PROGMEM = "AMS-HT D is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s3959[] PROGMEM = "AMS-HT D The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3960[] PROGMEM = "AMS-HT D The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s3961[] PROGMEM = "The current sensor of AMS-HT D exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3962[] PROGMEM = "AMS-HT D The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s3963[] PROGMEM = "AMS-HT D The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s3964[] PROGMEM = "AMS-HT D The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s3965[] PROGMEM = "The current sensor of AMS-HT D exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s3966[] PROGMEM = "AMS-HT D The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s3967[] PROGMEM = "AMS-HT D The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s3968[] PROGMEM = "AMS-HT D The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s3969[] PROGMEM = "The AMS-HT D heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3970[] PROGMEM = "AMS-HT D The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s3971[] PROGMEM = "AMS-HT D The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s3972[] PROGMEM = "The AMS-HT D heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s3973[] PROGMEM = "AMS-HT D The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s3974[] PROGMEM = "Temperature sensor 1 on the AMS-HT D heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3975[] PROGMEM = "AMS-HT D The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s3976[] PROGMEM = "Temperature sensor 2 on the AMS-HT D heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s3977[] PROGMEM = "AMS-HT D The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s3978[] PROGMEM = "AMS-HT D Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s3979[] PROGMEM = "AMS-HT D Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s3980[] PROGMEM = "AMS-HT D The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s3981[] PROGMEM = "AMS-HT D chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s3982[] PROGMEM = "AMS-HT D The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s3983[] PROGMEM = "AMS-HT D The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s3984[] PROGMEM = "The AMS-HT E assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s3985[] PROGMEM = "The AMS-HT E assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s3986[] PROGMEM = "The AMS-HT E assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s3987[] PROGMEM = "AMS-HT E The current sensor of assist motor may be faulty.";
static const char hms_s3988[] PROGMEM = "AMS-HT E The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3989[] PROGMEM = "The AMS-HT E assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s3990[] PROGMEM = "AMS-HT E The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3991[] PROGMEM = "AMS-HT E The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s3992[] PROGMEM = "AMS-HT E The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s3993[] PROGMEM = "AMS-HT E The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s3994[] PROGMEM = "AMS-HT E The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s3995[] PROGMEM = "AMS-HT E The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s3996[] PROGMEM = "AMS-HT E Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s3997[] PROGMEM = "AMS-HT E The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s3998[] PROGMEM = "AMS-HT E filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s3999[] PROGMEM = "The AMS-HT E slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4000[] PROGMEM = "The AMS-HT E slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4001[] PROGMEM = "The AMS-HT E slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4002[] PROGMEM = "AMS-HT E The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4003[] PROGMEM = "The AMS-HT E slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4004[] PROGMEM = "The AMS-HT E slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4005[] PROGMEM = "The AMS-HT E slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4006[] PROGMEM = "AMS-HT E The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4007[] PROGMEM = "The AMS-HT E slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4008[] PROGMEM = "The AMS-HT E slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4009[] PROGMEM = "The AMS-HT E slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4010[] PROGMEM = "AMS-HT E The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4011[] PROGMEM = "The AMS-HT E slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4012[] PROGMEM = "The AMS-HT E slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4013[] PROGMEM = "The AMS-HT E slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4014[] PROGMEM = "AMS-HT E The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4015[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 1. The AMS main board may be malfunctioning.";
static const char hms_s4016[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4017[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 1. The RFID tag may be damaged.";
static const char hms_s4018[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4019[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4020[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4021[] PROGMEM = "AMS-HT E Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s4022[] PROGMEM = "AMS-HT E Slot 1 is empty; please insert a new filament.";
static const char hms_s4023[] PROGMEM = "AMS-HT E Slot 1's filament may be broken in AMS-HT.";
static const char hms_s4024[] PROGMEM = "AMS-HT E Slot 1 filament may be broken in the tool head.";
static const char hms_s4025[] PROGMEM = "AMS-HT E Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4026[] PROGMEM = "AMS-HT E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4027[] PROGMEM = "AMS-HT E Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4028[] PROGMEM = "AMS-HT E Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4029[] PROGMEM = "Failed to extrude AMS-HT E Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4030[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT E Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s4031[] PROGMEM = "AMS-HT E slot 1 feeds filament out of AMS timeout.";
static const char hms_s4032[] PROGMEM = "AMS-HT E slot 1 pulls filament back to AMS timeout.";
static const char hms_s4033[] PROGMEM = "AMS-HT E slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4034[] PROGMEM = "AMS-HT E slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4035[] PROGMEM = "AMS-HT E slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4036[] PROGMEM = "AMS-HT E slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4037[] PROGMEM = "AMS-HT E slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4038[] PROGMEM = "AMS-HT E slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4039[] PROGMEM = "AMS-HT E slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4040[] PROGMEM = "AMS-HT E slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4041[] PROGMEM = "AMS-HT E slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4042[] PROGMEM = "AMS-HT E slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4043[] PROGMEM = "AMS-HT E slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4044[] PROGMEM = "AMS-HT E slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4045[] PROGMEM = "AMS-HT E slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4046[] PROGMEM = "AMS-HT E slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4047[] PROGMEM = "AMS-HT E assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s4048[] PROGMEM = "AMS-HT E assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s4049[] PROGMEM = "AMS-HT E Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s4050[] PROGMEM = "AMS-HT E Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4051[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 2. The AMS main board may be malfunctioning.";
static const char hms_s4052[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4053[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 2. The RFID tag may be damaged.";
static const char hms_s4054[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4055[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4056[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4057[] PROGMEM = "AMS-HT E Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s4058[] PROGMEM = "AMS-HT E Slot 2 is empty; please insert a new filament.";
static const char hms_s4059[] PROGMEM = "AMS-HT E Slot 2's filament may be broken in AMS-HT.";
static const char hms_s4060[] PROGMEM = "AMS-HT E Slot 2 filament may be broken in the tool head.";
static const char hms_s4061[] PROGMEM = "AMS-HT E Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4062[] PROGMEM = "AMS-HT E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4063[] PROGMEM = "AMS-HT E Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4064[] PROGMEM = "AMS-HT E Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4065[] PROGMEM = "Failed to extrude AMS-HT E Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4066[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT E Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s4067[] PROGMEM = "AMS-HT E slot 2 feeds filament out of AMS timeout.";
static const char hms_s4068[] PROGMEM = "AMS-HT E slot 2 pulls filament back to AMS timeout.";
static const char hms_s4069[] PROGMEM = "AMS-HT E slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4070[] PROGMEM = "AMS-HT E slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4071[] PROGMEM = "AMS-HT E slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4072[] PROGMEM = "AMS-HT E slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4073[] PROGMEM = "AMS-HT E slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4074[] PROGMEM = "AMS-HT E slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4075[] PROGMEM = "AMS-HT E slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4076[] PROGMEM = "AMS-HT E slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4077[] PROGMEM = "AMS-HT E slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4078[] PROGMEM = "AMS-HT E slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4079[] PROGMEM = "AMS-HT E slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4080[] PROGMEM = "AMS-HT E slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4081[] PROGMEM = "AMS-HT E slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4082[] PROGMEM = "AMS-HT E slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4083[] PROGMEM = "AMS-HT E Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s4084[] PROGMEM = "AMS-HT E Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4085[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 3. The AMS main board may be malfunctioning.";
static const char hms_s4086[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4087[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 3. The RFID tag may be damaged.";
static const char hms_s4088[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4089[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4090[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4091[] PROGMEM = "AMS-HT E Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s4092[] PROGMEM = "AMS-HT E Slot 3 is empty; please insert a new filament.";
static const char hms_s4093[] PROGMEM = "AMS-HT E Slot 3's filament may be broken in AMS-HT.";
static const char hms_s4094[] PROGMEM = "AMS-HT E Slot 3 filament may be broken in the tool head.";
static const char hms_s4095[] PROGMEM = "AMS-HT E Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4096[] PROGMEM = "AMS-HT E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4097[] PROGMEM = "AMS-HT E Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4098[] PROGMEM = "AMS-HT E Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4099[] PROGMEM = "Failed to extrude AMS-HT E Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4100[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT E Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s4101[] PROGMEM = "AMS-HT E slot 3 feeds filament out of AMS timeout.";
static const char hms_s4102[] PROGMEM = "AMS-HT E slot 3 pulls filament back to AMS timeout.";
static const char hms_s4103[] PROGMEM = "AMS-HT E slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4104[] PROGMEM = "AMS-HT E slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4105[] PROGMEM = "AMS-HT E slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4106[] PROGMEM = "AMS-HT E slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4107[] PROGMEM = "AMS-HT E slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4108[] PROGMEM = "AMS-HT E slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4109[] PROGMEM = "AMS-HT E slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4110[] PROGMEM = "AMS-HT E slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4111[] PROGMEM = "AMS-HT E slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4112[] PROGMEM = "AMS-HT E slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4113[] PROGMEM = "AMS-HT E slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4114[] PROGMEM = "AMS-HT E slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4115[] PROGMEM = "AMS-HT E slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4116[] PROGMEM = "AMS-HT E slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4117[] PROGMEM = "AMS-HT E Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s4118[] PROGMEM = "AMS-HT E Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4119[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 4. The AMS main board may be malfunctioning.";
static const char hms_s4120[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4121[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 4. The RFID tag may be damaged.";
static const char hms_s4122[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4123[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4124[] PROGMEM = "Failed to read the filament information from AMS-HT E slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4125[] PROGMEM = "AMS-HT E Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s4126[] PROGMEM = "AMS-HT E Slot 4 is empty; please insert a new filament.";
static const char hms_s4127[] PROGMEM = "AMS-HT E Slot 4's filament may be broken in AMS-HT.";
static const char hms_s4128[] PROGMEM = "AMS-HT E Slot 4 filament may be broken in the tool head.";
static const char hms_s4129[] PROGMEM = "AMS-HT E Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4130[] PROGMEM = "AMS-HT E has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4131[] PROGMEM = "AMS-HT E Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4132[] PROGMEM = "AMS-HT E Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4133[] PROGMEM = "Failed to extrude AMS-HT E Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4134[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT E Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s4135[] PROGMEM = "AMS-HT E slot 4 feeds filament out of AMS timeout.";
static const char hms_s4136[] PROGMEM = "AMS-HT E slot 4 pulls filament back to AMS timeout.";
static const char hms_s4137[] PROGMEM = "AMS-HT E slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4138[] PROGMEM = "AMS-HT E slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4139[] PROGMEM = "AMS-HT E slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4140[] PROGMEM = "AMS-HT E slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4141[] PROGMEM = "AMS-HT E slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4142[] PROGMEM = "AMS-HT E slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4143[] PROGMEM = "AMS-HT E slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4144[] PROGMEM = "AMS-HT E slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4145[] PROGMEM = "AMS-HT E slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4146[] PROGMEM = "AMS-HT E slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4147[] PROGMEM = "AMS-HT E slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4148[] PROGMEM = "AMS-HT E slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4149[] PROGMEM = "AMS-HT E slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4150[] PROGMEM = "AMS-HT E slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4151[] PROGMEM = "AMS-HT E Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s4152[] PROGMEM = "AMS-HT E Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4153[] PROGMEM = "AMS-HT E door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s4154[] PROGMEM = "AMS-HT E front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s4155[] PROGMEM = "AMS-HT E uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s4156[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT E will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s4157[] PROGMEM = "The AMS-HT E RFID 1 board has an error.";
static const char hms_s4158[] PROGMEM = "Encryption chip failure";
static const char hms_s4159[] PROGMEM = "The RFID-tag on AMS-HT E Slot1 is damaged, or its content cannot be identified.";
static const char hms_s4160[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4161[] PROGMEM = "The AMS-HT E RFID 2 board has an error.";
static const char hms_s4162[] PROGMEM = "Encryption chip failure";
static const char hms_s4163[] PROGMEM = "The RFID-tag on AMS-HT E Slot2 is damaged, or its content cannot be identified.";
static const char hms_s4164[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4165[] PROGMEM = "The RFID-tag on AMS-HT E Slot3 is damaged, or its content cannot be identified.";
static const char hms_s4166[] PROGMEM = "The RFID-tag on AMS-HT E Slot4 is damaged, or its content cannot be identified.";
static const char hms_s4167[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s4168[] PROGMEM = "AMS-HT E The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4169[] PROGMEM = "AMS-HT E Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s4170[] PROGMEM = "AMS-HT E communication is abnormal; please check the connection cable.";
static const char hms_s4171[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s4172[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s4173[] PROGMEM = "AMS-HT E was detected offline during the AMS initialization process.";
static const char hms_s4174[] PROGMEM = "The binding between AMS-HT E and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s4175[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s4176[] PROGMEM = "AMS-HT E is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s4177[] PROGMEM = "The AMS-HT E Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4178[] PROGMEM = "The AMS-HT E Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4179[] PROGMEM = "The AMS-HT E Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4180[] PROGMEM = "The AMS-HT E Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4181[] PROGMEM = "Failed to pull out the AMS-HT E Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4182[] PROGMEM = "Failed to feed the AMS-HT E Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4183[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s4184[] PROGMEM = "Failed to pull back the AMS-HT E Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4185[] PROGMEM = "Failed to feed the AMS-HT E Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4186[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s4187[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s4188[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s4189[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s4190[] PROGMEM = "Failed to pull out the AMS-HT E Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4191[] PROGMEM = "Failed to feed the AMS-HT E Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4192[] PROGMEM = "Failed to pull back the AMS-HT E Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4193[] PROGMEM = "Failed to feed the AMS-HT E Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4194[] PROGMEM = "Failed to pull out the AMS-HT E Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4195[] PROGMEM = "Failed to feed the AMS-HT E Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4196[] PROGMEM = "Failed to pull back the AMS-HT E Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4197[] PROGMEM = "Failed to feed the AMS-HT E Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4198[] PROGMEM = "Failed to pull out the AMS-HT E Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4199[] PROGMEM = "Failed to feed the AMS-HT E Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4200[] PROGMEM = "Failed to pull back the AMS-HT E Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4201[] PROGMEM = "Failed to feed the AMS-HT E Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4202[] PROGMEM = "AMS-HT E Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s4203[] PROGMEM = "AMS-HT E The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s4204[] PROGMEM = "AMS-HT E The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4205[] PROGMEM = "AMS-HT E The heater 1 is heating abnormally.";
static const char hms_s4206[] PROGMEM = "AMS-HT E Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s4207[] PROGMEM = "AMS-HT E The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s4208[] PROGMEM = "AMS-HT E The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4209[] PROGMEM = "AMS-HT E The heater 2 is heating abnormally.";
static const char hms_s4210[] PROGMEM = "AMS-HT E is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s4211[] PROGMEM = "AMS-HT E The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4212[] PROGMEM = "AMS-HT E The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s4213[] PROGMEM = "The current sensor of AMS-HT E exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4214[] PROGMEM = "AMS-HT E The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s4215[] PROGMEM = "AMS-HT E The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4216[] PROGMEM = "AMS-HT E The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s4217[] PROGMEM = "The current sensor of AMS-HT E exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4218[] PROGMEM = "AMS-HT E The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s4219[] PROGMEM = "AMS-HT E The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s4220[] PROGMEM = "AMS-HT E The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s4221[] PROGMEM = "The AMS-HT E heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4222[] PROGMEM = "AMS-HT E The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s4223[] PROGMEM = "AMS-HT E The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s4224[] PROGMEM = "The AMS-HT E heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4225[] PROGMEM = "AMS-HT E The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s4226[] PROGMEM = "Temperature sensor 1 on the AMS-HT E heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4227[] PROGMEM = "AMS-HT E The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s4228[] PROGMEM = "Temperature sensor 2 on the AMS-HT E heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4229[] PROGMEM = "AMS-HT E The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s4230[] PROGMEM = "AMS-HT E Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s4231[] PROGMEM = "AMS-HT E Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s4232[] PROGMEM = "AMS-HT E The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s4233[] PROGMEM = "AMS-HT E chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s4234[] PROGMEM = "AMS-HT E The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s4235[] PROGMEM = "AMS-HT E The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s4236[] PROGMEM = "The AMS-HT F assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s4237[] PROGMEM = "The AMS-HT F assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4238[] PROGMEM = "The AMS-HT F assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s4239[] PROGMEM = "AMS-HT F The current sensor of assist motor may be faulty.";
static const char hms_s4240[] PROGMEM = "AMS-HT F The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s4241[] PROGMEM = "The AMS-HT F assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4242[] PROGMEM = "AMS-HT F The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s4243[] PROGMEM = "AMS-HT F The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s4244[] PROGMEM = "AMS-HT F The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s4245[] PROGMEM = "AMS-HT F The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s4246[] PROGMEM = "AMS-HT F The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s4247[] PROGMEM = "AMS-HT F The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s4248[] PROGMEM = "AMS-HT F Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s4249[] PROGMEM = "AMS-HT F The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s4250[] PROGMEM = "AMS-HT F filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s4251[] PROGMEM = "The AMS-HT F slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4252[] PROGMEM = "The AMS-HT F slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4253[] PROGMEM = "The AMS-HT F slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4254[] PROGMEM = "AMS-HT F The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4255[] PROGMEM = "The AMS-HT F slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4256[] PROGMEM = "The AMS-HT F slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4257[] PROGMEM = "The AMS-HT F slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4258[] PROGMEM = "AMS-HT F The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4259[] PROGMEM = "The AMS-HT F slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4260[] PROGMEM = "The AMS-HT F slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4261[] PROGMEM = "The AMS-HT F slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4262[] PROGMEM = "AMS-HT F The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4263[] PROGMEM = "The AMS-HT F slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4264[] PROGMEM = "The AMS-HT F slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4265[] PROGMEM = "The AMS-HT F slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4266[] PROGMEM = "AMS-HT F The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4267[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 1. The AMS main board may be malfunctioning.";
static const char hms_s4268[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4269[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 1. The RFID tag may be damaged.";
static const char hms_s4270[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4271[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4272[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4273[] PROGMEM = "AMS-HT F Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s4274[] PROGMEM = "AMS-HT F Slot 1 is empty; please insert a new filament.";
static const char hms_s4275[] PROGMEM = "AMS-HT F Slot 1's filament may be broken in AMS-HT.";
static const char hms_s4276[] PROGMEM = "AMS-HT F Slot 1 filament may be broken in the tool head.";
static const char hms_s4277[] PROGMEM = "AMS-HT F Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4278[] PROGMEM = "AMS-HT F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4279[] PROGMEM = "AMS-HT F Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4280[] PROGMEM = "AMS-HT F Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4281[] PROGMEM = "Failed to extrude AMS-HT F Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4282[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT F Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s4283[] PROGMEM = "AMS-HT F slot 1 feeds filament out of AMS timeout.";
static const char hms_s4284[] PROGMEM = "AMS-HT F slot 1 pulls filament back to AMS timeout.";
static const char hms_s4285[] PROGMEM = "AMS-HT F slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4286[] PROGMEM = "AMS-HT F slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4287[] PROGMEM = "AMS-HT F slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4288[] PROGMEM = "AMS-HT F slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4289[] PROGMEM = "AMS-HT F slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4290[] PROGMEM = "AMS-HT F slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4291[] PROGMEM = "AMS-HT F slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4292[] PROGMEM = "AMS-HT F slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4293[] PROGMEM = "AMS-HT F slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4294[] PROGMEM = "AMS-HT F slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4295[] PROGMEM = "AMS-HT F slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4296[] PROGMEM = "AMS-HT F slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4297[] PROGMEM = "AMS-HT F slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4298[] PROGMEM = "AMS-HT F slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4299[] PROGMEM = "AMS-HT F assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s4300[] PROGMEM = "AMS-HT F assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s4301[] PROGMEM = "AMS-HT F Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s4302[] PROGMEM = "AMS-HT F Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4303[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 2. The AMS main board may be malfunctioning.";
static const char hms_s4304[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4305[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 2. The RFID tag may be damaged.";
static const char hms_s4306[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4307[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4308[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4309[] PROGMEM = "AMS-HT F Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s4310[] PROGMEM = "AMS-HT F Slot 2 is empty; please insert a new filament.";
static const char hms_s4311[] PROGMEM = "AMS-HT F Slot 2's filament may be broken in AMS-HT.";
static const char hms_s4312[] PROGMEM = "AMS-HT F Slot 2 filament may be broken in the tool head.";
static const char hms_s4313[] PROGMEM = "AMS-HT F Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4314[] PROGMEM = "AMS-HT F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4315[] PROGMEM = "AMS-HT F Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4316[] PROGMEM = "AMS-HT F Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4317[] PROGMEM = "Failed to extrude AMS-HT F Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4318[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT F Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s4319[] PROGMEM = "AMS-HT F slot 2 feeds filament out of AMS timeout.";
static const char hms_s4320[] PROGMEM = "AMS-HT F slot 2 pulls filament back to AMS timeout.";
static const char hms_s4321[] PROGMEM = "AMS-HT F slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4322[] PROGMEM = "AMS-HT F slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4323[] PROGMEM = "AMS-HT F slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4324[] PROGMEM = "AMS-HT F slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4325[] PROGMEM = "AMS-HT F slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4326[] PROGMEM = "AMS-HT F slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4327[] PROGMEM = "AMS-HT F slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4328[] PROGMEM = "AMS-HT F slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4329[] PROGMEM = "AMS-HT F slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4330[] PROGMEM = "AMS-HT F slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4331[] PROGMEM = "AMS-HT F slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4332[] PROGMEM = "AMS-HT F slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4333[] PROGMEM = "AMS-HT F slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4334[] PROGMEM = "AMS-HT F slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4335[] PROGMEM = "AMS-HT F Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s4336[] PROGMEM = "AMS-HT F Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4337[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 3. The AMS main board may be malfunctioning.";
static const char hms_s4338[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4339[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 3. The RFID tag may be damaged.";
static const char hms_s4340[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4341[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4342[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4343[] PROGMEM = "AMS-HT F Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s4344[] PROGMEM = "AMS-HT F Slot 3 is empty; please insert a new filament.";
static const char hms_s4345[] PROGMEM = "AMS-HT F Slot 3's filament may be broken in AMS-HT.";
static const char hms_s4346[] PROGMEM = "AMS-HT F Slot 3 filament may be broken in the tool head.";
static const char hms_s4347[] PROGMEM = "AMS-HT F Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4348[] PROGMEM = "AMS-HT F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4349[] PROGMEM = "AMS-HT F Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4350[] PROGMEM = "AMS-HT F Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4351[] PROGMEM = "Failed to extrude AMS-HT F Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4352[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT F Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s4353[] PROGMEM = "AMS-HT F slot 3 feeds filament out of AMS timeout.";
static const char hms_s4354[] PROGMEM = "AMS-HT F slot 3 pulls filament back to AMS timeout.";
static const char hms_s4355[] PROGMEM = "AMS-HT F slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4356[] PROGMEM = "AMS-HT F slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4357[] PROGMEM = "AMS-HT F slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4358[] PROGMEM = "AMS-HT F slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4359[] PROGMEM = "AMS-HT F slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4360[] PROGMEM = "AMS-HT F slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4361[] PROGMEM = "AMS-HT F slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4362[] PROGMEM = "AMS-HT F slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4363[] PROGMEM = "AMS-HT F slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4364[] PROGMEM = "AMS-HT F slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4365[] PROGMEM = "AMS-HT F slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4366[] PROGMEM = "AMS-HT F slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4367[] PROGMEM = "AMS-HT F slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4368[] PROGMEM = "AMS-HT F slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4369[] PROGMEM = "AMS-HT F Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s4370[] PROGMEM = "AMS-HT F Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4371[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 4. The AMS main board may be malfunctioning.";
static const char hms_s4372[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4373[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 4. The RFID tag may be damaged.";
static const char hms_s4374[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4375[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4376[] PROGMEM = "Failed to read the filament information from AMS-HT F slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4377[] PROGMEM = "AMS-HT F Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s4378[] PROGMEM = "AMS-HT F Slot 4 is empty; please insert a new filament.";
static const char hms_s4379[] PROGMEM = "AMS-HT F Slot 4's filament may be broken in AMS-HT.";
static const char hms_s4380[] PROGMEM = "AMS-HT F Slot 4 filament may be broken in the tool head.";
static const char hms_s4381[] PROGMEM = "AMS-HT F Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4382[] PROGMEM = "AMS-HT F has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4383[] PROGMEM = "AMS-HT F Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4384[] PROGMEM = "AMS-HT F Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4385[] PROGMEM = "Failed to extrude AMS-HT F Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4386[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT F Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s4387[] PROGMEM = "AMS-HT F slot 4 feeds filament out of AMS timeout.";
static const char hms_s4388[] PROGMEM = "AMS-HT F slot 4 pulls filament back to AMS timeout.";
static const char hms_s4389[] PROGMEM = "AMS-HT F slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4390[] PROGMEM = "AMS-HT F slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4391[] PROGMEM = "AMS-HT F slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4392[] PROGMEM = "AMS-HT F slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4393[] PROGMEM = "AMS-HT F slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4394[] PROGMEM = "AMS-HT F slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4395[] PROGMEM = "AMS-HT F slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4396[] PROGMEM = "AMS-HT F slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4397[] PROGMEM = "AMS-HT F slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4398[] PROGMEM = "AMS-HT F slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4399[] PROGMEM = "AMS-HT F slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4400[] PROGMEM = "AMS-HT F slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4401[] PROGMEM = "AMS-HT F slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4402[] PROGMEM = "AMS-HT F slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4403[] PROGMEM = "AMS-HT F Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s4404[] PROGMEM = "AMS-HT F Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4405[] PROGMEM = "AMS-HT F door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s4406[] PROGMEM = "AMS-HT F front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s4407[] PROGMEM = "AMS-HT F uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s4408[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT F will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s4409[] PROGMEM = "The AMS-HT F RFID 1 board has an error.";
static const char hms_s4410[] PROGMEM = "Encryption chip failure";
static const char hms_s4411[] PROGMEM = "The RFID-tag on AMS-HT F Slot1 is damaged, or its content cannot be identified.";
static const char hms_s4412[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4413[] PROGMEM = "The AMS-HT F RFID 2 board has an error.";
static const char hms_s4414[] PROGMEM = "Encryption chip failure";
static const char hms_s4415[] PROGMEM = "The RFID-tag on AMS-HT F Slot2 is damaged, or its content cannot be identified.";
static const char hms_s4416[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4417[] PROGMEM = "The RFID-tag on AMS-HT F Slot3 is damaged, or its content cannot be identified.";
static const char hms_s4418[] PROGMEM = "The RFID-tag on AMS-HT F Slot4 is damaged, or its content cannot be identified.";
static const char hms_s4419[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s4420[] PROGMEM = "AMS-HT F The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4421[] PROGMEM = "AMS-HT F Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s4422[] PROGMEM = "AMS-HT F communication is abnormal; please check the connection cable.";
static const char hms_s4423[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s4424[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s4425[] PROGMEM = "AMS-HT F was detected offline during the AMS initialization process.";
static const char hms_s4426[] PROGMEM = "The binding between AMS-HT F and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s4427[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s4428[] PROGMEM = "AMS-HT F is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s4429[] PROGMEM = "The AMS-HT F Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4430[] PROGMEM = "The AMS-HT F Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4431[] PROGMEM = "The AMS-HT F Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4432[] PROGMEM = "The AMS-HT F Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4433[] PROGMEM = "Failed to pull out the AMS-HT F Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4434[] PROGMEM = "Failed to feed the AMS-HT F Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4435[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s4436[] PROGMEM = "Failed to pull back the AMS-HT F Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4437[] PROGMEM = "Failed to feed the AMS-HT F Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4438[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s4439[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s4440[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s4441[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s4442[] PROGMEM = "Failed to pull out the AMS-HT F Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4443[] PROGMEM = "Failed to feed the AMS-HT F Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4444[] PROGMEM = "Failed to pull back the AMS-HT F Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4445[] PROGMEM = "Failed to feed the AMS-HT F Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4446[] PROGMEM = "Failed to pull out the AMS-HT F Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4447[] PROGMEM = "Failed to feed the AMS-HT F Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4448[] PROGMEM = "Failed to pull back the AMS-HT F Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4449[] PROGMEM = "Failed to feed the AMS-HT F Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4450[] PROGMEM = "Failed to pull out the AMS-HT F Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4451[] PROGMEM = "Failed to feed the AMS-HT F Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4452[] PROGMEM = "Failed to pull back the AMS-HT F Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4453[] PROGMEM = "Failed to feed the AMS-HT F Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4454[] PROGMEM = "AMS-HT F Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s4455[] PROGMEM = "AMS-HT F The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s4456[] PROGMEM = "AMS-HT F The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4457[] PROGMEM = "AMS-HT F The heater 1 is heating abnormally.";
static const char hms_s4458[] PROGMEM = "AMS-HT F Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s4459[] PROGMEM = "AMS-HT F The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s4460[] PROGMEM = "AMS-HT F The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4461[] PROGMEM = "AMS-HT F The heater 2 is heating abnormally.";
static const char hms_s4462[] PROGMEM = "AMS-HT F is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s4463[] PROGMEM = "AMS-HT F The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4464[] PROGMEM = "AMS-HT F The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s4465[] PROGMEM = "The current sensor of AMS-HT F exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4466[] PROGMEM = "AMS-HT F The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s4467[] PROGMEM = "AMS-HT F The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4468[] PROGMEM = "AMS-HT F The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s4469[] PROGMEM = "The current sensor of AMS-HT F exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4470[] PROGMEM = "AMS-HT F The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s4471[] PROGMEM = "AMS-HT F The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s4472[] PROGMEM = "AMS-HT F The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s4473[] PROGMEM = "The AMS-HT F heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4474[] PROGMEM = "AMS-HT F The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s4475[] PROGMEM = "AMS-HT F The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s4476[] PROGMEM = "The AMS-HT F heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4477[] PROGMEM = "AMS-HT F The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s4478[] PROGMEM = "Temperature sensor 1 on the AMS-HT F heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4479[] PROGMEM = "AMS-HT F The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s4480[] PROGMEM = "Temperature sensor 2 on the AMS-HT F heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4481[] PROGMEM = "AMS-HT F The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s4482[] PROGMEM = "AMS-HT F Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s4483[] PROGMEM = "AMS-HT F Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s4484[] PROGMEM = "AMS-HT F The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s4485[] PROGMEM = "AMS-HT F chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s4486[] PROGMEM = "AMS-HT F The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s4487[] PROGMEM = "AMS-HT F The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s4488[] PROGMEM = "The AMS-HT G assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s4489[] PROGMEM = "The AMS-HT G assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4490[] PROGMEM = "The AMS-HT G assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s4491[] PROGMEM = "AMS-HT G The current sensor of assist motor may be faulty.";
static const char hms_s4492[] PROGMEM = "AMS-HT G The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s4493[] PROGMEM = "The AMS-HT G assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4494[] PROGMEM = "AMS-HT G The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s4495[] PROGMEM = "AMS-HT G The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s4496[] PROGMEM = "AMS-HT G The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s4497[] PROGMEM = "AMS-HT G The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s4498[] PROGMEM = "AMS-HT G The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s4499[] PROGMEM = "AMS-HT G The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s4500[] PROGMEM = "AMS-HT G Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s4501[] PROGMEM = "AMS-HT G The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s4502[] PROGMEM = "AMS-HT G filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s4503[] PROGMEM = "The AMS-HT G slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4504[] PROGMEM = "The AMS-HT G slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4505[] PROGMEM = "The AMS-HT G slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4506[] PROGMEM = "AMS-HT G The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4507[] PROGMEM = "The AMS-HT G slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4508[] PROGMEM = "The AMS-HT G slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4509[] PROGMEM = "The AMS-HT G slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4510[] PROGMEM = "AMS-HT G The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4511[] PROGMEM = "The AMS-HT G slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4512[] PROGMEM = "The AMS-HT G slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4513[] PROGMEM = "The AMS-HT G slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4514[] PROGMEM = "AMS-HT G The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4515[] PROGMEM = "The AMS-HT G slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4516[] PROGMEM = "The AMS-HT G slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4517[] PROGMEM = "The AMS-HT G slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4518[] PROGMEM = "AMS-HT G The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4519[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 1. The AMS main board may be malfunctioning.";
static const char hms_s4520[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4521[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 1. The RFID tag may be damaged.";
static const char hms_s4522[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4523[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4524[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4525[] PROGMEM = "AMS-HT G Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s4526[] PROGMEM = "AMS-HT G Slot 1 is empty; please insert a new filament.";
static const char hms_s4527[] PROGMEM = "AMS-HT G Slot 1's filament may be broken in AMS-HT.";
static const char hms_s4528[] PROGMEM = "AMS-HT G Slot 1 filament may be broken in the tool head.";
static const char hms_s4529[] PROGMEM = "AMS-HT G Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4530[] PROGMEM = "AMS-HT G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4531[] PROGMEM = "AMS-HT G Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4532[] PROGMEM = "AMS-HT G Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4533[] PROGMEM = "Failed to extrude AMS-HT G Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4534[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT G Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s4535[] PROGMEM = "AMS-HT G slot 1 feeds filament out of AMS timeout.";
static const char hms_s4536[] PROGMEM = "AMS-HT G slot 1 pulls filament back to AMS timeout.";
static const char hms_s4537[] PROGMEM = "AMS-HT G slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4538[] PROGMEM = "AMS-HT G slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4539[] PROGMEM = "AMS-HT G slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4540[] PROGMEM = "AMS-HT G slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4541[] PROGMEM = "AMS-HT G slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4542[] PROGMEM = "AMS-HT G slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4543[] PROGMEM = "AMS-HT G slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4544[] PROGMEM = "AMS-HT G slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4545[] PROGMEM = "AMS-HT G slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4546[] PROGMEM = "AMS-HT G slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4547[] PROGMEM = "AMS-HT G slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4548[] PROGMEM = "AMS-HT G slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4549[] PROGMEM = "AMS-HT G slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4550[] PROGMEM = "AMS-HT G slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4551[] PROGMEM = "AMS-HT G assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s4552[] PROGMEM = "AMS-HT G assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s4553[] PROGMEM = "AMS-HT G Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s4554[] PROGMEM = "AMS-HT G Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4555[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 2. The AMS main board may be malfunctioning.";
static const char hms_s4556[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4557[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 2. The RFID tag may be damaged.";
static const char hms_s4558[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4559[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4560[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4561[] PROGMEM = "AMS-HT G Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s4562[] PROGMEM = "AMS-HT G Slot 2 is empty; please insert a new filament.";
static const char hms_s4563[] PROGMEM = "AMS-HT G Slot 2's filament may be broken in AMS-HT.";
static const char hms_s4564[] PROGMEM = "AMS-HT G Slot 2 filament may be broken in the tool head.";
static const char hms_s4565[] PROGMEM = "AMS-HT G Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4566[] PROGMEM = "AMS-HT G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4567[] PROGMEM = "AMS-HT G Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4568[] PROGMEM = "AMS-HT G Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4569[] PROGMEM = "Failed to extrude AMS-HT G Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4570[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT G Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s4571[] PROGMEM = "AMS-HT G slot 2 feeds filament out of AMS timeout.";
static const char hms_s4572[] PROGMEM = "AMS-HT G slot 2 pulls filament back to AMS timeout.";
static const char hms_s4573[] PROGMEM = "AMS-HT G slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4574[] PROGMEM = "AMS-HT G slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4575[] PROGMEM = "AMS-HT G slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4576[] PROGMEM = "AMS-HT G slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4577[] PROGMEM = "AMS-HT G slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4578[] PROGMEM = "AMS-HT G slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4579[] PROGMEM = "AMS-HT G slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4580[] PROGMEM = "AMS-HT G slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4581[] PROGMEM = "AMS-HT G slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4582[] PROGMEM = "AMS-HT G slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4583[] PROGMEM = "AMS-HT G slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4584[] PROGMEM = "AMS-HT G slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4585[] PROGMEM = "AMS-HT G slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4586[] PROGMEM = "AMS-HT G slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4587[] PROGMEM = "AMS-HT G Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s4588[] PROGMEM = "AMS-HT G Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4589[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 3. The AMS main board may be malfunctioning.";
static const char hms_s4590[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4591[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 3. The RFID tag may be damaged.";
static const char hms_s4592[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4593[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4594[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4595[] PROGMEM = "AMS-HT G Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s4596[] PROGMEM = "AMS-HT G Slot 3 is empty; please insert a new filament.";
static const char hms_s4597[] PROGMEM = "AMS-HT G Slot 3's filament may be broken in AMS-HT.";
static const char hms_s4598[] PROGMEM = "AMS-HT G Slot 3 filament may be broken in the tool head.";
static const char hms_s4599[] PROGMEM = "AMS-HT G Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4600[] PROGMEM = "AMS-HT G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4601[] PROGMEM = "AMS-HT G Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4602[] PROGMEM = "AMS-HT G Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4603[] PROGMEM = "Failed to extrude AMS-HT G Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4604[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT G Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s4605[] PROGMEM = "AMS-HT G slot 3 feeds filament out of AMS timeout.";
static const char hms_s4606[] PROGMEM = "AMS-HT G slot 3 pulls filament back to AMS timeout.";
static const char hms_s4607[] PROGMEM = "AMS-HT G slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4608[] PROGMEM = "AMS-HT G slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4609[] PROGMEM = "AMS-HT G slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4610[] PROGMEM = "AMS-HT G slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4611[] PROGMEM = "AMS-HT G slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4612[] PROGMEM = "AMS-HT G slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4613[] PROGMEM = "AMS-HT G slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4614[] PROGMEM = "AMS-HT G slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4615[] PROGMEM = "AMS-HT G slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4616[] PROGMEM = "AMS-HT G slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4617[] PROGMEM = "AMS-HT G slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4618[] PROGMEM = "AMS-HT G slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4619[] PROGMEM = "AMS-HT G slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4620[] PROGMEM = "AMS-HT G slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4621[] PROGMEM = "AMS-HT G Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s4622[] PROGMEM = "AMS-HT G Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4623[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 4. The AMS main board may be malfunctioning.";
static const char hms_s4624[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4625[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 4. The RFID tag may be damaged.";
static const char hms_s4626[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4627[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4628[] PROGMEM = "Failed to read the filament information from AMS-HT G slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4629[] PROGMEM = "AMS-HT G Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s4630[] PROGMEM = "AMS-HT G Slot 4 is empty; please insert a new filament.";
static const char hms_s4631[] PROGMEM = "AMS-HT G Slot 4's filament may be broken in AMS-HT.";
static const char hms_s4632[] PROGMEM = "AMS-HT G Slot 4 filament may be broken in the tool head.";
static const char hms_s4633[] PROGMEM = "AMS-HT G Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4634[] PROGMEM = "AMS-HT G has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4635[] PROGMEM = "AMS-HT G Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4636[] PROGMEM = "AMS-HT G Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4637[] PROGMEM = "Failed to extrude AMS-HT G Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4638[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT G Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s4639[] PROGMEM = "AMS-HT G slot 4 feeds filament out of AMS timeout.";
static const char hms_s4640[] PROGMEM = "AMS-HT G slot 4 pulls filament back to AMS timeout.";
static const char hms_s4641[] PROGMEM = "AMS-HT G slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4642[] PROGMEM = "AMS-HT G slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4643[] PROGMEM = "AMS-HT G slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4644[] PROGMEM = "AMS-HT G slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4645[] PROGMEM = "AMS-HT G slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4646[] PROGMEM = "AMS-HT G slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4647[] PROGMEM = "AMS-HT G slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4648[] PROGMEM = "AMS-HT G slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4649[] PROGMEM = "AMS-HT G slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4650[] PROGMEM = "AMS-HT G slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4651[] PROGMEM = "AMS-HT G slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4652[] PROGMEM = "AMS-HT G slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4653[] PROGMEM = "AMS-HT G slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4654[] PROGMEM = "AMS-HT G slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4655[] PROGMEM = "AMS-HT G Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s4656[] PROGMEM = "AMS-HT G Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4657[] PROGMEM = "AMS-HT G door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s4658[] PROGMEM = "AMS-HT G front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s4659[] PROGMEM = "AMS-HT G uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s4660[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT G will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s4661[] PROGMEM = "The AMS-HT G RFID 1 board has an error.";
static const char hms_s4662[] PROGMEM = "Encryption chip failure";
static const char hms_s4663[] PROGMEM = "The RFID-tag on AMS-HT G Slot1 is damaged, or its content cannot be identified.";
static const char hms_s4664[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4665[] PROGMEM = "The AMS-HT G RFID 2 board has an error.";
static const char hms_s4666[] PROGMEM = "Encryption chip failure";
static const char hms_s4667[] PROGMEM = "The RFID-tag on AMS-HT G Slot2 is damaged, or its content cannot be identified.";
static const char hms_s4668[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4669[] PROGMEM = "The RFID-tag on AMS-HT G Slot3 is damaged, or its content cannot be identified.";
static const char hms_s4670[] PROGMEM = "The RFID-tag on AMS-HT G Slot4 is damaged, or its content cannot be identified.";
static const char hms_s4671[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s4672[] PROGMEM = "AMS-HT G The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4673[] PROGMEM = "AMS-HT G Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s4674[] PROGMEM = "AMS-HT G communication is abnormal; please check the connection cable.";
static const char hms_s4675[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s4676[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s4677[] PROGMEM = "AMS-HT G was detected offline during the AMS initialization process.";
static const char hms_s4678[] PROGMEM = "The binding between AMS-HT G and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s4679[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s4680[] PROGMEM = "AMS-HT G is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s4681[] PROGMEM = "The AMS-HT G Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4682[] PROGMEM = "The AMS-HT G Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4683[] PROGMEM = "The AMS-HT G Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4684[] PROGMEM = "The AMS-HT G Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4685[] PROGMEM = "Failed to pull out the AMS-HT G Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4686[] PROGMEM = "Failed to feed the AMS-HT G Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4687[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s4688[] PROGMEM = "Failed to pull back the AMS-HT G Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4689[] PROGMEM = "Failed to feed the AMS-HT G Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4690[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s4691[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s4692[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s4693[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s4694[] PROGMEM = "Failed to pull out the AMS-HT G Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4695[] PROGMEM = "Failed to feed the AMS-HT G Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4696[] PROGMEM = "Failed to pull back the AMS-HT G Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4697[] PROGMEM = "Failed to feed the AMS-HT G Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4698[] PROGMEM = "Failed to pull out the AMS-HT G Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4699[] PROGMEM = "Failed to feed the AMS-HT G Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4700[] PROGMEM = "Failed to pull back the AMS-HT G Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4701[] PROGMEM = "Failed to feed the AMS-HT G Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4702[] PROGMEM = "Failed to pull out the AMS-HT G Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4703[] PROGMEM = "Failed to feed the AMS-HT G Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4704[] PROGMEM = "Failed to pull back the AMS-HT G Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4705[] PROGMEM = "Failed to feed the AMS-HT G Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4706[] PROGMEM = "AMS-HT G Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s4707[] PROGMEM = "AMS-HT G The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s4708[] PROGMEM = "AMS-HT G The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4709[] PROGMEM = "AMS-HT G The heater 1 is heating abnormally.";
static const char hms_s4710[] PROGMEM = "AMS-HT G Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s4711[] PROGMEM = "AMS-HT G The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s4712[] PROGMEM = "AMS-HT G The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4713[] PROGMEM = "AMS-HT G The heater 2 is heating abnormally.";
static const char hms_s4714[] PROGMEM = "AMS-HT G is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s4715[] PROGMEM = "AMS-HT G The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4716[] PROGMEM = "AMS-HT G The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s4717[] PROGMEM = "The current sensor of AMS-HT G exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4718[] PROGMEM = "AMS-HT G The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s4719[] PROGMEM = "AMS-HT G The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4720[] PROGMEM = "AMS-HT G The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s4721[] PROGMEM = "The current sensor of AMS-HT G exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4722[] PROGMEM = "AMS-HT G The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s4723[] PROGMEM = "AMS-HT G The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s4724[] PROGMEM = "AMS-HT G The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s4725[] PROGMEM = "The AMS-HT G heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4726[] PROGMEM = "AMS-HT G The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s4727[] PROGMEM = "AMS-HT G The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s4728[] PROGMEM = "The AMS-HT G heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4729[] PROGMEM = "AMS-HT G The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s4730[] PROGMEM = "Temperature sensor 1 on the AMS-HT G heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4731[] PROGMEM = "AMS-HT G The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s4732[] PROGMEM = "Temperature sensor 2 on the AMS-HT G heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4733[] PROGMEM = "AMS-HT G The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s4734[] PROGMEM = "AMS-HT G Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s4735[] PROGMEM = "AMS-HT G Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s4736[] PROGMEM = "AMS-HT G The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s4737[] PROGMEM = "AMS-HT G chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s4738[] PROGMEM = "AMS-HT G The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s4739[] PROGMEM = "AMS-HT G The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s4740[] PROGMEM = "The AMS-HT H assist motor has slipped. The extrusion wheel may be worn down, or the filament may be too thin.";
static const char hms_s4741[] PROGMEM = "The AMS-HT H assist motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4742[] PROGMEM = "The AMS-HT H assist motor speed control is malfunctioning. The speed sensor may be faulty.";
static const char hms_s4743[] PROGMEM = "AMS-HT H The current sensor of assist motor may be faulty.";
static const char hms_s4744[] PROGMEM = "AMS-HT H The assist motor calibration parameter error. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s4745[] PROGMEM = "The AMS-HT H assist motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4746[] PROGMEM = "AMS-HT H The assist motor three-phase wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s4747[] PROGMEM = "AMS-HT H The assist motor encoder wires are not connected. The assist motor connector may have poor contact.";
static const char hms_s4748[] PROGMEM = "AMS-HT H The assist motor phase winding has an open circuit. The assist motor may be faulty.";
static const char hms_s4749[] PROGMEM = "AMS-HT H The assist motor has unbalanced tree-phase resistaance. The assist motor may be faulty.";
static const char hms_s4750[] PROGMEM = "AMS-HT H The assist motor resistance is abnormal. The assist motor may be faulty.";
static const char hms_s4751[] PROGMEM = "AMS-HT H The motor assist parameter is lost. Please pull out the filament from the filament hub and then restart the AMS.";
static const char hms_s4752[] PROGMEM = "AMS-HT H Filament speed and length error: The filament odometry may be faulty.";
static const char hms_s4753[] PROGMEM = "AMS-HT H The odometer has no signal. The odometer connector may have poor contact.";
static const char hms_s4754[] PROGMEM = "AMS-HT H filament odometer speed signal is abnormal. If you hear unusual noises or the filament fails to unload from the Auxiliary Extruder, please replace the filament odometer.";
static const char hms_s4755[] PROGMEM = "The AMS-HT H slot 1 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4756[] PROGMEM = "The AMS-HT H slot 1 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4757[] PROGMEM = "The AMS-HT H slot 1 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4758[] PROGMEM = "AMS-HT H The brushed motor 1 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4759[] PROGMEM = "The AMS-HT H slot 2 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4760[] PROGMEM = "The AMS-HT H slot 2 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4761[] PROGMEM = "The AMS-HT H slot 2 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4762[] PROGMEM = "AMS-HT H The brushed motor 2 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4763[] PROGMEM = "The AMS-HT H slot 3 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4764[] PROGMEM = "The AMS-HT H slot 3 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4765[] PROGMEM = "The AMS-HT H slot 3 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4766[] PROGMEM = "AMS-HT H The brushed motor 3 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4767[] PROGMEM = "The AMS-HT H slot 4 motor has slipped. The extrusion wheel may be malfunctioning, or the filament may be too thin.";
static const char hms_s4768[] PROGMEM = "The AMS-HT H slot 4 motor torque control is malfunctioning. The current sensor may be faulty.";
static const char hms_s4769[] PROGMEM = "The AMS-HT H slot 4 motor is overloaded. The filament may be tangled or stuck.";
static const char hms_s4770[] PROGMEM = "AMS-HT H The brushed motor 4 has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4771[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 1. The AMS main board may be malfunctioning.";
static const char hms_s4772[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 1. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4773[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 1. The RFID tag may be damaged.";
static const char hms_s4774[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 1. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4775[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 1. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4776[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 1. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4777[] PROGMEM = "AMS-HT H Slot 1 filament has run out. Please insert a new filament.";
static const char hms_s4778[] PROGMEM = "AMS-HT H Slot 1 is empty; please insert a new filament.";
static const char hms_s4779[] PROGMEM = "AMS-HT H Slot 1's filament may be broken in AMS-HT.";
static const char hms_s4780[] PROGMEM = "AMS-HT H Slot 1 filament may be broken in the tool head.";
static const char hms_s4781[] PROGMEM = "AMS-HT H Slot 1 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4782[] PROGMEM = "AMS-HT H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4783[] PROGMEM = "AMS-HT H Slot 1 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4784[] PROGMEM = "AMS-HT H Slot 1 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4785[] PROGMEM = "Failed to extrude AMS-HT H Slot 1 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4786[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT H Slot 1 filament or the buffer itself may be jammed.";
static const char hms_s4787[] PROGMEM = "AMS-HT H slot 1 feeds filament out of AMS timeout.";
static const char hms_s4788[] PROGMEM = "AMS-HT H slot 1 pulls filament back to AMS timeout.";
static const char hms_s4789[] PROGMEM = "AMS-HT H slot 1 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4790[] PROGMEM = "AMS-HT H slot 1 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4791[] PROGMEM = "AMS-HT H slot 1 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4792[] PROGMEM = "AMS-HT H slot 1 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4793[] PROGMEM = "AMS-HT H slot 1 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4794[] PROGMEM = "AMS-HT H slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4795[] PROGMEM = "AMS-HT H slot 1 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4796[] PROGMEM = "AMS-HT H slot 1 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4797[] PROGMEM = "AMS-HT H slot 1 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4798[] PROGMEM = "AMS-HT H slot 1 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4799[] PROGMEM = "AMS-HT H slot 1 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4800[] PROGMEM = "AMS-HT H slot 1 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4801[] PROGMEM = "AMS-HT H slot 1 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4802[] PROGMEM = "AMS-HT H slot 1 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4803[] PROGMEM = "AMS-HT H assist motor overloaded. Excessive resistance in the filament tube between the AMS and the filament track switch.";
static const char hms_s4804[] PROGMEM = "AMS-HT H assist motor overloaded. Excessive resistance in the filament tube between the filament track switch and the filament buffer.";
static const char hms_s4805[] PROGMEM = "AMS-HT H Slot 1 filament has run out. Please wait while old filament is purged.";
static const char hms_s4806[] PROGMEM = "AMS-HT H Slot 1 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4807[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 2. The AMS main board may be malfunctioning.";
static const char hms_s4808[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 2. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4809[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 2. The RFID tag may be damaged.";
static const char hms_s4810[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 2. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4811[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 2. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4812[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 2. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4813[] PROGMEM = "AMS-HT H Slot 2 filament has run out. Please insert a new filament.";
static const char hms_s4814[] PROGMEM = "AMS-HT H Slot 2 is empty; please insert a new filament.";
static const char hms_s4815[] PROGMEM = "AMS-HT H Slot 2's filament may be broken in AMS-HT.";
static const char hms_s4816[] PROGMEM = "AMS-HT H Slot 2 filament may be broken in the tool head.";
static const char hms_s4817[] PROGMEM = "AMS-HT H Slot 2 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4818[] PROGMEM = "AMS-HT H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4819[] PROGMEM = "AMS-HT H Slot 2 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4820[] PROGMEM = "AMS-HT H Slot 2 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4821[] PROGMEM = "Failed to extrude AMS-HT H Slot 2 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4822[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT H Slot 2 filament or the buffer itself may be jammed.";
static const char hms_s4823[] PROGMEM = "AMS-HT H slot 2 feeds filament out of AMS timeout.";
static const char hms_s4824[] PROGMEM = "AMS-HT H slot 2 pulls filament back to AMS timeout.";
static const char hms_s4825[] PROGMEM = "AMS-HT H slot 2 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4826[] PROGMEM = "AMS-HT H slot 2 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4827[] PROGMEM = "AMS-HT H slot 2 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4828[] PROGMEM = "AMS-HT H slot 2 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4829[] PROGMEM = "AMS-HT H slot 2 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4830[] PROGMEM = "AMS-HT H slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4831[] PROGMEM = "AMS-HT H slot 2 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4832[] PROGMEM = "AMS-HT H slot 2 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4833[] PROGMEM = "AMS-HT H slot 2 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4834[] PROGMEM = "AMS-HT H slot 2 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4835[] PROGMEM = "AMS-HT H slot 2 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4836[] PROGMEM = "AMS-HT H slot 2 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4837[] PROGMEM = "AMS-HT H slot 2 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4838[] PROGMEM = "AMS-HT H slot 2 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4839[] PROGMEM = "AMS-HT H Slot 2 filament has run out. Please wait while old filament is purged.";
static const char hms_s4840[] PROGMEM = "AMS-HT H Slot 2 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4841[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 3. The AMS main board may be malfunctioning.";
static const char hms_s4842[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 3. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4843[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 3. The RFID tag may be damaged.";
static const char hms_s4844[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 3. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4845[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 3. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4846[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 3. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4847[] PROGMEM = "AMS-HT H Slot 3 filament has run out. Please insert a new filament.";
static const char hms_s4848[] PROGMEM = "AMS-HT H Slot 3 is empty; please insert a new filament.";
static const char hms_s4849[] PROGMEM = "AMS-HT H Slot 3's filament may be broken in AMS-HT.";
static const char hms_s4850[] PROGMEM = "AMS-HT H Slot 3 filament may be broken in the tool head.";
static const char hms_s4851[] PROGMEM = "AMS-HT H Slot 3 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4852[] PROGMEM = "AMS-HT H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4853[] PROGMEM = "AMS-HT H Slot 3 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4854[] PROGMEM = "AMS-HT H Slot 3 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4855[] PROGMEM = "Failed to extrude AMS-HT H Slot 3 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4856[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT H Slot 3 filament or the buffer itself may be jammed.";
static const char hms_s4857[] PROGMEM = "AMS-HT H slot 3 feeds filament out of AMS timeout.";
static const char hms_s4858[] PROGMEM = "AMS-HT H slot 3 pulls filament back to AMS timeout.";
static const char hms_s4859[] PROGMEM = "AMS-HT H slot 3 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4860[] PROGMEM = "AMS-HT H slot 3 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4861[] PROGMEM = "AMS-HT H slot 3 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4862[] PROGMEM = "AMS-HT H slot 3 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4863[] PROGMEM = "AMS-HT H slot 3 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4864[] PROGMEM = "AMS-HT H slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4865[] PROGMEM = "AMS-HT H slot 3 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4866[] PROGMEM = "AMS-HT H slot 3 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4867[] PROGMEM = "AMS-HT H slot 3 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4868[] PROGMEM = "AMS-HT H slot 3 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4869[] PROGMEM = "AMS-HT H slot 3 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4870[] PROGMEM = "AMS-HT H slot 3 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4871[] PROGMEM = "AMS-HT H slot 3 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4872[] PROGMEM = "AMS-HT H slot 3 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4873[] PROGMEM = "AMS-HT H Slot 3 filament has run out. Please wait while old filament is purged.";
static const char hms_s4874[] PROGMEM = "AMS-HT H Slot 3 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4875[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 4. The AMS main board may be malfunctioning.";
static const char hms_s4876[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 4. A non-official RFID tag was detected. You can try to use Bambu Lab filament.";
static const char hms_s4877[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 4. The RFID tag may be damaged.";
static const char hms_s4878[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 4. The RFID tag may be damaged or positioned at the edge of the RFID detection device. Please remove 5cm filament and try again.";
static const char hms_s4879[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 4. RFID tag verification failed. You can try to use Bambu Lab filament.";
static const char hms_s4880[] PROGMEM = "Failed to read the filament information from AMS-HT H slot 4. The RFID tag cannot rotate due to a jam during the filament loading or unloading. Please pull out the filament and try again.";
static const char hms_s4881[] PROGMEM = "AMS-HT H Slot 4 filament has run out. Please insert a new filament.";
static const char hms_s4882[] PROGMEM = "AMS-HT H Slot 4 is empty; please insert a new filament.";
static const char hms_s4883[] PROGMEM = "AMS-HT H Slot 4's filament may be broken in AMS-HT.";
static const char hms_s4884[] PROGMEM = "AMS-HT H Slot 4 filament may be broken in the tool head.";
static const char hms_s4885[] PROGMEM = "AMS-HT H Slot 4 filament has run out, and purging the old filament went abnormally; please check whether the filament is stuck in the tool head.";
static const char hms_s4886[] PROGMEM = "AMS-HT H has detected a breakage of the PTFE tube during filament loading. Please check whether the PTFE tubes inside and outside the AMS have fallen off or been damaged.";
static const char hms_s4887[] PROGMEM = "AMS-HT H Slot 4 feed-out Hall sensor is disconnected. The connector may have poor contact.";
static const char hms_s4888[] PROGMEM = "AMS-HT H Slot 4 feed-in Hall sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4889[] PROGMEM = "Failed to extrude AMS-HT H Slot 4 filament; the extruder may be clogged or the filament may be too thin, causing the extruder to slip.";
static const char hms_s4890[] PROGMEM = "Failed to adjust the buffer position. The AMS-HT H Slot 4 filament or the buffer itself may be jammed.";
static const char hms_s4891[] PROGMEM = "AMS-HT H slot 4 feeds filament out of AMS timeout.";
static const char hms_s4892[] PROGMEM = "AMS-HT H slot 4 pulls filament back to AMS timeout.";
static const char hms_s4893[] PROGMEM = "AMS-HT H slot 4 feeder unit motor is stalled, cannot rotate the spool.";
static const char hms_s4894[] PROGMEM = "AMS-HT H slot 4 feeder unit motor has no signal, which may be due to poor contact in the motor connector or a motor fault.";
static const char hms_s4895[] PROGMEM = "AMS-HT H slot 4 filament odometer has no signal, which may be due to poor contact in the odometer connector or a odometer fault.";
static const char hms_s4896[] PROGMEM = "AMS-HT H slot 4 filament status is abnormal, which may be due to a filament breakage inside the AMS.";
static const char hms_s4897[] PROGMEM = "AMS-HT H slot 4 assist motor has slipped. Please pull out the filament, cut off the worn part, and then try again.";
static const char hms_s4898[] PROGMEM = "AMS-HT H slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the printer.";
static const char hms_s4899[] PROGMEM = "AMS-HT H slot 4 assist motor is stalled,due to excessive resistance in the tube near AMS.";
static const char hms_s4900[] PROGMEM = "AMS-HT H slot 4 assist motor is stalled,due to excessive resistance in the tube between AMS and the filament buffer.";
static const char hms_s4901[] PROGMEM = "AMS-HT H slot 4 assist motor is stalled,due to excessive resistance in the tube near the filament buffer.";
static const char hms_s4902[] PROGMEM = "AMS-HT H slot 4 assist motor is stalled,due to excessive resistance in the tube between the filament buffer and the toolhead.";
static const char hms_s4903[] PROGMEM = "AMS-HT H slot 4 assist motor is stalled,due to excessive resistance in the tube near the toolhead.";
static const char hms_s4904[] PROGMEM = "AMS-HT H slot 4 the tube inside the AMS is broken, or feed-out hall sensor is faulty and cannot detect the filament.";
static const char hms_s4905[] PROGMEM = "AMS-HT H slot 4 failed to rotate the filament spool when pulling filament back to AMS.";
static const char hms_s4906[] PROGMEM = "AMS-HT H slot 4 feed resistance is too high. Please reduce spool rotation resistance and avoid over-bent or over-long filament tubes.";
static const char hms_s4907[] PROGMEM = "AMS-HT H Slot 4 filament has run out. Please wait while old filament is purged.";
static const char hms_s4908[] PROGMEM = "AMS-HT H Slot 4 filament has run out and automatically switched to the slot with the same filament.";
static const char hms_s4909[] PROGMEM = "AMS-HT H door detection is abnormal, the Hall sensor connection may be loose or disconnected.";
static const char hms_s4910[] PROGMEM = "AMS-HT H front cover is open. This may affect the drying performance or cause the filament to absorb moisture.";
static const char hms_s4911[] PROGMEM = "AMS-HT H uses printer power for drying during loading/printing. For better drying performance, please connect a power adapter.";
static const char hms_s4912[] PROGMEM = "The induction hotend is heating up, and the drying power of AMS-HT H will be reduced. Please connect the power adapter or wait until the hotend finishes heating.";
static const char hms_s4913[] PROGMEM = "The AMS-HT H RFID 1 board has an error.";
static const char hms_s4914[] PROGMEM = "Encryption chip failure";
static const char hms_s4915[] PROGMEM = "The RFID-tag on AMS-HT H Slot1 is damaged, or its content cannot be identified.";
static const char hms_s4916[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4917[] PROGMEM = "The AMS-HT H RFID 2 board has an error.";
static const char hms_s4918[] PROGMEM = "Encryption chip failure";
static const char hms_s4919[] PROGMEM = "The RFID-tag on AMS-HT H Slot2 is damaged, or its content cannot be identified.";
static const char hms_s4920[] PROGMEM = "RFID cannot be read because of a hardware or structural error.";
static const char hms_s4921[] PROGMEM = "The RFID-tag on AMS-HT H Slot3 is damaged, or its content cannot be identified.";
static const char hms_s4922[] PROGMEM = "The RFID-tag on AMS-HT H Slot4 is damaged, or its content cannot be identified.";
static const char hms_s4923[] PROGMEM = "The temperature and humidity sensor has an error. The chip may be faulty.";
static const char hms_s4924[] PROGMEM = "AMS-HT H The humidity sensor is disconnected, which may be due to poor connector contact.";
static const char hms_s4925[] PROGMEM = "AMS-HT H Filament buffer position signal lost: the cable or position sensor may be malfunctioning.";
static const char hms_s4926[] PROGMEM = "AMS-HT H communication is abnormal; please check the connection cable.";
static const char hms_s4927[] PROGMEM = "AMS used for the current print is disconnected. Check the connection. Printing will resume automatically after reconnection.";
static const char hms_s4928[] PROGMEM = "The PTFE tube connection between the toolhead and buffer is incorrect. Please ensure the upper port of the buffer is connected to the left extruder, and the lower port is connected to the right extruder.";
static const char hms_s4929[] PROGMEM = "AMS-HT H was detected offline during the AMS initialization process.";
static const char hms_s4930[] PROGMEM = "The binding between AMS-HT H and the extruder is incorrect. Please run the AMS Setup.";
static const char hms_s4931[] PROGMEM = "Please connect the PTFE tube along the correct path, from the AMS through the buffer and then to the toolhead. Bypassing the buffer may cause the AMS to fail to feed filament properly.";
static const char hms_s4932[] PROGMEM = "AMS-HT H is undergoing dry cooling; please wait for it to cool down before operating.";
static const char hms_s4933[] PROGMEM = "The AMS-HT H Slot 1 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4934[] PROGMEM = "The AMS-HT H Slot 2 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4935[] PROGMEM = "The AMS-HT H Slot 3 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4936[] PROGMEM = "The AMS-HT H Slot 4 is overloaded. The filament may be tangled or the filament buffer may be stuck.";
static const char hms_s4937[] PROGMEM = "Failed to pull out the AMS-HT H Slot 1 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4938[] PROGMEM = "Failed to feed the AMS-HT H Slot 1 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4939[] PROGMEM = "Failed to extrude the filament. Possible cause: extruder or nozzle clog.";
static const char hms_s4940[] PROGMEM = "Failed to pull back the AMS-HT H Slot 1 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4941[] PROGMEM = "Failed to feed the AMS-HT H Slot 1 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4942[] PROGMEM = "Timeout purging old filament. Possible cause: filament stuck or the extruder/nozzle clog.";
static const char hms_s4943[] PROGMEM = "AMS-HT filament ran out. Please put a new filament into the same slot in AMS and resume.";
static const char hms_s4944[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s4945[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s4946[] PROGMEM = "Failed to pull out the AMS-HT H Slot 2 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4947[] PROGMEM = "Failed to feed the AMS-HT H Slot 2 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4948[] PROGMEM = "Failed to pull back the AMS-HT H Slot 2 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4949[] PROGMEM = "Failed to feed the AMS-HT H Slot 2 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4950[] PROGMEM = "Failed to pull out the AMS-HT H Slot 3 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4951[] PROGMEM = "Failed to feed the AMS-HT H Slot 3 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4952[] PROGMEM = "Failed to pull back the AMS-HT H Slot 3 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4953[] PROGMEM = "Failed to feed the AMS-HT H Slot 3 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4954[] PROGMEM = "Failed to pull out the AMS-HT H Slot 4 filament from the extruder. Possible cause: clogged extruder or broken filament inside the extruder.";
static const char hms_s4955[] PROGMEM = "Failed to feed the AMS-HT H Slot 4 filament into the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4956[] PROGMEM = "Failed to pull back the AMS-HT H Slot 4 filament from the Toolhead. Possible cause: filament or spool stuck.";
static const char hms_s4957[] PROGMEM = "Failed to feed the AMS-HT H Slot 4 filament. Please trim the end of the filament and check if the spool is stuck.";
static const char hms_s4958[] PROGMEM = "AMS-HT H Heater 1, heater malfunction or abnormal current sensor detected.";
static const char hms_s4959[] PROGMEM = "AMS-HT H The heater 1 is disconnected, which may be due to poor connector contact.";
static const char hms_s4960[] PROGMEM = "AMS-HT H The heater 1 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4961[] PROGMEM = "AMS-HT H The heater 1 is heating abnormally.";
static const char hms_s4962[] PROGMEM = "AMS-HT H Heater 2, heater malfunction or abnormal current sensor detected.";
static const char hms_s4963[] PROGMEM = "AMS-HT H The heater 2 is disconnected, which may be due to poor connector contact.";
static const char hms_s4964[] PROGMEM = "AMS-HT H The heater 2 is short-circuited, which may be due to a wiring short or heater damage.";
static const char hms_s4965[] PROGMEM = "AMS-HT H The heater 2 is heating abnormally.";
static const char hms_s4966[] PROGMEM = "AMS-HT H is not correctly bound to the filament track switch. Please run AMS setup again.";
static const char hms_s4967[] PROGMEM = "AMS-HT H The coil resistance of exhaust valve 1 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4968[] PROGMEM = "AMS-HT H The exhaust valve 1 is not connected, which may be due to poor connector contact.";
static const char hms_s4969[] PROGMEM = "The current sensor of AMS-HT H exhaust valve 1 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4970[] PROGMEM = "AMS-HT H The operation of the exhaust valve 1 is abnormal, which may be due to excessive resistance.";
static const char hms_s4971[] PROGMEM = "AMS-HT H The coil resistance of exhaust valve 2 is abnormal, which may be due to abnormal wiring or damage.";
static const char hms_s4972[] PROGMEM = "AMS-HT H The exhaust valve 2 is not connected, which may be due to poor connector contact.";
static const char hms_s4973[] PROGMEM = "The current sensor of AMS-HT H exhaust valve 2 is abnormal; please get in touch with customer support to replace the AMS-HT mainboard.";
static const char hms_s4974[] PROGMEM = "AMS-HT H The operation of the exhaust valve 2 is abnormal, which may be due to excessive resistance.";
static const char hms_s4975[] PROGMEM = "AMS-HT H The cooling fan of heater 1 is blocked, which may be due to the fan being stuck.";
static const char hms_s4976[] PROGMEM = "AMS-HT H The cooling fan speed of heater 1 is too low, which could be due to excessive fan resistance.";
static const char hms_s4977[] PROGMEM = "The AMS-HT H heater 1 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4978[] PROGMEM = "AMS-HT H The cooling fan of heater 2 is blocked, which may be due to the fan being stuck.";
static const char hms_s4979[] PROGMEM = "AMS-HT H The cooling fan speed of heater 2 is too low, which could be due to excessive fan resistance.";
static const char hms_s4980[] PROGMEM = "The AMS-HT H heater 2 cooling fan cannot start because the power adapter is not connected.";
static const char hms_s4981[] PROGMEM = "AMS-HT H The temperature sensor of heater 1 is offline, which may be due to poor connector contact.";
static const char hms_s4982[] PROGMEM = "Temperature sensor 1 on the AMS-HT H heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4983[] PROGMEM = "AMS-HT H The temperature sensor of heater 2 is offline, which may be due to poor connector contact.";
static const char hms_s4984[] PROGMEM = "Temperature sensor 2 on the AMS-HT H heater has malfunctioned, resulting in abnormal temperature readings.";
static const char hms_s4985[] PROGMEM = "AMS-HT H The drying process may experience thermal runaway. Please turn off the AMS power supply.";
static const char hms_s4986[] PROGMEM = "AMS-HT H Unable to start drying; please pull out the filament from filament hub and try again.";
static const char hms_s4987[] PROGMEM = "AMS-HT H Environmental temperature is too low, which will affect the drying capability.";
static const char hms_s4988[] PROGMEM = "AMS-HT H The temperature control error is too large, which may be due to the lid being open or an abnormality with the heater.";
static const char hms_s4989[] PROGMEM = "AMS-HT H chamber temperature is too high; auxiliary feeding or RFID reading is currently not allowed.";
static const char hms_s4990[] PROGMEM = "AMS-HT H The power adapter voltage is too low, which may result in insufficient drying temperature. Please replace the power adapter.";
static const char hms_s4991[] PROGMEM = "AMS-HT H The power adapter voltage is too high, which may damage the heater circuit. Please replace the power adapter.";
static const char hms_s4992[] PROGMEM = "The RFID-tag on AMS-HT A cannot be identified.";
static const char hms_s4993[] PROGMEM = "The RFID-tag on AMS-HT B cannot be identified.";
static const char hms_s4994[] PROGMEM = "The RFID-tag on AMS-HT C cannot be identified.";
static const char hms_s4995[] PROGMEM = "The RFID-tag on AMS-HT D cannot be identified.";
static const char hms_s4996[] PROGMEM = "The RFID-tag on AMS-HT E cannot be identified.";
static const char hms_s4997[] PROGMEM = "The RFID-tag on AMS-HT F cannot be identified.";
static const char hms_s4998[] PROGMEM = "The RFID-tag on AMS-HT G cannot be identified.";
static const char hms_s4999[] PROGMEM = "The RFID-tag on AMS-HT H cannot be identified.";
static const char hms_s5000[] PROGMEM = "External filament of left extruder has run out; please load a new filament.";
static const char hms_s5001[] PROGMEM = "No filament was detected in the left extruder from the external spool; please load the new filament.";
static const char hms_s5002[] PROGMEM = "Please pull the external filament from the left extruder.";
static const char hms_s5003[] PROGMEM = "The filament cutter's cutting distance is too large. Possible causes include the filament cutter stopper skipping teeth, motor losing steps, or the XY axis not being homed.";
static const char hms_s5004[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s5005[] PROGMEM = "External spool connected to left extruder may be tangled or jammed.";
static const char hms_s5006[] PROGMEM = "Please check if the material is coming out of the left nozzle. If not, gently push the material and try to extrude again.";
static const char hms_s5007[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s5008[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s5009[] PROGMEM = "Extruder switching abnormal. Please check whether the flow blocker is stuck or if filament is jammed inside the toolhead.";
static const char hms_s5010[] PROGMEM = "The Hall sensor for detecting the extruder switching angle is open-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s5011[] PROGMEM = "The hall signal for detecting the extruder switching angle is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s5012[] PROGMEM = "The hall sensor for detecting the extruder switching angle is short-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s5013[] PROGMEM = "The extruder's switching limit angle has drifted significantly. Please check if the flow blocker is jammed or if filament is stuck in the toolhead.";
static const char hms_s5014[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s5015[] PROGMEM = "The lifting action is abnormal during the extruder switch. Please check whether the flow blocker is stuck or there is filament stuck in the toolhead.";
static const char hms_s5016[] PROGMEM = "Extruder switch lever failed to hit the rod, possibly due to the XY motor losing step. Please check for any obstructions blocking the toolhead movement, such as a PTFE tube.";
static const char hms_s5017[] PROGMEM = "The deviation in the positioning calibration value of the extruder is too large; please recalibrate.";
static const char hms_s5018[] PROGMEM = "The extruder switching motor is working abnormally. Please check whether the connecting cable is loose.";
static const char hms_s5019[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has an open circuit. Please check whether the connecting cable is loose.";
static const char hms_s5020[] PROGMEM = "The hall signal of the Extruder Switching Motor is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s5021[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has a short circuit; please check if the Hall sensor is malfunctioning.";
static const char hms_s5022[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s5023[] PROGMEM = "The extruder switching action is abnormal. Please check whether there is something stuck in the toolhead.";
static const char hms_s5024[] PROGMEM = "External filament of right (Aux) extruder has run out; please load a new filament.";
static const char hms_s5025[] PROGMEM = "No filament was detected in the right (Aux) extruder from the external spool; please load the new filament.";
static const char hms_s5026[] PROGMEM = "Please pull the external filament from the right (Aux) extruder.";
static const char hms_s5027[] PROGMEM = "The filament cutter's cutting distance is too large. Possible causes include the filament cutter stopper skipping teeth, motor losing steps, or the XY axis not being homed.";
static const char hms_s5028[] PROGMEM = "The filament cutter handle has not been released. The handle or blade may be jammed, or there could be an issue with the filament sensor connection.";
static const char hms_s5029[] PROGMEM = "External spool connected to right (Aux) extruder may be tangled or jammed.";
static const char hms_s5030[] PROGMEM = "Please check if the material is coming out of the right (Aux) nozzle. If not, gently push the material and try to extrude again.";
static const char hms_s5031[] PROGMEM = "Failed to get AMS mapping table; please select \"Resume\" to retry.";
static const char hms_s5032[] PROGMEM = "Failed to get filament-hotend mapping table from the slicing file.";
static const char hms_s5033[] PROGMEM = "Extruder switching abnormal. Please check whether the flow blocker is stuck or if filament is jammed inside the toolhead.";
static const char hms_s5034[] PROGMEM = "The Hall sensor for detecting the extruder switching angle is open-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s5035[] PROGMEM = "The hall signal for detecting the extruder switching angle is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s5036[] PROGMEM = "The hall sensor for detecting the extruder switching angle is short-circuited; please check if the hall sensor is malfunctioning.";
static const char hms_s5037[] PROGMEM = "The extruder's switching limit angle has drifted significantly. Please check if the flow blocker is jammed or if filament is stuck in the toolhead.";
static const char hms_s5038[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s5039[] PROGMEM = "The lifting action is abnormal during the extruder switch. Please check whether the flow blocker is stuck or there is filament stuck in the toolhead.";
static const char hms_s5040[] PROGMEM = "Extruder switch lever failed to hit the rod, possibly due to the XY motor losing step. Please check for any obstructions blocking the toolhead movement, such as a PTFE tube.";
static const char hms_s5041[] PROGMEM = "The deviation in the positioning calibration value of the extruder is too large; please recalibrate.";
static const char hms_s5042[] PROGMEM = "The extruder switching motor is working abnormally. Please check whether the connecting cable is loose.";
static const char hms_s5043[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has an open circuit. Please check whether the connecting cable is loose.";
static const char hms_s5044[] PROGMEM = "The hall signal of the Extruder Switching Motor is abnormal, possibly due to internal communication failure in the Toolhead module.";
static const char hms_s5045[] PROGMEM = "The position hall sensor of the Extruder Switching Motor has a short circuit; please check if the Hall sensor is malfunctioning.";
static const char hms_s5046[] PROGMEM = "The TH board disconnected during the extruder switching process. Please check if the connecting cable is loose.";
static const char hms_s5047[] PROGMEM = "The extruder switching action is abnormal. Please check whether there is something stuck in the toolhead.";
static const char hms_s5048[] PROGMEM = "Error fetching/nesting the hotend in rack slot 1. Ensure the hotend holder has no hotend installed, the corresponding rack slot contains a hotend, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5049[] PROGMEM = "Error fetching/nesting the hotend in rack slot 1. Ensure the hotend holder has a hotend installed, the corresponding rack slot is empty, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5050[] PROGMEM = "Error detected before induction hotend replacement: no hotend installed in slot 1 on the rack.";
static const char hms_s5051[] PROGMEM = "Error detected before induction hotend replacement: a hotend is already installed in slot 1 on the rack. Please remove it before continuing.";
static const char hms_s5052[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: a hotend is already installed. Please remove the existing one before clicking “Continue.”";
static const char hms_s5053[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: no hotend detected on the toolhead. Please mount the hotend onto the toolhead before clicking “Continue.”";
static const char hms_s5054[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1. Please ensure no hotend is mounted on the toolhead and that a hotend is present in slot 1 on the rack before clicking “Continue.”";
static const char hms_s5055[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: the rack failed to detect the hotend on the toolhead. Please check whether there is any debris on the hotend heatsink surface or if the front magnet has fallen off. If not, recalibrate the induction hotend rack.";
static const char hms_s5056[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: the rack failed to detach the hotend from the toolhead. Please make sure the locking lever is in the released position.";
static const char hms_s5057[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: the hotend has dropped. Please check for excessive filament remaining at the top of the hotend, trim the residue, reinstall the hotend into slot 1 on the rack, and then click “Continue.”";
static const char hms_s5058[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5059[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 1: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5060[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 1: no hotend found in this position. Please install a hotend in the corresponding slot before clicking “Continue.”";
static const char hms_s5061[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 1: a hotend is already mounted on the toolhead. Please remove the hotend from the toolhead before clicking “Continue.”";
static const char hms_s5062[] PROGMEM = "Error detected while fetching the hotend from slot 1: the toolhead failed to detect the hotend on the rack. Please check for any debris in the induction hotend mounting slot on the toolhead. If none is found, recalibrate the induction hotend rack.";
static const char hms_s5063[] PROGMEM = "Error detected while fetching the hotend from slot 1: the rack failed to mount the hotend properly. Please check for excessive filament at the top of the hotend, debris in the contact area between the toolhead and the hotend, or if the locking lever is in the released position. After resolving the issue, click “Continue.”";
static const char hms_s5064[] PROGMEM = "Error detected while fetching the hotend from slot 1: the hotend has dropped. Please check for excessive filament or other debris at the top of the hotend, trim or remove it, then reinstall the hotend into slot 1 on the rack and click “Continue.”";
static const char hms_s5065[] PROGMEM = "Error detected while fetching the hotend from slot 1: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5066[] PROGMEM = "Error detected while fetching the hotend from slot 1: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5067[] PROGMEM = "Error fetching/nesting the hotend in rack slot 2. Ensure the hotend holder has no hotend installed, the corresponding rack slot contains a hotend, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5068[] PROGMEM = "Error fetching/nesting the hotend in rack slot 2. Ensure the hotend holder has a hotend installed, the corresponding rack slot is empty, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5069[] PROGMEM = "Error detected before induction hotend replacement: no hotend installed in slot 2 on the rack.";
static const char hms_s5070[] PROGMEM = "Error detected before induction hotend replacement: a hotend is already installed in slot 2 on the rack. Please remove it before continuing.";
static const char hms_s5071[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: a hotend is already installed. Please remove the existing one before clicking “Continue.”";
static const char hms_s5072[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: no hotend detected on the toolhead. Please mount the hotend onto the toolhead before clicking “Continue.”";
static const char hms_s5073[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2. Please ensure no hotend is mounted on the toolhead and that a hotend is present in slot 2 on the rack before clicking “Continue.”";
static const char hms_s5074[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: the rack failed to detect the hotend on the toolhead. Please check whether there is any debris on the hotend heatsink surface or if the front magnet has fallen off. If not, recalibrate the induction hotend rack.";
static const char hms_s5075[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: the rack failed to detach the hotend from the toolhead. Please make sure the locking lever is in the released position.";
static const char hms_s5076[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: the hotend has dropped. Please check for excessive filament remaining at the top of the hotend, trim the residue, reinstall the hotend into slot 2 on the rack, and then click “Continue.”";
static const char hms_s5077[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5078[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 2: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5079[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 2: no hotend found in this position. Please install a hotend in the corresponding slot before clicking “Continue.”";
static const char hms_s5080[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 2: a hotend is already mounted on the toolhead. Please remove the hotend from the toolhead before clicking “Continue.”";
static const char hms_s5081[] PROGMEM = "Error detected while fetching the hotend from slot 2: the toolhead failed to detect the hotend on the rack. Please check for any debris in the induction hotend mounting slot on the toolhead. If none is found, recalibrate the induction hotend rack.";
static const char hms_s5082[] PROGMEM = "Error detected while fetching the hotend from slot 2: the rack failed to mount the hotend properly. Please check for excessive filament at the top of the hotend, debris in the contact area between the toolhead and the hotend, or if the locking lever is in the released position. After resolving the issue, click “Continue.”";
static const char hms_s5083[] PROGMEM = "Error detected while fetching the hotend from slot 2: the hotend has dropped. Please check for excessive filament or other debris at the top of the hotend, trim or remove it, then reinstall the hotend into slot 2 on the rack and click “Continue.”";
static const char hms_s5084[] PROGMEM = "Error detected while fetching the hotend from slot 2: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5085[] PROGMEM = "Error detected while fetching the hotend from slot 2: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5086[] PROGMEM = "Error fetching/nesting the hotend in rack slot 3. Ensure the hotend holder has no hotend installed, the corresponding rack slot contains a hotend, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5087[] PROGMEM = "Error fetching/nesting the hotend in rack slot 3. Ensure the hotend holder has a hotend installed, the corresponding rack slot is empty, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5088[] PROGMEM = "Error detected before induction hotend replacement: no hotend installed in slot 3 on the rack.";
static const char hms_s5089[] PROGMEM = "Error detected before induction hotend replacement: a hotend is already installed in slot 3 on the rack. Please remove it before continuing.";
static const char hms_s5090[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: a hotend is already installed. Please remove the existing one before clicking “Continue.”";
static const char hms_s5091[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: no hotend detected on the toolhead. Please mount the hotend onto the toolhead before clicking “Continue.”";
static const char hms_s5092[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3. Please ensure no hotend is mounted on the toolhead and that a hotend is present in slot 3 on the rack before clicking “Continue.”";
static const char hms_s5093[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: the rack failed to detect the hotend on the toolhead. Please check whether there is any debris on the hotend heatsink surface or if the front magnet has fallen off. If not, recalibrate the induction hotend rack.";
static const char hms_s5094[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: the rack failed to detach the hotend from the toolhead. Please make sure the locking lever is in the released position.";
static const char hms_s5095[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: the hotend has dropped. Please check for excessive filament remaining at the top of the hotend, trim the residue, reinstall the hotend into slot 3 on the rack, and then click “Continue.”";
static const char hms_s5096[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5097[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 3: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5098[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 3: no hotend found in this position. Please install a hotend in the corresponding slot before clicking “Continue.”";
static const char hms_s5099[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 3: a hotend is already mounted on the toolhead. Please remove the hotend from the toolhead before clicking “Continue.”";
static const char hms_s5100[] PROGMEM = "Error detected while fetching the hotend from slot 3: the toolhead failed to detect the hotend on the rack. Please check for any debris in the induction hotend mounting slot on the toolhead. If none is found, recalibrate the induction hotend rack.";
static const char hms_s5101[] PROGMEM = "Error detected while fetching the hotend from slot 3: the rack failed to mount the hotend properly. Please check for excessive filament at the top of the hotend, debris in the contact area between the toolhead and the hotend, or if the locking lever is in the released position. After resolving the issue, click “Continue.”";
static const char hms_s5102[] PROGMEM = "Error detected while fetching the hotend from slot 3: the hotend has dropped. Please check for excessive filament or other debris at the top of the hotend, trim or remove it, then reinstall the hotend into slot 3 on the rack and click “Continue.”";
static const char hms_s5103[] PROGMEM = "Error detected while fetching the hotend from slot 3: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5104[] PROGMEM = "Error detected while fetching the hotend from slot 3: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5105[] PROGMEM = "Error fetching/nesting the hotend in rack slot 4. Ensure the hotend holder has no hotend installed, the corresponding rack slot contains a hotend, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5106[] PROGMEM = "Error fetching/nesting the hotend in rack slot 4. Ensure the hotend holder has a hotend installed, the corresponding rack slot is empty, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5107[] PROGMEM = "Error detected before induction hotend replacement: no hotend installed in slot 4 on the rack.";
static const char hms_s5108[] PROGMEM = "Error detected before induction hotend replacement: a hotend is already installed in slot 4 on the rack. Please remove it before continuing.";
static const char hms_s5109[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: a hotend is already installed. Please remove the existing one before clicking “Continue.”";
static const char hms_s5110[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: no hotend detected on the toolhead. Please mount the hotend onto the toolhead before clicking “Continue.”";
static const char hms_s5111[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4. Please ensure no hotend is mounted on the toolhead and that a hotend is present in slot 4 on the rack before clicking “Continue.”";
static const char hms_s5112[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: the rack failed to detect the hotend on the toolhead. Please check whether there is any debris on the hotend heatsink surface or if the front magnet has fallen off. If not, recalibrate the induction hotend rack.";
static const char hms_s5113[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: the rack failed to detach the hotend from the toolhead. Please make sure the locking lever is in the released position.";
static const char hms_s5114[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: the hotend has dropped. Please check for excessive filament remaining at the top of the hotend, trim the residue, reinstall the hotend into slot 4 on the rack, and then click “Continue.”";
static const char hms_s5115[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5116[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 4: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5117[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 4: no hotend found in this position. Please install a hotend in the corresponding slot before clicking “Continue.”";
static const char hms_s5118[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 4: a hotend is already mounted on the toolhead. Please remove the hotend from the toolhead before clicking “Continue.”";
static const char hms_s5119[] PROGMEM = "Error detected while fetching the hotend from slot 4: the toolhead failed to detect the hotend on the rack. Please check for any debris in the induction hotend mounting slot on the toolhead. If none is found, recalibrate the induction hotend rack.";
static const char hms_s5120[] PROGMEM = "Error detected while fetching the hotend from slot 4: the rack failed to mount the hotend properly. Please check for excessive filament at the top of the hotend, debris in the contact area between the toolhead and the hotend, or if the locking lever is in the released position. After resolving the issue, click “Continue.”";
static const char hms_s5121[] PROGMEM = "Error detected while fetching the hotend from slot 4: the hotend has dropped. Please check for excessive filament or other debris at the top of the hotend, trim or remove it, then reinstall the hotend into slot 4 on the rack and click “Continue.”";
static const char hms_s5122[] PROGMEM = "Error detected while fetching the hotend from slot 4: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5123[] PROGMEM = "Error detected while fetching the hotend from slot 4: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5124[] PROGMEM = "Error fetching/nesting the hotend in rack slot 5. Ensure the hotend holder has no hotend installed, the corresponding rack slot contains a hotend, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5125[] PROGMEM = "Error fetching/nesting the hotend in rack slot 5. Ensure the hotend holder has a hotend installed, the corresponding rack slot is empty, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5126[] PROGMEM = "Error detected before induction hotend replacement: no hotend installed in slot 5 on the rack.";
static const char hms_s5127[] PROGMEM = "Error detected before induction hotend replacement: a hotend is already installed in slot 5 on the rack. Please remove it before continuing.";
static const char hms_s5128[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: a hotend is already installed. Please remove the existing one before clicking “Continue.”";
static const char hms_s5129[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: no hotend detected on the toolhead. Please mount the hotend onto the toolhead before clicking “Continue.”";
static const char hms_s5130[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5. Please ensure no hotend is mounted on the toolhead and that a hotend is present in slot 5 on the rack before clicking “Continue.”";
static const char hms_s5131[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: the rack failed to detect the hotend on the toolhead. Please check whether there is any debris on the hotend heatsink surface or if the front magnet has fallen off. If not, recalibrate the induction hotend rack.";
static const char hms_s5132[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: the rack failed to detach the hotend from the toolhead. Please make sure the locking lever is in the released position.";
static const char hms_s5133[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: the hotend has dropped. Please check for excessive filament remaining at the top of the hotend, trim the residue, reinstall the hotend into slot 5 on the rack, and then click “Continue.”";
static const char hms_s5134[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5135[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 5: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5136[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 5: no hotend found in this position. Please install a hotend in the corresponding slot before clicking “Continue.”";
static const char hms_s5137[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 5: a hotend is already mounted on the toolhead. Please remove the hotend from the toolhead before clicking “Continue.”";
static const char hms_s5138[] PROGMEM = "Error detected while fetching the hotend from slot 5: the toolhead failed to detect the hotend on the rack. Please check for any debris in the induction hotend mounting slot on the toolhead. If none is found, recalibrate the induction hotend rack.";
static const char hms_s5139[] PROGMEM = "Error detected while fetching the hotend from slot 5: the rack failed to mount the hotend properly. Please check for excessive filament at the top of the hotend, debris in the contact area between the toolhead and the hotend, or if the locking lever is in the released position. After resolving the issue, click “Continue.”";
static const char hms_s5140[] PROGMEM = "Error detected while fetching the hotend from slot 5: the hotend has dropped. Please check for excessive filament or other debris at the top of the hotend, trim or remove it, then reinstall the hotend into slot 5 on the rack and click “Continue.”";
static const char hms_s5141[] PROGMEM = "Error detected while fetching the hotend from slot 5: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5142[] PROGMEM = "Error detected while fetching the hotend from slot 5: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5143[] PROGMEM = "Error fetching/nesting the hotend in rack slot 6. Ensure the hotend holder has no hotend installed, the corresponding rack slot contains a hotend, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5144[] PROGMEM = "Error fetching/nesting the hotend in rack slot 6. Ensure the hotend holder has a hotend installed, the corresponding rack slot is empty, and manually move the toolhead to the machine center before continuing.";
static const char hms_s5145[] PROGMEM = "Error detected before induction hotend replacement: no hotend installed in slot 6 on the rack.";
static const char hms_s5146[] PROGMEM = "Error detected before induction hotend replacement: a hotend is already installed in slot 6 on the rack. Please remove it before continuing.";
static const char hms_s5147[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: a hotend is already installed. Please remove the existing one before clicking “Continue.”";
static const char hms_s5148[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: no hotend detected on the toolhead. Please mount the hotend onto the toolhead before clicking “Continue.”";
static const char hms_s5149[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6. Please ensure no hotend is mounted on the toolhead and that a hotend is present in slot 6 on the rack before clicking “Continue.”";
static const char hms_s5150[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: the rack failed to detect the hotend on the toolhead. Please check whether there is any debris on the hotend heatsink surface or if the front magnet has fallen off. If not, recalibrate the induction hotend rack.";
static const char hms_s5151[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: the rack failed to detach the hotend from the toolhead. Please make sure the locking lever is in the released position.";
static const char hms_s5152[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: the hotend has dropped. Please check for excessive filament remaining at the top of the hotend, trim the residue, reinstall the hotend into slot 6 on the rack, and then click “Continue.”";
static const char hms_s5153[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5154[] PROGMEM = "Abnormal condition detected while nesting the hotend in slot 6: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5155[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 6: no hotend found in this position. Please install a hotend in the corresponding slot before clicking “Continue.”";
static const char hms_s5156[] PROGMEM = "Abnormal condition detected while fetching the hotend from slot 6: a hotend is already mounted on the toolhead. Please remove the hotend from the toolhead before clicking “Continue.”";
static const char hms_s5157[] PROGMEM = "Error detected while fetching the hotend from slot 6: the toolhead failed to detect the hotend on the rack. Please check for any debris in the induction hotend mounting slot on the toolhead. If none is found, recalibrate the induction hotend rack.";
static const char hms_s5158[] PROGMEM = "Error detected while fetching the hotend from slot 6: the rack failed to mount the hotend properly. Please check for excessive filament at the top of the hotend, debris in the contact area between the toolhead and the hotend, or if the locking lever is in the released position. After resolving the issue, click “Continue.”";
static const char hms_s5159[] PROGMEM = "Error detected while fetching the hotend from slot 6: the hotend has dropped. Please check for excessive filament or other debris at the top of the hotend, trim or remove it, then reinstall the hotend into slot 6 on the rack and click “Continue.”";
static const char hms_s5160[] PROGMEM = "Error detected while fetching the hotend from slot 6: rack movement is blocked. Please check for any foreign objects, remove them, and then click “Continue.”";
static const char hms_s5161[] PROGMEM = "Error detected while fetching the hotend from slot 6: toolhead recentering retry failed. Please manually move the toolhead to the center of the build plate and then click “Continue.”";
static const char hms_s5162[] PROGMEM = "Toolhead XY axis or hotend rack has not finished homing. Hotend replacement cannot proceed.";
static const char hms_s5163[] PROGMEM = "Hotend rack coarse homing failed. Please check for any obstructions.";
static const char hms_s5164[] PROGMEM = "Induction Hotend Rack coarse homing failed due to excessive travel. Please check the timing belt condition.";
static const char hms_s5165[] PROGMEM = "Induction hotend rack calibration failed: camera position calibration error. Please clean any debris from the thermal paper surface at the rear of the build plate and remove residue from the nozzle.";
static const char hms_s5166[] PROGMEM = "Induction hotend rack calibration failed: the white marker on the rack’s induction hotend docking module was not detected. Please refer to the Wiki to check if the marker is damaged or covered by dirt.";
static const char hms_s5167[] PROGMEM = "Induction hotend rack calibration failed: abnormal calibration result. Please refer to the Wiki to check if the rack structure is deformed.";
static const char hms_s5168[] PROGMEM = "Hotend rack height calibration is abnormal. Please check for any foreign objects that may be causing the rack to jam.";
static const char hms_s5169[] PROGMEM = "The hotend rack motion timed out. Please check for any foreign objects or obstructions that may be causing the rack to jam.";
static const char hms_s5170[] PROGMEM = "The hotend rack tool lock rod position is abnormal. Please check for any foreign objects or obstructions that may be causing the lock rod to jam.";
static const char hms_s5171[] PROGMEM = "Induction hotend locking lever or rack lever release mechanism error. Please refer to the Wiki for inspection.";
static const char hms_s5172[] PROGMEM = "The Induction Hotend Rack has not been set up. Please follow the instructions to complete the setup before using its functions.";
static const char hms_s5173[] PROGMEM = "Induction hotend not detected before locking. Please check its installation on the toolhead.";
static const char hms_s5174[] PROGMEM = "The hotend rack is fully occupied. Please remove at least one hotend before proceeding.";
static const char hms_s5175[] PROGMEM = "Power outage occurred during hotend replacement. Please follow the Wiki guide to restore the setup, otherwise printing may fail.";
static const char hms_s5176[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend back to slot 1 on the rack, then move the toolhead to the center of the build plate.";
static const char hms_s5177[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend from slot 1 on the rack back onto the toolhead, then move the toolhead to the center of the build plate.";
static const char hms_s5178[] PROGMEM = "Power loss occurred while fetching/nesting hotend. Check if the hotend is in slot 1 on the rack. If not, nest it back to that slot and move the toolhead to the center of the build plate.";
static const char hms_s5179[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Check if it’s mounted on the toolhead. If not, fetch it from slot 1 on the rack, nest it onto the toolhead, and move the toolhead to the center of the build plate.";
static const char hms_s5180[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend back to slot 2 on the rack, then move the toolhead to the center of the build plate.";
static const char hms_s5181[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend from slot 2 on the rack back onto the toolhead, then move the toolhead to the center of the build plate.";
static const char hms_s5182[] PROGMEM = "Power loss occurred while fetching/nesting hotend. Check if the hotend is in slot 2 on the rack. If not, nest it back to that slot and move the toolhead to the center of the build plate.";
static const char hms_s5183[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Check if it’s mounted on the toolhead. If not, fetch it from slot 2 on the rack, nest it onto the toolhead, and move the toolhead to the center of the build plate.";
static const char hms_s5184[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend back to slot 3 on the rack, then move the toolhead to the center of the build plate.";
static const char hms_s5185[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend from slot 3 on the rack back onto the toolhead, then move the toolhead to the center of the build plate.";
static const char hms_s5186[] PROGMEM = "Power loss occurred while fetching/nesting hotend. Check if the hotend is in slot 3 on the rack. If not, nest it back to that slot and move the toolhead to the center of the build plate.";
static const char hms_s5187[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Check if it’s mounted on the toolhead. If not, fetch it from slot 3 on the rack, nest it onto the toolhead, and move the toolhead to the center of the build plate.";
static const char hms_s5188[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend back to slot 4 on the rack, then move the toolhead to the center of the build plate.";
static const char hms_s5189[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend from slot 4 on the rack back onto the toolhead, then move the toolhead to the center of the build plate.";
static const char hms_s5190[] PROGMEM = "Power loss occurred while fetching/nesting hotend. Check if the hotend is in slot 4 on the rack. If not, nest it back to that slot and move the toolhead to the center of the build plate.";
static const char hms_s5191[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Check if it’s mounted on the toolhead. If not, fetch it from slot 4 on the rack, nest it onto the toolhead, and move the toolhead to the center of the build plate.";
static const char hms_s5192[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend back to slot 5 on the rack, then move the toolhead to the center of the build plate.";
static const char hms_s5193[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend from slot 5 on the rack back onto the toolhead, then move the toolhead to the center of the build plate.";
static const char hms_s5194[] PROGMEM = "Power loss occurred while fetching/nesting hotend. Check if the hotend is in slot 5 on the rack. If not, nest it back to that slot and move the toolhead to the center of the build plate.";
static const char hms_s5195[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Check if it’s mounted on the toolhead. If not, fetch it from slot 5 on the rack, nest it onto the toolhead, and move the toolhead to the center of the build plate.";
static const char hms_s5196[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend back to slot 6 on the rack, then move the toolhead to the center of the build plate.";
static const char hms_s5197[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Please nest the hotend from slot 6 on the rack back onto the toolhead, then move the toolhead to the center of the build plate.";
static const char hms_s5198[] PROGMEM = "Power loss occurred while fetching/nesting hotend. Check if the hotend is in slot 6 on the rack. If not, nest it back to that slot and move the toolhead to the center of the build plate.";
static const char hms_s5199[] PROGMEM = "Power loss occurred while fetching/nesting the hotend. Check if it’s mounted on the toolhead. If not, fetch it from slot 6 on the rack, nest it onto the toolhead, and move the toolhead to the center of the build plate.";
static const char hms_s5200[] PROGMEM = "The Induction Hotend Rack is blocked by an obstacle during homing. Please clear any obstructions from its movement path.";
static const char hms_s5201[] PROGMEM = "Induction Hotend Rack homing distance is too long. The timing belt may be loose. Please check and tighten.";

static const HmsCode HMS_CODES[] PROGMEM = {
  {0x03000100, 0x00010001},
  {0x03000100, 0x00010002},
  {0x03000100, 0x00010003},
  {0x03000100, 0x00010005},
  {0x03000100, 0x00010006},
  {0x03000100, 0x00010007},
  {0x03000100, 0x00010008},
  {0x03000100, 0x0001000A},
  {0x03000100, 0x0001000C},
  {0x03000100, 0x0001000D},
  {0x03000100, 0x0001000E},
  {0x03000100, 0x0002000F},
  {0x03000100, 0x00030008},
  {0x03000100, 0x0003000F},
  {0x03000200, 0x00010001},
  {0x03000200, 0x00010002},
  {0x03000200, 0x00010003},
  {0x03000200, 0x00010004},
  {0x03000200, 0x00010005},
  {0x03000200, 0x00010006},
  {0x03000200, 0x00010007},
  {0x03000200, 0x00010008},
  {0x03000200, 0x00010009},
  {0x03000200, 0x0001000B},
  {0x03000300, 0x00010001},
  {0x03000300, 0x00020002},
  {0x03000400, 0x00020001},
  {0x03000500, 0x00010001},
  {0x03000600, 0x00010001},
  {0x03000600, 0x00010002},
  {0x03000600, 0x00010003},
  {0x03000700, 0x00010001},
  {0x03000700, 0x00010002},
  {0x03000700, 0x00010003},
  {0x03000800, 0x00010001},
  {0x03000800, 0x00010002},
  {0x03000800, 0x00010003},
  {0x03000900, 0x00010001},
  {0x03000900, 0x00010002},
  {0x03000900, 0x00010003},
  {0x03000900, 0x00020001},
  {0x03000900, 0x00020002},
  {0x03000900, 0x00020003},
  {0x03000900, 0x00020004},
  {0x03000900, 0x00020005},
  {0x03000900, 0x00030007},
  {0x03000900, 0x00030008},
  {0x03000A00, 0x00010001},
  {0x03000A00, 0x00010002},
  {0x03000A00, 0x00010003},
  {0x03000A00, 0x00010004},
  {0x03000A00, 0x00010005},
  {0x03000B00, 0x00010001},
  {0x03000B00, 0x00010002},
  {0x03000B00, 0x00010003},
  {0x03000B00, 0x00010004},
  {0x03000B00, 0x00010005},
  {0x03000C00, 0x00010001},
  {0x03000C00, 0x00010002},
  {0x03000C00, 0x00010003},
  {0x03000C00, 0x00010004},
  {0x03000C00, 0x00010005},
  {0x03000D00, 0x0001000B},
  {0x03000D00, 0x00020003},
  {0x03000F00, 0x00010001},
  {0x03001000, 0x00020001},
  {0x03001000, 0x00020002},
  {0x03001100, 0x00020001},
  {0x03001100, 0x00020002},
  {0x03001200, 0x00020001},
  {0x03001300, 0x00010001},
  {0x03001400, 0x00010001},
  {0x03001500, 0x00010001},
  {0x03001600, 0x00010001},
  {0x03001700, 0x00010001},
  {0x03001700, 0x00020002},
  {0x03001800, 0x00010001},
  {0x03001800, 0x00010002},
  {0x03001800, 0x00010003},
  {0x03001800, 0x00010004},
  {0x03001800, 0x00010005},
  {0x03001800, 0x00010006},
  {0x03001800, 0x00010007},
  {0x03001800, 0x00010008},
  {0x03001800, 0x0001000B},
  {0x03001800, 0x0001000C},
  {0x03001800, 0x0001000D},
  {0x03001800, 0x0001000E},
  {0x03001800, 0x00030009},
  {0x03001A00, 0x00020001},
  {0x03001A00, 0x00020002},
  {0x03001A00, 0x00020003},
  {0x03001A00, 0x00030004},
  {0x03001B00, 0x00010001},
  {0x03001B00, 0x00010002},
  {0x03001B00, 0x00010003},
  {0x03001C00, 0x00010001},
  {0x03001D00, 0x00010001},
  {0x03001E00, 0x00010001},
  {0x03001E00, 0x00010002},
  {0x03001E00, 0x00010003},
  {0x03001E00, 0x00010005},
  {0x03001E00, 0x00010006},
  {0x03001E00, 0x00010007},
  {0x03001E00, 0x00010008},
  {0x03001E00, 0x00010009},
  {0x03002000, 0x00010001},
  {0x03002000, 0x00010002},
  {0x03002000, 0x00010003},
  {0x03002000, 0x00010004},
  {0x03002100, 0x00010001},
  {0x03002100, 0x00010002},
  {0x03002100, 0x00010003},
  {0x03002200, 0x00010001},
  {0x03002500, 0x00010001},
  {0x03002500, 0x00010002},
  {0x03002500, 0x00010003},
  {0x03002500, 0x00010004},
  {0x03002500, 0x00010005},
  {0x03002500, 0x00010007},
  {0x03002500, 0x00010008},
  {0x03002500, 0x0001000A},
  {0x03002500, 0x0001000B},
  {0x03002500, 0x0001000C},
  {0x03002600, 0x00010001},
  {0x03002600, 0x00010002},
  {0x03002600, 0x00010003},
  {0x03002600, 0x00010004},
  {0x03002600, 0x00010005},
  {0x03002600, 0x00010007},
  {0x03002600, 0x00010008},
  {0x03002600, 0x0001000B},
  {0x03002600, 0x0001000C},
  {0x03002700, 0x00010001},
  {0x03002700, 0x00010002},
  {0x03002700, 0x00010003},
  {0x03002700, 0x00010004},
  {0x03002700, 0x00010005},
  {0x03002700, 0x00010006},
  {0x03002700, 0x00010007},
  {0x03002700, 0x00010008},
  {0x03002800, 0x00010001},
  {0x03002800, 0x00010003},
  {0x03002800, 0x00010004},
  {0x03002800, 0x00010005},
  {0x03002800, 0x00010007},
  {0x03002800, 0x00010008},
  {0x03002900, 0x00010001},
  {0x03002A00, 0x00010001},
  {0x03002A00, 0x00020002},
  {0x03002B00, 0x00020001},
  {0x03002C00, 0x00010001},
  {0x03002D00, 0x00010006},
  {0x03002D00, 0x00030009},
  {0x03002E00, 0x00030001},
  {0x03003100, 0x00010001},
  {0x03003100, 0x00020002},
  {0x03003200, 0x00010001},
  {0x03003200, 0x00010002},
  {0x03003200, 0x00020002},
  {0x03003300, 0x00010001},
  {0x03003300, 0x00020002},
  {0x03003500, 0x00010001},
  {0x03003500, 0x00020002},
  {0x03003600, 0x00010001},
  {0x03003600, 0x00020002},
  {0x03003900, 0x00010001},
  {0x03003900, 0x00020002},
  {0x03003A00, 0x00010001},
  {0x03003A00, 0x00020002},
  {0x03004000, 0x00020001},
  {0x03004000, 0x00020002},
  {0x03004100, 0x00010001},
  {0x03004200, 0x00010001},
  {0x03009000, 0x00010001},
  {0x03009000, 0x00010002},
  {0x03009000, 0x00010003},
  {0x03009000, 0x00010004},
  {0x03009000, 0x00010005},
  {0x03009000, 0x00010006},
  {0x03009000, 0x00010007},
  {0x03009000, 0x00010010},
  {0x03009100, 0x00010001},
  {0x03009100, 0x00010002},
  {0x03009100, 0x00010003},
  {0x03009100, 0x00010005},
  {0x03009100, 0x00010006},
  {0x03009100, 0x00010007},
  {0x03009100, 0x00010008},
  {0x03009100, 0x0001000A},
  {0x03009100, 0x0001000C},
  {0x03009100, 0x0001000E},
  {0x03009200, 0x00010001},
  {0x03009200, 0x00010002},
  {0x03009200, 0x00010003},
  {0x03009200, 0x00010006},
  {0x03009200, 0x00010007},
  {0x03009200, 0x00010008},
  {0x03009200, 0x0001000A},
  {0x03009300, 0x00010001},
  {0x03009300, 0x00010002},
  {0x03009300, 0x00010003},
  {0x03009300, 0x00010004},
  {0x03009300, 0x00010005},
  {0x03009300, 0x00010006},
  {0x03009300, 0x00010007},
  {0x03009300, 0x00010008},
  {0x03009400, 0x00020003},
  {0x03009400, 0x00030001},
  {0x03009400, 0x00030002},
  {0x03009500, 0x00010001},
  {0x03009500, 0x00010002},
  {0x03009500, 0x00010003},
  {0x03009500, 0x00010004},
  {0x03009500, 0x00010005},
  {0x03009500, 0x00010006},
  {0x03009500, 0x00010007},
  {0x03009500, 0x00010008},
  {0x03009500, 0x00010009},
  {0x03009500, 0x0001000A},
  {0x03009600, 0x00010001},
  {0x03009600, 0x00010002},
  {0x03009600, 0x00010003},
  {0x03009600, 0x00010004},
  {0x03009600, 0x00030001},
  {0x03009700, 0x00010001},
  {0x03009700, 0x00010002},
  {0x03009700, 0x00010003},
  {0x03009700, 0x00010004},
  {0x03009700, 0x00030001},
  {0x03009800, 0x00010001},
  {0x03009800, 0x00010002},
  {0x03009800, 0x00010003},
  {0x03009800, 0x00010004},
  {0x03009800, 0x00030001},
  {0x03009900, 0x00010001},
  {0x03009900, 0x00010002},
  {0x03009900, 0x00010003},
  {0x03009900, 0x00010004},
  {0x03009900, 0x00030001},
  {0x03009B00, 0x00010001},
  {0x03009B00, 0x00010002},
  {0x03009B00, 0x00010003},
  {0x03009C00, 0x00010001},
  {0x03009C00, 0x00010002},
  {0x03009D00, 0x00020001},
  {0x03009D00, 0x00020002},
  {0x03009D00, 0x00020003},
  {0x03009E00, 0x00030001},
  {0x0300A100, 0x00010001},
  {0x0300A100, 0x00020002},
  {0x0300A200, 0x00010001},
  {0x0300A400, 0x00010001},
  {0x0300A400, 0x00010002},
  {0x0300A400, 0x00010003},
  {0x0300A400, 0x00010004},
  {0x0300A400, 0x00010005},
  {0x0300A400, 0x00010008},
  {0x0300A500, 0x00010001},
  {0x0300A500, 0x00010002},
  {0x0300A500, 0x00010003},
  {0x0300A500, 0x00010004},
  {0x0300A500, 0x00010005},
  {0x0300A600, 0x00010001},
  {0x0300A600, 0x00010002},
  {0x0300A700, 0x00030001},
  {0x0300A800, 0x00010001},
  {0x0300AB00, 0x00010001},
  {0x0300AB00, 0x00020002},
  {0x0300AB00, 0x00020003},
  {0x0300C000, 0x00010001},
  {0x0300C000, 0x00010002},
  {0x0300C000, 0x00010003},
  {0x0300C100, 0x00010001},
  {0x0300C100, 0x00010002},
  {0x0300C100, 0x00010003},
  {0x0300C100, 0x00010004},
  {0x0300C200, 0x00010001},
  {0x0300C200, 0x00010002},
  {0x0300C300, 0x00010001},
  {0x0300C300, 0x00010002},
  {0x0300C300, 0x00010003},
  {0x0300D000, 0x00010001},
  {0x0300D000, 0x00010002},
  {0x0300D000, 0x00010003},
  {0x0300D100, 0x00010001},
  {0x0300D100, 0x00010002},
  {0x0300D100, 0x00010003},
  {0x0300D300, 0x00020001},
  {0x0300D400, 0x00010002},
  {0x0300D400, 0x00010003},
  {0x0300D500, 0x00020004},
  {0x0300D500, 0x00020005},
  {0x0300D500, 0x00030004},
  {0x0300D600, 0x00010006},
  {0x0300D600, 0x00010007},
  {0x0300D700, 0x00020001},
  {0x0300D800, 0x00010001},
  {0x0300D800, 0x00010002},
  {0x0300D900, 0x00020001},
  {0x0300DA00, 0x00020001},
  {0x0300DB00, 0x00020001},
  {0x0300E000, 0x00010001},
  {0x0300E000, 0x00010002},
  {0x0300E000, 0x00010003},
  {0x0300E000, 0x00010004},
  {0x0300E100, 0x00010001},
  {0x0300E200, 0x00020001},
  {0x0300E300, 0x00010001},
  {0x0300E300, 0x00010002},
  {0x05000100, 0x0001000A},
  {0x05000100, 0x00020001},
  {0x05000100, 0x00020002},
  {0x05000100, 0x00020012},
  {0x05000100, 0x00020013},
  {0x05000100, 0x00020014},
  {0x05000100, 0x00030004},
  {0x05000100, 0x00030005},
  {0x05000100, 0x00030006},
  {0x05000100, 0x00030007},
  {0x05000100, 0x00030015},
  {0x05000200, 0x00020001},
  {0x05000200, 0x00020002},
  {0x05000200, 0x00020003},
  {0x05000200, 0x00020004},
  {0x05000200, 0x00020005},
  {0x05000200, 0x00020006},
  {0x05000200, 0x00020007},
  {0x05000200, 0x00020008},
  {0x05000200, 0x00020009},
  {0x05000200, 0x0002000A},
  {0x05000200, 0x0002000B},
  {0x05000300, 0x00010001},
  {0x05000300, 0x00010002},
  {0x05000300, 0x00010003},
  {0x05000300, 0x00010004},
  {0x05000300, 0x00010005},
  {0x05000300, 0x00010006},
  {0x05000300, 0x00010007},
  {0x05000300, 0x00010008},
  {0x05000300, 0x00010009},
  {0x05000300, 0x0001000A},
  {0x05000300, 0x0001000B},
  {0x05000300, 0x0001000C},
  {0x05000300, 0x0001000D},
  {0x05000300, 0x0001000E},
  {0x05000300, 0x00010021},
  {0x05000300, 0x00010023},
  {0x05000300, 0x00010024},
  {0x05000300, 0x00010025},
  {0x05000300, 0x00010026},
  {0x05000300, 0x0002000C},
  {0x05000300, 0x0002000D},
  {0x05000300, 0x0002000E},
  {0x05000300, 0x00020020},
  {0x05000300, 0x00020055},
  {0x05000300, 0x00030022},
  {0x05000400, 0x00010001},
  {0x05000400, 0x00010002},
  {0x05000400, 0x00010003},
  {0x05000400, 0x00010004},
  {0x05000400, 0x00010006},
  {0x05000400, 0x00010044},
  {0x05000400, 0x00010046},
  {0x05000400, 0x00010047},
  {0x05000400, 0x00010048},
  {0x05000400, 0x0001004F},
  {0x05000400, 0x00010051},
  {0x05000400, 0x00010052},
  {0x05000400, 0x00020007},
  {0x05000400, 0x00020010},
  {0x05000400, 0x00020011},
  {0x05000400, 0x00020012},
  {0x05000400, 0x00020013},
  {0x05000400, 0x00020014},
  {0x05000400, 0x00020015},
  {0x05000400, 0x00020016},
  {0x05000400, 0x00020017},
  {0x05000400, 0x00020018},
  {0x05000400, 0x00020019},
  {0x05000400, 0x0002001A},
  {0x05000400, 0x0002001B},
  {0x05000400, 0x0002001C},
  {0x05000400, 0x0002001D},
  {0x05000400, 0x0002001E},
  {0x05000400, 0x0002001F},
  {0x05000400, 0x00020030},
  {0x05000400, 0x00020031},
  {0x05000400, 0x00020032},
  {0x05000400, 0x00020033},
  {0x05000400, 0x00020034},
  {0x05000400, 0x00020035},
  {0x05000400, 0x00020036},
  {0x05000400, 0x00020037},
  {0x05000400, 0x00020038},
  {0x05000400, 0x00020039},
  {0x05000400, 0x00020041},
  {0x05000400, 0x00020042},
  {0x05000400, 0x00020043},
  {0x05000400, 0x00020050},
  {0x05000400, 0x00030008},
  {0x05000400, 0x00030009},
  {0x05000400, 0x00030054},
  {0x05000400, 0x00030057},
  {0x05000500, 0x00010001},
  {0x05000500, 0x00010006},
  {0x05000500, 0x00010007},
  {0x05000500, 0x0001000D},
  {0x05000500, 0x0001000E},
  {0x05000500, 0x0001000F},
  {0x05000500, 0x00010010},
  {0x05000500, 0x00010011},
  {0x05000500, 0x00010012},
  {0x05000500, 0x00010013},
  {0x05000500, 0x00010014},
  {0x05000500, 0x00010015},
  {0x05000500, 0x00010016},
  {0x05000500, 0x00010018},
  {0x05000500, 0x00010019},
  {0x05000500, 0x0001001A},
  {0x05000500, 0x00010020},
  {0x05000500, 0x00010021},
  {0x05000500, 0x00010022},
  {0x05000500, 0x00020023},
  {0x05000500, 0x00030002},
  {0x05000600, 0x00020001},
  {0x05000600, 0x00020002},
  {0x05000600, 0x00020003},
  {0x05000600, 0x00020004},
  {0x05000600, 0x00020031},
  {0x05000600, 0x00020032},
  {0x05000600, 0x00020033},
  {0x05000600, 0x00020034},
  {0x05001A00, 0x00010001},
  {0x05001A00, 0x00010002},
  {0x05004000, 0x00010039},
  {0x05004000, 0x00010040},
  {0x05010400, 0x00010044},
  {0x05010400, 0x00030002},
  {0x05010400, 0x00030003},
  {0x05010400, 0x00030004},
  {0x05010400, 0x00030005},
  {0x05010400, 0x00030006},
  {0x05010400, 0x00030010},
  {0x05010500, 0x00010010},
  {0x05010500, 0x00010014},
  {0x05010500, 0x00010020},
  {0x05020400, 0x00010044},
  {0x05020500, 0x00010010},
  {0x05020500, 0x00010014},
  {0x05020500, 0x00010020},
  {0x05030400, 0x00010044},
  {0x05030500, 0x00010010},
  {0x05030500, 0x00010014},
  {0x05030500, 0x00010020},
  {0x05040500, 0x00010010},
  {0x05040500, 0x00010020},
  {0x05050500, 0x00010010},
  {0x05050500, 0x00010020},
  {0x05060500, 0x00010010},
  {0x05070500, 0x00010010},
  {0x05800400, 0x00010045},
  {0x05800500, 0x00010010},
  {0x05800500, 0x00010017},
  {0x05810400, 0x00010045},
  {0x05810500, 0x00010010},
  {0x05810500, 0x00010017},
  {0x05820400, 0x00010045},
  {0x05820500, 0x00010010},
  {0x05820500, 0x00010017},
  {0x05830400, 0x00010045},
  {0x05830500, 0x00010010},
  {0x05830500, 0x00010017},
  {0x05840400, 0x00010045},
  {0x05840500, 0x00010010},
  {0x05840500, 0x00010017},
  {0x05850400, 0x00010045},
  {0x05850500, 0x00010010},
  {0x05850500, 0x00010017},
  {0x05860400, 0x00010045},
  {0x05860500, 0x00010010},
  {0x05860500, 0x00010017},
  {0x05870400, 0x00010045},
  {0x05870500, 0x00010010},
  {0x05870500, 0x00010017},
  {0x07000100, 0x00010001},
  {0x07000100, 0x00010003},
  {0x07000100, 0x00010004},
  {0x07000100, 0x00010005},
  {0x07000100, 0x00010011},
  {0x07000100, 0x00020002},
  {0x07000100, 0x00020006},
  {0x07000100, 0x00020007},
  {0x07000100, 0x00020008},
  {0x07000100, 0x00020009},
  {0x07000100, 0x00020010},
  {0x07000100, 0x00020011},
  {0x07000200, 0x00010001},
  {0x07000200, 0x00020002},
  {0x07000200, 0x00020003},
  {0x07001000, 0x00010001},
  {0x07001000, 0x00010003},
  {0x07001000, 0x00020002},
  {0x07001000, 0x00020004},
  {0x07001100, 0x00010001},
  {0x07001100, 0x00010003},
  {0x07001100, 0x00020002},
  {0x07001100, 0x00020004},
  {0x07001200, 0x00010001},
  {0x07001200, 0x00010003},
  {0x07001200, 0x00020002},
  {0x07001200, 0x00020004},
  {0x07001300, 0x00010001},
  {0x07001300, 0x00010003},
  {0x07001300, 0x00020002},
  {0x07001300, 0x00020004},
  {0x07002000, 0x00010081},
  {0x07002000, 0x00010082},
  {0x07002000, 0x00010083},
  {0x07002000, 0x00010084},
  {0x07002000, 0x00010085},
  {0x07002000, 0x00010086},
  {0x07002000, 0x00020001},
  {0x07002000, 0x00020002},
  {0x07002000, 0x00020003},
  {0x07002000, 0x00020004},
  {0x07002000, 0x00020005},
  {0x07002000, 0x00020006},
  {0x07002000, 0x00020007},
  {0x07002000, 0x00020008},
  {0x07002000, 0x00020009},
  {0x07002000, 0x0002000A},
  {0x07002000, 0x00020010},
  {0x07002000, 0x00020011},
  {0x07002000, 0x00020012},
  {0x07002000, 0x00020013},
  {0x07002000, 0x00020014},
  {0x07002000, 0x00020015},
  {0x07002000, 0x00020016},
  {0x07002000, 0x00020017},
  {0x07002000, 0x00020018},
  {0x07002000, 0x00020019},
  {0x07002000, 0x00020020},
  {0x07002000, 0x00020021},
  {0x07002000, 0x00020022},
  {0x07002000, 0x00020023},
  {0x07002000, 0x00020024},
  {0x07002000, 0x00020025},
  {0x07002000, 0x00020026},
  {0x07002000, 0x00020027},
  {0x07002000, 0x00020057},
  {0x07002000, 0x00030001},
  {0x07002000, 0x00030002},
  {0x07002100, 0x00010081},
  {0x07002100, 0x00010082},
  {0x07002100, 0x00010083},
  {0x07002100, 0x00010084},
  {0x07002100, 0x00010085},
  {0x07002100, 0x00010086},
  {0x07002100, 0x00020001},
  {0x07002100, 0x00020002},
  {0x07002100, 0x00020003},
  {0x07002100, 0x00020004},
  {0x07002100, 0x00020005},
  {0x07002100, 0x00020006},
  {0x07002100, 0x00020007},
  {0x07002100, 0x00020008},
  {0x07002100, 0x00020009},
  {0x07002100, 0x0002000A},
  {0x07002100, 0x00020010},
  {0x07002100, 0x00020011},
  {0x07002100, 0x00020012},
  {0x07002100, 0x00020013},
  {0x07002100, 0x00020014},
  {0x07002100, 0x00020015},
  {0x07002100, 0x00020016},
  {0x07002100, 0x00020017},
  {0x07002100, 0x00020018},
  {0x07002100, 0x00020019},
  {0x07002100, 0x00020020},
  {0x07002100, 0x00020021},
  {0x07002100, 0x00020022},
  {0x07002100, 0x00020023},
  {0x07002100, 0x00020024},
  {0x07002100, 0x00020025},
  {0x07002100, 0x00020026},
  {0x07002100, 0x00020027},
  {0x07002100, 0x00020057},
  {0x07002100, 0x00030001},
  {0x07002100, 0x00030002},
  {0x07002200, 0x00010081},
  {0x07002200, 0x00010082},
  {0x07002200, 0x00010083},
  {0x07002200, 0x00010084},
  {0x07002200, 0x00010085},
  {0x07002200, 0x00010086},
  {0x07002200, 0x00020001},
  {0x07002200, 0x00020002},
  {0x07002200, 0x00020003},
  {0x07002200, 0x00020004},
  {0x07002200, 0x00020005},
  {0x07002200, 0x00020006},
  {0x07002200, 0x00020007},
  {0x07002200, 0x00020008},
  {0x07002200, 0x00020009},
  {0x07002200, 0x0002000A},
  {0x07002200, 0x00020010},
  {0x07002200, 0x00020011},
  {0x07002200, 0x00020012},
  {0x07002200, 0x00020013},
  {0x07002200, 0x00020014},
  {0x07002200, 0x00020015},
  {0x07002200, 0x00020016},
  {0x07002200, 0x00020017},
  {0x07002200, 0x00020018},
  {0x07002200, 0x00020019},
  {0x07002200, 0x00020020},
  {0x07002200, 0x00020021},
  {0x07002200, 0x00020022},
  {0x07002200, 0x00020023},
  {0x07002200, 0x00020024},
  {0x07002200, 0x00020025},
  {0x07002200, 0x00020026},
  {0x07002200, 0x00020027},
  {0x07002200, 0x00020057},
  {0x07002200, 0x00030001},
  {0x07002200, 0x00030002},
  {0x07002300, 0x00010081},
  {0x07002300, 0x00010082},
  {0x07002300, 0x00010083},
  {0x07002300, 0x00010084},
  {0x07002300, 0x00010085},
  {0x07002300, 0x00010086},
  {0x07002300, 0x00020001},
  {0x07002300, 0x00020002},
  {0x07002300, 0x00020003},
  {0x07002300, 0x00020004},
  {0x07002300, 0x00020005},
  {0x07002300, 0x00020006},
  {0x07002300, 0x00020007},
  {0x07002300, 0x00020008},
  {0x07002300, 0x00020009},
  {0x07002300, 0x0002000A},
  {0x07002300, 0x00020010},
  {0x07002300, 0x00020011},
  {0x07002300, 0x00020012},
  {0x07002300, 0x00020013},
  {0x07002300, 0x00020014},
  {0x07002300, 0x00020015},
  {0x07002300, 0x00020016},
  {0x07002300, 0x00020017},
  {0x07002300, 0x00020018},
  {0x07002300, 0x00020019},
  {0x07002300, 0x00020020},
  {0x07002300, 0x00020021},
  {0x07002300, 0x00020022},
  {0x07002300, 0x00020023},
  {0x07002300, 0x00020024},
  {0x07002300, 0x00020025},
  {0x07002300, 0x00020026},
  {0x07002300, 0x00020027},
  {0x07002300, 0x00020057},
  {0x07002300, 0x00030001},
  {0x07002300, 0x00030002},
  {0x07002500, 0x00020001},
  {0x07002600, 0x00020001},
  {0x07003000, 0x00010001},
  {0x07003000, 0x00010004},
  {0x07003000, 0x00020002},
  {0x07003000, 0x00030003},
  {0x07003100, 0x00010001},
  {0x07003100, 0x00010004},
  {0x07003100, 0x00020002},
  {0x07003100, 0x00030003},
  {0x07003200, 0x00020002},
  {0x07003300, 0x00020002},
  {0x07003500, 0x00010001},
  {0x07003500, 0x00010002},
  {0x07004000, 0x00020001},
  {0x07004000, 0x00020002},
  {0x07004000, 0x00020003},
  {0x07004000, 0x00020004},
  {0x07004500, 0x00020001},
  {0x07004500, 0x00020002},
  {0x07004500, 0x00020003},
  {0x07005000, 0x00020001},
  {0x07005000, 0x00020002},
  {0x07005100, 0x00030001},
  {0x07005200, 0x00030001},
  {0x07005500, 0x00010002},
  {0x07005500, 0x00010003},
  {0x07005500, 0x00010004},
  {0x07005500, 0x00010005},
  {0x07005500, 0x00020001},
  {0x07005600, 0x00030001},
  {0x07006000, 0x00020001},
  {0x07006100, 0x00020001},
  {0x07006200, 0x00020001},
  {0x07006300, 0x00020001},
  {0x07007000, 0x00020001},
  {0x07007000, 0x00020002},
  {0x07007000, 0x00020003},
  {0x07007000, 0x00020004},
  {0x07007000, 0x00020005},
  {0x07007000, 0x00020006},
  {0x07007000, 0x00020007},
  {0x07007000, 0x00020008},
  {0x07007000, 0x0002000A},
  {0x07007100, 0x00020001},
  {0x07007100, 0x00020002},
  {0x07007100, 0x00020004},
  {0x07007100, 0x00020005},
  {0x07007200, 0x00020001},
  {0x07007200, 0x00020002},
  {0x07007200, 0x00020004},
  {0x07007200, 0x00020005},
  {0x07007300, 0x00020001},
  {0x07007300, 0x00020002},
  {0x07007300, 0x00020004},
  {0x07007300, 0x00020005},
  {0x07007400, 0x00010001},
  {0x07007400, 0x00020006},
  {0x07007400, 0x00020007},
  {0x07007500, 0x00010005},
  {0x07007500, 0x00010008},
  {0x07008000, 0x00010001},
  {0x07008000, 0x00010002},
  {0x07008000, 0x00010003},
  {0x07008000, 0x00010004},
  {0x07008100, 0x00010001},
  {0x07008100, 0x00010002},
  {0x07008100, 0x00010003},
  {0x07008100, 0x00010004},
  {0x07008600, 0x00010001},
  {0x07008600, 0x00010004},
  {0x07008600, 0x00010005},
  {0x07008600, 0x00010008},
  {0x07008600, 0x00020002},
  {0x07008600, 0x00020003},
  {0x07008600, 0x00020006},
  {0x07008600, 0x00020007},
  {0x07008600, 0x00020009},
  {0x07008700, 0x00020001},
  {0x07008700, 0x00020003},
  {0x07008700, 0x00020009},
  {0x07008800, 0x00020003},
  {0x07008900, 0x00020004},
  {0x07008A00, 0x00020005},
  {0x07008B00, 0x00020006},
  {0x07008C00, 0x00020007},
  {0x07008D00, 0x00020008},
  {0x07008E00, 0x00020009},
  {0x07008F00, 0x00020002},
  {0x07009000, 0x00010002},
  {0x07009000, 0x00010003},
  {0x07009000, 0x00010004},
  {0x07009000, 0x00020001},
  {0x07009100, 0x00010002},
  {0x07009100, 0x00010003},
  {0x07009100, 0x00010004},
  {0x07009100, 0x00020001},
  {0x07009200, 0x00010001},
  {0x07009200, 0x00020002},
  {0x07009200, 0x00020003},
  {0x07009300, 0x00010001},
  {0x07009300, 0x00020002},
  {0x07009300, 0x00020003},
  {0x07009400, 0x00010001},
  {0x07009400, 0x00010002},
  {0x07009500, 0x00010001},
  {0x07009500, 0x00010002},
  {0x07009600, 0x00010001},
  {0x07009600, 0x00010003},
  {0x07009600, 0x00020002},
  {0x07009600, 0x00020004},
  {0x07009700, 0x00030001},
  {0x07009800, 0x00020001},
  {0x07009800, 0x00020002},
  {0x0700F000, 0x00020001},
  {0x0700F100, 0x00020001},
  {0x0700F200, 0x00020001},
  {0x0700F300, 0x00020001},
  {0x0700F400, 0x00020001},
  {0x0700F500, 0x00020001},
  {0x07010100, 0x00010001},
  {0x07010100, 0x00010003},
  {0x07010100, 0x00010004},
  {0x07010100, 0x00010005},
  {0x07010100, 0x00010011},
  {0x07010100, 0x00020002},
  {0x07010100, 0x00020006},
  {0x07010100, 0x00020007},
  {0x07010100, 0x00020008},
  {0x07010100, 0x00020009},
  {0x07010100, 0x00020010},
  {0x07010100, 0x00020011},
  {0x07010200, 0x00010001},
  {0x07010200, 0x00020002},
  {0x07010200, 0x00020003},
  {0x07011000, 0x00010001},
  {0x07011000, 0x00010003},
  {0x07011000, 0x00020002},
  {0x07011000, 0x00020004},
  {0x07011100, 0x00010001},
  {0x07011100, 0x00010003},
  {0x07011100, 0x00020002},
  {0x07011100, 0x00020004},
  {0x07011200, 0x00010001},
  {0x07011200, 0x00010003},
  {0x07011200, 0x00020002},
  {0x07011200, 0x00020004},
  {0x07011300, 0x00010001},
  {0x07011300, 0x00010003},
  {0x07011300, 0x00020002},
  {0x07011300, 0x00020004},
  {0x07012000, 0x00010081},
  {0x07012000, 0x00010082},
  {0x07012000, 0x00010083},
  {0x07012000, 0x00010084},
  {0x07012000, 0x00010085},
  {0x07012000, 0x00010086},
  {0x07012000, 0x00020001},
  {0x07012000, 0x00020002},
  {0x07012000, 0x00020003},
  {0x07012000, 0x00020004},
  {0x07012000, 0x00020005},
  {0x07012000, 0x00020006},
  {0x07012000, 0x00020007},
  {0x07012000, 0x00020008},
  {0x07012000, 0x00020009},
  {0x07012000, 0x0002000A},
  {0x07012000, 0x00020010},
  {0x07012000, 0x00020011},
  {0x07012000, 0x00020012},
  {0x07012000, 0x00020013},
  {0x07012000, 0x00020014},
  {0x07012000, 0x00020015},
  {0x07012000, 0x00020016},
  {0x07012000, 0x00020017},
  {0x07012000, 0x00020018},
  {0x07012000, 0x00020019},
  {0x07012000, 0x00020020},
  {0x07012000, 0x00020021},
  {0x07012000, 0x00020022},
  {0x07012000, 0x00020023},
  {0x07012000, 0x00020024},
  {0x07012000, 0x00020025},
  {0x07012000, 0x00020026},
  {0x07012000, 0x00020027},
  {0x07012000, 0x00020057},
  {0x07012000, 0x00030001},
  {0x07012000, 0x00030002},
  {0x07012100, 0x00010081},
  {0x07012100, 0x00010082},
  {0x07012100, 0x00010083},
  {0x07012100, 0x00010084},
  {0x07012100, 0x00010085},
  {0x07012100, 0x00010086},
  {0x07012100, 0x00020001},
  {0x07012100, 0x00020002},
  {0x07012100, 0x00020003},
  {0x07012100, 0x00020004},
  {0x07012100, 0x00020005},
  {0x07012100, 0x00020006},
  {0x07012100, 0x00020007},
  {0x07012100, 0x00020008},
  {0x07012100, 0x00020009},
  {0x07012100, 0x0002000A},
  {0x07012100, 0x00020010},
  {0x07012100, 0x00020011},
  {0x07012100, 0x00020012},
  {0x07012100, 0x00020013},
  {0x07012100, 0x00020014},
  {0x07012100, 0x00020015},
  {0x07012100, 0x00020016},
  {0x07012100, 0x00020017},
  {0x07012100, 0x00020018},
  {0x07012100, 0x00020019},
  {0x07012100, 0x00020020},
  {0x07012100, 0x00020021},
  {0x07012100, 0x00020022},
  {0x07012100, 0x00020023},
  {0x07012100, 0x00020024},
  {0x07012100, 0x00020025},
  {0x07012100, 0x00020026},
  {0x07012100, 0x00020027},
  {0x07012100, 0x00020057},
  {0x07012100, 0x00030001},
  {0x07012100, 0x00030002},
  {0x07012200, 0x00010081},
  {0x07012200, 0x00010082},
  {0x07012200, 0x00010083},
  {0x07012200, 0x00010084},
  {0x07012200, 0x00010085},
  {0x07012200, 0x00010086},
  {0x07012200, 0x00020001},
  {0x07012200, 0x00020002},
  {0x07012200, 0x00020003},
  {0x07012200, 0x00020004},
  {0x07012200, 0x00020005},
  {0x07012200, 0x00020006},
  {0x07012200, 0x00020007},
  {0x07012200, 0x00020008},
  {0x07012200, 0x00020009},
  {0x07012200, 0x0002000A},
  {0x07012200, 0x00020010},
  {0x07012200, 0x00020011},
  {0x07012200, 0x00020012},
  {0x07012200, 0x00020013},
  {0x07012200, 0x00020014},
  {0x07012200, 0x00020015},
  {0x07012200, 0x00020016},
  {0x07012200, 0x00020017},
  {0x07012200, 0x00020018},
  {0x07012200, 0x00020019},
  {0x07012200, 0x00020020},
  {0x07012200, 0x00020021},
  {0x07012200, 0x00020022},
  {0x07012200, 0x00020023},
  {0x07012200, 0x00020024},
  {0x07012200, 0x00020025},
  {0x07012200, 0x00020026},
  {0x07012200, 0x00020027},
  {0x07012200, 0x00020057},
  {0x07012200, 0x00030001},
  {0x07012200, 0x00030002},
  {0x07012300, 0x00010081},
  {0x07012300, 0x00010082},
  {0x07012300, 0x00010083},
  {0x07012300, 0x00010084},
  {0x07012300, 0x00010085},
  {0x07012300, 0x00010086},
  {0x07012300, 0x00020001},
  {0x07012300, 0x00020002},
  {0x07012300, 0x00020003},
  {0x07012300, 0x00020004},
  {0x07012300, 0x00020005},
  {0x07012300, 0x00020006},
  {0x07012300, 0x00020007},
  {0x07012300, 0x00020008},
  {0x07012300, 0x00020009},
  {0x07012300, 0x0002000A},
  {0x07012300, 0x00020010},
  {0x07012300, 0x00020011},
  {0x07012300, 0x00020012},
  {0x07012300, 0x00020013},
  {0x07012300, 0x00020014},
  {0x07012300, 0x00020015},
  {0x07012300, 0x00020016},
  {0x07012300, 0x00020017},
  {0x07012300, 0x00020018},
  {0x07012300, 0x00020019},
  {0x07012300, 0x00020020},
  {0x07012300, 0x00020021},
  {0x07012300, 0x00020022},
  {0x07012300, 0x00020023},
  {0x07012300, 0x00020024},
  {0x07012300, 0x00020025},
  {0x07012300, 0x00020026},
  {0x07012300, 0x00020027},
  {0x07012300, 0x00020057},
  {0x07012300, 0x00030001},
  {0x07012300, 0x00030002},
  {0x07012500, 0x00020001},
  {0x07012600, 0x00020001},
  {0x07013000, 0x00010001},
  {0x07013000, 0x00010004},
  {0x07013000, 0x00020002},
  {0x07013000, 0x00030003},
  {0x07013100, 0x00010001},
  {0x07013100, 0x00010004},
  {0x07013100, 0x00020002},
  {0x07013100, 0x00030003},
  {0x07013200, 0x00020002},
  {0x07013300, 0x00020002},
  {0x07013500, 0x00010001},
  {0x07013500, 0x00010002},
  {0x07014000, 0x00020001},
  {0x07015000, 0x00020001},
  {0x07015000, 0x00020002},
  {0x07015500, 0x00010002},
  {0x07015500, 0x00010003},
  {0x07015500, 0x00010004},
  {0x07015500, 0x00010005},
  {0x07015600, 0x00030001},
  {0x07016000, 0x00020001},
  {0x07016100, 0x00020001},
  {0x07016200, 0x00020001},
  {0x07016300, 0x00020001},
  {0x07017000, 0x00020001},
  {0x07017000, 0x00020002},
  {0x07017000, 0x00020003},
  {0x07017000, 0x00020004},
  {0x07017000, 0x00020005},
  {0x07017000, 0x00020006},
  {0x07017000, 0x00020007},
  {0x07017000, 0x00020008},
  {0x07017000, 0x0002000A},
  {0x07017100, 0x00020001},
  {0x07017100, 0x00020002},
  {0x07017100, 0x00020004},
  {0x07017100, 0x00020005},
  {0x07017200, 0x00020001},
  {0x07017200, 0x00020002},
  {0x07017200, 0x00020004},
  {0x07017200, 0x00020005},
  {0x07017300, 0x00020001},
  {0x07017300, 0x00020002},
  {0x07017300, 0x00020004},
  {0x07017300, 0x00020005},
  {0x07018000, 0x00010001},
  {0x07018000, 0x00010002},
  {0x07018000, 0x00010003},
  {0x07018000, 0x00010004},
  {0x07018100, 0x00010001},
  {0x07018100, 0x00010002},
  {0x07018100, 0x00010003},
  {0x07018100, 0x00010004},
  {0x07018600, 0x00010004},
  {0x07019000, 0x00010002},
  {0x07019000, 0x00010003},
  {0x07019000, 0x00010004},
  {0x07019000, 0x00020001},
  {0x07019100, 0x00010002},
  {0x07019100, 0x00010003},
  {0x07019100, 0x00010004},
  {0x07019100, 0x00020001},
  {0x07019200, 0x00010001},
  {0x07019200, 0x00020002},
  {0x07019200, 0x00020003},
  {0x07019300, 0x00010001},
  {0x07019300, 0x00020002},
  {0x07019300, 0x00020003},
  {0x07019400, 0x00010001},
  {0x07019400, 0x00010002},
  {0x07019500, 0x00010001},
  {0x07019500, 0x00010002},
  {0x07019600, 0x00010001},
  {0x07019600, 0x00010003},
  {0x07019600, 0x00020002},
  {0x07019600, 0x00020004},
  {0x07019700, 0x00030001},
  {0x07019800, 0x00020001},
  {0x07019800, 0x00020002},
  {0x07020100, 0x00010001},
  {0x07020100, 0x00010003},
  {0x07020100, 0x00010004},
  {0x07020100, 0x00010005},
  {0x07020100, 0x00010011},
  {0x07020100, 0x00020002},
  {0x07020100, 0x00020006},
  {0x07020100, 0x00020007},
  {0x07020100, 0x00020008},
  {0x07020100, 0x00020009},
  {0x07020100, 0x00020010},
  {0x07020100, 0x00020011},
  {0x07020200, 0x00010001},
  {0x07020200, 0x00020002},
  {0x07020200, 0x00020003},
  {0x07021000, 0x00010001},
  {0x07021000, 0x00010003},
  {0x07021000, 0x00020002},
  {0x07021000, 0x00020004},
  {0x07021100, 0x00010001},
  {0x07021100, 0x00010003},
  {0x07021100, 0x00020002},
  {0x07021100, 0x00020004},
  {0x07021200, 0x00010001},
  {0x07021200, 0x00010003},
  {0x07021200, 0x00020002},
  {0x07021200, 0x00020004},
  {0x07021300, 0x00010001},
  {0x07021300, 0x00010003},
  {0x07021300, 0x00020002},
  {0x07021300, 0x00020004},
  {0x07022000, 0x00010081},
  {0x07022000, 0x00010082},
  {0x07022000, 0x00010083},
  {0x07022000, 0x00010084},
  {0x07022000, 0x00010085},
  {0x07022000, 0x00010086},
  {0x07022000, 0x00020001},
  {0x07022000, 0x00020002},
  {0x07022000, 0x00020003},
  {0x07022000, 0x00020004},
  {0x07022000, 0x00020005},
  {0x07022000, 0x00020006},
  {0x07022000, 0x00020007},
  {0x07022000, 0x00020008},
  {0x07022000, 0x00020009},
  {0x07022000, 0x0002000A},
  {0x07022000, 0x00020010},
  {0x07022000, 0x00020011},
  {0x07022000, 0x00020012},
  {0x07022000, 0x00020013},
  {0x07022000, 0x00020014},
  {0x07022000, 0x00020015},
  {0x07022000, 0x00020016},
  {0x07022000, 0x00020017},
  {0x07022000, 0x00020018},
  {0x07022000, 0x00020019},
  {0x07022000, 0x00020020},
  {0x07022000, 0x00020021},
  {0x07022000, 0x00020022},
  {0x07022000, 0x00020023},
  {0x07022000, 0x00020024},
  {0x07022000, 0x00020025},
  {0x07022000, 0x00020026},
  {0x07022000, 0x00020027},
  {0x07022000, 0x00020057},
  {0x07022000, 0x00030001},
  {0x07022000, 0x00030002},
  {0x07022100, 0x00010081},
  {0x07022100, 0x00010082},
  {0x07022100, 0x00010083},
  {0x07022100, 0x00010084},
  {0x07022100, 0x00010085},
  {0x07022100, 0x00010086},
  {0x07022100, 0x00020001},
  {0x07022100, 0x00020002},
  {0x07022100, 0x00020003},
  {0x07022100, 0x00020004},
  {0x07022100, 0x00020005},
  {0x07022100, 0x00020006},
  {0x07022100, 0x00020007},
  {0x07022100, 0x00020008},
  {0x07022100, 0x00020009},
  {0x07022100, 0x0002000A},
  {0x07022100, 0x00020010},
  {0x07022100, 0x00020011},
  {0x07022100, 0x00020012},
  {0x07022100, 0x00020013},
  {0x07022100, 0x00020014},
  {0x07022100, 0x00020015},
  {0x07022100, 0x00020016},
  {0x07022100, 0x00020017},
  {0x07022100, 0x00020018},
  {0x07022100, 0x00020019},
  {0x07022100, 0x00020020},
  {0x07022100, 0x00020021},
  {0x07022100, 0x00020022},
  {0x07022100, 0x00020023},
  {0x07022100, 0x00020024},
  {0x07022100, 0x00020025},
  {0x07022100, 0x00020026},
  {0x07022100, 0x00020027},
  {0x07022100, 0x00020057},
  {0x07022100, 0x00030001},
  {0x07022100, 0x00030002},
  {0x07022200, 0x00010081},
  {0x07022200, 0x00010082},
  {0x07022200, 0x00010083},
  {0x07022200, 0x00010084},
  {0x07022200, 0x00010085},
  {0x07022200, 0x00010086},
  {0x07022200, 0x00020001},
  {0x07022200, 0x00020002},
  {0x07022200, 0x00020003},
  {0x07022200, 0x00020004},
  {0x07022200, 0x00020005},
  {0x07022200, 0x00020006},
  {0x07022200, 0x00020007},
  {0x07022200, 0x00020008},
  {0x07022200, 0x00020009},
  {0x07022200, 0x0002000A},
  {0x07022200, 0x00020010},
  {0x07022200, 0x00020011},
  {0x07022200, 0x00020012},
  {0x07022200, 0x00020013},
  {0x07022200, 0x00020014},
  {0x07022200, 0x00020015},
  {0x07022200, 0x00020016},
  {0x07022200, 0x00020017},
  {0x07022200, 0x00020018},
  {0x07022200, 0x00020019},
  {0x07022200, 0x00020020},
  {0x07022200, 0x00020021},
  {0x07022200, 0x00020022},
  {0x07022200, 0x00020023},
  {0x07022200, 0x00020024},
  {0x07022200, 0x00020025},
  {0x07022200, 0x00020026},
  {0x07022200, 0x00020027},
  {0x07022200, 0x00020057},
  {0x07022200, 0x00030001},
  {0x07022200, 0x00030002},
  {0x07022300, 0x00010081},
  {0x07022300, 0x00010082},
  {0x07022300, 0x00010083},
  {0x07022300, 0x00010084},
  {0x07022300, 0x00010085},
  {0x07022300, 0x00010086},
  {0x07022300, 0x00020001},
  {0x07022300, 0x00020002},
  {0x07022300, 0x00020003},
  {0x07022300, 0x00020004},
  {0x07022300, 0x00020005},
  {0x07022300, 0x00020006},
  {0x07022300, 0x00020007},
  {0x07022300, 0x00020008},
  {0x07022300, 0x00020009},
  {0x07022300, 0x0002000A},
  {0x07022300, 0x00020010},
  {0x07022300, 0x00020011},
  {0x07022300, 0x00020012},
  {0x07022300, 0x00020013},
  {0x07022300, 0x00020014},
  {0x07022300, 0x00020015},
  {0x07022300, 0x00020016},
  {0x07022300, 0x00020017},
  {0x07022300, 0x00020018},
  {0x07022300, 0x00020019},
  {0x07022300, 0x00020020},
  {0x07022300, 0x00020021},
  {0x07022300, 0x00020022},
  {0x07022300, 0x00020023},
  {0x07022300, 0x00020024},
  {0x07022300, 0x00020025},
  {0x07022300, 0x00020026},
  {0x07022300, 0x00020027},
  {0x07022300, 0x00020057},
  {0x07022300, 0x00030001},
  {0x07022300, 0x00030002},
  {0x07022500, 0x00020001},
  {0x07022600, 0x00020001},
  {0x07023000, 0x00010001},
  {0x07023000, 0x00010004},
  {0x07023000, 0x00020002},
  {0x07023000, 0x00030003},
  {0x07023100, 0x00010001},
  {0x07023100, 0x00010004},
  {0x07023100, 0x00020002},
  {0x07023100, 0x00030003},
  {0x07023200, 0x00020002},
  {0x07023300, 0x00020002},
  {0x07023500, 0x00010001},
  {0x07023500, 0x00010002},
  {0x07024000, 0x00020001},
  {0x07025000, 0x00020001},
  {0x07025000, 0x00020002},
  {0x07025500, 0x00010002},
  {0x07025500, 0x00010003},
  {0x07025500, 0x00010004},
  {0x07025500, 0x00010005},
  {0x07025600, 0x00030001},
  {0x07026000, 0x00020001},
  {0x07026100, 0x00020001},
  {0x07026200, 0x00020001},
  {0x07026300, 0x00020001},
  {0x07027000, 0x00020001},
  {0x07027000, 0x00020002},
  {0x07027000, 0x00020003},
  {0x07027000, 0x00020004},
  {0x07027000, 0x00020005},
  {0x07027000, 0x00020006},
  {0x07027000, 0x00020007},
  {0x07027000, 0x00020008},
  {0x07027000, 0x0002000A},
  {0x07027100, 0x00020001},
  {0x07027100, 0x00020002},
  {0x07027100, 0x00020004},
  {0x07027100, 0x00020005},
  {0x07027200, 0x00020001},
  {0x07027200, 0x00020002},
  {0x07027200, 0x00020004},
  {0x07027200, 0x00020005},
  {0x07027300, 0x00020001},
  {0x07027300, 0x00020002},
  {0x07027300, 0x00020004},
  {0x07027300, 0x00020005},
  {0x07028000, 0x00010001},
  {0x07028000, 0x00010002},
  {0x07028000, 0x00010003},
  {0x07028000, 0x00010004},
  {0x07028100, 0x00010001},
  {0x07028100, 0x00010002},
  {0x07028100, 0x00010003},
  {0x07028100, 0x00010004},
  {0x07028600, 0x00010004},
  {0x07029000, 0x00010002},
  {0x07029000, 0x00010003},
  {0x07029000, 0x00010004},
  {0x07029000, 0x00020001},
  {0x07029100, 0x00010002},
  {0x07029100, 0x00010003},
  {0x07029100, 0x00010004},
  {0x07029100, 0x00020001},
  {0x07029200, 0x00010001},
  {0x07029200, 0x00020002},
  {0x07029200, 0x00020003},
  {0x07029300, 0x00010001},
  {0x07029300, 0x00020002},
  {0x07029300, 0x00020003},
  {0x07029400, 0x00010001},
  {0x07029400, 0x00010002},
  {0x07029500, 0x00010001},
  {0x07029500, 0x00010002},
  {0x07029600, 0x00010001},
  {0x07029600, 0x00010003},
  {0x07029600, 0x00020002},
  {0x07029600, 0x00020004},
  {0x07029700, 0x00030001},
  {0x07029800, 0x00020001},
  {0x07029800, 0x00020002},
  {0x07030100, 0x00010001},
  {0x07030100, 0x00010003},
  {0x07030100, 0x00010004},
  {0x07030100, 0x00010005},
  {0x07030100, 0x00010011},
  {0x07030100, 0x00020002},
  {0x07030100, 0x00020006},
  {0x07030100, 0x00020007},
  {0x07030100, 0x00020008},
  {0x07030100, 0x00020009},
  {0x07030100, 0x00020010},
  {0x07030100, 0x00020011},
  {0x07030200, 0x00010001},
  {0x07030200, 0x00020002},
  {0x07030200, 0x00020003},
  {0x07031000, 0x00010001},
  {0x07031000, 0x00010003},
  {0x07031000, 0x00020002},
  {0x07031000, 0x00020004},
  {0x07031100, 0x00010001},
  {0x07031100, 0x00010003},
  {0x07031100, 0x00020002},
  {0x07031100, 0x00020004},
  {0x07031200, 0x00010001},
  {0x07031200, 0x00010003},
  {0x07031200, 0x00020002},
  {0x07031200, 0x00020004},
  {0x07031300, 0x00010001},
  {0x07031300, 0x00010003},
  {0x07031300, 0x00020002},
  {0x07031300, 0x00020004},
  {0x07032000, 0x00010081},
  {0x07032000, 0x00010082},
  {0x07032000, 0x00010083},
  {0x07032000, 0x00010084},
  {0x07032000, 0x00010085},
  {0x07032000, 0x00010086},
  {0x07032000, 0x00020001},
  {0x07032000, 0x00020002},
  {0x07032000, 0x00020003},
  {0x07032000, 0x00020004},
  {0x07032000, 0x00020005},
  {0x07032000, 0x00020006},
  {0x07032000, 0x00020007},
  {0x07032000, 0x00020008},
  {0x07032000, 0x00020009},
  {0x07032000, 0x0002000A},
  {0x07032000, 0x00020010},
  {0x07032000, 0x00020011},
  {0x07032000, 0x00020012},
  {0x07032000, 0x00020013},
  {0x07032000, 0x00020014},
  {0x07032000, 0x00020015},
  {0x07032000, 0x00020016},
  {0x07032000, 0x00020017},
  {0x07032000, 0x00020018},
  {0x07032000, 0x00020019},
  {0x07032000, 0x00020020},
  {0x07032000, 0x00020021},
  {0x07032000, 0x00020022},
  {0x07032000, 0x00020023},
  {0x07032000, 0x00020024},
  {0x07032000, 0x00020025},
  {0x07032000, 0x00020026},
  {0x07032000, 0x00020027},
  {0x07032000, 0x00020057},
  {0x07032000, 0x00030001},
  {0x07032000, 0x00030002},
  {0x07032100, 0x00010081},
  {0x07032100, 0x00010082},
  {0x07032100, 0x00010083},
  {0x07032100, 0x00010084},
  {0x07032100, 0x00010085},
  {0x07032100, 0x00010086},
  {0x07032100, 0x00020001},
  {0x07032100, 0x00020002},
  {0x07032100, 0x00020003},
  {0x07032100, 0x00020004},
  {0x07032100, 0x00020005},
  {0x07032100, 0x00020006},
  {0x07032100, 0x00020007},
  {0x07032100, 0x00020008},
  {0x07032100, 0x00020009},
  {0x07032100, 0x0002000A},
  {0x07032100, 0x00020010},
  {0x07032100, 0x00020011},
  {0x07032100, 0x00020012},
  {0x07032100, 0x00020013},
  {0x07032100, 0x00020014},
  {0x07032100, 0x00020015},
  {0x07032100, 0x00020016},
  {0x07032100, 0x00020017},
  {0x07032100, 0x00020018},
  {0x07032100, 0x00020019},
  {0x07032100, 0x00020020},
  {0x07032100, 0x00020021},
  {0x07032100, 0x00020022},
  {0x07032100, 0x00020023},
  {0x07032100, 0x00020024},
  {0x07032100, 0x00020025},
  {0x07032100, 0x00020026},
  {0x07032100, 0x00020027},
  {0x07032100, 0x00020057},
  {0x07032100, 0x00030001},
  {0x07032100, 0x00030002},
  {0x07032200, 0x00010081},
  {0x07032200, 0x00010082},
  {0x07032200, 0x00010083},
  {0x07032200, 0x00010084},
  {0x07032200, 0x00010085},
  {0x07032200, 0x00010086},
  {0x07032200, 0x00020001},
  {0x07032200, 0x00020002},
  {0x07032200, 0x00020003},
  {0x07032200, 0x00020004},
  {0x07032200, 0x00020005},
  {0x07032200, 0x00020006},
  {0x07032200, 0x00020007},
  {0x07032200, 0x00020008},
  {0x07032200, 0x00020009},
  {0x07032200, 0x0002000A},
  {0x07032200, 0x00020010},
  {0x07032200, 0x00020011},
  {0x07032200, 0x00020012},
  {0x07032200, 0x00020013},
  {0x07032200, 0x00020014},
  {0x07032200, 0x00020015},
  {0x07032200, 0x00020016},
  {0x07032200, 0x00020017},
  {0x07032200, 0x00020018},
  {0x07032200, 0x00020019},
  {0x07032200, 0x00020020},
  {0x07032200, 0x00020021},
  {0x07032200, 0x00020022},
  {0x07032200, 0x00020023},
  {0x07032200, 0x00020024},
  {0x07032200, 0x00020025},
  {0x07032200, 0x00020026},
  {0x07032200, 0x00020027},
  {0x07032200, 0x00020057},
  {0x07032200, 0x00030001},
  {0x07032200, 0x00030002},
  {0x07032300, 0x00010081},
  {0x07032300, 0x00010082},
  {0x07032300, 0x00010083},
  {0x07032300, 0x00010084},
  {0x07032300, 0x00010085},
  {0x07032300, 0x00010086},
  {0x07032300, 0x00020001},
  {0x07032300, 0x00020002},
  {0x07032300, 0x00020003},
  {0x07032300, 0x00020004},
  {0x07032300, 0x00020005},
  {0x07032300, 0x00020006},
  {0x07032300, 0x00020007},
  {0x07032300, 0x00020008},
  {0x07032300, 0x00020009},
  {0x07032300, 0x0002000A},
  {0x07032300, 0x00020010},
  {0x07032300, 0x00020011},
  {0x07032300, 0x00020012},
  {0x07032300, 0x00020013},
  {0x07032300, 0x00020014},
  {0x07032300, 0x00020015},
  {0x07032300, 0x00020016},
  {0x07032300, 0x00020017},
  {0x07032300, 0x00020018},
  {0x07032300, 0x00020019},
  {0x07032300, 0x00020020},
  {0x07032300, 0x00020021},
  {0x07032300, 0x00020022},
  {0x07032300, 0x00020023},
  {0x07032300, 0x00020024},
  {0x07032300, 0x00020025},
  {0x07032300, 0x00020026},
  {0x07032300, 0x00020027},
  {0x07032300, 0x00020057},
  {0x07032300, 0x00030001},
  {0x07032300, 0x00030002},
  {0x07032500, 0x00020001},
  {0x07032600, 0x00020001},
  {0x07033000, 0x00010001},
  {0x07033000, 0x00010004},
  {0x07033000, 0x00020002},
  {0x07033000, 0x00030003},
  {0x07033100, 0x00010001},
  {0x07033100, 0x00010004},
  {0x07033100, 0x00020002},
  {0x07033100, 0x00030003},
  {0x07033200, 0x00020002},
  {0x07033300, 0x00020002},
  {0x07033500, 0x00010001},
  {0x07033500, 0x00010002},
  {0x07034000, 0x00020001},
  {0x07035000, 0x00020001},
  {0x07035000, 0x00020002},
  {0x07035500, 0x00010002},
  {0x07035500, 0x00010003},
  {0x07035500, 0x00010004},
  {0x07035500, 0x00010005},
  {0x07035600, 0x00030001},
  {0x07036000, 0x00020001},
  {0x07036100, 0x00020001},
  {0x07036200, 0x00020001},
  {0x07036300, 0x00020001},
  {0x07037000, 0x00020001},
  {0x07037000, 0x00020002},
  {0x07037000, 0x00020003},
  {0x07037000, 0x00020004},
  {0x07037000, 0x00020005},
  {0x07037000, 0x00020006},
  {0x07037000, 0x00020007},
  {0x07037000, 0x00020008},
  {0x07037000, 0x0002000A},
  {0x07037100, 0x00020001},
  {0x07037100, 0x00020002},
  {0x07037100, 0x00020004},
  {0x07037100, 0x00020005},
  {0x07037200, 0x00020001},
  {0x07037200, 0x00020002},
  {0x07037200, 0x00020004},
  {0x07037200, 0x00020005},
  {0x07037300, 0x00020001},
  {0x07037300, 0x00020002},
  {0x07037300, 0x00020004},
  {0x07037300, 0x00020005},
  {0x07038000, 0x00010001},
  {0x07038000, 0x00010002},
  {0x07038000, 0x00010003},
  {0x07038000, 0x00010004},
  {0x07038100, 0x00010001},
  {0x07038100, 0x00010002},
  {0x07038100, 0x00010003},
  {0x07038100, 0x00010004},
  {0x07038600, 0x00010004},
  {0x07039000, 0x00010002},
  {0x07039000, 0x00010003},
  {0x07039000, 0x00010004},
  {0x07039000, 0x00020001},
  {0x07039100, 0x00010002},
  {0x07039100, 0x00010003},
  {0x07039100, 0x00010004},
  {0x07039100, 0x00020001},
  {0x07039200, 0x00010001},
  {0x07039200, 0x00020002},
  {0x07039200, 0x00020003},
  {0x07039300, 0x00010001},
  {0x07039300, 0x00020002},
  {0x07039300, 0x00020003},
  {0x07039400, 0x00010001},
  {0x07039400, 0x00010002},
  {0x07039500, 0x00010001},
  {0x07039500, 0x00010002},
  {0x07039600, 0x00010001},
  {0x07039600, 0x00010003},
  {0x07039600, 0x00020002},
  {0x07039600, 0x00020004},
  {0x07039700, 0x00030001},
  {0x07039800, 0x00020001},
  {0x07039800, 0x00020002},
  {0x07040100, 0x00010001},
  {0x07040100, 0x00010003},
  {0x07040100, 0x00010004},
  {0x07040100, 0x00010005},
  {0x07040100, 0x00010011},
  {0x07040100, 0x00020002},
  {0x07040100, 0x00020006},
  {0x07040100, 0x00020007},
  {0x07040100, 0x00020008},
  {0x07040100, 0x00020009},
  {0x07040100, 0x00020010},
  {0x07040100, 0x00020011},
  {0x07040200, 0x00010001},
  {0x07040200, 0x00020002},
  {0x07040200, 0x00020003},
  {0x07041000, 0x00010001},
  {0x07041000, 0x00010003},
  {0x07041000, 0x00020002},
  {0x07041000, 0x00020004},
  {0x07041100, 0x00010001},
  {0x07041100, 0x00010003},
  {0x07041100, 0x00020002},
  {0x07041100, 0x00020004},
  {0x07041200, 0x00010001},
  {0x07041200, 0x00010003},
  {0x07041200, 0x00020002},
  {0x07041200, 0x00020004},
  {0x07041300, 0x00010001},
  {0x07041300, 0x00010003},
  {0x07041300, 0x00020002},
  {0x07041300, 0x00020004},
  {0x07042000, 0x00010081},
  {0x07042000, 0x00010082},
  {0x07042000, 0x00010083},
  {0x07042000, 0x00010084},
  {0x07042000, 0x00010085},
  {0x07042000, 0x00010086},
  {0x07042000, 0x00020001},
  {0x07042000, 0x00020002},
  {0x07042000, 0x00020003},
  {0x07042000, 0x00020004},
  {0x07042000, 0x00020005},
  {0x07042000, 0x00020006},
  {0x07042000, 0x00020007},
  {0x07042000, 0x00020008},
  {0x07042000, 0x00020009},
  {0x07042000, 0x0002000A},
  {0x07042000, 0x00020010},
  {0x07042000, 0x00020011},
  {0x07042000, 0x00020012},
  {0x07042000, 0x00020013},
  {0x07042000, 0x00020014},
  {0x07042000, 0x00020015},
  {0x07042000, 0x00020016},
  {0x07042000, 0x00020017},
  {0x07042000, 0x00020018},
  {0x07042000, 0x00020019},
  {0x07042000, 0x00020020},
  {0x07042000, 0x00020021},
  {0x07042000, 0x00020022},
  {0x07042000, 0x00020023},
  {0x07042000, 0x00020024},
  {0x07042000, 0x00020025},
  {0x07042000, 0x00030001},
  {0x07042000, 0x00030002},
  {0x07042100, 0x00010081},
  {0x07042100, 0x00010082},
  {0x07042100, 0x00010083},
  {0x07042100, 0x00010084},
  {0x07042100, 0x00010085},
  {0x07042100, 0x00010086},
  {0x07042100, 0x00020001},
  {0x07042100, 0x00020002},
  {0x07042100, 0x00020003},
  {0x07042100, 0x00020004},
  {0x07042100, 0x00020005},
  {0x07042100, 0x00020006},
  {0x07042100, 0x00020007},
  {0x07042100, 0x00020008},
  {0x07042100, 0x00020009},
  {0x07042100, 0x0002000A},
  {0x07042100, 0x00020010},
  {0x07042100, 0x00020011},
  {0x07042100, 0x00020012},
  {0x07042100, 0x00020013},
  {0x07042100, 0x00020014},
  {0x07042100, 0x00020015},
  {0x07042100, 0x00020016},
  {0x07042100, 0x00020017},
  {0x07042100, 0x00020018},
  {0x07042100, 0x00020019},
  {0x07042100, 0x00020020},
  {0x07042100, 0x00020021},
  {0x07042100, 0x00020022},
  {0x07042100, 0x00020023},
  {0x07042100, 0x00020024},
  {0x07042100, 0x00020025},
  {0x07042100, 0x00030001},
  {0x07042100, 0x00030002},
  {0x07042200, 0x00010081},
  {0x07042200, 0x00010082},
  {0x07042200, 0x00010083},
  {0x07042200, 0x00010084},
  {0x07042200, 0x00010085},
  {0x07042200, 0x00010086},
  {0x07042200, 0x00020001},
  {0x07042200, 0x00020002},
  {0x07042200, 0x00020003},
  {0x07042200, 0x00020004},
  {0x07042200, 0x00020005},
  {0x07042200, 0x00020006},
  {0x07042200, 0x00020007},
  {0x07042200, 0x00020008},
  {0x07042200, 0x00020009},
  {0x07042200, 0x0002000A},
  {0x07042200, 0x00020010},
  {0x07042200, 0x00020011},
  {0x07042200, 0x00020012},
  {0x07042200, 0x00020013},
  {0x07042200, 0x00020014},
  {0x07042200, 0x00020015},
  {0x07042200, 0x00020016},
  {0x07042200, 0x00020017},
  {0x07042200, 0x00020018},
  {0x07042200, 0x00020019},
  {0x07042200, 0x00020020},
  {0x07042200, 0x00020021},
  {0x07042200, 0x00020022},
  {0x07042200, 0x00020023},
  {0x07042200, 0x00020024},
  {0x07042200, 0x00020025},
  {0x07042200, 0x00030001},
  {0x07042200, 0x00030002},
  {0x07042300, 0x00010081},
  {0x07042300, 0x00010082},
  {0x07042300, 0x00010083},
  {0x07042300, 0x00010084},
  {0x07042300, 0x00010085},
  {0x07042300, 0x00010086},
  {0x07042300, 0x00020001},
  {0x07042300, 0x00020002},
  {0x07042300, 0x00020003},
  {0x07042300, 0x00020004},
  {0x07042300, 0x00020005},
  {0x07042300, 0x00020006},
  {0x07042300, 0x00020007},
  {0x07042300, 0x00020008},
  {0x07042300, 0x00020009},
  {0x07042300, 0x0002000A},
  {0x07042300, 0x00020010},
  {0x07042300, 0x00020011},
  {0x07042300, 0x00020012},
  {0x07042300, 0x00020013},
  {0x07042300, 0x00020014},
  {0x07042300, 0x00020015},
  {0x07042300, 0x00020016},
  {0x07042300, 0x00020017},
  {0x07042300, 0x00020018},
  {0x07042300, 0x00020019},
  {0x07042300, 0x00020020},
  {0x07042300, 0x00020021},
  {0x07042300, 0x00020022},
  {0x07042300, 0x00020023},
  {0x07042300, 0x00020024},
  {0x07042300, 0x00020025},
  {0x07042300, 0x00030001},
  {0x07042300, 0x00030002},
  {0x07042500, 0x00020001},
  {0x07042600, 0x00020001},
  {0x07043000, 0x00010001},
  {0x07043000, 0x00010004},
  {0x07043000, 0x00020002},
  {0x07043000, 0x00030003},
  {0x07043100, 0x00010001},
  {0x07043100, 0x00010004},
  {0x07043100, 0x00020002},
  {0x07043100, 0x00030003},
  {0x07043200, 0x00020002},
  {0x07043300, 0x00020002},
  {0x07043500, 0x00010001},
  {0x07043500, 0x00010002},
  {0x07044000, 0x00020001},
  {0x07045000, 0x00020001},
  {0x07045000, 0x00020002},
  {0x07045500, 0x00010002},
  {0x07045500, 0x00010003},
  {0x07045500, 0x00010004},
  {0x07045500, 0x00010005},
  {0x07045600, 0x00030001},
  {0x07046000, 0x00020001},
  {0x07046100, 0x00020001},
  {0x07046200, 0x00020001},
  {0x07046300, 0x00020001},
  {0x07047000, 0x00020001},
  {0x07047000, 0x00020002},
  {0x07047000, 0x00020003},
  {0x07047000, 0x00020004},
  {0x07047000, 0x00020005},
  {0x07047000, 0x00020006},
  {0x07047000, 0x00020007},
  {0x07047000, 0x00020008},
  {0x07047000, 0x0002000A},
  {0x07047100, 0x00020001},
  {0x07047100, 0x00020002},
  {0x07047100, 0x00020004},
  {0x07047100, 0x00020005},
  {0x07047200, 0x00020001},
  {0x07047200, 0x00020002},
  {0x07047200, 0x00020004},
  {0x07047200, 0x00020005},
  {0x07047300, 0x00020001},
  {0x07047300, 0x00020002},
  {0x07047300, 0x00020004},
  {0x07047300, 0x00020005},
  {0x07048000, 0x00010001},
  {0x07048000, 0x00010002},
  {0x07048000, 0x00010003},
  {0x07048000, 0x00010004},
  {0x07048100, 0x00010001},
  {0x07048100, 0x00010002},
  {0x07048100, 0x00010003},
  {0x07048100, 0x00010004},
  {0x07049000, 0x00010002},
  {0x07049000, 0x00010003},
  {0x07049000, 0x00010004},
  {0x07049000, 0x00020001},
  {0x07049100, 0x00010002},
  {0x07049100, 0x00010003},
  {0x07049100, 0x00010004},
  {0x07049100, 0x00020001},
  {0x07049200, 0x00010001},
  {0x07049200, 0x00020002},
  {0x07049200, 0x00020003},
  {0x07049300, 0x00010001},
  {0x07049300, 0x00020002},
  {0x07049300, 0x00020003},
  {0x07049400, 0x00010001},
  {0x07049400, 0x00010002},
  {0x07049500, 0x00010001},
  {0x07049500, 0x00010002},
  {0x07049600, 0x00010001},
  {0x07049600, 0x00010003},
  {0x07049600, 0x00020002},
  {0x07049600, 0x00020004},
  {0x07049700, 0x00030001},
  {0x07049800, 0x00020001},
  {0x07049800, 0x00020002},
  {0x07050100, 0x00010001},
  {0x07050100, 0x00010003},
  {0x07050100, 0x00010004},
  {0x07050100, 0x00010005},
  {0x07050100, 0x00010011},
  {0x07050100, 0x00020002},
  {0x07050100, 0x00020006},
  {0x07050100, 0x00020007},
  {0x07050100, 0x00020008},
  {0x07050100, 0x00020009},
  {0x07050100, 0x00020010},
  {0x07050100, 0x00020011},
  {0x07050200, 0x00010001},
  {0x07050200, 0x00020002},
  {0x07050200, 0x00020003},
  {0x07051000, 0x00010001},
  {0x07051000, 0x00010003},
  {0x07051000, 0x00020002},
  {0x07051000, 0x00020004},
  {0x07051100, 0x00010001},
  {0x07051100, 0x00010003},
  {0x07051100, 0x00020002},
  {0x07051100, 0x00020004},
  {0x07051200, 0x00010001},
  {0x07051200, 0x00010003},
  {0x07051200, 0x00020002},
  {0x07051200, 0x00020004},
  {0x07051300, 0x00010001},
  {0x07051300, 0x00010003},
  {0x07051300, 0x00020002},
  {0x07051300, 0x00020004},
  {0x07052000, 0x00010081},
  {0x07052000, 0x00010082},
  {0x07052000, 0x00010083},
  {0x07052000, 0x00010084},
  {0x07052000, 0x00010085},
  {0x07052000, 0x00010086},
  {0x07052000, 0x00020001},
  {0x07052000, 0x00020002},
  {0x07052000, 0x00020003},
  {0x07052000, 0x00020004},
  {0x07052000, 0x00020005},
  {0x07052000, 0x00020006},
  {0x07052000, 0x00020007},
  {0x07052000, 0x00020008},
  {0x07052000, 0x00020009},
  {0x07052000, 0x0002000A},
  {0x07052000, 0x00020010},
  {0x07052000, 0x00020011},
  {0x07052000, 0x00020012},
  {0x07052000, 0x00020013},
  {0x07052000, 0x00020014},
  {0x07052000, 0x00020015},
  {0x07052000, 0x00020016},
  {0x07052000, 0x00020017},
  {0x07052000, 0x00020018},
  {0x07052000, 0x00020019},
  {0x07052000, 0x00020020},
  {0x07052000, 0x00020021},
  {0x07052000, 0x00020022},
  {0x07052000, 0x00020023},
  {0x07052000, 0x00020024},
  {0x07052000, 0x00020025},
  {0x07052000, 0x00030001},
  {0x07052000, 0x00030002},
  {0x07052100, 0x00010081},
  {0x07052100, 0x00010082},
  {0x07052100, 0x00010083},
  {0x07052100, 0x00010084},
  {0x07052100, 0x00010085},
  {0x07052100, 0x00010086},
  {0x07052100, 0x00020001},
  {0x07052100, 0x00020002},
  {0x07052100, 0x00020003},
  {0x07052100, 0x00020004},
  {0x07052100, 0x00020005},
  {0x07052100, 0x00020006},
  {0x07052100, 0x00020007},
  {0x07052100, 0x00020008},
  {0x07052100, 0x00020009},
  {0x07052100, 0x0002000A},
  {0x07052100, 0x00020010},
  {0x07052100, 0x00020011},
  {0x07052100, 0x00020012},
  {0x07052100, 0x00020013},
  {0x07052100, 0x00020014},
  {0x07052100, 0x00020015},
  {0x07052100, 0x00020016},
  {0x07052100, 0x00020017},
  {0x07052100, 0x00020018},
  {0x07052100, 0x00020019},
  {0x07052100, 0x00020020},
  {0x07052100, 0x00020021},
  {0x07052100, 0x00020022},
  {0x07052100, 0x00020023},
  {0x07052100, 0x00020024},
  {0x07052100, 0x00020025},
  {0x07052100, 0x00030001},
  {0x07052100, 0x00030002},
  {0x07052200, 0x00010081},
  {0x07052200, 0x00010082},
  {0x07052200, 0x00010083},
  {0x07052200, 0x00010084},
  {0x07052200, 0x00010085},
  {0x07052200, 0x00010086},
  {0x07052200, 0x00020001},
  {0x07052200, 0x00020002},
  {0x07052200, 0x00020003},
  {0x07052200, 0x00020004},
  {0x07052200, 0x00020005},
  {0x07052200, 0x00020006},
  {0x07052200, 0x00020007},
  {0x07052200, 0x00020008},
  {0x07052200, 0x00020009},
  {0x07052200, 0x0002000A},
  {0x07052200, 0x00020010},
  {0x07052200, 0x00020011},
  {0x07052200, 0x00020012},
  {0x07052200, 0x00020013},
  {0x07052200, 0x00020014},
  {0x07052200, 0x00020015},
  {0x07052200, 0x00020016},
  {0x07052200, 0x00020017},
  {0x07052200, 0x00020018},
  {0x07052200, 0x00020019},
  {0x07052200, 0x00020020},
  {0x07052200, 0x00020021},
  {0x07052200, 0x00020022},
  {0x07052200, 0x00020023},
  {0x07052200, 0x00020024},
  {0x07052200, 0x00020025},
  {0x07052200, 0x00030001},
  {0x07052200, 0x00030002},
  {0x07052300, 0x00010081},
  {0x07052300, 0x00010082},
  {0x07052300, 0x00010083},
  {0x07052300, 0x00010084},
  {0x07052300, 0x00010085},
  {0x07052300, 0x00010086},
  {0x07052300, 0x00020001},
  {0x07052300, 0x00020002},
  {0x07052300, 0x00020003},
  {0x07052300, 0x00020004},
  {0x07052300, 0x00020005},
  {0x07052300, 0x00020006},
  {0x07052300, 0x00020007},
  {0x07052300, 0x00020008},
  {0x07052300, 0x00020009},
  {0x07052300, 0x0002000A},
  {0x07052300, 0x00020010},
  {0x07052300, 0x00020011},
  {0x07052300, 0x00020012},
  {0x07052300, 0x00020013},
  {0x07052300, 0x00020014},
  {0x07052300, 0x00020015},
  {0x07052300, 0x00020016},
  {0x07052300, 0x00020017},
  {0x07052300, 0x00020018},
  {0x07052300, 0x00020019},
  {0x07052300, 0x00020020},
  {0x07052300, 0x00020021},
  {0x07052300, 0x00020022},
  {0x07052300, 0x00020023},
  {0x07052300, 0x00020024},
  {0x07052300, 0x00020025},
  {0x07052300, 0x00030001},
  {0x07052300, 0x00030002},
  {0x07052500, 0x00020001},
  {0x07052600, 0x00020001},
  {0x07053000, 0x00010001},
  {0x07053000, 0x00010004},
  {0x07053000, 0x00020002},
  {0x07053000, 0x00030003},
  {0x07053100, 0x00010001},
  {0x07053100, 0x00010004},
  {0x07053100, 0x00020002},
  {0x07053100, 0x00030003},
  {0x07053200, 0x00020002},
  {0x07053300, 0x00020002},
  {0x07053500, 0x00010001},
  {0x07053500, 0x00010002},
  {0x07054000, 0x00020001},
  {0x07055000, 0x00020001},
  {0x07055000, 0x00020002},
  {0x07055500, 0x00010002},
  {0x07055500, 0x00010003},
  {0x07055500, 0x00010004},
  {0x07055500, 0x00010005},
  {0x07055600, 0x00030001},
  {0x07056000, 0x00020001},
  {0x07056100, 0x00020001},
  {0x07056200, 0x00020001},
  {0x07056300, 0x00020001},
  {0x07057000, 0x00020001},
  {0x07057000, 0x00020002},
  {0x07057000, 0x00020003},
  {0x07057000, 0x00020004},
  {0x07057000, 0x00020005},
  {0x07057000, 0x00020006},
  {0x07057000, 0x00020007},
  {0x07057000, 0x00020008},
  {0x07057000, 0x0002000A},
  {0x07057100, 0x00020001},
  {0x07057100, 0x00020002},
  {0x07057100, 0x00020004},
  {0x07057100, 0x00020005},
  {0x07057200, 0x00020001},
  {0x07057200, 0x00020002},
  {0x07057200, 0x00020004},
  {0x07057200, 0x00020005},
  {0x07057300, 0x00020001},
  {0x07057300, 0x00020002},
  {0x07057300, 0x00020004},
  {0x07057300, 0x00020005},
  {0x07058000, 0x00010001},
  {0x07058000, 0x00010002},
  {0x07058000, 0x00010003},
  {0x07058000, 0x00010004},
  {0x07058100, 0x00010001},
  {0x07058100, 0x00010002},
  {0x07058100, 0x00010003},
  {0x07058100, 0x00010004},
  {0x07059000, 0x00010002},
  {0x07059000, 0x00010003},
  {0x07059000, 0x00010004},
  {0x07059000, 0x00020001},
  {0x07059100, 0x00010002},
  {0x07059100, 0x00010003},
  {0x07059100, 0x00010004},
  {0x07059100, 0x00020001},
  {0x07059200, 0x00010001},
  {0x07059200, 0x00020002},
  {0x07059200, 0x00020003},
  {0x07059300, 0x00010001},
  {0x07059300, 0x00020002},
  {0x07059300, 0x00020003},
  {0x07059400, 0x00010001},
  {0x07059400, 0x00010002},
  {0x07059500, 0x00010001},
  {0x07059500, 0x00010002},
  {0x07059600, 0x00010001},
  {0x07059600, 0x00010003},
  {0x07059600, 0x00020002},
  {0x07059600, 0x00020004},
  {0x07059700, 0x00030001},
  {0x07059800, 0x00020001},
  {0x07059800, 0x00020002},
  {0x07060100, 0x00010001},
  {0x07060100, 0x00010003},
  {0x07060100, 0x00010004},
  {0x07060100, 0x00010005},
  {0x07060100, 0x00010011},
  {0x07060100, 0x00020002},
  {0x07060100, 0x00020006},
  {0x07060100, 0x00020007},
  {0x07060100, 0x00020008},
  {0x07060100, 0x00020009},
  {0x07060100, 0x00020010},
  {0x07060100, 0x00020011},
  {0x07060200, 0x00010001},
  {0x07060200, 0x00020002},
  {0x07060200, 0x00020003},
  {0x07061000, 0x00010001},
  {0x07061000, 0x00010003},
  {0x07061000, 0x00020002},
  {0x07061000, 0x00020004},
  {0x07061100, 0x00010001},
  {0x07061100, 0x00010003},
  {0x07061100, 0x00020002},
  {0x07061100, 0x00020004},
  {0x07061200, 0x00010001},
  {0x07061200, 0x00010003},
  {0x07061200, 0x00020002},
  {0x07061200, 0x00020004},
  {0x07061300, 0x00010001},
  {0x07061300, 0x00010003},
  {0x07061300, 0x00020002},
  {0x07061300, 0x00020004},
  {0x07062000, 0x00010081},
  {0x07062000, 0x00010082},
  {0x07062000, 0x00010083},
  {0x07062000, 0x00010084},
  {0x07062000, 0x00010085},
  {0x07062000, 0x00010086},
  {0x07062000, 0x00020001},
  {0x07062000, 0x00020002},
  {0x07062000, 0x00020003},
  {0x07062000, 0x00020004},
  {0x07062000, 0x00020005},
  {0x07062000, 0x00020006},
  {0x07062000, 0x00020007},
  {0x07062000, 0x00020008},
  {0x07062000, 0x00020009},
  {0x07062000, 0x0002000A},
  {0x07062000, 0x00020010},
  {0x07062000, 0x00020011},
  {0x07062000, 0x00020012},
  {0x07062000, 0x00020013},
  {0x07062000, 0x00020014},
  {0x07062000, 0x00020015},
  {0x07062000, 0x00020016},
  {0x07062000, 0x00020017},
  {0x07062000, 0x00020018},
  {0x07062000, 0x00020019},
  {0x07062000, 0x00020020},
  {0x07062000, 0x00020021},
  {0x07062000, 0x00020022},
  {0x07062000, 0x00020023},
  {0x07062000, 0x00020024},
  {0x07062000, 0x00020025},
  {0x07062000, 0x00030001},
  {0x07062000, 0x00030002},
  {0x07062100, 0x00010081},
  {0x07062100, 0x00010082},
  {0x07062100, 0x00010083},
  {0x07062100, 0x00010084},
  {0x07062100, 0x00010085},
  {0x07062100, 0x00010086},
  {0x07062100, 0x00020001},
  {0x07062100, 0x00020002},
  {0x07062100, 0x00020003},
  {0x07062100, 0x00020004},
  {0x07062100, 0x00020005},
  {0x07062100, 0x00020006},
  {0x07062100, 0x00020007},
  {0x07062100, 0x00020008},
  {0x07062100, 0x00020009},
  {0x07062100, 0x0002000A},
  {0x07062100, 0x00020010},
  {0x07062100, 0x00020011},
  {0x07062100, 0x00020012},
  {0x07062100, 0x00020013},
  {0x07062100, 0x00020014},
  {0x07062100, 0x00020015},
  {0x07062100, 0x00020016},
  {0x07062100, 0x00020017},
  {0x07062100, 0x00020018},
  {0x07062100, 0x00020019},
  {0x07062100, 0x00020020},
  {0x07062100, 0x00020021},
  {0x07062100, 0x00020022},
  {0x07062100, 0x00020023},
  {0x07062100, 0x00020024},
  {0x07062100, 0x00020025},
  {0x07062100, 0x00030001},
  {0x07062100, 0x00030002},
  {0x07062200, 0x00010081},
  {0x07062200, 0x00010082},
  {0x07062200, 0x00010083},
  {0x07062200, 0x00010084},
  {0x07062200, 0x00010085},
  {0x07062200, 0x00010086},
  {0x07062200, 0x00020001},
  {0x07062200, 0x00020002},
  {0x07062200, 0x00020003},
  {0x07062200, 0x00020004},
  {0x07062200, 0x00020005},
  {0x07062200, 0x00020006},
  {0x07062200, 0x00020007},
  {0x07062200, 0x00020008},
  {0x07062200, 0x00020009},
  {0x07062200, 0x0002000A},
  {0x07062200, 0x00020010},
  {0x07062200, 0x00020011},
  {0x07062200, 0x00020012},
  {0x07062200, 0x00020013},
  {0x07062200, 0x00020014},
  {0x07062200, 0x00020015},
  {0x07062200, 0x00020016},
  {0x07062200, 0x00020017},
  {0x07062200, 0x00020018},
  {0x07062200, 0x00020019},
  {0x07062200, 0x00020020},
  {0x07062200, 0x00020021},
  {0x07062200, 0x00020022},
  {0x07062200, 0x00020023},
  {0x07062200, 0x00020024},
  {0x07062200, 0x00020025},
  {0x07062200, 0x00030001},
  {0x07062200, 0x00030002},
  {0x07062300, 0x00010081},
  {0x07062300, 0x00010082},
  {0x07062300, 0x00010083},
  {0x07062300, 0x00010084},
  {0x07062300, 0x00010085},
  {0x07062300, 0x00010086},
  {0x07062300, 0x00020001},
  {0x07062300, 0x00020002},
  {0x07062300, 0x00020003},
  {0x07062300, 0x00020004},
  {0x07062300, 0x00020005},
  {0x07062300, 0x00020006},
  {0x07062300, 0x00020007},
  {0x07062300, 0x00020008},
  {0x07062300, 0x00020009},
  {0x07062300, 0x0002000A},
  {0x07062300, 0x00020010},
  {0x07062300, 0x00020011},
  {0x07062300, 0x00020012},
  {0x07062300, 0x00020013},
  {0x07062300, 0x00020014},
  {0x07062300, 0x00020015},
  {0x07062300, 0x00020016},
  {0x07062300, 0x00020017},
  {0x07062300, 0x00020018},
  {0x07062300, 0x00020019},
  {0x07062300, 0x00020020},
  {0x07062300, 0x00020021},
  {0x07062300, 0x00020022},
  {0x07062300, 0x00020023},
  {0x07062300, 0x00020024},
  {0x07062300, 0x00020025},
  {0x07062300, 0x00030001},
  {0x07062300, 0x00030002},
  {0x07062500, 0x00020001},
  {0x07062600, 0x00020001},
  {0x07063000, 0x00010001},
  {0x07063000, 0x00010004},
  {0x07063000, 0x00020002},
  {0x07063000, 0x00030003},
  {0x07063100, 0x00010001},
  {0x07063100, 0x00010004},
  {0x07063100, 0x00020002},
  {0x07063100, 0x00030003},
  {0x07063200, 0x00020002},
  {0x07063300, 0x00020002},
  {0x07063500, 0x00010001},
  {0x07063500, 0x00010002},
  {0x07064000, 0x00020001},
  {0x07065000, 0x00020001},
  {0x07065000, 0x00020002},
  {0x07065500, 0x00010002},
  {0x07065500, 0x00010003},
  {0x07065500, 0x00010004},
  {0x07065500, 0x00010005},
  {0x07065600, 0x00030001},
  {0x07066000, 0x00020001},
  {0x07066100, 0x00020001},
  {0x07066200, 0x00020001},
  {0x07066300, 0x00020001},
  {0x07067000, 0x00020001},
  {0x07067000, 0x00020002},
  {0x07067000, 0x00020003},
  {0x07067000, 0x00020004},
  {0x07067000, 0x00020005},
  {0x07067000, 0x00020006},
  {0x07067000, 0x00020007},
  {0x07067000, 0x00020008},
  {0x07067000, 0x0002000A},
  {0x07067100, 0x00020001},
  {0x07067100, 0x00020002},
  {0x07067100, 0x00020004},
  {0x07067100, 0x00020005},
  {0x07067200, 0x00020001},
  {0x07067200, 0x00020002},
  {0x07067200, 0x00020004},
  {0x07067200, 0x00020005},
  {0x07067300, 0x00020001},
  {0x07067300, 0x00020002},
  {0x07067300, 0x00020004},
  {0x07067300, 0x00020005},
  {0x07068000, 0x00010001},
  {0x07068000, 0x00010002},
  {0x07068000, 0x00010003},
  {0x07068000, 0x00010004},
  {0x07068100, 0x00010001},
  {0x07068100, 0x00010002},
  {0x07068100, 0x00010003},
  {0x07068100, 0x00010004},
  {0x07069000, 0x00010002},
  {0x07069000, 0x00010003},
  {0x07069000, 0x00010004},
  {0x07069000, 0x00020001},
  {0x07069100, 0x00010002},
  {0x07069100, 0x00010003},
  {0x07069100, 0x00010004},
  {0x07069100, 0x00020001},
  {0x07069200, 0x00010001},
  {0x07069200, 0x00020002},
  {0x07069200, 0x00020003},
  {0x07069300, 0x00010001},
  {0x07069300, 0x00020002},
  {0x07069300, 0x00020003},
  {0x07069400, 0x00010001},
  {0x07069400, 0x00010002},
  {0x07069500, 0x00010001},
  {0x07069500, 0x00010002},
  {0x07069600, 0x00010001},
  {0x07069600, 0x00010003},
  {0x07069600, 0x00020002},
  {0x07069600, 0x00020004},
  {0x07069700, 0x00030001},
  {0x07069800, 0x00020001},
  {0x07069800, 0x00020002},
  {0x07070100, 0x00010001},
  {0x07070100, 0x00010003},
  {0x07070100, 0x00010004},
  {0x07070100, 0x00010005},
  {0x07070100, 0x00010011},
  {0x07070100, 0x00020002},
  {0x07070100, 0x00020006},
  {0x07070100, 0x00020007},
  {0x07070100, 0x00020008},
  {0x07070100, 0x00020009},
  {0x07070100, 0x00020010},
  {0x07070100, 0x00020011},
  {0x07070200, 0x00010001},
  {0x07070200, 0x00020002},
  {0x07070200, 0x00020003},
  {0x07071000, 0x00010001},
  {0x07071000, 0x00010003},
  {0x07071000, 0x00020002},
  {0x07071000, 0x00020004},
  {0x07071100, 0x00010001},
  {0x07071100, 0x00010003},
  {0x07071100, 0x00020002},
  {0x07071100, 0x00020004},
  {0x07071200, 0x00010001},
  {0x07071200, 0x00010003},
  {0x07071200, 0x00020002},
  {0x07071200, 0x00020004},
  {0x07071300, 0x00010001},
  {0x07071300, 0x00010003},
  {0x07071300, 0x00020002},
  {0x07071300, 0x00020004},
  {0x07072000, 0x00010081},
  {0x07072000, 0x00010082},
  {0x07072000, 0x00010083},
  {0x07072000, 0x00010084},
  {0x07072000, 0x00010085},
  {0x07072000, 0x00010086},
  {0x07072000, 0x00020001},
  {0x07072000, 0x00020002},
  {0x07072000, 0x00020003},
  {0x07072000, 0x00020004},
  {0x07072000, 0x00020005},
  {0x07072000, 0x00020006},
  {0x07072000, 0x00020007},
  {0x07072000, 0x00020008},
  {0x07072000, 0x00020009},
  {0x07072000, 0x0002000A},
  {0x07072000, 0x00020010},
  {0x07072000, 0x00020011},
  {0x07072000, 0x00020012},
  {0x07072000, 0x00020013},
  {0x07072000, 0x00020014},
  {0x07072000, 0x00020015},
  {0x07072000, 0x00020016},
  {0x07072000, 0x00020017},
  {0x07072000, 0x00020018},
  {0x07072000, 0x00020019},
  {0x07072000, 0x00020020},
  {0x07072000, 0x00020021},
  {0x07072000, 0x00020022},
  {0x07072000, 0x00020023},
  {0x07072000, 0x00020024},
  {0x07072000, 0x00020025},
  {0x07072000, 0x00030001},
  {0x07072000, 0x00030002},
  {0x07072100, 0x00010081},
  {0x07072100, 0x00010082},
  {0x07072100, 0x00010083},
  {0x07072100, 0x00010084},
  {0x07072100, 0x00010085},
  {0x07072100, 0x00010086},
  {0x07072100, 0x00020001},
  {0x07072100, 0x00020002},
  {0x07072100, 0x00020003},
  {0x07072100, 0x00020004},
  {0x07072100, 0x00020005},
  {0x07072100, 0x00020006},
  {0x07072100, 0x00020007},
  {0x07072100, 0x00020008},
  {0x07072100, 0x00020009},
  {0x07072100, 0x0002000A},
  {0x07072100, 0x00020010},
  {0x07072100, 0x00020011},
  {0x07072100, 0x00020012},
  {0x07072100, 0x00020013},
  {0x07072100, 0x00020014},
  {0x07072100, 0x00020015},
  {0x07072100, 0x00020016},
  {0x07072100, 0x00020017},
  {0x07072100, 0x00020018},
  {0x07072100, 0x00020019},
  {0x07072100, 0x00020020},
  {0x07072100, 0x00020021},
  {0x07072100, 0x00020022},
  {0x07072100, 0x00020023},
  {0x07072100, 0x00020024},
  {0x07072100, 0x00020025},
  {0x07072100, 0x00030001},
  {0x07072100, 0x00030002},
  {0x07072200, 0x00010081},
  {0x07072200, 0x00010082},
  {0x07072200, 0x00010083},
  {0x07072200, 0x00010084},
  {0x07072200, 0x00010085},
  {0x07072200, 0x00010086},
  {0x07072200, 0x00020001},
  {0x07072200, 0x00020002},
  {0x07072200, 0x00020003},
  {0x07072200, 0x00020004},
  {0x07072200, 0x00020005},
  {0x07072200, 0x00020006},
  {0x07072200, 0x00020007},
  {0x07072200, 0x00020008},
  {0x07072200, 0x00020009},
  {0x07072200, 0x0002000A},
  {0x07072200, 0x00020010},
  {0x07072200, 0x00020011},
  {0x07072200, 0x00020012},
  {0x07072200, 0x00020013},
  {0x07072200, 0x00020014},
  {0x07072200, 0x00020015},
  {0x07072200, 0x00020016},
  {0x07072200, 0x00020017},
  {0x07072200, 0x00020018},
  {0x07072200, 0x00020019},
  {0x07072200, 0x00020020},
  {0x07072200, 0x00020021},
  {0x07072200, 0x00020022},
  {0x07072200, 0x00020023},
  {0x07072200, 0x00020024},
  {0x07072200, 0x00020025},
  {0x07072200, 0x00030001},
  {0x07072200, 0x00030002},
  {0x07072300, 0x00010081},
  {0x07072300, 0x00010082},
  {0x07072300, 0x00010083},
  {0x07072300, 0x00010084},
  {0x07072300, 0x00010085},
  {0x07072300, 0x00010086},
  {0x07072300, 0x00020001},
  {0x07072300, 0x00020002},
  {0x07072300, 0x00020003},
  {0x07072300, 0x00020004},
  {0x07072300, 0x00020005},
  {0x07072300, 0x00020006},
  {0x07072300, 0x00020007},
  {0x07072300, 0x00020008},
  {0x07072300, 0x00020009},
  {0x07072300, 0x0002000A},
  {0x07072300, 0x00020010},
  {0x07072300, 0x00020011},
  {0x07072300, 0x00020012},
  {0x07072300, 0x00020013},
  {0x07072300, 0x00020014},
  {0x07072300, 0x00020015},
  {0x07072300, 0x00020016},
  {0x07072300, 0x00020017},
  {0x07072300, 0x00020018},
  {0x07072300, 0x00020019},
  {0x07072300, 0x00020020},
  {0x07072300, 0x00020021},
  {0x07072300, 0x00020022},
  {0x07072300, 0x00020023},
  {0x07072300, 0x00020024},
  {0x07072300, 0x00020025},
  {0x07072300, 0x00030001},
  {0x07072300, 0x00030002},
  {0x07072500, 0x00020001},
  {0x07072600, 0x00020001},
  {0x07073000, 0x00010001},
  {0x07073000, 0x00010004},
  {0x07073000, 0x00020002},
  {0x07073000, 0x00030003},
  {0x07073100, 0x00010001},
  {0x07073100, 0x00010004},
  {0x07073100, 0x00020002},
  {0x07073100, 0x00030003},
  {0x07073200, 0x00020002},
  {0x07073300, 0x00020002},
  {0x07073500, 0x00010001},
  {0x07073500, 0x00010002},
  {0x07074000, 0x00020001},
  {0x07075000, 0x00020001},
  {0x07075000, 0x00020002},
  {0x07075500, 0x00010002},
  {0x07075500, 0x00010003},
  {0x07075500, 0x00010004},
  {0x07075500, 0x00010005},
  {0x07075600, 0x00030001},
  {0x07076000, 0x00020001},
  {0x07076100, 0x00020001},
  {0x07076200, 0x00020001},
  {0x07076300, 0x00020001},
  {0x07077000, 0x00020001},
  {0x07077000, 0x00020002},
  {0x07077000, 0x00020003},
  {0x07077000, 0x00020004},
  {0x07077000, 0x00020005},
  {0x07077000, 0x00020006},
  {0x07077000, 0x00020007},
  {0x07077000, 0x00020008},
  {0x07077000, 0x0002000A},
  {0x07077100, 0x00020001},
  {0x07077100, 0x00020002},
  {0x07077100, 0x00020004},
  {0x07077100, 0x00020005},
  {0x07077200, 0x00020001},
  {0x07077200, 0x00020002},
  {0x07077200, 0x00020004},
  {0x07077200, 0x00020005},
  {0x07077300, 0x00020001},
  {0x07077300, 0x00020002},
  {0x07077300, 0x00020004},
  {0x07077300, 0x00020005},
  {0x07078000, 0x00010001},
  {0x07078000, 0x00010002},
  {0x07078000, 0x00010003},
  {0x07078000, 0x00010004},
  {0x07078100, 0x00010001},
  {0x07078100, 0x00010002},
  {0x07078100, 0x00010003},
  {0x07078100, 0x00010004},
  {0x07079000, 0x00010002},
  {0x07079000, 0x00010003},
  {0x07079000, 0x00010004},
  {0x07079000, 0x00020001},
  {0x07079100, 0x00010002},
  {0x07079100, 0x00010003},
  {0x07079100, 0x00010004},
  {0x07079100, 0x00020001},
  {0x07079200, 0x00010001},
  {0x07079200, 0x00020002},
  {0x07079200, 0x00020003},
  {0x07079300, 0x00010001},
  {0x07079300, 0x00020002},
  {0x07079300, 0x00020003},
  {0x07079400, 0x00010001},
  {0x07079400, 0x00010002},
  {0x07079500, 0x00010001},
  {0x07079500, 0x00010002},
  {0x07079600, 0x00010001},
  {0x07079600, 0x00010003},
  {0x07079600, 0x00020002},
  {0x07079600, 0x00020004},
  {0x07079700, 0x00030001},
  {0x07079800, 0x00020001},
  {0x07079800, 0x00020002},
  {0x07FE2000, 0x00020001},
  {0x07FE2000, 0x00020002},
  {0x07FE2000, 0x00020004},
  {0x07FE4500, 0x00020001},
  {0x07FE4500, 0x00020002},
  {0x07FE4500, 0x00020003},
  {0x07FE6000, 0x00020001},
  {0x07FE7000, 0x00020003},
  {0x07FE7000, 0x00020008},
  {0x07FE7000, 0x0002000A},
  {0x07FE8000, 0x00010001},
  {0x07FE8000, 0x00010002},
  {0x07FE8000, 0x00010003},
  {0x07FE8000, 0x00010004},
  {0x07FE8000, 0x00010005},
  {0x07FE8000, 0x00010006},
  {0x07FE8000, 0x00020001},
  {0x07FE8000, 0x00020002},
  {0x07FE8000, 0x00020003},
  {0x07FE8100, 0x00010001},
  {0x07FE8100, 0x00010002},
  {0x07FE8100, 0x00010003},
  {0x07FE8100, 0x00010004},
  {0x07FE8100, 0x00010006},
  {0x07FE8100, 0x00020001},
  {0x07FEA000, 0x00020001},
  {0x07FF2000, 0x00020001},
  {0x07FF2000, 0x00020002},
  {0x07FF2000, 0x00020003},
  {0x07FF2000, 0x00020004},
  {0x07FF2000, 0x00020008},
  {0x07FF2000, 0x00020009},
  {0x07FF2000, 0x00030007},
  {0x07FF4500, 0x00020001},
  {0x07FF4500, 0x00020002},
  {0x07FF4500, 0x00020003},
  {0x07FF6000, 0x00020001},
  {0x07FF7000, 0x00020003},
  {0x07FF7000, 0x00020008},
  {0x07FF7000, 0x00020009},
  {0x07FF7000, 0x0002000A},
  {0x07FF8000, 0x00010001},
  {0x07FF8000, 0x00010002},
  {0x07FF8000, 0x00010003},
  {0x07FF8000, 0x00010004},
  {0x07FF8000, 0x00010005},
  {0x07FF8000, 0x00010006},
  {0x07FF8000, 0x00020001},
  {0x07FF8000, 0x00020002},
  {0x07FF8000, 0x00020003},
  {0x07FF8100, 0x00010001},
  {0x07FF8100, 0x00010002},
  {0x07FF8100, 0x00010003},
  {0x07FF8100, 0x00010004},
  {0x07FF8100, 0x00010006},
  {0x07FF8100, 0x00020001},
  {0x07FFA000, 0x00020001},
  {0x0C000100, 0x00010001},
  {0x0C000100, 0x00010003},
  {0x0C000100, 0x00010004},
  {0x0C000100, 0x00010005},
  {0x0C000100, 0x0001000A},
  {0x0C000100, 0x0001000B},
  {0x0C000100, 0x0001000F},
  {0x0C000100, 0x00010010},
  {0x0C000100, 0x00010011},
  {0x0C000100, 0x00010012},
  {0x0C000100, 0x00010013},
  {0x0C000100, 0x00010018},
  {0x0C000100, 0x00020002},
  {0x0C000100, 0x00020006},
  {0x0C000100, 0x00020007},
  {0x0C000100, 0x00020008},
  {0x0C000100, 0x00020014},
  {0x0C000100, 0x00020017},
  {0x0C000100, 0x0003000C},
  {0x0C000200, 0x00010001},
  {0x0C000200, 0x00010005},
  {0x0C000200, 0x00020002},
  {0x0C000200, 0x00020003},
  {0x0C000200, 0x00020004},
  {0x0C000200, 0x00020006},
  {0x0C000200, 0x00020007},
  {0x0C000200, 0x00020008},
  {0x0C000200, 0x00020009},
  {0x0C000300, 0x00010009},
  {0x0C000300, 0x0001000A},
  {0x0C000300, 0x00020001},
  {0x0C000300, 0x00020002},
  {0x0C000300, 0x00020004},
  {0x0C000300, 0x00020005},
  {0x0C000300, 0x0002000C},
  {0x0C000300, 0x0002000E},
  {0x0C000300, 0x0002000F},
  {0x0C000300, 0x00020010},
  {0x0C000300, 0x00020011},
  {0x0C000300, 0x00020012},
  {0x0C000300, 0x00020013},
  {0x0C000300, 0x00020014},
  {0x0C000300, 0x00020015},
  {0x0C000300, 0x00020016},
  {0x0C000300, 0x00020017},
  {0x0C000300, 0x00020018},
  {0x0C000300, 0x00020019},
  {0x0C000300, 0x0002001C},
  {0x0C000300, 0x0002001D},
  {0x0C000300, 0x00030006},
  {0x0C000300, 0x00030007},
  {0x0C000300, 0x00030008},
  {0x0C000300, 0x0003000B},
  {0x0C000300, 0x0003000D},
  {0x0C000300, 0x00030010},
  {0x0C000300, 0x0003001A},
  {0x0C000300, 0x0003001B},
  {0x0C000400, 0x00010005},
  {0x0C000400, 0x00010010},
  {0x0C000400, 0x00010011},
  {0x0C000400, 0x00010012},
  {0x0C000400, 0x00010013},
  {0x0C000400, 0x00010014},
  {0x0C000400, 0x00010015},
  {0x0C000400, 0x00010016},
  {0x0C000400, 0x00010020},
  {0x0C000400, 0x00010025},
  {0x0C000400, 0x00020002},
  {0x0C000400, 0x00020003},
  {0x0C000400, 0x00020004},
  {0x0C000400, 0x00020007},
  {0x0C000400, 0x00020008},
  {0x0C000400, 0x00020017},
  {0x0C000400, 0x00020018},
  {0x0C000400, 0x00020019},
  {0x0C000400, 0x00020023},
  {0x0C000400, 0x00020026},
  {0x0C000400, 0x00020029},
  {0x0C000400, 0x00020030},
  {0x0C000400, 0x00030018},
  {0x0C000400, 0x00030024},
  {0x0C000400, 0x00030026},
  {0x0C000400, 0x00030028},
  {0x12001000, 0x00010001},
  {0x12001000, 0x00010003},
  {0x12001000, 0x00020002},
  {0x12001100, 0x00010001},
  {0x12001100, 0x00010003},
  {0x12001100, 0x00020002},
  {0x12001200, 0x00010001},
  {0x12001200, 0x00010003},
  {0x12001200, 0x00020002},
  {0x12001300, 0x00010001},
  {0x12001300, 0x00010003},
  {0x12001300, 0x00020002},
  {0x12002000, 0x00020001},
  {0x12002000, 0x00020002},
  {0x12002000, 0x00020003},
  {0x12002000, 0x00020004},
  {0x12002000, 0x00020005},
  {0x12002000, 0x00020006},
  {0x12002000, 0x00030001},
  {0x12002000, 0x00030002},
  {0x12002100, 0x00020001},
  {0x12002100, 0x00020002},
  {0x12002100, 0x00020003},
  {0x12002100, 0x00020004},
  {0x12002100, 0x00020005},
  {0x12002100, 0x00020006},
  {0x12002100, 0x00030001},
  {0x12002100, 0x00030002},
  {0x12002200, 0x00020001},
  {0x12002200, 0x00020002},
  {0x12002200, 0x00020003},
  {0x12002200, 0x00020004},
  {0x12002200, 0x00020005},
  {0x12002200, 0x00020006},
  {0x12002200, 0x00030001},
  {0x12002200, 0x00030002},
  {0x12002300, 0x00020001},
  {0x12002300, 0x00020002},
  {0x12002300, 0x00020003},
  {0x12002300, 0x00020004},
  {0x12002300, 0x00020005},
  {0x12002300, 0x00020006},
  {0x12002300, 0x00030001},
  {0x12002300, 0x00030002},
  {0x12003000, 0x00010001},
  {0x12003000, 0x00010004},
  {0x12003000, 0x00020002},
  {0x12003000, 0x00030003},
  {0x12003100, 0x00010001},
  {0x12003100, 0x00020002},
  {0x12003100, 0x00030003},
  {0x12003200, 0x00010001},
  {0x12003200, 0x00020002},
  {0x12003200, 0x00030003},
  {0x12003300, 0x00010001},
  {0x12003300, 0x00020002},
  {0x12003300, 0x00030003},
  {0x12004500, 0x00020001},
  {0x12004500, 0x00020002},
  {0x12004500, 0x00020003},
  {0x12005000, 0x00020001},
  {0x12005100, 0x00030001},
  {0x12007000, 0x00010001},
  {0x12007100, 0x00010001},
  {0x12007200, 0x00010001},
  {0x12007300, 0x00010001},
  {0x12008000, 0x00020001},
  {0x12008100, 0x00020001},
  {0x12008200, 0x00020001},
  {0x12008300, 0x00020001},
  {0x12011000, 0x00010001},
  {0x12011000, 0x00010003},
  {0x12011000, 0x00020002},
  {0x12011100, 0x00010001},
  {0x12011100, 0x00010003},
  {0x12011100, 0x00020002},
  {0x12011200, 0x00010001},
  {0x12011200, 0x00010003},
  {0x12011200, 0x00020002},
  {0x12011300, 0x00010001},
  {0x12011300, 0x00010003},
  {0x12011300, 0x00020002},
  {0x12012000, 0x00020001},
  {0x12012000, 0x00020002},
  {0x12012000, 0x00020003},
  {0x12012000, 0x00020004},
  {0x12012000, 0x00020005},
  {0x12012000, 0x00020006},
  {0x12012000, 0x00030001},
  {0x12012000, 0x00030002},
  {0x12012100, 0x00020001},
  {0x12012100, 0x00020002},
  {0x12012100, 0x00020003},
  {0x12012100, 0x00020004},
  {0x12012100, 0x00020005},
  {0x12012100, 0x00020006},
  {0x12012100, 0x00030001},
  {0x12012100, 0x00030002},
  {0x12012200, 0x00020001},
  {0x12012200, 0x00020002},
  {0x12012200, 0x00020003},
  {0x12012200, 0x00020004},
  {0x12012200, 0x00020005},
  {0x12012200, 0x00020006},
  {0x12012200, 0x00030001},
  {0x12012200, 0x00030002},
  {0x12012300, 0x00020001},
  {0x12012300, 0x00020002},
  {0x12012300, 0x00020003},
  {0x12012300, 0x00020004},
  {0x12012300, 0x00020005},
  {0x12012300, 0x00020006},
  {0x12012300, 0x00030001},
  {0x12012300, 0x00030002},
  {0x12013000, 0x00010001},
  {0x12013000, 0x00010004},
  {0x12013000, 0x00020002},
  {0x12013000, 0x00030003},
  {0x12013100, 0x00010001},
  {0x12013100, 0x00020002},
  {0x12013100, 0x00030003},
  {0x12013200, 0x00010001},
  {0x12013200, 0x00020002},
  {0x12013200, 0x00030003},
  {0x12013300, 0x00010001},
  {0x12013300, 0x00020002},
  {0x12013300, 0x00030003},
  {0x12015000, 0x00020001},
  {0x12017000, 0x00010001},
  {0x12017100, 0x00010001},
  {0x12017200, 0x00010001},
  {0x12017300, 0x00010001},
  {0x12018000, 0x00020001},
  {0x12018100, 0x00020001},
  {0x12018200, 0x00020001},
  {0x12018300, 0x00020001},
  {0x12021000, 0x00010001},
  {0x12021000, 0x00010003},
  {0x12021000, 0x00020002},
  {0x12021100, 0x00010001},
  {0x12021100, 0x00010003},
  {0x12021100, 0x00020002},
  {0x12021200, 0x00010001},
  {0x12021200, 0x00010003},
  {0x12021200, 0x00020002},
  {0x12021300, 0x00010001},
  {0x12021300, 0x00010003},
  {0x12021300, 0x00020002},
  {0x12022000, 0x00020001},
  {0x12022000, 0x00020002},
  {0x12022000, 0x00020003},
  {0x12022000, 0x00020004},
  {0x12022000, 0x00020005},
  {0x12022000, 0x00020006},
  {0x12022000, 0x00030001},
  {0x12022000, 0x00030002},
  {0x12022100, 0x00020001},
  {0x12022100, 0x00020002},
  {0x12022100, 0x00020003},
  {0x12022100, 0x00020004},
  {0x12022100, 0x00020005},
  {0x12022100, 0x00020006},
  {0x12022100, 0x00030001},
  {0x12022100, 0x00030002},
  {0x12022200, 0x00020001},
  {0x12022200, 0x00020002},
  {0x12022200, 0x00020003},
  {0x12022200, 0x00020004},
  {0x12022200, 0x00020005},
  {0x12022200, 0x00020006},
  {0x12022200, 0x00030001},
  {0x12022200, 0x00030002},
  {0x12022300, 0x00020001},
  {0x12022300, 0x00020002},
  {0x12022300, 0x00020003},
  {0x12022300, 0x00020004},
  {0x12022300, 0x00020005},
  {0x12022300, 0x00020006},
  {0x12022300, 0x00030001},
  {0x12022300, 0x00030002},
  {0x12023000, 0x00010001},
  {0x12023000, 0x00010004},
  {0x12023000, 0x00020002},
  {0x12023000, 0x00030003},
  {0x12023100, 0x00010001},
  {0x12023100, 0x00020002},
  {0x12023100, 0x00030003},
  {0x12023200, 0x00010001},
  {0x12023200, 0x00020002},
  {0x12023200, 0x00030003},
  {0x12023300, 0x00010001},
  {0x12023300, 0x00020002},
  {0x12023300, 0x00030003},
  {0x12025000, 0x00020001},
  {0x12027000, 0x00010001},
  {0x12027100, 0x00010001},
  {0x12027200, 0x00010001},
  {0x12027300, 0x00010001},
  {0x12028000, 0x00020001},
  {0x12028100, 0x00020001},
  {0x12028200, 0x00020001},
  {0x12028300, 0x00020001},
  {0x12031000, 0x00010001},
  {0x12031000, 0x00010003},
  {0x12031000, 0x00020002},
  {0x12031100, 0x00010001},
  {0x12031100, 0x00010003},
  {0x12031100, 0x00020002},
  {0x12031200, 0x00010001},
  {0x12031200, 0x00010003},
  {0x12031200, 0x00020002},
  {0x12031300, 0x00010001},
  {0x12031300, 0x00010003},
  {0x12031300, 0x00020002},
  {0x12032000, 0x00020001},
  {0x12032000, 0x00020002},
  {0x12032000, 0x00020003},
  {0x12032000, 0x00020004},
  {0x12032000, 0x00020005},
  {0x12032000, 0x00020006},
  {0x12032000, 0x00030001},
  {0x12032000, 0x00030002},
  {0x12032100, 0x00020001},
  {0x12032100, 0x00020002},
  {0x12032100, 0x00020003},
  {0x12032100, 0x00020004},
  {0x12032100, 0x00020005},
  {0x12032100, 0x00020006},
  {0x12032100, 0x00030001},
  {0x12032100, 0x00030002},
  {0x12032200, 0x00020001},
  {0x12032200, 0x00020002},
  {0x12032200, 0x00020003},
  {0x12032200, 0x00020004},
  {0x12032200, 0x00020005},
  {0x12032200, 0x00020006},
  {0x12032200, 0x00030001},
  {0x12032200, 0x00030002},
  {0x12032300, 0x00020001},
  {0x12032300, 0x00020002},
  {0x12032300, 0x00020003},
  {0x12032300, 0x00020004},
  {0x12032300, 0x00020005},
  {0x12032300, 0x00020006},
  {0x12032300, 0x00030001},
  {0x12032300, 0x00030002},
  {0x12033000, 0x00010001},
  {0x12033000, 0x00010004},
  {0x12033000, 0x00020002},
  {0x12033000, 0x00030003},
  {0x12033100, 0x00010001},
  {0x12033100, 0x00020002},
  {0x12033100, 0x00030003},
  {0x12033200, 0x00010001},
  {0x12033200, 0x00020002},
  {0x12033200, 0x00030003},
  {0x12033300, 0x00010001},
  {0x12033300, 0x00020002},
  {0x12033300, 0x00030003},
  {0x12035000, 0x00020001},
  {0x12037000, 0x00010001},
  {0x12037100, 0x00010001},
  {0x12037200, 0x00010001},
  {0x12037300, 0x00010001},
  {0x12038000, 0x00020001},
  {0x12038100, 0x00020001},
  {0x12038200, 0x00020001},
  {0x12038300, 0x00020001},
  {0x12FF2000, 0x00020001},
  {0x12FF2000, 0x00020002},
  {0x12FF2000, 0x00020004},
  {0x12FF2000, 0x00020005},
  {0x12FF2000, 0x00020006},
  {0x12FF2000, 0x00020007},
  {0x12FF2000, 0x00030007},
  {0x12FF8000, 0x00020001},
  {0x18000100, 0x00010001},
  {0x18000100, 0x00010003},
  {0x18000100, 0x00010004},
  {0x18000100, 0x00010005},
  {0x18000100, 0x00010011},
  {0x18000100, 0x00020002},
  {0x18000100, 0x00020006},
  {0x18000100, 0x00020007},
  {0x18000100, 0x00020008},
  {0x18000100, 0x00020009},
  {0x18000100, 0x00020010},
  {0x18000100, 0x00020011},
  {0x18000200, 0x00010001},
  {0x18000200, 0x00020002},
  {0x18000200, 0x00020003},
  {0x18001000, 0x00010001},
  {0x18001000, 0x00010003},
  {0x18001000, 0x00020002},
  {0x18001000, 0x00020004},
  {0x18001100, 0x00010001},
  {0x18001100, 0x00010003},
  {0x18001100, 0x00020002},
  {0x18001100, 0x00020004},
  {0x18001200, 0x00010001},
  {0x18001200, 0x00010003},
  {0x18001200, 0x00020002},
  {0x18001200, 0x00020004},
  {0x18001300, 0x00010001},
  {0x18001300, 0x00010003},
  {0x18001300, 0x00020002},
  {0x18001300, 0x00020004},
  {0x18002000, 0x00010081},
  {0x18002000, 0x00010082},
  {0x18002000, 0x00010083},
  {0x18002000, 0x00010084},
  {0x18002000, 0x00010085},
  {0x18002000, 0x00010086},
  {0x18002000, 0x00020001},
  {0x18002000, 0x00020002},
  {0x18002000, 0x00020003},
  {0x18002000, 0x00020004},
  {0x18002000, 0x00020005},
  {0x18002000, 0x00020006},
  {0x18002000, 0x00020007},
  {0x18002000, 0x00020008},
  {0x18002000, 0x00020009},
  {0x18002000, 0x0002000A},
  {0x18002000, 0x00020010},
  {0x18002000, 0x00020011},
  {0x18002000, 0x00020012},
  {0x18002000, 0x00020013},
  {0x18002000, 0x00020014},
  {0x18002000, 0x00020015},
  {0x18002000, 0x00020016},
  {0x18002000, 0x00020017},
  {0x18002000, 0x00020018},
  {0x18002000, 0x00020019},
  {0x18002000, 0x00020020},
  {0x18002000, 0x00020021},
  {0x18002000, 0x00020022},
  {0x18002000, 0x00020023},
  {0x18002000, 0x00020024},
  {0x18002000, 0x00020025},
  {0x18002000, 0x00020026},
  {0x18002000, 0x00020027},
  {0x18002000, 0x00030001},
  {0x18002000, 0x00030002},
  {0x18002100, 0x00010081},
  {0x18002100, 0x00010082},
  {0x18002100, 0x00010083},
  {0x18002100, 0x00010084},
  {0x18002100, 0x00010085},
  {0x18002100, 0x00010086},
  {0x18002100, 0x00020001},
  {0x18002100, 0x00020002},
  {0x18002100, 0x00020003},
  {0x18002100, 0x00020004},
  {0x18002100, 0x00020005},
  {0x18002100, 0x00020006},
  {0x18002100, 0x00020007},
  {0x18002100, 0x00020008},
  {0x18002100, 0x00020009},
  {0x18002100, 0x0002000A},
  {0x18002100, 0x00020010},
  {0x18002100, 0x00020011},
  {0x18002100, 0x00020012},
  {0x18002100, 0x00020013},
  {0x18002100, 0x00020014},
  {0x18002100, 0x00020015},
  {0x18002100, 0x00020016},
  {0x18002100, 0x00020017},
  {0x18002100, 0x00020018},
  {0x18002100, 0x00020019},
  {0x18002100, 0x00020020},
  {0x18002100, 0x00020021},
  {0x18002100, 0x00020022},
  {0x18002100, 0x00020023},
  {0x18002100, 0x00020024},
  {0x18002100, 0x00020025},
  {0x18002100, 0x00030001},
  {0x18002100, 0x00030002},
  {0x18002200, 0x00010081},
  {0x18002200, 0x00010082},
  {0x18002200, 0x00010083},
  {0x18002200, 0x00010084},
  {0x18002200, 0x00010085},
  {0x18002200, 0x00010086},
  {0x18002200, 0x00020001},
  {0x18002200, 0x00020002},
  {0x18002200, 0x00020003},
  {0x18002200, 0x00020004},
  {0x18002200, 0x00020005},
  {0x18002200, 0x00020006},
  {0x18002200, 0x00020007},
  {0x18002200, 0x00020008},
  {0x18002200, 0x00020009},
  {0x18002200, 0x0002000A},
  {0x18002200, 0x00020010},
  {0x18002200, 0x00020011},
  {0x18002200, 0x00020012},
  {0x18002200, 0x00020013},
  {0x18002200, 0x00020014},
  {0x18002200, 0x00020015},
  {0x18002200, 0x00020016},
  {0x18002200, 0x00020017},
  {0x18002200, 0x00020018},
  {0x18002200, 0x00020019},
  {0x18002200, 0x00020020},
  {0x18002200, 0x00020021},
  {0x18002200, 0x00020022},
  {0x18002200, 0x00020023},
  {0x18002200, 0x00020024},
  {0x18002200, 0x00020025},
  {0x18002200, 0x00030001},
  {0x18002200, 0x00030002},
  {0x18002300, 0x00010081},
  {0x18002300, 0x00010082},
  {0x18002300, 0x00010083},
  {0x18002300, 0x00010084},
  {0x18002300, 0x00010085},
  {0x18002300, 0x00010086},
  {0x18002300, 0x00020001},
  {0x18002300, 0x00020002},
  {0x18002300, 0x00020003},
  {0x18002300, 0x00020004},
  {0x18002300, 0x00020005},
  {0x18002300, 0x00020006},
  {0x18002300, 0x00020007},
  {0x18002300, 0x00020008},
  {0x18002300, 0x00020009},
  {0x18002300, 0x0002000A},
  {0x18002300, 0x00020010},
  {0x18002300, 0x00020011},
  {0x18002300, 0x00020012},
  {0x18002300, 0x00020013},
  {0x18002300, 0x00020014},
  {0x18002300, 0x00020015},
  {0x18002300, 0x00020016},
  {0x18002300, 0x00020017},
  {0x18002300, 0x00020018},
  {0x18002300, 0x00020019},
  {0x18002300, 0x00020020},
  {0x18002300, 0x00020021},
  {0x18002300, 0x00020022},
  {0x18002300, 0x00020023},
  {0x18002300, 0x00020024},
  {0x18002300, 0x00020025},
  {0x18002300, 0x00030001},
  {0x18002300, 0x00030002},
  {0x18002400, 0x00010007},
  {0x18002400, 0x00020009},
  {0x18002500, 0x00020001},
  {0x18002600, 0x00020001},
  {0x18003000, 0x00010001},
  {0x18003000, 0x00010004},
  {0x18003000, 0x00020002},
  {0x18003000, 0x00030003},
  {0x18003100, 0x00010001},
  {0x18003100, 0x00010004},
  {0x18003100, 0x00020002},
  {0x18003100, 0x00030003},
  {0x18003200, 0x00020002},
  {0x18003300, 0x00020002},
  {0x18003500, 0x00010001},
  {0x18003500, 0x00010002},
  {0x18004000, 0x00020001},
  {0x18004000, 0x00020002},
  {0x18004000, 0x00020003},
  {0x18004000, 0x00020004},
  {0x18004500, 0x00020001},
  {0x18004500, 0x00020002},
  {0x18004500, 0x00020003},
  {0x18005000, 0x00020001},
  {0x18005000, 0x00020002},
  {0x18005100, 0x00030001},
  {0x18005500, 0x00010002},
  {0x18005500, 0x00010003},
  {0x18005500, 0x00010004},
  {0x18005500, 0x00010005},
  {0x18005500, 0x00020001},
  {0x18005600, 0x00030001},
  {0x18006000, 0x00020001},
  {0x18006100, 0x00020001},
  {0x18006200, 0x00020001},
  {0x18006300, 0x00020001},
  {0x18007000, 0x00020001},
  {0x18007000, 0x00020002},
  {0x18007000, 0x00020003},
  {0x18007000, 0x00020004},
  {0x18007000, 0x00020005},
  {0x18007000, 0x00020006},
  {0x18007000, 0x00020007},
  {0x18007000, 0x00020008},
  {0x18007000, 0x0002000A},
  {0x18007100, 0x00020001},
  {0x18007100, 0x00020002},
  {0x18007100, 0x00020004},
  {0x18007100, 0x00020005},
  {0x18007200, 0x00020001},
  {0x18007200, 0x00020002},
  {0x18007200, 0x00020004},
  {0x18007200, 0x00020005},
  {0x18007300, 0x00020001},
  {0x18007300, 0x00020002},
  {0x18007300, 0x00020004},
  {0x18007300, 0x00020005},
  {0x18008000, 0x00010001},
  {0x18008000, 0x00010002},
  {0x18008000, 0x00010003},
  {0x18008000, 0x00010004},
  {0x18008100, 0x00010001},
  {0x18008100, 0x00010002},
  {0x18008100, 0x00010003},
  {0x18008100, 0x00010004},
  {0x18008600, 0x00010004},
  {0x18009000, 0x00010002},
  {0x18009000, 0x00010003},
  {0x18009000, 0x00010004},
  {0x18009000, 0x00020001},
  {0x18009100, 0x00010002},
  {0x18009100, 0x00010003},
  {0x18009100, 0x00010004},
  {0x18009100, 0x00020001},
  {0x18009200, 0x00010001},
  {0x18009200, 0x00020002},
  {0x18009200, 0x00020003},
  {0x18009300, 0x00010001},
  {0x18009300, 0x00020002},
  {0x18009300, 0x00020003},
  {0x18009400, 0x00010001},
  {0x18009400, 0x00010002},
  {0x18009500, 0x00010001},
  {0x18009500, 0x00010002},
  {0x18009600, 0x00010001},
  {0x18009600, 0x00010003},
  {0x18009600, 0x00020002},
  {0x18009600, 0x00020004},
  {0x18009700, 0x00030001},
  {0x18009800, 0x00020001},
  {0x18009800, 0x00020002},
  {0x18010100, 0x00010001},
  {0x18010100, 0x00010003},
  {0x18010100, 0x00010004},
  {0x18010100, 0x00010005},
  {0x18010100, 0x00010011},
  {0x18010100, 0x00020002},
  {0x18010100, 0x00020006},
  {0x18010100, 0x00020007},
  {0x18010100, 0x00020008},
  {0x18010100, 0x00020009},
  {0x18010100, 0x00020010},
  {0x18010100, 0x00020011},
  {0x18010200, 0x00010001},
  {0x18010200, 0x00020002},
  {0x18010200, 0x00020003},
  {0x18011000, 0x00010001},
  {0x18011000, 0x00010003},
  {0x18011000, 0x00020002},
  {0x18011000, 0x00020004},
  {0x18011100, 0x00010001},
  {0x18011100, 0x00010003},
  {0x18011100, 0x00020002},
  {0x18011100, 0x00020004},
  {0x18011200, 0x00010001},
  {0x18011200, 0x00010003},
  {0x18011200, 0x00020002},
  {0x18011200, 0x00020004},
  {0x18011300, 0x00010001},
  {0x18011300, 0x00010003},
  {0x18011300, 0x00020002},
  {0x18011300, 0x00020004},
  {0x18012000, 0x00010081},
  {0x18012000, 0x00010082},
  {0x18012000, 0x00010083},
  {0x18012000, 0x00010084},
  {0x18012000, 0x00010085},
  {0x18012000, 0x00010086},
  {0x18012000, 0x00020001},
  {0x18012000, 0x00020002},
  {0x18012000, 0x00020003},
  {0x18012000, 0x00020004},
  {0x18012000, 0x00020005},
  {0x18012000, 0x00020006},
  {0x18012000, 0x00020007},
  {0x18012000, 0x00020008},
  {0x18012000, 0x00020009},
  {0x18012000, 0x0002000A},
  {0x18012000, 0x00020010},
  {0x18012000, 0x00020011},
  {0x18012000, 0x00020012},
  {0x18012000, 0x00020013},
  {0x18012000, 0x00020014},
  {0x18012000, 0x00020015},
  {0x18012000, 0x00020016},
  {0x18012000, 0x00020017},
  {0x18012000, 0x00020018},
  {0x18012000, 0x00020019},
  {0x18012000, 0x00020020},
  {0x18012000, 0x00020021},
  {0x18012000, 0x00020022},
  {0x18012000, 0x00020023},
  {0x18012000, 0x00020024},
  {0x18012000, 0x00020025},
  {0x18012000, 0x00020026},
  {0x18012000, 0x00020027},
  {0x18012000, 0x00030001},
  {0x18012000, 0x00030002},
  {0x18012100, 0x00010081},
  {0x18012100, 0x00010082},
  {0x18012100, 0x00010083},
  {0x18012100, 0x00010084},
  {0x18012100, 0x00010085},
  {0x18012100, 0x00010086},
  {0x18012100, 0x00020001},
  {0x18012100, 0x00020002},
  {0x18012100, 0x00020003},
  {0x18012100, 0x00020004},
  {0x18012100, 0x00020005},
  {0x18012100, 0x00020006},
  {0x18012100, 0x00020007},
  {0x18012100, 0x00020008},
  {0x18012100, 0x00020009},
  {0x18012100, 0x0002000A},
  {0x18012100, 0x00020010},
  {0x18012100, 0x00020011},
  {0x18012100, 0x00020012},
  {0x18012100, 0x00020013},
  {0x18012100, 0x00020014},
  {0x18012100, 0x00020015},
  {0x18012100, 0x00020016},
  {0x18012100, 0x00020017},
  {0x18012100, 0x00020018},
  {0x18012100, 0x00020019},
  {0x18012100, 0x00020020},
  {0x18012100, 0x00020021},
  {0x18012100, 0x00020022},
  {0x18012100, 0x00020023},
  {0x18012100, 0x00020024},
  {0x18012100, 0x00020025},
  {0x18012100, 0x00030001},
  {0x18012100, 0x00030002},
  {0x18012200, 0x00010081},
  {0x18012200, 0x00010082},
  {0x18012200, 0x00010083},
  {0x18012200, 0x00010084},
  {0x18012200, 0x00010085},
  {0x18012200, 0x00010086},
  {0x18012200, 0x00020001},
  {0x18012200, 0x00020002},
  {0x18012200, 0x00020003},
  {0x18012200, 0x00020004},
  {0x18012200, 0x00020005},
  {0x18012200, 0x00020006},
  {0x18012200, 0x00020007},
  {0x18012200, 0x00020008},
  {0x18012200, 0x00020009},
  {0x18012200, 0x0002000A},
  {0x18012200, 0x00020010},
  {0x18012200, 0x00020011},
  {0x18012200, 0x00020012},
  {0x18012200, 0x00020013},
  {0x18012200, 0x00020014},
  {0x18012200, 0x00020015},
  {0x18012200, 0x00020016},
  {0x18012200, 0x00020017},
  {0x18012200, 0x00020018},
  {0x18012200, 0x00020019},
  {0x18012200, 0x00020020},
  {0x18012200, 0x00020021},
  {0x18012200, 0x00020022},
  {0x18012200, 0x00020023},
  {0x18012200, 0x00020024},
  {0x18012200, 0x00020025},
  {0x18012200, 0x00030001},
  {0x18012200, 0x00030002},
  {0x18012300, 0x00010081},
  {0x18012300, 0x00010082},
  {0x18012300, 0x00010083},
  {0x18012300, 0x00010084},
  {0x18012300, 0x00010085},
  {0x18012300, 0x00010086},
  {0x18012300, 0x00020001},
  {0x18012300, 0x00020002},
  {0x18012300, 0x00020003},
  {0x18012300, 0x00020004},
  {0x18012300, 0x00020005},
  {0x18012300, 0x00020006},
  {0x18012300, 0x00020007},
  {0x18012300, 0x00020008},
  {0x18012300, 0x00020009},
  {0x18012300, 0x0002000A},
  {0x18012300, 0x00020010},
  {0x18012300, 0x00020011},
  {0x18012300, 0x00020012},
  {0x18012300, 0x00020013},
  {0x18012300, 0x00020014},
  {0x18012300, 0x00020015},
  {0x18012300, 0x00020016},
  {0x18012300, 0x00020017},
  {0x18012300, 0x00020018},
  {0x18012300, 0x00020019},
  {0x18012300, 0x00020020},
  {0x18012300, 0x00020021},
  {0x18012300, 0x00020022},
  {0x18012300, 0x00020023},
  {0x18012300, 0x00020024},
  {0x18012300, 0x00020025},
  {0x18012300, 0x00030001},
  {0x18012300, 0x00030002},
  {0x18012400, 0x00010007},
  {0x18012400, 0x00020009},
  {0x18012500, 0x00020001},
  {0x18012600, 0x00020001},
  {0x18013000, 0x00010001},
  {0x18013000, 0x00010004},
  {0x18013000, 0x00020002},
  {0x18013000, 0x00030003},
  {0x18013100, 0x00010001},
  {0x18013100, 0x00010004},
  {0x18013100, 0x00020002},
  {0x18013100, 0x00030003},
  {0x18013200, 0x00020002},
  {0x18013300, 0x00020002},
  {0x18013500, 0x00010001},
  {0x18013500, 0x00010002},
  {0x18014000, 0x00020001},
  {0x18015000, 0x00020001},
  {0x18015000, 0x00020002},
  {0x18015500, 0x00010002},
  {0x18015500, 0x00010003},
  {0x18015500, 0x00010004},
  {0x18015500, 0x00010005},
  {0x18015600, 0x00030001},
  {0x18016000, 0x00020001},
  {0x18016100, 0x00020001},
  {0x18016200, 0x00020001},
  {0x18016300, 0x00020001},
  {0x18017000, 0x00020001},
  {0x18017000, 0x00020002},
  {0x18017000, 0x00020003},
  {0x18017000, 0x00020004},
  {0x18017000, 0x00020005},
  {0x18017000, 0x00020006},
  {0x18017000, 0x00020007},
  {0x18017000, 0x00020008},
  {0x18017000, 0x0002000A},
  {0x18017100, 0x00020001},
  {0x18017100, 0x00020002},
  {0x18017100, 0x00020004},
  {0x18017100, 0x00020005},
  {0x18017200, 0x00020001},
  {0x18017200, 0x00020002},
  {0x18017200, 0x00020004},
  {0x18017200, 0x00020005},
  {0x18017300, 0x00020001},
  {0x18017300, 0x00020002},
  {0x18017300, 0x00020004},
  {0x18017300, 0x00020005},
  {0x18018000, 0x00010001},
  {0x18018000, 0x00010002},
  {0x18018000, 0x00010003},
  {0x18018000, 0x00010004},
  {0x18018100, 0x00010001},
  {0x18018100, 0x00010002},
  {0x18018100, 0x00010003},
  {0x18018100, 0x00010004},
  {0x18018600, 0x00010004},
  {0x18019000, 0x00010002},
  {0x18019000, 0x00010003},
  {0x18019000, 0x00010004},
  {0x18019000, 0x00020001},
  {0x18019100, 0x00010002},
  {0x18019100, 0x00010003},
  {0x18019100, 0x00010004},
  {0x18019100, 0x00020001},
  {0x18019200, 0x00010001},
  {0x18019200, 0x00020002},
  {0x18019200, 0x00020003},
  {0x18019300, 0x00010001},
  {0x18019300, 0x00020002},
  {0x18019300, 0x00020003},
  {0x18019400, 0x00010001},
  {0x18019400, 0x00010002},
  {0x18019500, 0x00010001},
  {0x18019500, 0x00010002},
  {0x18019600, 0x00010001},
  {0x18019600, 0x00010003},
  {0x18019600, 0x00020002},
  {0x18019600, 0x00020004},
  {0x18019700, 0x00030001},
  {0x18019800, 0x00020001},
  {0x18019800, 0x00020002},
  {0x18020100, 0x00010001},
  {0x18020100, 0x00010003},
  {0x18020100, 0x00010004},
  {0x18020100, 0x00010005},
  {0x18020100, 0x00010011},
  {0x18020100, 0x00020002},
  {0x18020100, 0x00020006},
  {0x18020100, 0x00020007},
  {0x18020100, 0x00020008},
  {0x18020100, 0x00020009},
  {0x18020100, 0x00020010},
  {0x18020100, 0x00020011},
  {0x18020200, 0x00010001},
  {0x18020200, 0x00020002},
  {0x18020200, 0x00020003},
  {0x18021000, 0x00010001},
  {0x18021000, 0x00010003},
  {0x18021000, 0x00020002},
  {0x18021000, 0x00020004},
  {0x18021100, 0x00010001},
  {0x18021100, 0x00010003},
  {0x18021100, 0x00020002},
  {0x18021100, 0x00020004},
  {0x18021200, 0x00010001},
  {0x18021200, 0x00010003},
  {0x18021200, 0x00020002},
  {0x18021200, 0x00020004},
  {0x18021300, 0x00010001},
  {0x18021300, 0x00010003},
  {0x18021300, 0x00020002},
  {0x18021300, 0x00020004},
  {0x18022000, 0x00010081},
  {0x18022000, 0x00010082},
  {0x18022000, 0x00010083},
  {0x18022000, 0x00010084},
  {0x18022000, 0x00010085},
  {0x18022000, 0x00010086},
  {0x18022000, 0x00020001},
  {0x18022000, 0x00020002},
  {0x18022000, 0x00020003},
  {0x18022000, 0x00020004},
  {0x18022000, 0x00020005},
  {0x18022000, 0x00020006},
  {0x18022000, 0x00020007},
  {0x18022000, 0x00020008},
  {0x18022000, 0x00020009},
  {0x18022000, 0x0002000A},
  {0x18022000, 0x00020010},
  {0x18022000, 0x00020011},
  {0x18022000, 0x00020012},
  {0x18022000, 0x00020013},
  {0x18022000, 0x00020014},
  {0x18022000, 0x00020015},
  {0x18022000, 0x00020016},
  {0x18022000, 0x00020017},
  {0x18022000, 0x00020018},
  {0x18022000, 0x00020019},
  {0x18022000, 0x00020020},
  {0x18022000, 0x00020021},
  {0x18022000, 0x00020022},
  {0x18022000, 0x00020023},
  {0x18022000, 0x00020024},
  {0x18022000, 0x00020025},
  {0x18022000, 0x00020026},
  {0x18022000, 0x00020027},
  {0x18022000, 0x00030001},
  {0x18022000, 0x00030002},
  {0x18022100, 0x00010081},
  {0x18022100, 0x00010082},
  {0x18022100, 0x00010083},
  {0x18022100, 0x00010084},
  {0x18022100, 0x00010085},
  {0x18022100, 0x00010086},
  {0x18022100, 0x00020001},
  {0x18022100, 0x00020002},
  {0x18022100, 0x00020003},
  {0x18022100, 0x00020004},
  {0x18022100, 0x00020005},
  {0x18022100, 0x00020006},
  {0x18022100, 0x00020007},
  {0x18022100, 0x00020008},
  {0x18022100, 0x00020009},
  {0x18022100, 0x0002000A},
  {0x18022100, 0x00020010},
  {0x18022100, 0x00020011},
  {0x18022100, 0x00020012},
  {0x18022100, 0x00020013},
  {0x18022100, 0x00020014},
  {0x18022100, 0x00020015},
  {0x18022100, 0x00020016},
  {0x18022100, 0x00020017},
  {0x18022100, 0x00020018},
  {0x18022100, 0x00020019},
  {0x18022100, 0x00020020},
  {0x18022100, 0x00020021},
  {0x18022100, 0x00020022},
  {0x18022100, 0x00020023},
  {0x18022100, 0x00020024},
  {0x18022100, 0x00020025},
  {0x18022100, 0x00030001},
  {0x18022100, 0x00030002},
  {0x18022200, 0x00010081},
  {0x18022200, 0x00010082},
  {0x18022200, 0x00010083},
  {0x18022200, 0x00010084},
  {0x18022200, 0x00010085},
  {0x18022200, 0x00010086},
  {0x18022200, 0x00020001},
  {0x18022200, 0x00020002},
  {0x18022200, 0x00020003},
  {0x18022200, 0x00020004},
  {0x18022200, 0x00020005},
  {0x18022200, 0x00020006},
  {0x18022200, 0x00020007},
  {0x18022200, 0x00020008},
  {0x18022200, 0x00020009},
  {0x18022200, 0x0002000A},
  {0x18022200, 0x00020010},
  {0x18022200, 0x00020011},
  {0x18022200, 0x00020012},
  {0x18022200, 0x00020013},
  {0x18022200, 0x00020014},
  {0x18022200, 0x00020015},
  {0x18022200, 0x00020016},
  {0x18022200, 0x00020017},
  {0x18022200, 0x00020018},
  {0x18022200, 0x00020019},
  {0x18022200, 0x00020020},
  {0x18022200, 0x00020021},
  {0x18022200, 0x00020022},
  {0x18022200, 0x00020023},
  {0x18022200, 0x00020024},
  {0x18022200, 0x00020025},
  {0x18022200, 0x00030001},
  {0x18022200, 0x00030002},
  {0x18022300, 0x00010081},
  {0x18022300, 0x00010082},
  {0x18022300, 0x00010083},
  {0x18022300, 0x00010084},
  {0x18022300, 0x00010085},
  {0x18022300, 0x00010086},
  {0x18022300, 0x00020001},
  {0x18022300, 0x00020002},
  {0x18022300, 0x00020003},
  {0x18022300, 0x00020004},
  {0x18022300, 0x00020005},
  {0x18022300, 0x00020006},
  {0x18022300, 0x00020007},
  {0x18022300, 0x00020008},
  {0x18022300, 0x00020009},
  {0x18022300, 0x0002000A},
  {0x18022300, 0x00020010},
  {0x18022300, 0x00020011},
  {0x18022300, 0x00020012},
  {0x18022300, 0x00020013},
  {0x18022300, 0x00020014},
  {0x18022300, 0x00020015},
  {0x18022300, 0x00020016},
  {0x18022300, 0x00020017},
  {0x18022300, 0x00020018},
  {0x18022300, 0x00020019},
  {0x18022300, 0x00020020},
  {0x18022300, 0x00020021},
  {0x18022300, 0x00020022},
  {0x18022300, 0x00020023},
  {0x18022300, 0x00020024},
  {0x18022300, 0x00020025},
  {0x18022300, 0x00030001},
  {0x18022300, 0x00030002},
  {0x18022400, 0x00010007},
  {0x18022400, 0x00020009},
  {0x18022500, 0x00020001},
  {0x18022600, 0x00020001},
  {0x18023000, 0x00010001},
  {0x18023000, 0x00010004},
  {0x18023000, 0x00020002},
  {0x18023000, 0x00030003},
  {0x18023100, 0x00010001},
  {0x18023100, 0x00010004},
  {0x18023100, 0x00020002},
  {0x18023100, 0x00030003},
  {0x18023200, 0x00020002},
  {0x18023300, 0x00020002},
  {0x18023500, 0x00010001},
  {0x18023500, 0x00010002},
  {0x18024000, 0x00020001},
  {0x18025000, 0x00020001},
  {0x18025000, 0x00020002},
  {0x18025500, 0x00010002},
  {0x18025500, 0x00010003},
  {0x18025500, 0x00010004},
  {0x18025500, 0x00010005},
  {0x18025600, 0x00030001},
  {0x18026000, 0x00020001},
  {0x18026100, 0x00020001},
  {0x18026200, 0x00020001},
  {0x18026300, 0x00020001},
  {0x18027000, 0x00020001},
  {0x18027000, 0x00020002},
  {0x18027000, 0x00020003},
  {0x18027000, 0x00020004},
  {0x18027000, 0x00020005},
  {0x18027000, 0x00020006},
  {0x18027000, 0x00020007},
  {0x18027000, 0x00020008},
  {0x18027000, 0x0002000A},
  {0x18027100, 0x00020001},
  {0x18027100, 0x00020002},
  {0x18027100, 0x00020004},
  {0x18027100, 0x00020005},
  {0x18027200, 0x00020001},
  {0x18027200, 0x00020002},
  {0x18027200, 0x00020004},
  {0x18027200, 0x00020005},
  {0x18027300, 0x00020001},
  {0x18027300, 0x00020002},
  {0x18027300, 0x00020004},
  {0x18027300, 0x00020005},
  {0x18028000, 0x00010001},
  {0x18028000, 0x00010002},
  {0x18028000, 0x00010003},
  {0x18028000, 0x00010004},
  {0x18028100, 0x00010001},
  {0x18028100, 0x00010002},
  {0x18028100, 0x00010003},
  {0x18028100, 0x00010004},
  {0x18028600, 0x00010004},
  {0x18029000, 0x00010002},
  {0x18029000, 0x00010003},
  {0x18029000, 0x00010004},
  {0x18029000, 0x00020001},
  {0x18029100, 0x00010002},
  {0x18029100, 0x00010003},
  {0x18029100, 0x00010004},
  {0x18029100, 0x00020001},
  {0x18029200, 0x00010001},
  {0x18029200, 0x00020002},
  {0x18029200, 0x00020003},
  {0x18029300, 0x00010001},
  {0x18029300, 0x00020002},
  {0x18029300, 0x00020003},
  {0x18029400, 0x00010001},
  {0x18029400, 0x00010002},
  {0x18029500, 0x00010001},
  {0x18029500, 0x00010002},
  {0x18029600, 0x00010001},
  {0x18029600, 0x00010003},
  {0x18029600, 0x00020002},
  {0x18029600, 0x00020004},
  {0x18029700, 0x00030001},
  {0x18029800, 0x00020001},
  {0x18029800, 0x00020002},
  {0x18030100, 0x00010001},
  {0x18030100, 0x00010003},
  {0x18030100, 0x00010004},
  {0x18030100, 0x00010005},
  {0x18030100, 0x00010011},
  {0x18030100, 0x00020002},
  {0x18030100, 0x00020006},
  {0x18030100, 0x00020007},
  {0x18030100, 0x00020008},
  {0x18030100, 0x00020009},
  {0x18030100, 0x00020010},
  {0x18030100, 0x00020011},
  {0x18030200, 0x00010001},
  {0x18030200, 0x00020002},
  {0x18030200, 0x00020003},
  {0x18031000, 0x00010001},
  {0x18031000, 0x00010003},
  {0x18031000, 0x00020002},
  {0x18031000, 0x00020004},
  {0x18031100, 0x00010001},
  {0x18031100, 0x00010003},
  {0x18031100, 0x00020002},
  {0x18031100, 0x00020004},
  {0x18031200, 0x00010001},
  {0x18031200, 0x00010003},
  {0x18031200, 0x00020002},
  {0x18031200, 0x00020004},
  {0x18031300, 0x00010001},
  {0x18031300, 0x00010003},
  {0x18031300, 0x00020002},
  {0x18031300, 0x00020004},
  {0x18032000, 0x00010081},
  {0x18032000, 0x00010082},
  {0x18032000, 0x00010083},
  {0x18032000, 0x00010084},
  {0x18032000, 0x00010085},
  {0x18032000, 0x00010086},
  {0x18032000, 0x00020001},
  {0x18032000, 0x00020002},
  {0x18032000, 0x00020003},
  {0x18032000, 0x00020004},
  {0x18032000, 0x00020005},
  {0x18032000, 0x00020006},
  {0x18032000, 0x00020007},
  {0x18032000, 0x00020008},
  {0x18032000, 0x00020009},
  {0x18032000, 0x0002000A},
  {0x18032000, 0x00020010},
  {0x18032000, 0x00020011},
  {0x18032000, 0x00020012},
  {0x18032000, 0x00020013},
  {0x18032000, 0x00020014},
  {0x18032000, 0x00020015},
  {0x18032000, 0x00020016},
  {0x18032000, 0x00020017},
  {0x18032000, 0x00020018},
  {0x18032000, 0x00020019},
  {0x18032000, 0x00020020},
  {0x18032000, 0x00020021},
  {0x18032000, 0x00020022},
  {0x18032000, 0x00020023},
  {0x18032000, 0x00020024},
  {0x18032000, 0x00020025},
  {0x18032000, 0x00020026},
  {0x18032000, 0x00020027},
  {0x18032000, 0x00030001},
  {0x18032000, 0x00030002},
  {0x18032100, 0x00010081},
  {0x18032100, 0x00010082},
  {0x18032100, 0x00010083},
  {0x18032100, 0x00010084},
  {0x18032100, 0x00010085},
  {0x18032100, 0x00010086},
  {0x18032100, 0x00020001},
  {0x18032100, 0x00020002},
  {0x18032100, 0x00020003},
  {0x18032100, 0x00020004},
  {0x18032100, 0x00020005},
  {0x18032100, 0x00020006},
  {0x18032100, 0x00020007},
  {0x18032100, 0x00020008},
  {0x18032100, 0x00020009},
  {0x18032100, 0x0002000A},
  {0x18032100, 0x00020010},
  {0x18032100, 0x00020011},
  {0x18032100, 0x00020012},
  {0x18032100, 0x00020013},
  {0x18032100, 0x00020014},
  {0x18032100, 0x00020015},
  {0x18032100, 0x00020016},
  {0x18032100, 0x00020017},
  {0x18032100, 0x00020018},
  {0x18032100, 0x00020019},
  {0x18032100, 0x00020020},
  {0x18032100, 0x00020021},
  {0x18032100, 0x00020022},
  {0x18032100, 0x00020023},
  {0x18032100, 0x00020024},
  {0x18032100, 0x00020025},
  {0x18032100, 0x00030001},
  {0x18032100, 0x00030002},
  {0x18032200, 0x00010081},
  {0x18032200, 0x00010082},
  {0x18032200, 0x00010083},
  {0x18032200, 0x00010084},
  {0x18032200, 0x00010085},
  {0x18032200, 0x00010086},
  {0x18032200, 0x00020001},
  {0x18032200, 0x00020002},
  {0x18032200, 0x00020003},
  {0x18032200, 0x00020004},
  {0x18032200, 0x00020005},
  {0x18032200, 0x00020006},
  {0x18032200, 0x00020007},
  {0x18032200, 0x00020008},
  {0x18032200, 0x00020009},
  {0x18032200, 0x0002000A},
  {0x18032200, 0x00020010},
  {0x18032200, 0x00020011},
  {0x18032200, 0x00020012},
  {0x18032200, 0x00020013},
  {0x18032200, 0x00020014},
  {0x18032200, 0x00020015},
  {0x18032200, 0x00020016},
  {0x18032200, 0x00020017},
  {0x18032200, 0x00020018},
  {0x18032200, 0x00020019},
  {0x18032200, 0x00020020},
  {0x18032200, 0x00020021},
  {0x18032200, 0x00020022},
  {0x18032200, 0x00020023},
  {0x18032200, 0x00020024},
  {0x18032200, 0x00020025},
  {0x18032200, 0x00030001},
  {0x18032200, 0x00030002},
  {0x18032300, 0x00010081},
  {0x18032300, 0x00010082},
  {0x18032300, 0x00010083},
  {0x18032300, 0x00010084},
  {0x18032300, 0x00010085},
  {0x18032300, 0x00010086},
  {0x18032300, 0x00020001},
  {0x18032300, 0x00020002},
  {0x18032300, 0x00020003},
  {0x18032300, 0x00020004},
  {0x18032300, 0x00020005},
  {0x18032300, 0x00020006},
  {0x18032300, 0x00020007},
  {0x18032300, 0x00020008},
  {0x18032300, 0x00020009},
  {0x18032300, 0x0002000A},
  {0x18032300, 0x00020010},
  {0x18032300, 0x00020011},
  {0x18032300, 0x00020012},
  {0x18032300, 0x00020013},
  {0x18032300, 0x00020014},
  {0x18032300, 0x00020015},
  {0x18032300, 0x00020016},
  {0x18032300, 0x00020017},
  {0x18032300, 0x00020018},
  {0x18032300, 0x00020019},
  {0x18032300, 0x00020020},
  {0x18032300, 0x00020021},
  {0x18032300, 0x00020022},
  {0x18032300, 0x00020023},
  {0x18032300, 0x00020024},
  {0x18032300, 0x00020025},
  {0x18032300, 0x00030001},
  {0x18032300, 0x00030002},
  {0x18032400, 0x00010007},
  {0x18032400, 0x00020009},
  {0x18032500, 0x00020001},
  {0x18032600, 0x00020001},
  {0x18033000, 0x00010001},
  {0x18033000, 0x00010004},
  {0x18033000, 0x00020002},
  {0x18033000, 0x00030003},
  {0x18033100, 0x00010001},
  {0x18033100, 0x00010004},
  {0x18033100, 0x00020002},
  {0x18033100, 0x00030003},
  {0x18033200, 0x00020002},
  {0x18033300, 0x00020002},
  {0x18033500, 0x00010001},
  {0x18033500, 0x00010002},
  {0x18034000, 0x00020001},
  {0x18035000, 0x00020001},
  {0x18035000, 0x00020002},
  {0x18035500, 0x00010002},
  {0x18035500, 0x00010003},
  {0x18035500, 0x00010004},
  {0x18035500, 0x00010005},
  {0x18035600, 0x00030001},
  {0x18036000, 0x00020001},
  {0x18036100, 0x00020001},
  {0x18036200, 0x00020001},
  {0x18036300, 0x00020001},
  {0x18037000, 0x00020001},
  {0x18037000, 0x00020002},
  {0x18037000, 0x00020003},
  {0x18037000, 0x00020004},
  {0x18037000, 0x00020005},
  {0x18037000, 0x00020006},
  {0x18037000, 0x00020007},
  {0x18037000, 0x00020008},
  {0x18037000, 0x0002000A},
  {0x18037100, 0x00020001},
  {0x18037100, 0x00020002},
  {0x18037100, 0x00020004},
  {0x18037100, 0x00020005},
  {0x18037200, 0x00020001},
  {0x18037200, 0x00020002},
  {0x18037200, 0x00020004},
  {0x18037200, 0x00020005},
  {0x18037300, 0x00020001},
  {0x18037300, 0x00020002},
  {0x18037300, 0x00020004},
  {0x18037300, 0x00020005},
  {0x18038000, 0x00010001},
  {0x18038000, 0x00010002},
  {0x18038000, 0x00010003},
  {0x18038000, 0x00010004},
  {0x18038100, 0x00010001},
  {0x18038100, 0x00010002},
  {0x18038100, 0x00010003},
  {0x18038100, 0x00010004},
  {0x18038600, 0x00010004},
  {0x18039000, 0x00010002},
  {0x18039000, 0x00010003},
  {0x18039000, 0x00010004},
  {0x18039000, 0x00020001},
  {0x18039100, 0x00010002},
  {0x18039100, 0x00010003},
  {0x18039100, 0x00010004},
  {0x18039100, 0x00020001},
  {0x18039200, 0x00010001},
  {0x18039200, 0x00020002},
  {0x18039200, 0x00020003},
  {0x18039300, 0x00010001},
  {0x18039300, 0x00020002},
  {0x18039300, 0x00020003},
  {0x18039400, 0x00010001},
  {0x18039400, 0x00010002},
  {0x18039500, 0x00010001},
  {0x18039500, 0x00010002},
  {0x18039600, 0x00010001},
  {0x18039600, 0x00010003},
  {0x18039600, 0x00020002},
  {0x18039600, 0x00020004},
  {0x18039700, 0x00030001},
  {0x18039800, 0x00020001},
  {0x18039800, 0x00020002},
  {0x18040100, 0x00010001},
  {0x18040100, 0x00010003},
  {0x18040100, 0x00010004},
  {0x18040100, 0x00010005},
  {0x18040100, 0x00010011},
  {0x18040100, 0x00020002},
  {0x18040100, 0x00020006},
  {0x18040100, 0x00020007},
  {0x18040100, 0x00020008},
  {0x18040100, 0x00020009},
  {0x18040100, 0x00020010},
  {0x18040100, 0x00020011},
  {0x18040200, 0x00010001},
  {0x18040200, 0x00020002},
  {0x18040200, 0x00020003},
  {0x18041000, 0x00010001},
  {0x18041000, 0x00010003},
  {0x18041000, 0x00020002},
  {0x18041000, 0x00020004},
  {0x18041100, 0x00010001},
  {0x18041100, 0x00010003},
  {0x18041100, 0x00020002},
  {0x18041100, 0x00020004},
  {0x18041200, 0x00010001},
  {0x18041200, 0x00010003},
  {0x18041200, 0x00020002},
  {0x18041200, 0x00020004},
  {0x18041300, 0x00010001},
  {0x18041300, 0x00010003},
  {0x18041300, 0x00020002},
  {0x18041300, 0x00020004},
  {0x18042000, 0x00010081},
  {0x18042000, 0x00010082},
  {0x18042000, 0x00010083},
  {0x18042000, 0x00010084},
  {0x18042000, 0x00010085},
  {0x18042000, 0x00010086},
  {0x18042000, 0x00020001},
  {0x18042000, 0x00020002},
  {0x18042000, 0x00020003},
  {0x18042000, 0x00020004},
  {0x18042000, 0x00020005},
  {0x18042000, 0x00020006},
  {0x18042000, 0x00020007},
  {0x18042000, 0x00020008},
  {0x18042000, 0x00020009},
  {0x18042000, 0x0002000A},
  {0x18042000, 0x00020010},
  {0x18042000, 0x00020011},
  {0x18042000, 0x00020012},
  {0x18042000, 0x00020013},
  {0x18042000, 0x00020014},
  {0x18042000, 0x00020015},
  {0x18042000, 0x00020016},
  {0x18042000, 0x00020017},
  {0x18042000, 0x00020018},
  {0x18042000, 0x00020019},
  {0x18042000, 0x00020020},
  {0x18042000, 0x00020021},
  {0x18042000, 0x00020022},
  {0x18042000, 0x00020023},
  {0x18042000, 0x00020024},
  {0x18042000, 0x00020025},
  {0x18042000, 0x00020026},
  {0x18042000, 0x00020027},
  {0x18042000, 0x00030001},
  {0x18042000, 0x00030002},
  {0x18042100, 0x00010081},
  {0x18042100, 0x00010082},
  {0x18042100, 0x00010083},
  {0x18042100, 0x00010084},
  {0x18042100, 0x00010085},
  {0x18042100, 0x00010086},
  {0x18042100, 0x00020001},
  {0x18042100, 0x00020002},
  {0x18042100, 0x00020003},
  {0x18042100, 0x00020004},
  {0x18042100, 0x00020005},
  {0x18042100, 0x00020006},
  {0x18042100, 0x00020007},
  {0x18042100, 0x00020008},
  {0x18042100, 0x00020009},
  {0x18042100, 0x0002000A},
  {0x18042100, 0x00020010},
  {0x18042100, 0x00020011},
  {0x18042100, 0x00020012},
  {0x18042100, 0x00020013},
  {0x18042100, 0x00020014},
  {0x18042100, 0x00020015},
  {0x18042100, 0x00020016},
  {0x18042100, 0x00020017},
  {0x18042100, 0x00020018},
  {0x18042100, 0x00020019},
  {0x18042100, 0x00020020},
  {0x18042100, 0x00020021},
  {0x18042100, 0x00020022},
  {0x18042100, 0x00020023},
  {0x18042100, 0x00020024},
  {0x18042100, 0x00020025},
  {0x18042100, 0x00030001},
  {0x18042100, 0x00030002},
  {0x18042200, 0x00010081},
  {0x18042200, 0x00010082},
  {0x18042200, 0x00010083},
  {0x18042200, 0x00010084},
  {0x18042200, 0x00010085},
  {0x18042200, 0x00010086},
  {0x18042200, 0x00020001},
  {0x18042200, 0x00020002},
  {0x18042200, 0x00020003},
  {0x18042200, 0x00020004},
  {0x18042200, 0x00020005},
  {0x18042200, 0x00020006},
  {0x18042200, 0x00020007},
  {0x18042200, 0x00020008},
  {0x18042200, 0x00020009},
  {0x18042200, 0x0002000A},
  {0x18042200, 0x00020010},
  {0x18042200, 0x00020011},
  {0x18042200, 0x00020012},
  {0x18042200, 0x00020013},
  {0x18042200, 0x00020014},
  {0x18042200, 0x00020015},
  {0x18042200, 0x00020016},
  {0x18042200, 0x00020017},
  {0x18042200, 0x00020018},
  {0x18042200, 0x00020019},
  {0x18042200, 0x00020020},
  {0x18042200, 0x00020021},
  {0x18042200, 0x00020022},
  {0x18042200, 0x00020023},
  {0x18042200, 0x00020024},
  {0x18042200, 0x00020025},
  {0x18042200, 0x00030001},
  {0x18042200, 0x00030002},
  {0x18042300, 0x00010081},
  {0x18042300, 0x00010082},
  {0x18042300, 0x00010083},
  {0x18042300, 0x00010084},
  {0x18042300, 0x00010085},
  {0x18042300, 0x00010086},
  {0x18042300, 0x00020001},
  {0x18042300, 0x00020002},
  {0x18042300, 0x00020003},
  {0x18042300, 0x00020004},
  {0x18042300, 0x00020005},
  {0x18042300, 0x00020006},
  {0x18042300, 0x00020007},
  {0x18042300, 0x00020008},
  {0x18042300, 0x00020009},
  {0x18042300, 0x0002000A},
  {0x18042300, 0x00020010},
  {0x18042300, 0x00020011},
  {0x18042300, 0x00020012},
  {0x18042300, 0x00020013},
  {0x18042300, 0x00020014},
  {0x18042300, 0x00020015},
  {0x18042300, 0x00020016},
  {0x18042300, 0x00020017},
  {0x18042300, 0x00020018},
  {0x18042300, 0x00020019},
  {0x18042300, 0x00020020},
  {0x18042300, 0x00020021},
  {0x18042300, 0x00020022},
  {0x18042300, 0x00020023},
  {0x18042300, 0x00020024},
  {0x18042300, 0x00020025},
  {0x18042300, 0x00030001},
  {0x18042300, 0x00030002},
  {0x18042400, 0x00010007},
  {0x18042400, 0x00020009},
  {0x18042500, 0x00020001},
  {0x18042600, 0x00020001},
  {0x18043000, 0x00010001},
  {0x18043000, 0x00010004},
  {0x18043000, 0x00020002},
  {0x18043000, 0x00030003},
  {0x18043100, 0x00010001},
  {0x18043100, 0x00010004},
  {0x18043100, 0x00020002},
  {0x18043100, 0x00030003},
  {0x18043200, 0x00020002},
  {0x18043300, 0x00020002},
  {0x18043500, 0x00010001},
  {0x18043500, 0x00010002},
  {0x18044000, 0x00020001},
  {0x18045000, 0x00020001},
  {0x18045000, 0x00020002},
  {0x18045500, 0x00010002},
  {0x18045500, 0x00010003},
  {0x18045500, 0x00010004},
  {0x18045500, 0x00010005},
  {0x18045600, 0x00030001},
  {0x18046000, 0x00020001},
  {0x18046100, 0x00020001},
  {0x18046200, 0x00020001},
  {0x18046300, 0x00020001},
  {0x18047000, 0x00020001},
  {0x18047000, 0x00020002},
  {0x18047000, 0x00020003},
  {0x18047000, 0x00020004},
  {0x18047000, 0x00020005},
  {0x18047000, 0x00020006},
  {0x18047000, 0x00020007},
  {0x18047000, 0x00020008},
  {0x18047000, 0x0002000A},
  {0x18047100, 0x00020001},
  {0x18047100, 0x00020002},
  {0x18047100, 0x00020004},
  {0x18047100, 0x00020005},
  {0x18047200, 0x00020001},
  {0x18047200, 0x00020002},
  {0x18047200, 0x00020004},
  {0x18047200, 0x00020005},
  {0x18047300, 0x00020001},
  {0x18047300, 0x00020002},
  {0x18047300, 0x00020004},
  {0x18047300, 0x00020005},
  {0x18048000, 0x00010001},
  {0x18048000, 0x00010002},
  {0x18048000, 0x00010003},
  {0x18048000, 0x00010004},
  {0x18048100, 0x00010001},
  {0x18048100, 0x00010002},
  {0x18048100, 0x00010003},
  {0x18048100, 0x00010004},
  {0x18048600, 0x00010004},
  {0x18049000, 0x00010002},
  {0x18049000, 0x00010003},
  {0x18049000, 0x00010004},
  {0x18049000, 0x00020001},
  {0x18049100, 0x00010002},
  {0x18049100, 0x00010003},
  {0x18049100, 0x00010004},
  {0x18049100, 0x00020001},
  {0x18049200, 0x00010001},
  {0x18049200, 0x00020002},
  {0x18049200, 0x00020003},
  {0x18049300, 0x00010001},
  {0x18049300, 0x00020002},
  {0x18049300, 0x00020003},
  {0x18049400, 0x00010001},
  {0x18049400, 0x00010002},
  {0x18049500, 0x00010001},
  {0x18049500, 0x00010002},
  {0x18049600, 0x00010001},
  {0x18049600, 0x00010003},
  {0x18049600, 0x00020002},
  {0x18049600, 0x00020004},
  {0x18049700, 0x00030001},
  {0x18049800, 0x00020001},
  {0x18049800, 0x00020002},
  {0x18050100, 0x00010001},
  {0x18050100, 0x00010003},
  {0x18050100, 0x00010004},
  {0x18050100, 0x00010005},
  {0x18050100, 0x00010011},
  {0x18050100, 0x00020002},
  {0x18050100, 0x00020006},
  {0x18050100, 0x00020007},
  {0x18050100, 0x00020008},
  {0x18050100, 0x00020009},
  {0x18050100, 0x00020010},
  {0x18050100, 0x00020011},
  {0x18050200, 0x00010001},
  {0x18050200, 0x00020002},
  {0x18050200, 0x00020003},
  {0x18051000, 0x00010001},
  {0x18051000, 0x00010003},
  {0x18051000, 0x00020002},
  {0x18051000, 0x00020004},
  {0x18051100, 0x00010001},
  {0x18051100, 0x00010003},
  {0x18051100, 0x00020002},
  {0x18051100, 0x00020004},
  {0x18051200, 0x00010001},
  {0x18051200, 0x00010003},
  {0x18051200, 0x00020002},
  {0x18051200, 0x00020004},
  {0x18051300, 0x00010001},
  {0x18051300, 0x00010003},
  {0x18051300, 0x00020002},
  {0x18051300, 0x00020004},
  {0x18052000, 0x00010081},
  {0x18052000, 0x00010082},
  {0x18052000, 0x00010083},
  {0x18052000, 0x00010084},
  {0x18052000, 0x00010085},
  {0x18052000, 0x00010086},
  {0x18052000, 0x00020001},
  {0x18052000, 0x00020002},
  {0x18052000, 0x00020003},
  {0x18052000, 0x00020004},
  {0x18052000, 0x00020005},
  {0x18052000, 0x00020006},
  {0x18052000, 0x00020007},
  {0x18052000, 0x00020008},
  {0x18052000, 0x00020009},
  {0x18052000, 0x0002000A},
  {0x18052000, 0x00020010},
  {0x18052000, 0x00020011},
  {0x18052000, 0x00020012},
  {0x18052000, 0x00020013},
  {0x18052000, 0x00020014},
  {0x18052000, 0x00020015},
  {0x18052000, 0x00020016},
  {0x18052000, 0x00020017},
  {0x18052000, 0x00020018},
  {0x18052000, 0x00020019},
  {0x18052000, 0x00020020},
  {0x18052000, 0x00020021},
  {0x18052000, 0x00020022},
  {0x18052000, 0x00020023},
  {0x18052000, 0x00020024},
  {0x18052000, 0x00020025},
  {0x18052000, 0x00020026},
  {0x18052000, 0x00020027},
  {0x18052000, 0x00030001},
  {0x18052000, 0x00030002},
  {0x18052100, 0x00010081},
  {0x18052100, 0x00010082},
  {0x18052100, 0x00010083},
  {0x18052100, 0x00010084},
  {0x18052100, 0x00010085},
  {0x18052100, 0x00010086},
  {0x18052100, 0x00020001},
  {0x18052100, 0x00020002},
  {0x18052100, 0x00020003},
  {0x18052100, 0x00020004},
  {0x18052100, 0x00020005},
  {0x18052100, 0x00020006},
  {0x18052100, 0x00020007},
  {0x18052100, 0x00020008},
  {0x18052100, 0x00020009},
  {0x18052100, 0x0002000A},
  {0x18052100, 0x00020010},
  {0x18052100, 0x00020011},
  {0x18052100, 0x00020012},
  {0x18052100, 0x00020013},
  {0x18052100, 0x00020014},
  {0x18052100, 0x00020015},
  {0x18052100, 0x00020016},
  {0x18052100, 0x00020017},
  {0x18052100, 0x00020018},
  {0x18052100, 0x00020019},
  {0x18052100, 0x00020020},
  {0x18052100, 0x00020021},
  {0x18052100, 0x00020022},
  {0x18052100, 0x00020023},
  {0x18052100, 0x00020024},
  {0x18052100, 0x00020025},
  {0x18052100, 0x00030001},
  {0x18052100, 0x00030002},
  {0x18052200, 0x00010081},
  {0x18052200, 0x00010082},
  {0x18052200, 0x00010083},
  {0x18052200, 0x00010084},
  {0x18052200, 0x00010085},
  {0x18052200, 0x00010086},
  {0x18052200, 0x00020001},
  {0x18052200, 0x00020002},
  {0x18052200, 0x00020003},
  {0x18052200, 0x00020004},
  {0x18052200, 0x00020005},
  {0x18052200, 0x00020006},
  {0x18052200, 0x00020007},
  {0x18052200, 0x00020008},
  {0x18052200, 0x00020009},
  {0x18052200, 0x0002000A},
  {0x18052200, 0x00020010},
  {0x18052200, 0x00020011},
  {0x18052200, 0x00020012},
  {0x18052200, 0x00020013},
  {0x18052200, 0x00020014},
  {0x18052200, 0x00020015},
  {0x18052200, 0x00020016},
  {0x18052200, 0x00020017},
  {0x18052200, 0x00020018},
  {0x18052200, 0x00020019},
  {0x18052200, 0x00020020},
  {0x18052200, 0x00020021},
  {0x18052200, 0x00020022},
  {0x18052200, 0x00020023},
  {0x18052200, 0x00020024},
  {0x18052200, 0x00020025},
  {0x18052200, 0x00030001},
  {0x18052200, 0x00030002},
  {0x18052300, 0x00010081},
  {0x18052300, 0x00010082},
  {0x18052300, 0x00010083},
  {0x18052300, 0x00010084},
  {0x18052300, 0x00010085},
  {0x18052300, 0x00010086},
  {0x18052300, 0x00020001},
  {0x18052300, 0x00020002},
  {0x18052300, 0x00020003},
  {0x18052300, 0x00020004},
  {0x18052300, 0x00020005},
  {0x18052300, 0x00020006},
  {0x18052300, 0x00020007},
  {0x18052300, 0x00020008},
  {0x18052300, 0x00020009},
  {0x18052300, 0x0002000A},
  {0x18052300, 0x00020010},
  {0x18052300, 0x00020011},
  {0x18052300, 0x00020012},
  {0x18052300, 0x00020013},
  {0x18052300, 0x00020014},
  {0x18052300, 0x00020015},
  {0x18052300, 0x00020016},
  {0x18052300, 0x00020017},
  {0x18052300, 0x00020018},
  {0x18052300, 0x00020019},
  {0x18052300, 0x00020020},
  {0x18052300, 0x00020021},
  {0x18052300, 0x00020022},
  {0x18052300, 0x00020023},
  {0x18052300, 0x00020024},
  {0x18052300, 0x00020025},
  {0x18052300, 0x00030001},
  {0x18052300, 0x00030002},
  {0x18052400, 0x00010007},
  {0x18052400, 0x00020009},
  {0x18052500, 0x00020001},
  {0x18052600, 0x00020001},
  {0x18053000, 0x00010001},
  {0x18053000, 0x00010004},
  {0x18053000, 0x00020002},
  {0x18053000, 0x00030003},
  {0x18053100, 0x00010001},
  {0x18053100, 0x00010004},
  {0x18053100, 0x00020002},
  {0x18053100, 0x00030003},
  {0x18053200, 0x00020002},
  {0x18053300, 0x00020002},
  {0x18053500, 0x00010001},
  {0x18053500, 0x00010002},
  {0x18054000, 0x00020001},
  {0x18055000, 0x00020001},
  {0x18055000, 0x00020002},
  {0x18055500, 0x00010002},
  {0x18055500, 0x00010003},
  {0x18055500, 0x00010004},
  {0x18055500, 0x00010005},
  {0x18055600, 0x00030001},
  {0x18056000, 0x00020001},
  {0x18056100, 0x00020001},
  {0x18056200, 0x00020001},
  {0x18056300, 0x00020001},
  {0x18057000, 0x00020001},
  {0x18057000, 0x00020002},
  {0x18057000, 0x00020003},
  {0x18057000, 0x00020004},
  {0x18057000, 0x00020005},
  {0x18057000, 0x00020006},
  {0x18057000, 0x00020007},
  {0x18057000, 0x00020008},
  {0x18057000, 0x0002000A},
  {0x18057100, 0x00020001},
  {0x18057100, 0x00020002},
  {0x18057100, 0x00020004},
  {0x18057100, 0x00020005},
  {0x18057200, 0x00020001},
  {0x18057200, 0x00020002},
  {0x18057200, 0x00020004},
  {0x18057200, 0x00020005},
  {0x18057300, 0x00020001},
  {0x18057300, 0x00020002},
  {0x18057300, 0x00020004},
  {0x18057300, 0x00020005},
  {0x18058000, 0x00010001},
  {0x18058000, 0x00010002},
  {0x18058000, 0x00010003},
  {0x18058000, 0x00010004},
  {0x18058100, 0x00010001},
  {0x18058100, 0x00010002},
  {0x18058100, 0x00010003},
  {0x18058100, 0x00010004},
  {0x18058600, 0x00010004},
  {0x18059000, 0x00010002},
  {0x18059000, 0x00010003},
  {0x18059000, 0x00010004},
  {0x18059000, 0x00020001},
  {0x18059100, 0x00010002},
  {0x18059100, 0x00010003},
  {0x18059100, 0x00010004},
  {0x18059100, 0x00020001},
  {0x18059200, 0x00010001},
  {0x18059200, 0x00020002},
  {0x18059200, 0x00020003},
  {0x18059300, 0x00010001},
  {0x18059300, 0x00020002},
  {0x18059300, 0x00020003},
  {0x18059400, 0x00010001},
  {0x18059400, 0x00010002},
  {0x18059500, 0x00010001},
  {0x18059500, 0x00010002},
  {0x18059600, 0x00010001},
  {0x18059600, 0x00010003},
  {0x18059600, 0x00020002},
  {0x18059600, 0x00020004},
  {0x18059700, 0x00030001},
  {0x18059800, 0x00020001},
  {0x18059800, 0x00020002},
  {0x18060100, 0x00010001},
  {0x18060100, 0x00010003},
  {0x18060100, 0x00010004},
  {0x18060100, 0x00010005},
  {0x18060100, 0x00010011},
  {0x18060100, 0x00020002},
  {0x18060100, 0x00020006},
  {0x18060100, 0x00020007},
  {0x18060100, 0x00020008},
  {0x18060100, 0x00020009},
  {0x18060100, 0x00020010},
  {0x18060100, 0x00020011},
  {0x18060200, 0x00010001},
  {0x18060200, 0x00020002},
  {0x18060200, 0x00020003},
  {0x18061000, 0x00010001},
  {0x18061000, 0x00010003},
  {0x18061000, 0x00020002},
  {0x18061000, 0x00020004},
  {0x18061100, 0x00010001},
  {0x18061100, 0x00010003},
  {0x18061100, 0x00020002},
  {0x18061100, 0x00020004},
  {0x18061200, 0x00010001},
  {0x18061200, 0x00010003},
  {0x18061200, 0x00020002},
  {0x18061200, 0x00020004},
  {0x18061300, 0x00010001},
  {0x18061300, 0x00010003},
  {0x18061300, 0x00020002},
  {0x18061300, 0x00020004},
  {0x18062000, 0x00010081},
  {0x18062000, 0x00010082},
  {0x18062000, 0x00010083},
  {0x18062000, 0x00010084},
  {0x18062000, 0x00010085},
  {0x18062000, 0x00010086},
  {0x18062000, 0x00020001},
  {0x18062000, 0x00020002},
  {0x18062000, 0x00020003},
  {0x18062000, 0x00020004},
  {0x18062000, 0x00020005},
  {0x18062000, 0x00020006},
  {0x18062000, 0x00020007},
  {0x18062000, 0x00020008},
  {0x18062000, 0x00020009},
  {0x18062000, 0x0002000A},
  {0x18062000, 0x00020010},
  {0x18062000, 0x00020011},
  {0x18062000, 0x00020012},
  {0x18062000, 0x00020013},
  {0x18062000, 0x00020014},
  {0x18062000, 0x00020015},
  {0x18062000, 0x00020016},
  {0x18062000, 0x00020017},
  {0x18062000, 0x00020018},
  {0x18062000, 0x00020019},
  {0x18062000, 0x00020020},
  {0x18062000, 0x00020021},
  {0x18062000, 0x00020022},
  {0x18062000, 0x00020023},
  {0x18062000, 0x00020024},
  {0x18062000, 0x00020025},
  {0x18062000, 0x00020026},
  {0x18062000, 0x00020027},
  {0x18062000, 0x00030001},
  {0x18062000, 0x00030002},
  {0x18062100, 0x00010081},
  {0x18062100, 0x00010082},
  {0x18062100, 0x00010083},
  {0x18062100, 0x00010084},
  {0x18062100, 0x00010085},
  {0x18062100, 0x00010086},
  {0x18062100, 0x00020001},
  {0x18062100, 0x00020002},
  {0x18062100, 0x00020003},
  {0x18062100, 0x00020004},
  {0x18062100, 0x00020005},
  {0x18062100, 0x00020006},
  {0x18062100, 0x00020007},
  {0x18062100, 0x00020008},
  {0x18062100, 0x00020009},
  {0x18062100, 0x0002000A},
  {0x18062100, 0x00020010},
  {0x18062100, 0x00020011},
  {0x18062100, 0x00020012},
  {0x18062100, 0x00020013},
  {0x18062100, 0x00020014},
  {0x18062100, 0x00020015},
  {0x18062100, 0x00020016},
  {0x18062100, 0x00020017},
  {0x18062100, 0x00020018},
  {0x18062100, 0x00020019},
  {0x18062100, 0x00020020},
  {0x18062100, 0x00020021},
  {0x18062100, 0x00020022},
  {0x18062100, 0x00020023},
  {0x18062100, 0x00020024},
  {0x18062100, 0x00020025},
  {0x18062100, 0x00030001},
  {0x18062100, 0x00030002},
  {0x18062200, 0x00010081},
  {0x18062200, 0x00010082},
  {0x18062200, 0x00010083},
  {0x18062200, 0x00010084},
  {0x18062200, 0x00010085},
  {0x18062200, 0x00010086},
  {0x18062200, 0x00020001},
  {0x18062200, 0x00020002},
  {0x18062200, 0x00020003},
  {0x18062200, 0x00020004},
  {0x18062200, 0x00020005},
  {0x18062200, 0x00020006},
  {0x18062200, 0x00020007},
  {0x18062200, 0x00020008},
  {0x18062200, 0x00020009},
  {0x18062200, 0x0002000A},
  {0x18062200, 0x00020010},
  {0x18062200, 0x00020011},
  {0x18062200, 0x00020012},
  {0x18062200, 0x00020013},
  {0x18062200, 0x00020014},
  {0x18062200, 0x00020015},
  {0x18062200, 0x00020016},
  {0x18062200, 0x00020017},
  {0x18062200, 0x00020018},
  {0x18062200, 0x00020019},
  {0x18062200, 0x00020020},
  {0x18062200, 0x00020021},
  {0x18062200, 0x00020022},
  {0x18062200, 0x00020023},
  {0x18062200, 0x00020024},
  {0x18062200, 0x00020025},
  {0x18062200, 0x00030001},
  {0x18062200, 0x00030002},
  {0x18062300, 0x00010081},
  {0x18062300, 0x00010082},
  {0x18062300, 0x00010083},
  {0x18062300, 0x00010084},
  {0x18062300, 0x00010085},
  {0x18062300, 0x00010086},
  {0x18062300, 0x00020001},
  {0x18062300, 0x00020002},
  {0x18062300, 0x00020003},
  {0x18062300, 0x00020004},
  {0x18062300, 0x00020005},
  {0x18062300, 0x00020006},
  {0x18062300, 0x00020007},
  {0x18062300, 0x00020008},
  {0x18062300, 0x00020009},
  {0x18062300, 0x0002000A},
  {0x18062300, 0x00020010},
  {0x18062300, 0x00020011},
  {0x18062300, 0x00020012},
  {0x18062300, 0x00020013},
  {0x18062300, 0x00020014},
  {0x18062300, 0x00020015},
  {0x18062300, 0x00020016},
  {0x18062300, 0x00020017},
  {0x18062300, 0x00020018},
  {0x18062300, 0x00020019},
  {0x18062300, 0x00020020},
  {0x18062300, 0x00020021},
  {0x18062300, 0x00020022},
  {0x18062300, 0x00020023},
  {0x18062300, 0x00020024},
  {0x18062300, 0x00020025},
  {0x18062300, 0x00030001},
  {0x18062300, 0x00030002},
  {0x18062400, 0x00010007},
  {0x18062400, 0x00020009},
  {0x18062500, 0x00020001},
  {0x18062600, 0x00020001},
  {0x18063000, 0x00010001},
  {0x18063000, 0x00010004},
  {0x18063000, 0x00020002},
  {0x18063000, 0x00030003},
  {0x18063100, 0x00010001},
  {0x18063100, 0x00010004},
  {0x18063100, 0x00020002},
  {0x18063100, 0x00030003},
  {0x18063200, 0x00020002},
  {0x18063300, 0x00020002},
  {0x18063500, 0x00010001},
  {0x18063500, 0x00010002},
  {0x18064000, 0x00020001},
  {0x18065000, 0x00020001},
  {0x18065000, 0x00020002},
  {0x18065500, 0x00010002},
  {0x18065500, 0x00010003},
  {0x18065500, 0x00010004},
  {0x18065500, 0x00010005},
  {0x18065600, 0x00030001},
  {0x18066000, 0x00020001},
  {0x18066100, 0x00020001},
  {0x18066200, 0x00020001},
  {0x18066300, 0x00020001},
  {0x18067000, 0x00020001},
  {0x18067000, 0x00020002},
  {0x18067000, 0x00020003},
  {0x18067000, 0x00020004},
  {0x18067000, 0x00020005},
  {0x18067000, 0x00020006},
  {0x18067000, 0x00020007},
  {0x18067000, 0x00020008},
  {0x18067000, 0x0002000A},
  {0x18067100, 0x00020001},
  {0x18067100, 0x00020002},
  {0x18067100, 0x00020004},
  {0x18067100, 0x00020005},
  {0x18067200, 0x00020001},
  {0x18067200, 0x00020002},
  {0x18067200, 0x00020004},
  {0x18067200, 0x00020005},
  {0x18067300, 0x00020001},
  {0x18067300, 0x00020002},
  {0x18067300, 0x00020004},
  {0x18067300, 0x00020005},
  {0x18068000, 0x00010001},
  {0x18068000, 0x00010002},
  {0x18068000, 0x00010003},
  {0x18068000, 0x00010004},
  {0x18068100, 0x00010001},
  {0x18068100, 0x00010002},
  {0x18068100, 0x00010003},
  {0x18068100, 0x00010004},
  {0x18068600, 0x00010004},
  {0x18069000, 0x00010002},
  {0x18069000, 0x00010003},
  {0x18069000, 0x00010004},
  {0x18069000, 0x00020001},
  {0x18069100, 0x00010002},
  {0x18069100, 0x00010003},
  {0x18069100, 0x00010004},
  {0x18069100, 0x00020001},
  {0x18069200, 0x00010001},
  {0x18069200, 0x00020002},
  {0x18069200, 0x00020003},
  {0x18069300, 0x00010001},
  {0x18069300, 0x00020002},
  {0x18069300, 0x00020003},
  {0x18069400, 0x00010001},
  {0x18069400, 0x00010002},
  {0x18069500, 0x00010001},
  {0x18069500, 0x00010002},
  {0x18069600, 0x00010001},
  {0x18069600, 0x00010003},
  {0x18069600, 0x00020002},
  {0x18069600, 0x00020004},
  {0x18069700, 0x00030001},
  {0x18069800, 0x00020001},
  {0x18069800, 0x00020002},
  {0x18070100, 0x00010001},
  {0x18070100, 0x00010003},
  {0x18070100, 0x00010004},
  {0x18070100, 0x00010005},
  {0x18070100, 0x00010011},
  {0x18070100, 0x00020002},
  {0x18070100, 0x00020006},
  {0x18070100, 0x00020007},
  {0x18070100, 0x00020008},
  {0x18070100, 0x00020009},
  {0x18070100, 0x00020010},
  {0x18070100, 0x00020011},
  {0x18070200, 0x00010001},
  {0x18070200, 0x00020002},
  {0x18070200, 0x00020003},
  {0x18071000, 0x00010001},
  {0x18071000, 0x00010003},
  {0x18071000, 0x00020002},
  {0x18071000, 0x00020004},
  {0x18071100, 0x00010001},
  {0x18071100, 0x00010003},
  {0x18071100, 0x00020002},
  {0x18071100, 0x00020004},
  {0x18071200, 0x00010001},
  {0x18071200, 0x00010003},
  {0x18071200, 0x00020002},
  {0x18071200, 0x00020004},
  {0x18071300, 0x00010001},
  {0x18071300, 0x00010003},
  {0x18071300, 0x00020002},
  {0x18071300, 0x00020004},
  {0x18072000, 0x00010081},
  {0x18072000, 0x00010082},
  {0x18072000, 0x00010083},
  {0x18072000, 0x00010084},
  {0x18072000, 0x00010085},
  {0x18072000, 0x00010086},
  {0x18072000, 0x00020001},
  {0x18072000, 0x00020002},
  {0x18072000, 0x00020003},
  {0x18072000, 0x00020004},
  {0x18072000, 0x00020005},
  {0x18072000, 0x00020006},
  {0x18072000, 0x00020007},
  {0x18072000, 0x00020008},
  {0x18072000, 0x00020009},
  {0x18072000, 0x0002000A},
  {0x18072000, 0x00020010},
  {0x18072000, 0x00020011},
  {0x18072000, 0x00020012},
  {0x18072000, 0x00020013},
  {0x18072000, 0x00020014},
  {0x18072000, 0x00020015},
  {0x18072000, 0x00020016},
  {0x18072000, 0x00020017},
  {0x18072000, 0x00020018},
  {0x18072000, 0x00020019},
  {0x18072000, 0x00020020},
  {0x18072000, 0x00020021},
  {0x18072000, 0x00020022},
  {0x18072000, 0x00020023},
  {0x18072000, 0x00020024},
  {0x18072000, 0x00020025},
  {0x18072000, 0x00020026},
  {0x18072000, 0x00020027},
  {0x18072000, 0x00030001},
  {0x18072000, 0x00030002},
  {0x18072100, 0x00010081},
  {0x18072100, 0x00010082},
  {0x18072100, 0x00010083},
  {0x18072100, 0x00010084},
  {0x18072100, 0x00010085},
  {0x18072100, 0x00010086},
  {0x18072100, 0x00020001},
  {0x18072100, 0x00020002},
  {0x18072100, 0x00020003},
  {0x18072100, 0x00020004},
  {0x18072100, 0x00020005},
  {0x18072100, 0x00020006},
  {0x18072100, 0x00020007},
  {0x18072100, 0x00020008},
  {0x18072100, 0x00020009},
  {0x18072100, 0x0002000A},
  {0x18072100, 0x00020010},
  {0x18072100, 0x00020011},
  {0x18072100, 0x00020012},
  {0x18072100, 0x00020013},
  {0x18072100, 0x00020014},
  {0x18072100, 0x00020015},
  {0x18072100, 0x00020016},
  {0x18072100, 0x00020017},
  {0x18072100, 0x00020018},
  {0x18072100, 0x00020019},
  {0x18072100, 0x00020020},
  {0x18072100, 0x00020021},
  {0x18072100, 0x00020022},
  {0x18072100, 0x00020023},
  {0x18072100, 0x00020024},
  {0x18072100, 0x00020025},
  {0x18072100, 0x00030001},
  {0x18072100, 0x00030002},
  {0x18072200, 0x00010081},
  {0x18072200, 0x00010082},
  {0x18072200, 0x00010083},
  {0x18072200, 0x00010084},
  {0x18072200, 0x00010085},
  {0x18072200, 0x00010086},
  {0x18072200, 0x00020001},
  {0x18072200, 0x00020002},
  {0x18072200, 0x00020003},
  {0x18072200, 0x00020004},
  {0x18072200, 0x00020005},
  {0x18072200, 0x00020006},
  {0x18072200, 0x00020007},
  {0x18072200, 0x00020008},
  {0x18072200, 0x00020009},
  {0x18072200, 0x0002000A},
  {0x18072200, 0x00020010},
  {0x18072200, 0x00020011},
  {0x18072200, 0x00020012},
  {0x18072200, 0x00020013},
  {0x18072200, 0x00020014},
  {0x18072200, 0x00020015},
  {0x18072200, 0x00020016},
  {0x18072200, 0x00020017},
  {0x18072200, 0x00020018},
  {0x18072200, 0x00020019},
  {0x18072200, 0x00020020},
  {0x18072200, 0x00020021},
  {0x18072200, 0x00020022},
  {0x18072200, 0x00020023},
  {0x18072200, 0x00020024},
  {0x18072200, 0x00020025},
  {0x18072200, 0x00030001},
  {0x18072200, 0x00030002},
  {0x18072300, 0x00010081},
  {0x18072300, 0x00010082},
  {0x18072300, 0x00010083},
  {0x18072300, 0x00010084},
  {0x18072300, 0x00010085},
  {0x18072300, 0x00010086},
  {0x18072300, 0x00020001},
  {0x18072300, 0x00020002},
  {0x18072300, 0x00020003},
  {0x18072300, 0x00020004},
  {0x18072300, 0x00020005},
  {0x18072300, 0x00020006},
  {0x18072300, 0x00020007},
  {0x18072300, 0x00020008},
  {0x18072300, 0x00020009},
  {0x18072300, 0x0002000A},
  {0x18072300, 0x00020010},
  {0x18072300, 0x00020011},
  {0x18072300, 0x00020012},
  {0x18072300, 0x00020013},
  {0x18072300, 0x00020014},
  {0x18072300, 0x00020015},
  {0x18072300, 0x00020016},
  {0x18072300, 0x00020017},
  {0x18072300, 0x00020018},
  {0x18072300, 0x00020019},
  {0x18072300, 0x00020020},
  {0x18072300, 0x00020021},
  {0x18072300, 0x00020022},
  {0x18072300, 0x00020023},
  {0x18072300, 0x00020024},
  {0x18072300, 0x00020025},
  {0x18072300, 0x00030001},
  {0x18072300, 0x00030002},
  {0x18072400, 0x00010007},
  {0x18072400, 0x00020009},
  {0x18072500, 0x00020001},
  {0x18072600, 0x00020001},
  {0x18073000, 0x00010001},
  {0x18073000, 0x00010004},
  {0x18073000, 0x00020002},
  {0x18073000, 0x00030003},
  {0x18073100, 0x00010001},
  {0x18073100, 0x00010004},
  {0x18073100, 0x00020002},
  {0x18073100, 0x00030003},
  {0x18073200, 0x00020002},
  {0x18073300, 0x00020002},
  {0x18073500, 0x00010001},
  {0x18073500, 0x00010002},
  {0x18074000, 0x00020001},
  {0x18075000, 0x00020001},
  {0x18075000, 0x00020002},
  {0x18075500, 0x00010002},
  {0x18075500, 0x00010003},
  {0x18075500, 0x00010004},
  {0x18075500, 0x00010005},
  {0x18075600, 0x00030001},
  {0x18076000, 0x00020001},
  {0x18076100, 0x00020001},
  {0x18076200, 0x00020001},
  {0x18076300, 0x00020001},
  {0x18077000, 0x00020001},
  {0x18077000, 0x00020002},
  {0x18077000, 0x00020003},
  {0x18077000, 0x00020004},
  {0x18077000, 0x00020005},
  {0x18077000, 0x00020006},
  {0x18077000, 0x00020007},
  {0x18077000, 0x00020008},
  {0x18077000, 0x0002000A},
  {0x18077100, 0x00020001},
  {0x18077100, 0x00020002},
  {0x18077100, 0x00020004},
  {0x18077100, 0x00020005},
  {0x18077200, 0x00020001},
  {0x18077200, 0x00020002},
  {0x18077200, 0x00020004},
  {0x18077200, 0x00020005},
  {0x18077300, 0x00020001},
  {0x18077300, 0x00020002},
  {0x18077300, 0x00020004},
  {0x18077300, 0x00020005},
  {0x18078000, 0x00010001},
  {0x18078000, 0x00010002},
  {0x18078000, 0x00010003},
  {0x18078000, 0x00010004},
  {0x18078100, 0x00010001},
  {0x18078100, 0x00010002},
  {0x18078100, 0x00010003},
  {0x18078100, 0x00010004},
  {0x18078600, 0x00010004},
  {0x18079000, 0x00010002},
  {0x18079000, 0x00010003},
  {0x18079000, 0x00010004},
  {0x18079000, 0x00020001},
  {0x18079100, 0x00010002},
  {0x18079100, 0x00010003},
  {0x18079100, 0x00010004},
  {0x18079100, 0x00020001},
  {0x18079200, 0x00010001},
  {0x18079200, 0x00020002},
  {0x18079200, 0x00020003},
  {0x18079300, 0x00010001},
  {0x18079300, 0x00020002},
  {0x18079300, 0x00020003},
  {0x18079400, 0x00010001},
  {0x18079400, 0x00010002},
  {0x18079500, 0x00010001},
  {0x18079500, 0x00010002},
  {0x18079600, 0x00010001},
  {0x18079600, 0x00010003},
  {0x18079600, 0x00020002},
  {0x18079600, 0x00020004},
  {0x18079700, 0x00030001},
  {0x18079800, 0x00020001},
  {0x18079800, 0x00020002},
  {0x18802000, 0x00020058},
  {0x18812000, 0x00020058},
  {0x18822000, 0x00020058},
  {0x18832000, 0x00020058},
  {0x18842000, 0x00020058},
  {0x18852000, 0x00020058},
  {0x18862000, 0x00020058},
  {0x18872000, 0x00020058},
  {0x18FE2000, 0x00020001},
  {0x18FE2000, 0x00020002},
  {0x18FE2000, 0x00020004},
  {0x18FE4500, 0x00020002},
  {0x18FE4500, 0x00020003},
  {0x18FE6000, 0x00020001},
  {0x18FE7000, 0x00020003},
  {0x18FE7000, 0x00020008},
  {0x18FE7000, 0x0002000A},
  {0x18FE8000, 0x00010001},
  {0x18FE8000, 0x00010002},
  {0x18FE8000, 0x00010003},
  {0x18FE8000, 0x00010004},
  {0x18FE8000, 0x00010005},
  {0x18FE8000, 0x00010006},
  {0x18FE8000, 0x00020001},
  {0x18FE8000, 0x00020002},
  {0x18FE8000, 0x00020003},
  {0x18FE8100, 0x00010001},
  {0x18FE8100, 0x00010002},
  {0x18FE8100, 0x00010003},
  {0x18FE8100, 0x00010004},
  {0x18FE8100, 0x00010006},
  {0x18FE8100, 0x00020001},
  {0x18FF2000, 0x00020001},
  {0x18FF2000, 0x00020002},
  {0x18FF2000, 0x00020004},
  {0x18FF4500, 0x00020002},
  {0x18FF4500, 0x00020003},
  {0x18FF6000, 0x00020001},
  {0x18FF7000, 0x00020003},
  {0x18FF7000, 0x00020008},
  {0x18FF7000, 0x0002000A},
  {0x18FF8000, 0x00010001},
  {0x18FF8000, 0x00010002},
  {0x18FF8000, 0x00010003},
  {0x18FF8000, 0x00010004},
  {0x18FF8000, 0x00010005},
  {0x18FF8000, 0x00010006},
  {0x18FF8000, 0x00020001},
  {0x18FF8000, 0x00020002},
  {0x18FF8000, 0x00020003},
  {0x18FF8100, 0x00010001},
  {0x18FF8100, 0x00010002},
  {0x18FF8100, 0x00010003},
  {0x18FF8100, 0x00010004},
  {0x18FF8100, 0x00010006},
  {0x18FF8100, 0x00020001},
  {0x1A000100, 0x00020001},
  {0x1A000100, 0x00020002},
  {0x1A000100, 0x00020003},
  {0x1A000100, 0x00020004},
  {0x1A000100, 0x00020020},
  {0x1A000100, 0x00020021},
  {0x1A000100, 0x00020022},
  {0x1A000100, 0x00020023},
  {0x1A000100, 0x00020024},
  {0x1A000100, 0x00020025},
  {0x1A000100, 0x00020026},
  {0x1A000100, 0x00020027},
  {0x1A000100, 0x00020030},
  {0x1A000100, 0x00020031},
  {0x1A000100, 0x00020032},
  {0x1A000100, 0x00020033},
  {0x1A000100, 0x00020034},
  {0x1A000100, 0x00020035},
  {0x1A000100, 0x00020036},
  {0x1A000200, 0x00020001},
  {0x1A000200, 0x00020002},
  {0x1A000200, 0x00020003},
  {0x1A000200, 0x00020004},
  {0x1A000200, 0x00020020},
  {0x1A000200, 0x00020021},
  {0x1A000200, 0x00020022},
  {0x1A000200, 0x00020023},
  {0x1A000200, 0x00020024},
  {0x1A000200, 0x00020025},
  {0x1A000200, 0x00020026},
  {0x1A000200, 0x00020027},
  {0x1A000200, 0x00020030},
  {0x1A000200, 0x00020031},
  {0x1A000200, 0x00020032},
  {0x1A000200, 0x00020033},
  {0x1A000200, 0x00020034},
  {0x1A000200, 0x00020035},
  {0x1A000200, 0x00020036},
  {0x1A000300, 0x00020001},
  {0x1A000300, 0x00020002},
  {0x1A000300, 0x00020003},
  {0x1A000300, 0x00020004},
  {0x1A000300, 0x00020020},
  {0x1A000300, 0x00020021},
  {0x1A000300, 0x00020022},
  {0x1A000300, 0x00020023},
  {0x1A000300, 0x00020024},
  {0x1A000300, 0x00020025},
  {0x1A000300, 0x00020026},
  {0x1A000300, 0x00020027},
  {0x1A000300, 0x00020030},
  {0x1A000300, 0x00020031},
  {0x1A000300, 0x00020032},
  {0x1A000300, 0x00020033},
  {0x1A000300, 0x00020034},
  {0x1A000300, 0x00020035},
  {0x1A000300, 0x00020036},
  {0x1A000400, 0x00020001},
  {0x1A000400, 0x00020002},
  {0x1A000400, 0x00020003},
  {0x1A000400, 0x00020004},
  {0x1A000400, 0x00020020},
  {0x1A000400, 0x00020021},
  {0x1A000400, 0x00020022},
  {0x1A000400, 0x00020023},
  {0x1A000400, 0x00020024},
  {0x1A000400, 0x00020025},
  {0x1A000400, 0x00020026},
  {0x1A000400, 0x00020027},
  {0x1A000400, 0x00020030},
  {0x1A000400, 0x00020031},
  {0x1A000400, 0x00020032},
  {0x1A000400, 0x00020033},
  {0x1A000400, 0x00020034},
  {0x1A000400, 0x00020035},
  {0x1A000400, 0x00020036},
  {0x1A000500, 0x00020001},
  {0x1A000500, 0x00020002},
  {0x1A000500, 0x00020003},
  {0x1A000500, 0x00020004},
  {0x1A000500, 0x00020020},
  {0x1A000500, 0x00020021},
  {0x1A000500, 0x00020022},
  {0x1A000500, 0x00020023},
  {0x1A000500, 0x00020024},
  {0x1A000500, 0x00020025},
  {0x1A000500, 0x00020026},
  {0x1A000500, 0x00020027},
  {0x1A000500, 0x00020030},
  {0x1A000500, 0x00020031},
  {0x1A000500, 0x00020032},
  {0x1A000500, 0x00020033},
  {0x1A000500, 0x00020034},
  {0x1A000500, 0x00020035},
  {0x1A000500, 0x00020036},
  {0x1A000600, 0x00020001},
  {0x1A000600, 0x00020002},
  {0x1A000600, 0x00020003},
  {0x1A000600, 0x00020004},
  {0x1A000600, 0x00020020},
  {0x1A000600, 0x00020021},
  {0x1A000600, 0x00020022},
  {0x1A000600, 0x00020023},
  {0x1A000600, 0x00020024},
  {0x1A000600, 0x00020025},
  {0x1A000600, 0x00020026},
  {0x1A000600, 0x00020027},
  {0x1A000600, 0x00020030},
  {0x1A000600, 0x00020031},
  {0x1A000600, 0x00020032},
  {0x1A000600, 0x00020033},
  {0x1A000600, 0x00020034},
  {0x1A000600, 0x00020035},
  {0x1A000600, 0x00020036},
  {0x1A001000, 0x00020001},
  {0x1A001100, 0x00020002},
  {0x1A001100, 0x00020003},
  {0x1A001200, 0x00020001},
  {0x1A001200, 0x00020002},
  {0x1A001200, 0x00020003},
  {0x1A001200, 0x00020004},
  {0x1A001200, 0x00020007},
  {0x1A001200, 0x00020008},
  {0x1A001200, 0x00020009},
  {0x1A001200, 0x00020010},
  {0x1A001200, 0x00020011},
  {0x1A001300, 0x00020001},
  {0x1A002000, 0x00020001},
  {0x1A002100, 0x00010001},
  {0x1A002100, 0x00010002},
  {0x1A002100, 0x00020001},
  {0x1A002100, 0x00020002},
  {0x1A002200, 0x00010001},
  {0x1A002200, 0x00010002},
  {0x1A002200, 0x00020001},
  {0x1A002200, 0x00020002},
  {0x1A002300, 0x00010001},
  {0x1A002300, 0x00010002},
  {0x1A002300, 0x00020001},
  {0x1A002300, 0x00020002},
  {0x1A002400, 0x00010001},
  {0x1A002400, 0x00010002},
  {0x1A002400, 0x00020001},
  {0x1A002400, 0x00020002},
  {0x1A002500, 0x00010001},
  {0x1A002500, 0x00010002},
  {0x1A002500, 0x00020001},
  {0x1A002500, 0x00020002},
  {0x1A002600, 0x00010001},
  {0x1A002600, 0x00010002},
  {0x1A002600, 0x00020001},
  {0x1A002600, 0x00020002},
  {0x1A00E000, 0x00010005},
  {0x1A00E000, 0x00010006},
};

static const char* const HMS_TEXTS[] PROGMEM = {
  hms_s0,
  hms_s1,
  hms_s2,
  hms_s3,
  hms_s4,
  hms_s5,
  hms_s6,
  hms_s7,
  hms_s8,
  hms_s9,
  hms_s10,
  hms_s11,
  hms_s12,
  hms_s13,
  hms_s14,
  hms_s15,
  hms_s16,
  hms_s17,
  hms_s18,
  hms_s19,
  hms_s20,
  hms_s21,
  hms_s22,
  hms_s23,
  hms_s24,
  hms_s25,
  hms_s26,
  hms_s27,
  hms_s28,
  hms_s29,
  hms_s30,
  hms_s31,
  hms_s32,
  hms_s33,
  hms_s34,
  hms_s35,
  hms_s36,
  hms_s37,
  hms_s38,
  hms_s39,
  hms_s40,
  hms_s41,
  hms_s42,
  hms_s43,
  hms_s44,
  hms_s45,
  hms_s46,
  hms_s47,
  hms_s48,
  hms_s49,
  hms_s50,
  hms_s51,
  hms_s52,
  hms_s53,
  hms_s54,
  hms_s55,
  hms_s56,
  hms_s57,
  hms_s58,
  hms_s59,
  hms_s60,
  hms_s61,
  hms_s62,
  hms_s63,
  hms_s64,
  hms_s65,
  hms_s66,
  hms_s67,
  hms_s68,
  hms_s69,
  hms_s70,
  hms_s71,
  hms_s72,
  hms_s73,
  hms_s74,
  hms_s75,
  hms_s76,
  hms_s77,
  hms_s78,
  hms_s79,
  hms_s80,
  hms_s81,
  hms_s82,
  hms_s83,
  hms_s84,
  hms_s85,
  hms_s86,
  hms_s87,
  hms_s88,
  hms_s89,
  hms_s90,
  hms_s91,
  hms_s92,
  hms_s93,
  hms_s94,
  hms_s95,
  hms_s96,
  hms_s97,
  hms_s98,
  hms_s99,
  hms_s100,
  hms_s101,
  hms_s102,
  hms_s103,
  hms_s104,
  hms_s105,
  hms_s106,
  hms_s107,
  hms_s108,
  hms_s109,
  hms_s110,
  hms_s111,
  hms_s112,
  hms_s113,
  hms_s114,
  hms_s115,
  hms_s116,
  hms_s117,
  hms_s118,
  hms_s119,
  hms_s120,
  hms_s121,
  hms_s122,
  hms_s123,
  hms_s124,
  hms_s125,
  hms_s126,
  hms_s127,
  hms_s128,
  hms_s129,
  hms_s130,
  hms_s131,
  hms_s132,
  hms_s133,
  hms_s134,
  hms_s135,
  hms_s136,
  hms_s137,
  hms_s138,
  hms_s139,
  hms_s140,
  hms_s141,
  hms_s142,
  hms_s143,
  hms_s144,
  hms_s145,
  hms_s146,
  hms_s147,
  hms_s148,
  hms_s149,
  hms_s150,
  hms_s151,
  hms_s152,
  hms_s153,
  hms_s154,
  hms_s155,
  hms_s156,
  hms_s157,
  hms_s158,
  hms_s159,
  hms_s160,
  hms_s161,
  hms_s162,
  hms_s163,
  hms_s164,
  hms_s165,
  hms_s166,
  hms_s167,
  hms_s168,
  hms_s169,
  hms_s170,
  hms_s171,
  hms_s172,
  hms_s173,
  hms_s174,
  hms_s175,
  hms_s176,
  hms_s177,
  hms_s178,
  hms_s179,
  hms_s180,
  hms_s181,
  hms_s182,
  hms_s183,
  hms_s184,
  hms_s185,
  hms_s186,
  hms_s187,
  hms_s188,
  hms_s189,
  hms_s190,
  hms_s191,
  hms_s192,
  hms_s193,
  hms_s194,
  hms_s195,
  hms_s196,
  hms_s197,
  hms_s198,
  hms_s199,
  hms_s200,
  hms_s201,
  hms_s202,
  hms_s203,
  hms_s204,
  hms_s205,
  hms_s206,
  hms_s207,
  hms_s208,
  hms_s209,
  hms_s210,
  hms_s211,
  hms_s212,
  hms_s213,
  hms_s214,
  hms_s215,
  hms_s216,
  hms_s217,
  hms_s218,
  hms_s219,
  hms_s220,
  hms_s221,
  hms_s222,
  hms_s223,
  hms_s224,
  hms_s225,
  hms_s226,
  hms_s227,
  hms_s228,
  hms_s229,
  hms_s230,
  hms_s231,
  hms_s232,
  hms_s233,
  hms_s234,
  hms_s235,
  hms_s236,
  hms_s237,
  hms_s238,
  hms_s239,
  hms_s240,
  hms_s241,
  hms_s242,
  hms_s243,
  hms_s244,
  hms_s245,
  hms_s246,
  hms_s247,
  hms_s248,
  hms_s249,
  hms_s250,
  hms_s251,
  hms_s252,
  hms_s253,
  hms_s254,
  hms_s255,
  hms_s256,
  hms_s257,
  hms_s258,
  hms_s259,
  hms_s260,
  hms_s261,
  hms_s262,
  hms_s263,
  hms_s264,
  hms_s265,
  hms_s266,
  hms_s267,
  hms_s268,
  hms_s269,
  hms_s270,
  hms_s271,
  hms_s272,
  hms_s273,
  hms_s274,
  hms_s275,
  hms_s276,
  hms_s277,
  hms_s278,
  hms_s279,
  hms_s280,
  hms_s281,
  hms_s282,
  hms_s283,
  hms_s284,
  hms_s285,
  hms_s286,
  hms_s287,
  hms_s288,
  hms_s289,
  hms_s290,
  hms_s291,
  hms_s292,
  hms_s293,
  hms_s294,
  hms_s295,
  hms_s296,
  hms_s297,
  hms_s298,
  hms_s299,
  hms_s300,
  hms_s301,
  hms_s302,
  hms_s303,
  hms_s304,
  hms_s305,
  hms_s306,
  hms_s307,
  hms_s308,
  hms_s309,
  hms_s310,
  hms_s311,
  hms_s312,
  hms_s313,
  hms_s314,
  hms_s315,
  hms_s316,
  hms_s317,
  hms_s318,
  hms_s319,
  hms_s320,
  hms_s321,
  hms_s322,
  hms_s323,
  hms_s324,
  hms_s325,
  hms_s326,
  hms_s327,
  hms_s328,
  hms_s329,
  hms_s330,
  hms_s331,
  hms_s332,
  hms_s333,
  hms_s334,
  hms_s335,
  hms_s336,
  hms_s337,
  hms_s338,
  hms_s339,
  hms_s340,
  hms_s341,
  hms_s342,
  hms_s343,
  hms_s344,
  hms_s345,
  hms_s346,
  hms_s347,
  hms_s348,
  hms_s349,
  hms_s350,
  hms_s351,
  hms_s352,
  hms_s353,
  hms_s354,
  hms_s355,
  hms_s356,
  hms_s357,
  hms_s358,
  hms_s359,
  hms_s360,
  hms_s361,
  hms_s362,
  hms_s363,
  hms_s364,
  hms_s365,
  hms_s366,
  hms_s367,
  hms_s368,
  hms_s369,
  hms_s370,
  hms_s371,
  hms_s372,
  hms_s373,
  hms_s374,
  hms_s375,
  hms_s376,
  hms_s377,
  hms_s378,
  hms_s379,
  hms_s380,
  hms_s381,
  hms_s382,
  hms_s383,
  hms_s384,
  hms_s385,
  hms_s386,
  hms_s387,
  hms_s388,
  hms_s389,
  hms_s390,
  hms_s391,
  hms_s392,
  hms_s393,
  hms_s394,
  hms_s395,
  hms_s396,
  hms_s397,
  hms_s398,
  hms_s399,
  hms_s400,
  hms_s401,
  hms_s402,
  hms_s403,
  hms_s404,
  hms_s405,
  hms_s406,
  hms_s407,
  hms_s408,
  hms_s409,
  hms_s410,
  hms_s411,
  hms_s412,
  hms_s413,
  hms_s414,
  hms_s415,
  hms_s416,
  hms_s417,
  hms_s418,
  hms_s419,
  hms_s420,
  hms_s421,
  hms_s422,
  hms_s423,
  hms_s424,
  hms_s425,
  hms_s426,
  hms_s427,
  hms_s428,
  hms_s429,
  hms_s430,
  hms_s431,
  hms_s432,
  hms_s433,
  hms_s434,
  hms_s435,
  hms_s436,
  hms_s437,
  hms_s438,
  hms_s439,
  hms_s440,
  hms_s441,
  hms_s442,
  hms_s443,
  hms_s444,
  hms_s445,
  hms_s446,
  hms_s447,
  hms_s448,
  hms_s449,
  hms_s450,
  hms_s451,
  hms_s452,
  hms_s453,
  hms_s454,
  hms_s455,
  hms_s456,
  hms_s457,
  hms_s458,
  hms_s459,
  hms_s460,
  hms_s461,
  hms_s462,
  hms_s463,
  hms_s464,
  hms_s465,
  hms_s466,
  hms_s467,
  hms_s468,
  hms_s469,
  hms_s470,
  hms_s471,
  hms_s472,
  hms_s473,
  hms_s474,
  hms_s475,
  hms_s476,
  hms_s477,
  hms_s478,
  hms_s479,
  hms_s480,
  hms_s481,
  hms_s482,
  hms_s483,
  hms_s484,
  hms_s485,
  hms_s486,
  hms_s487,
  hms_s488,
  hms_s489,
  hms_s490,
  hms_s491,
  hms_s492,
  hms_s493,
  hms_s494,
  hms_s495,
  hms_s496,
  hms_s497,
  hms_s498,
  hms_s499,
  hms_s500,
  hms_s501,
  hms_s502,
  hms_s503,
  hms_s504,
  hms_s505,
  hms_s506,
  hms_s507,
  hms_s508,
  hms_s509,
  hms_s510,
  hms_s511,
  hms_s512,
  hms_s513,
  hms_s514,
  hms_s515,
  hms_s516,
  hms_s517,
  hms_s518,
  hms_s519,
  hms_s520,
  hms_s521,
  hms_s522,
  hms_s523,
  hms_s524,
  hms_s525,
  hms_s526,
  hms_s527,
  hms_s528,
  hms_s529,
  hms_s530,
  hms_s531,
  hms_s532,
  hms_s533,
  hms_s534,
  hms_s535,
  hms_s536,
  hms_s537,
  hms_s538,
  hms_s539,
  hms_s540,
  hms_s541,
  hms_s542,
  hms_s543,
  hms_s544,
  hms_s545,
  hms_s546,
  hms_s547,
  hms_s548,
  hms_s549,
  hms_s550,
  hms_s551,
  hms_s552,
  hms_s553,
  hms_s554,
  hms_s555,
  hms_s556,
  hms_s557,
  hms_s558,
  hms_s559,
  hms_s560,
  hms_s561,
  hms_s562,
  hms_s563,
  hms_s564,
  hms_s565,
  hms_s566,
  hms_s567,
  hms_s568,
  hms_s569,
  hms_s570,
  hms_s571,
  hms_s572,
  hms_s573,
  hms_s574,
  hms_s575,
  hms_s576,
  hms_s577,
  hms_s578,
  hms_s579,
  hms_s580,
  hms_s581,
  hms_s582,
  hms_s583,
  hms_s584,
  hms_s585,
  hms_s586,
  hms_s587,
  hms_s588,
  hms_s589,
  hms_s590,
  hms_s591,
  hms_s592,
  hms_s593,
  hms_s594,
  hms_s595,
  hms_s596,
  hms_s597,
  hms_s598,
  hms_s599,
  hms_s600,
  hms_s601,
  hms_s602,
  hms_s603,
  hms_s604,
  hms_s605,
  hms_s606,
  hms_s607,
  hms_s608,
  hms_s609,
  hms_s610,
  hms_s611,
  hms_s612,
  hms_s613,
  hms_s614,
  hms_s615,
  hms_s616,
  hms_s617,
  hms_s618,
  hms_s619,
  hms_s620,
  hms_s621,
  hms_s622,
  hms_s623,
  hms_s624,
  hms_s625,
  hms_s626,
  hms_s627,
  hms_s628,
  hms_s629,
  hms_s630,
  hms_s631,
  hms_s632,
  hms_s633,
  hms_s634,
  hms_s635,
  hms_s636,
  hms_s637,
  hms_s638,
  hms_s639,
  hms_s640,
  hms_s641,
  hms_s642,
  hms_s643,
  hms_s644,
  hms_s645,
  hms_s646,
  hms_s647,
  hms_s648,
  hms_s649,
  hms_s650,
  hms_s651,
  hms_s652,
  hms_s653,
  hms_s654,
  hms_s655,
  hms_s656,
  hms_s657,
  hms_s658,
  hms_s659,
  hms_s660,
  hms_s661,
  hms_s662,
  hms_s663,
  hms_s664,
  hms_s665,
  hms_s666,
  hms_s667,
  hms_s668,
  hms_s669,
  hms_s670,
  hms_s671,
  hms_s672,
  hms_s673,
  hms_s674,
  hms_s675,
  hms_s676,
  hms_s677,
  hms_s678,
  hms_s679,
  hms_s680,
  hms_s681,
  hms_s682,
  hms_s683,
  hms_s684,
  hms_s685,
  hms_s686,
  hms_s687,
  hms_s688,
  hms_s689,
  hms_s690,
  hms_s691,
  hms_s692,
  hms_s693,
  hms_s694,
  hms_s695,
  hms_s696,
  hms_s697,
  hms_s698,
  hms_s699,
  hms_s700,
  hms_s701,
  hms_s702,
  hms_s703,
  hms_s704,
  hms_s705,
  hms_s706,
  hms_s707,
  hms_s708,
  hms_s709,
  hms_s710,
  hms_s711,
  hms_s712,
  hms_s713,
  hms_s714,
  hms_s715,
  hms_s716,
  hms_s717,
  hms_s718,
  hms_s719,
  hms_s720,
  hms_s721,
  hms_s722,
  hms_s723,
  hms_s724,
  hms_s725,
  hms_s726,
  hms_s727,
  hms_s728,
  hms_s729,
  hms_s730,
  hms_s731,
  hms_s732,
  hms_s733,
  hms_s734,
  hms_s735,
  hms_s736,
  hms_s737,
  hms_s738,
  hms_s739,
  hms_s740,
  hms_s741,
  hms_s742,
  hms_s743,
  hms_s744,
  hms_s745,
  hms_s746,
  hms_s747,
  hms_s748,
  hms_s749,
  hms_s750,
  hms_s751,
  hms_s752,
  hms_s753,
  hms_s754,
  hms_s755,
  hms_s756,
  hms_s757,
  hms_s758,
  hms_s759,
  hms_s760,
  hms_s761,
  hms_s762,
  hms_s763,
  hms_s764,
  hms_s765,
  hms_s766,
  hms_s767,
  hms_s768,
  hms_s769,
  hms_s770,
  hms_s771,
  hms_s772,
  hms_s773,
  hms_s774,
  hms_s775,
  hms_s776,
  hms_s777,
  hms_s778,
  hms_s779,
  hms_s780,
  hms_s781,
  hms_s782,
  hms_s783,
  hms_s784,
  hms_s785,
  hms_s786,
  hms_s787,
  hms_s788,
  hms_s789,
  hms_s790,
  hms_s791,
  hms_s792,
  hms_s793,
  hms_s794,
  hms_s795,
  hms_s796,
  hms_s797,
  hms_s798,
  hms_s799,
  hms_s800,
  hms_s801,
  hms_s802,
  hms_s803,
  hms_s804,
  hms_s805,
  hms_s806,
  hms_s807,
  hms_s808,
  hms_s809,
  hms_s810,
  hms_s811,
  hms_s812,
  hms_s813,
  hms_s814,
  hms_s815,
  hms_s816,
  hms_s817,
  hms_s818,
  hms_s819,
  hms_s820,
  hms_s821,
  hms_s822,
  hms_s823,
  hms_s824,
  hms_s825,
  hms_s826,
  hms_s827,
  hms_s828,
  hms_s829,
  hms_s830,
  hms_s831,
  hms_s832,
  hms_s833,
  hms_s834,
  hms_s835,
  hms_s836,
  hms_s837,
  hms_s838,
  hms_s839,
  hms_s840,
  hms_s841,
  hms_s842,
  hms_s843,
  hms_s844,
  hms_s845,
  hms_s846,
  hms_s847,
  hms_s848,
  hms_s849,
  hms_s850,
  hms_s851,
  hms_s852,
  hms_s853,
  hms_s854,
  hms_s855,
  hms_s856,
  hms_s857,
  hms_s858,
  hms_s859,
  hms_s860,
  hms_s861,
  hms_s862,
  hms_s863,
  hms_s864,
  hms_s865,
  hms_s866,
  hms_s867,
  hms_s868,
  hms_s869,
  hms_s870,
  hms_s871,
  hms_s872,
  hms_s873,
  hms_s874,
  hms_s875,
  hms_s876,
  hms_s877,
  hms_s878,
  hms_s879,
  hms_s880,
  hms_s881,
  hms_s882,
  hms_s883,
  hms_s884,
  hms_s885,
  hms_s886,
  hms_s887,
  hms_s888,
  hms_s889,
  hms_s890,
  hms_s891,
  hms_s892,
  hms_s893,
  hms_s894,
  hms_s895,
  hms_s896,
  hms_s897,
  hms_s898,
  hms_s899,
  hms_s900,
  hms_s901,
  hms_s902,
  hms_s903,
  hms_s904,
  hms_s905,
  hms_s906,
  hms_s907,
  hms_s908,
  hms_s909,
  hms_s910,
  hms_s911,
  hms_s912,
  hms_s913,
  hms_s914,
  hms_s915,
  hms_s916,
  hms_s917,
  hms_s918,
  hms_s919,
  hms_s920,
  hms_s921,
  hms_s922,
  hms_s923,
  hms_s924,
  hms_s925,
  hms_s926,
  hms_s927,
  hms_s928,
  hms_s929,
  hms_s930,
  hms_s931,
  hms_s932,
  hms_s933,
  hms_s934,
  hms_s935,
  hms_s936,
  hms_s937,
  hms_s938,
  hms_s939,
  hms_s940,
  hms_s941,
  hms_s942,
  hms_s943,
  hms_s944,
  hms_s945,
  hms_s946,
  hms_s947,
  hms_s948,
  hms_s949,
  hms_s950,
  hms_s951,
  hms_s952,
  hms_s953,
  hms_s954,
  hms_s955,
  hms_s956,
  hms_s957,
  hms_s958,
  hms_s959,
  hms_s960,
  hms_s961,
  hms_s962,
  hms_s963,
  hms_s964,
  hms_s965,
  hms_s966,
  hms_s967,
  hms_s968,
  hms_s969,
  hms_s970,
  hms_s971,
  hms_s972,
  hms_s973,
  hms_s974,
  hms_s975,
  hms_s976,
  hms_s977,
  hms_s978,
  hms_s979,
  hms_s980,
  hms_s981,
  hms_s982,
  hms_s983,
  hms_s984,
  hms_s985,
  hms_s986,
  hms_s987,
  hms_s988,
  hms_s989,
  hms_s990,
  hms_s991,
  hms_s992,
  hms_s993,
  hms_s994,
  hms_s995,
  hms_s996,
  hms_s997,
  hms_s998,
  hms_s999,
  hms_s1000,
  hms_s1001,
  hms_s1002,
  hms_s1003,
  hms_s1004,
  hms_s1005,
  hms_s1006,
  hms_s1007,
  hms_s1008,
  hms_s1009,
  hms_s1010,
  hms_s1011,
  hms_s1012,
  hms_s1013,
  hms_s1014,
  hms_s1015,
  hms_s1016,
  hms_s1017,
  hms_s1018,
  hms_s1019,
  hms_s1020,
  hms_s1021,
  hms_s1022,
  hms_s1023,
  hms_s1024,
  hms_s1025,
  hms_s1026,
  hms_s1027,
  hms_s1028,
  hms_s1029,
  hms_s1030,
  hms_s1031,
  hms_s1032,
  hms_s1033,
  hms_s1034,
  hms_s1035,
  hms_s1036,
  hms_s1037,
  hms_s1038,
  hms_s1039,
  hms_s1040,
  hms_s1041,
  hms_s1042,
  hms_s1043,
  hms_s1044,
  hms_s1045,
  hms_s1046,
  hms_s1047,
  hms_s1048,
  hms_s1049,
  hms_s1050,
  hms_s1051,
  hms_s1052,
  hms_s1053,
  hms_s1054,
  hms_s1055,
  hms_s1056,
  hms_s1057,
  hms_s1058,
  hms_s1059,
  hms_s1060,
  hms_s1061,
  hms_s1062,
  hms_s1063,
  hms_s1064,
  hms_s1065,
  hms_s1066,
  hms_s1067,
  hms_s1068,
  hms_s1069,
  hms_s1070,
  hms_s1071,
  hms_s1072,
  hms_s1073,
  hms_s1074,
  hms_s1075,
  hms_s1076,
  hms_s1077,
  hms_s1078,
  hms_s1079,
  hms_s1080,
  hms_s1081,
  hms_s1082,
  hms_s1083,
  hms_s1084,
  hms_s1085,
  hms_s1086,
  hms_s1087,
  hms_s1088,
  hms_s1089,
  hms_s1090,
  hms_s1091,
  hms_s1092,
  hms_s1093,
  hms_s1094,
  hms_s1095,
  hms_s1096,
  hms_s1097,
  hms_s1098,
  hms_s1099,
  hms_s1100,
  hms_s1101,
  hms_s1102,
  hms_s1103,
  hms_s1104,
  hms_s1105,
  hms_s1106,
  hms_s1107,
  hms_s1108,
  hms_s1109,
  hms_s1110,
  hms_s1111,
  hms_s1112,
  hms_s1113,
  hms_s1114,
  hms_s1115,
  hms_s1116,
  hms_s1117,
  hms_s1118,
  hms_s1119,
  hms_s1120,
  hms_s1121,
  hms_s1122,
  hms_s1123,
  hms_s1124,
  hms_s1125,
  hms_s1126,
  hms_s1127,
  hms_s1128,
  hms_s1129,
  hms_s1130,
  hms_s1131,
  hms_s1132,
  hms_s1133,
  hms_s1134,
  hms_s1135,
  hms_s1136,
  hms_s1137,
  hms_s1138,
  hms_s1139,
  hms_s1140,
  hms_s1141,
  hms_s1142,
  hms_s1143,
  hms_s1144,
  hms_s1145,
  hms_s1146,
  hms_s1147,
  hms_s1148,
  hms_s1149,
  hms_s1150,
  hms_s1151,
  hms_s1152,
  hms_s1153,
  hms_s1154,
  hms_s1155,
  hms_s1156,
  hms_s1157,
  hms_s1158,
  hms_s1159,
  hms_s1160,
  hms_s1161,
  hms_s1162,
  hms_s1163,
  hms_s1164,
  hms_s1165,
  hms_s1166,
  hms_s1167,
  hms_s1168,
  hms_s1169,
  hms_s1170,
  hms_s1171,
  hms_s1172,
  hms_s1173,
  hms_s1174,
  hms_s1175,
  hms_s1176,
  hms_s1177,
  hms_s1178,
  hms_s1179,
  hms_s1180,
  hms_s1181,
  hms_s1182,
  hms_s1183,
  hms_s1184,
  hms_s1185,
  hms_s1186,
  hms_s1187,
  hms_s1188,
  hms_s1189,
  hms_s1190,
  hms_s1191,
  hms_s1192,
  hms_s1193,
  hms_s1194,
  hms_s1195,
  hms_s1196,
  hms_s1197,
  hms_s1198,
  hms_s1199,
  hms_s1200,
  hms_s1201,
  hms_s1202,
  hms_s1203,
  hms_s1204,
  hms_s1205,
  hms_s1206,
  hms_s1207,
  hms_s1208,
  hms_s1209,
  hms_s1210,
  hms_s1211,
  hms_s1212,
  hms_s1213,
  hms_s1214,
  hms_s1215,
  hms_s1216,
  hms_s1217,
  hms_s1218,
  hms_s1219,
  hms_s1220,
  hms_s1221,
  hms_s1222,
  hms_s1223,
  hms_s1224,
  hms_s1225,
  hms_s1226,
  hms_s1227,
  hms_s1228,
  hms_s1229,
  hms_s1230,
  hms_s1231,
  hms_s1232,
  hms_s1233,
  hms_s1234,
  hms_s1235,
  hms_s1236,
  hms_s1237,
  hms_s1238,
  hms_s1239,
  hms_s1240,
  hms_s1241,
  hms_s1242,
  hms_s1243,
  hms_s1244,
  hms_s1245,
  hms_s1246,
  hms_s1247,
  hms_s1248,
  hms_s1249,
  hms_s1250,
  hms_s1251,
  hms_s1252,
  hms_s1253,
  hms_s1254,
  hms_s1255,
  hms_s1256,
  hms_s1257,
  hms_s1258,
  hms_s1259,
  hms_s1260,
  hms_s1261,
  hms_s1262,
  hms_s1263,
  hms_s1264,
  hms_s1265,
  hms_s1266,
  hms_s1267,
  hms_s1268,
  hms_s1269,
  hms_s1270,
  hms_s1271,
  hms_s1272,
  hms_s1273,
  hms_s1274,
  hms_s1275,
  hms_s1276,
  hms_s1277,
  hms_s1278,
  hms_s1279,
  hms_s1280,
  hms_s1281,
  hms_s1282,
  hms_s1283,
  hms_s1284,
  hms_s1285,
  hms_s1286,
  hms_s1287,
  hms_s1288,
  hms_s1289,
  hms_s1290,
  hms_s1291,
  hms_s1292,
  hms_s1293,
  hms_s1294,
  hms_s1295,
  hms_s1296,
  hms_s1297,
  hms_s1298,
  hms_s1299,
  hms_s1300,
  hms_s1301,
  hms_s1302,
  hms_s1303,
  hms_s1304,
  hms_s1305,
  hms_s1306,
  hms_s1307,
  hms_s1308,
  hms_s1309,
  hms_s1310,
  hms_s1311,
  hms_s1312,
  hms_s1313,
  hms_s1314,
  hms_s1315,
  hms_s1316,
  hms_s1317,
  hms_s1318,
  hms_s1319,
  hms_s1320,
  hms_s1321,
  hms_s1322,
  hms_s1323,
  hms_s1324,
  hms_s1325,
  hms_s1326,
  hms_s1327,
  hms_s1328,
  hms_s1329,
  hms_s1330,
  hms_s1331,
  hms_s1332,
  hms_s1333,
  hms_s1334,
  hms_s1335,
  hms_s1336,
  hms_s1337,
  hms_s1338,
  hms_s1339,
  hms_s1340,
  hms_s1341,
  hms_s1342,
  hms_s1343,
  hms_s1344,
  hms_s1345,
  hms_s1346,
  hms_s1347,
  hms_s1348,
  hms_s1349,
  hms_s1350,
  hms_s1351,
  hms_s1352,
  hms_s1353,
  hms_s1354,
  hms_s1355,
  hms_s1356,
  hms_s1357,
  hms_s1358,
  hms_s1359,
  hms_s1360,
  hms_s1361,
  hms_s1362,
  hms_s1363,
  hms_s1364,
  hms_s1365,
  hms_s1366,
  hms_s1367,
  hms_s1368,
  hms_s1369,
  hms_s1370,
  hms_s1371,
  hms_s1372,
  hms_s1373,
  hms_s1374,
  hms_s1375,
  hms_s1376,
  hms_s1377,
  hms_s1378,
  hms_s1379,
  hms_s1380,
  hms_s1381,
  hms_s1382,
  hms_s1383,
  hms_s1384,
  hms_s1385,
  hms_s1386,
  hms_s1387,
  hms_s1388,
  hms_s1389,
  hms_s1390,
  hms_s1391,
  hms_s1392,
  hms_s1393,
  hms_s1394,
  hms_s1395,
  hms_s1396,
  hms_s1397,
  hms_s1398,
  hms_s1399,
  hms_s1400,
  hms_s1401,
  hms_s1402,
  hms_s1403,
  hms_s1404,
  hms_s1405,
  hms_s1406,
  hms_s1407,
  hms_s1408,
  hms_s1409,
  hms_s1410,
  hms_s1411,
  hms_s1412,
  hms_s1413,
  hms_s1414,
  hms_s1415,
  hms_s1416,
  hms_s1417,
  hms_s1418,
  hms_s1419,
  hms_s1420,
  hms_s1421,
  hms_s1422,
  hms_s1423,
  hms_s1424,
  hms_s1425,
  hms_s1426,
  hms_s1427,
  hms_s1428,
  hms_s1429,
  hms_s1430,
  hms_s1431,
  hms_s1432,
  hms_s1433,
  hms_s1434,
  hms_s1435,
  hms_s1436,
  hms_s1437,
  hms_s1438,
  hms_s1439,
  hms_s1440,
  hms_s1441,
  hms_s1442,
  hms_s1443,
  hms_s1444,
  hms_s1445,
  hms_s1446,
  hms_s1447,
  hms_s1448,
  hms_s1449,
  hms_s1450,
  hms_s1451,
  hms_s1452,
  hms_s1453,
  hms_s1454,
  hms_s1455,
  hms_s1456,
  hms_s1457,
  hms_s1458,
  hms_s1459,
  hms_s1460,
  hms_s1461,
  hms_s1462,
  hms_s1463,
  hms_s1464,
  hms_s1465,
  hms_s1466,
  hms_s1467,
  hms_s1468,
  hms_s1469,
  hms_s1470,
  hms_s1471,
  hms_s1472,
  hms_s1473,
  hms_s1474,
  hms_s1475,
  hms_s1476,
  hms_s1477,
  hms_s1478,
  hms_s1479,
  hms_s1480,
  hms_s1481,
  hms_s1482,
  hms_s1483,
  hms_s1484,
  hms_s1485,
  hms_s1486,
  hms_s1487,
  hms_s1488,
  hms_s1489,
  hms_s1490,
  hms_s1491,
  hms_s1492,
  hms_s1493,
  hms_s1494,
  hms_s1495,
  hms_s1496,
  hms_s1497,
  hms_s1498,
  hms_s1499,
  hms_s1500,
  hms_s1501,
  hms_s1502,
  hms_s1503,
  hms_s1504,
  hms_s1505,
  hms_s1506,
  hms_s1507,
  hms_s1508,
  hms_s1509,
  hms_s1510,
  hms_s1511,
  hms_s1512,
  hms_s1513,
  hms_s1514,
  hms_s1515,
  hms_s1516,
  hms_s1517,
  hms_s1518,
  hms_s1519,
  hms_s1520,
  hms_s1521,
  hms_s1522,
  hms_s1523,
  hms_s1524,
  hms_s1525,
  hms_s1526,
  hms_s1527,
  hms_s1528,
  hms_s1529,
  hms_s1530,
  hms_s1531,
  hms_s1532,
  hms_s1533,
  hms_s1534,
  hms_s1535,
  hms_s1536,
  hms_s1537,
  hms_s1538,
  hms_s1539,
  hms_s1540,
  hms_s1541,
  hms_s1542,
  hms_s1543,
  hms_s1544,
  hms_s1545,
  hms_s1546,
  hms_s1547,
  hms_s1548,
  hms_s1549,
  hms_s1550,
  hms_s1551,
  hms_s1552,
  hms_s1553,
  hms_s1554,
  hms_s1555,
  hms_s1556,
  hms_s1557,
  hms_s1558,
  hms_s1559,
  hms_s1560,
  hms_s1561,
  hms_s1562,
  hms_s1563,
  hms_s1564,
  hms_s1565,
  hms_s1566,
  hms_s1567,
  hms_s1568,
  hms_s1569,
  hms_s1570,
  hms_s1571,
  hms_s1572,
  hms_s1573,
  hms_s1574,
  hms_s1575,
  hms_s1576,
  hms_s1577,
  hms_s1578,
  hms_s1579,
  hms_s1580,
  hms_s1581,
  hms_s1582,
  hms_s1583,
  hms_s1584,
  hms_s1585,
  hms_s1586,
  hms_s1587,
  hms_s1588,
  hms_s1589,
  hms_s1590,
  hms_s1591,
  hms_s1592,
  hms_s1593,
  hms_s1594,
  hms_s1595,
  hms_s1596,
  hms_s1597,
  hms_s1598,
  hms_s1599,
  hms_s1600,
  hms_s1601,
  hms_s1602,
  hms_s1603,
  hms_s1604,
  hms_s1605,
  hms_s1606,
  hms_s1607,
  hms_s1608,
  hms_s1609,
  hms_s1610,
  hms_s1611,
  hms_s1612,
  hms_s1613,
  hms_s1614,
  hms_s1615,
  hms_s1616,
  hms_s1617,
  hms_s1618,
  hms_s1619,
  hms_s1620,
  hms_s1621,
  hms_s1622,
  hms_s1623,
  hms_s1624,
  hms_s1625,
  hms_s1626,
  hms_s1627,
  hms_s1628,
  hms_s1629,
  hms_s1630,
  hms_s1631,
  hms_s1632,
  hms_s1633,
  hms_s1634,
  hms_s1635,
  hms_s1636,
  hms_s1637,
  hms_s1638,
  hms_s1639,
  hms_s1640,
  hms_s1641,
  hms_s1642,
  hms_s1643,
  hms_s1644,
  hms_s1645,
  hms_s1646,
  hms_s1647,
  hms_s1648,
  hms_s1649,
  hms_s1650,
  hms_s1651,
  hms_s1652,
  hms_s1653,
  hms_s1654,
  hms_s1655,
  hms_s1656,
  hms_s1657,
  hms_s1658,
  hms_s1659,
  hms_s1660,
  hms_s1661,
  hms_s1662,
  hms_s1663,
  hms_s1664,
  hms_s1665,
  hms_s1666,
  hms_s1667,
  hms_s1668,
  hms_s1669,
  hms_s1670,
  hms_s1671,
  hms_s1672,
  hms_s1673,
  hms_s1674,
  hms_s1675,
  hms_s1676,
  hms_s1677,
  hms_s1678,
  hms_s1679,
  hms_s1680,
  hms_s1681,
  hms_s1682,
  hms_s1683,
  hms_s1684,
  hms_s1685,
  hms_s1686,
  hms_s1687,
  hms_s1688,
  hms_s1689,
  hms_s1690,
  hms_s1691,
  hms_s1692,
  hms_s1693,
  hms_s1694,
  hms_s1695,
  hms_s1696,
  hms_s1697,
  hms_s1698,
  hms_s1699,
  hms_s1700,
  hms_s1701,
  hms_s1702,
  hms_s1703,
  hms_s1704,
  hms_s1705,
  hms_s1706,
  hms_s1707,
  hms_s1708,
  hms_s1709,
  hms_s1710,
  hms_s1711,
  hms_s1712,
  hms_s1713,
  hms_s1714,
  hms_s1715,
  hms_s1716,
  hms_s1717,
  hms_s1718,
  hms_s1719,
  hms_s1720,
  hms_s1721,
  hms_s1722,
  hms_s1723,
  hms_s1724,
  hms_s1725,
  hms_s1726,
  hms_s1727,
  hms_s1728,
  hms_s1729,
  hms_s1730,
  hms_s1731,
  hms_s1732,
  hms_s1733,
  hms_s1734,
  hms_s1735,
  hms_s1736,
  hms_s1737,
  hms_s1738,
  hms_s1739,
  hms_s1740,
  hms_s1741,
  hms_s1742,
  hms_s1743,
  hms_s1744,
  hms_s1745,
  hms_s1746,
  hms_s1747,
  hms_s1748,
  hms_s1749,
  hms_s1750,
  hms_s1751,
  hms_s1752,
  hms_s1753,
  hms_s1754,
  hms_s1755,
  hms_s1756,
  hms_s1757,
  hms_s1758,
  hms_s1759,
  hms_s1760,
  hms_s1761,
  hms_s1762,
  hms_s1763,
  hms_s1764,
  hms_s1765,
  hms_s1766,
  hms_s1767,
  hms_s1768,
  hms_s1769,
  hms_s1770,
  hms_s1771,
  hms_s1772,
  hms_s1773,
  hms_s1774,
  hms_s1775,
  hms_s1776,
  hms_s1777,
  hms_s1778,
  hms_s1779,
  hms_s1780,
  hms_s1781,
  hms_s1782,
  hms_s1783,
  hms_s1784,
  hms_s1785,
  hms_s1786,
  hms_s1787,
  hms_s1788,
  hms_s1789,
  hms_s1790,
  hms_s1791,
  hms_s1792,
  hms_s1793,
  hms_s1794,
  hms_s1795,
  hms_s1796,
  hms_s1797,
  hms_s1798,
  hms_s1799,
  hms_s1800,
  hms_s1801,
  hms_s1802,
  hms_s1803,
  hms_s1804,
  hms_s1805,
  hms_s1806,
  hms_s1807,
  hms_s1808,
  hms_s1809,
  hms_s1810,
  hms_s1811,
  hms_s1812,
  hms_s1813,
  hms_s1814,
  hms_s1815,
  hms_s1816,
  hms_s1817,
  hms_s1818,
  hms_s1819,
  hms_s1820,
  hms_s1821,
  hms_s1822,
  hms_s1823,
  hms_s1824,
  hms_s1825,
  hms_s1826,
  hms_s1827,
  hms_s1828,
  hms_s1829,
  hms_s1830,
  hms_s1831,
  hms_s1832,
  hms_s1833,
  hms_s1834,
  hms_s1835,
  hms_s1836,
  hms_s1837,
  hms_s1838,
  hms_s1839,
  hms_s1840,
  hms_s1841,
  hms_s1842,
  hms_s1843,
  hms_s1844,
  hms_s1845,
  hms_s1846,
  hms_s1847,
  hms_s1848,
  hms_s1849,
  hms_s1850,
  hms_s1851,
  hms_s1852,
  hms_s1853,
  hms_s1854,
  hms_s1855,
  hms_s1856,
  hms_s1857,
  hms_s1858,
  hms_s1859,
  hms_s1860,
  hms_s1861,
  hms_s1862,
  hms_s1863,
  hms_s1864,
  hms_s1865,
  hms_s1866,
  hms_s1867,
  hms_s1868,
  hms_s1869,
  hms_s1870,
  hms_s1871,
  hms_s1872,
  hms_s1873,
  hms_s1874,
  hms_s1875,
  hms_s1876,
  hms_s1877,
  hms_s1878,
  hms_s1879,
  hms_s1880,
  hms_s1881,
  hms_s1882,
  hms_s1883,
  hms_s1884,
  hms_s1885,
  hms_s1886,
  hms_s1887,
  hms_s1888,
  hms_s1889,
  hms_s1890,
  hms_s1891,
  hms_s1892,
  hms_s1893,
  hms_s1894,
  hms_s1895,
  hms_s1896,
  hms_s1897,
  hms_s1898,
  hms_s1899,
  hms_s1900,
  hms_s1901,
  hms_s1902,
  hms_s1903,
  hms_s1904,
  hms_s1905,
  hms_s1906,
  hms_s1907,
  hms_s1908,
  hms_s1909,
  hms_s1910,
  hms_s1911,
  hms_s1912,
  hms_s1913,
  hms_s1914,
  hms_s1915,
  hms_s1916,
  hms_s1917,
  hms_s1918,
  hms_s1919,
  hms_s1920,
  hms_s1921,
  hms_s1922,
  hms_s1923,
  hms_s1924,
  hms_s1925,
  hms_s1926,
  hms_s1927,
  hms_s1928,
  hms_s1929,
  hms_s1930,
  hms_s1931,
  hms_s1932,
  hms_s1933,
  hms_s1934,
  hms_s1935,
  hms_s1936,
  hms_s1937,
  hms_s1938,
  hms_s1939,
  hms_s1940,
  hms_s1941,
  hms_s1942,
  hms_s1943,
  hms_s1944,
  hms_s1945,
  hms_s1946,
  hms_s1947,
  hms_s1948,
  hms_s1949,
  hms_s1950,
  hms_s1951,
  hms_s1952,
  hms_s1953,
  hms_s1954,
  hms_s1955,
  hms_s1956,
  hms_s1957,
  hms_s1958,
  hms_s1959,
  hms_s1960,
  hms_s1961,
  hms_s1962,
  hms_s1963,
  hms_s1964,
  hms_s1965,
  hms_s1966,
  hms_s1967,
  hms_s1968,
  hms_s1969,
  hms_s1970,
  hms_s1971,
  hms_s1972,
  hms_s1973,
  hms_s1974,
  hms_s1975,
  hms_s1976,
  hms_s1977,
  hms_s1978,
  hms_s1979,
  hms_s1980,
  hms_s1981,
  hms_s1982,
  hms_s1983,
  hms_s1984,
  hms_s1985,
  hms_s1986,
  hms_s1987,
  hms_s1988,
  hms_s1989,
  hms_s1990,
  hms_s1991,
  hms_s1992,
  hms_s1993,
  hms_s1994,
  hms_s1995,
  hms_s1996,
  hms_s1997,
  hms_s1998,
  hms_s1999,
  hms_s2000,
  hms_s2001,
  hms_s2002,
  hms_s2003,
  hms_s2004,
  hms_s2005,
  hms_s2006,
  hms_s2007,
  hms_s2008,
  hms_s2009,
  hms_s2010,
  hms_s2011,
  hms_s2012,
  hms_s2013,
  hms_s2014,
  hms_s2015,
  hms_s2016,
  hms_s2017,
  hms_s2018,
  hms_s2019,
  hms_s2020,
  hms_s2021,
  hms_s2022,
  hms_s2023,
  hms_s2024,
  hms_s2025,
  hms_s2026,
  hms_s2027,
  hms_s2028,
  hms_s2029,
  hms_s2030,
  hms_s2031,
  hms_s2032,
  hms_s2033,
  hms_s2034,
  hms_s2035,
  hms_s2036,
  hms_s2037,
  hms_s2038,
  hms_s2039,
  hms_s2040,
  hms_s2041,
  hms_s2042,
  hms_s2043,
  hms_s2044,
  hms_s2045,
  hms_s2046,
  hms_s2047,
  hms_s2048,
  hms_s2049,
  hms_s2050,
  hms_s2051,
  hms_s2052,
  hms_s2053,
  hms_s2054,
  hms_s2055,
  hms_s2056,
  hms_s2057,
  hms_s2058,
  hms_s2059,
  hms_s2060,
  hms_s2061,
  hms_s2062,
  hms_s2063,
  hms_s2064,
  hms_s2065,
  hms_s2066,
  hms_s2067,
  hms_s2068,
  hms_s2069,
  hms_s2070,
  hms_s2071,
  hms_s2072,
  hms_s2073,
  hms_s2074,
  hms_s2075,
  hms_s2076,
  hms_s2077,
  hms_s2078,
  hms_s2079,
  hms_s2080,
  hms_s2081,
  hms_s2082,
  hms_s2083,
  hms_s2084,
  hms_s2085,
  hms_s2086,
  hms_s2087,
  hms_s2088,
  hms_s2089,
  hms_s2090,
  hms_s2091,
  hms_s2092,
  hms_s2093,
  hms_s2094,
  hms_s2095,
  hms_s2096,
  hms_s2097,
  hms_s2098,
  hms_s2099,
  hms_s2100,
  hms_s2101,
  hms_s2102,
  hms_s2103,
  hms_s2104,
  hms_s2105,
  hms_s2106,
  hms_s2107,
  hms_s2108,
  hms_s2109,
  hms_s2110,
  hms_s2111,
  hms_s2112,
  hms_s2113,
  hms_s2114,
  hms_s2115,
  hms_s2116,
  hms_s2117,
  hms_s2118,
  hms_s2119,
  hms_s2120,
  hms_s2121,
  hms_s2122,
  hms_s2123,
  hms_s2124,
  hms_s2125,
  hms_s2126,
  hms_s2127,
  hms_s2128,
  hms_s2129,
  hms_s2130,
  hms_s2131,
  hms_s2132,
  hms_s2133,
  hms_s2134,
  hms_s2135,
  hms_s2136,
  hms_s2137,
  hms_s2138,
  hms_s2139,
  hms_s2140,
  hms_s2141,
  hms_s2142,
  hms_s2143,
  hms_s2144,
  hms_s2145,
  hms_s2146,
  hms_s2147,
  hms_s2148,
  hms_s2149,
  hms_s2150,
  hms_s2151,
  hms_s2152,
  hms_s2153,
  hms_s2154,
  hms_s2155,
  hms_s2156,
  hms_s2157,
  hms_s2158,
  hms_s2159,
  hms_s2160,
  hms_s2161,
  hms_s2162,
  hms_s2163,
  hms_s2164,
  hms_s2165,
  hms_s2166,
  hms_s2167,
  hms_s2168,
  hms_s2169,
  hms_s2170,
  hms_s2171,
  hms_s2172,
  hms_s2173,
  hms_s2174,
  hms_s2175,
  hms_s2176,
  hms_s2177,
  hms_s2178,
  hms_s2179,
  hms_s2180,
  hms_s2181,
  hms_s2182,
  hms_s2183,
  hms_s2184,
  hms_s2185,
  hms_s2186,
  hms_s2187,
  hms_s2188,
  hms_s2189,
  hms_s2190,
  hms_s2191,
  hms_s2192,
  hms_s2193,
  hms_s2194,
  hms_s2195,
  hms_s2196,
  hms_s2197,
  hms_s2198,
  hms_s2199,
  hms_s2200,
  hms_s2201,
  hms_s2202,
  hms_s2203,
  hms_s2204,
  hms_s2205,
  hms_s2206,
  hms_s2207,
  hms_s2208,
  hms_s2209,
  hms_s2210,
  hms_s2211,
  hms_s2212,
  hms_s2213,
  hms_s2214,
  hms_s2215,
  hms_s2216,
  hms_s2217,
  hms_s2218,
  hms_s2219,
  hms_s2220,
  hms_s2221,
  hms_s2222,
  hms_s2223,
  hms_s2224,
  hms_s2225,
  hms_s2226,
  hms_s2227,
  hms_s2228,
  hms_s2229,
  hms_s2230,
  hms_s2231,
  hms_s2232,
  hms_s2233,
  hms_s2234,
  hms_s2235,
  hms_s2236,
  hms_s2237,
  hms_s2238,
  hms_s2239,
  hms_s2240,
  hms_s2241,
  hms_s2242,
  hms_s2243,
  hms_s2244,
  hms_s2245,
  hms_s2246,
  hms_s2247,
  hms_s2248,
  hms_s2249,
  hms_s2250,
  hms_s2251,
  hms_s2252,
  hms_s2253,
  hms_s2254,
  hms_s2255,
  hms_s2256,
  hms_s2257,
  hms_s2258,
  hms_s2259,
  hms_s2260,
  hms_s2261,
  hms_s2262,
  hms_s2263,
  hms_s2264,
  hms_s2265,
  hms_s2266,
  hms_s2267,
  hms_s2268,
  hms_s2269,
  hms_s2270,
  hms_s2271,
  hms_s2272,
  hms_s2273,
  hms_s2274,
  hms_s2275,
  hms_s2276,
  hms_s2277,
  hms_s2278,
  hms_s2279,
  hms_s2280,
  hms_s2281,
  hms_s2282,
  hms_s2283,
  hms_s2284,
  hms_s2285,
  hms_s2286,
  hms_s2287,
  hms_s2288,
  hms_s2289,
  hms_s2290,
  hms_s2291,
  hms_s2292,
  hms_s2293,
  hms_s2294,
  hms_s2295,
  hms_s2296,
  hms_s2297,
  hms_s2298,
  hms_s2299,
  hms_s2300,
  hms_s2301,
  hms_s2302,
  hms_s2303,
  hms_s2304,
  hms_s2305,
  hms_s2306,
  hms_s2307,
  hms_s2308,
  hms_s2309,
  hms_s2310,
  hms_s2311,
  hms_s2312,
  hms_s2313,
  hms_s2314,
  hms_s2315,
  hms_s2316,
  hms_s2317,
  hms_s2318,
  hms_s2319,
  hms_s2320,
  hms_s2321,
  hms_s2322,
  hms_s2323,
  hms_s2324,
  hms_s2325,
  hms_s2326,
  hms_s2327,
  hms_s2328,
  hms_s2329,
  hms_s2330,
  hms_s2331,
  hms_s2332,
  hms_s2333,
  hms_s2334,
  hms_s2335,
  hms_s2336,
  hms_s2337,
  hms_s2338,
  hms_s2339,
  hms_s2340,
  hms_s2341,
  hms_s2342,
  hms_s2343,
  hms_s2344,
  hms_s2345,
  hms_s2346,
  hms_s2347,
  hms_s2348,
  hms_s2349,
  hms_s2350,
  hms_s2351,
  hms_s2352,
  hms_s2353,
  hms_s2354,
  hms_s2355,
  hms_s2356,
  hms_s2357,
  hms_s2358,
  hms_s2359,
  hms_s2360,
  hms_s2361,
  hms_s2362,
  hms_s2363,
  hms_s2364,
  hms_s2365,
  hms_s2366,
  hms_s2367,
  hms_s2368,
  hms_s2369,
  hms_s2370,
  hms_s2371,
  hms_s2372,
  hms_s2373,
  hms_s2374,
  hms_s2375,
  hms_s2376,
  hms_s2377,
  hms_s2378,
  hms_s2379,
  hms_s2380,
  hms_s2381,
  hms_s2382,
  hms_s2383,
  hms_s2384,
  hms_s2385,
  hms_s2386,
  hms_s2387,
  hms_s2388,
  hms_s2389,
  hms_s2390,
  hms_s2391,
  hms_s2392,
  hms_s2393,
  hms_s2394,
  hms_s2395,
  hms_s2396,
  hms_s2397,
  hms_s2398,
  hms_s2399,
  hms_s2400,
  hms_s2401,
  hms_s2402,
  hms_s2403,
  hms_s2404,
  hms_s2405,
  hms_s2406,
  hms_s2407,
  hms_s2408,
  hms_s2409,
  hms_s2410,
  hms_s2411,
  hms_s2412,
  hms_s2413,
  hms_s2414,
  hms_s2415,
  hms_s2416,
  hms_s2417,
  hms_s2418,
  hms_s2419,
  hms_s2420,
  hms_s2421,
  hms_s2422,
  hms_s2423,
  hms_s2424,
  hms_s2425,
  hms_s2426,
  hms_s2427,
  hms_s2428,
  hms_s2429,
  hms_s2430,
  hms_s2431,
  hms_s2432,
  hms_s2433,
  hms_s2434,
  hms_s2435,
  hms_s2436,
  hms_s2437,
  hms_s2438,
  hms_s2439,
  hms_s2440,
  hms_s2441,
  hms_s2442,
  hms_s2443,
  hms_s2444,
  hms_s2445,
  hms_s2446,
  hms_s2447,
  hms_s2448,
  hms_s2449,
  hms_s2450,
  hms_s2451,
  hms_s2452,
  hms_s2453,
  hms_s2454,
  hms_s2455,
  hms_s2456,
  hms_s2457,
  hms_s2458,
  hms_s2459,
  hms_s2460,
  hms_s2461,
  hms_s2462,
  hms_s2463,
  hms_s2464,
  hms_s2465,
  hms_s2466,
  hms_s2467,
  hms_s2468,
  hms_s2469,
  hms_s2470,
  hms_s2471,
  hms_s2472,
  hms_s2473,
  hms_s2474,
  hms_s2475,
  hms_s2476,
  hms_s2477,
  hms_s2478,
  hms_s2479,
  hms_s2480,
  hms_s2481,
  hms_s2482,
  hms_s2483,
  hms_s2484,
  hms_s2485,
  hms_s2486,
  hms_s2487,
  hms_s2488,
  hms_s2489,
  hms_s2490,
  hms_s2491,
  hms_s2492,
  hms_s2493,
  hms_s2494,
  hms_s2495,
  hms_s2496,
  hms_s2497,
  hms_s2498,
  hms_s2499,
  hms_s2500,
  hms_s2501,
  hms_s2502,
  hms_s2503,
  hms_s2504,
  hms_s2505,
  hms_s2506,
  hms_s2507,
  hms_s2508,
  hms_s2509,
  hms_s2510,
  hms_s2511,
  hms_s2512,
  hms_s2513,
  hms_s2514,
  hms_s2515,
  hms_s2516,
  hms_s2517,
  hms_s2518,
  hms_s2519,
  hms_s2520,
  hms_s2521,
  hms_s2522,
  hms_s2523,
  hms_s2524,
  hms_s2525,
  hms_s2526,
  hms_s2527,
  hms_s2528,
  hms_s2529,
  hms_s2530,
  hms_s2531,
  hms_s2532,
  hms_s2533,
  hms_s2534,
  hms_s2535,
  hms_s2536,
  hms_s2537,
  hms_s2538,
  hms_s2539,
  hms_s2540,
  hms_s2541,
  hms_s2542,
  hms_s2543,
  hms_s2544,
  hms_s2545,
  hms_s2546,
  hms_s2547,
  hms_s2548,
  hms_s2549,
  hms_s2550,
  hms_s2551,
  hms_s2552,
  hms_s2553,
  hms_s2554,
  hms_s2555,
  hms_s2556,
  hms_s2557,
  hms_s2558,
  hms_s2559,
  hms_s2560,
  hms_s2561,
  hms_s2562,
  hms_s2563,
  hms_s2564,
  hms_s2565,
  hms_s2566,
  hms_s2567,
  hms_s2568,
  hms_s2569,
  hms_s2570,
  hms_s2571,
  hms_s2572,
  hms_s2573,
  hms_s2574,
  hms_s2575,
  hms_s2576,
  hms_s2577,
  hms_s2578,
  hms_s2579,
  hms_s2580,
  hms_s2581,
  hms_s2582,
  hms_s2583,
  hms_s2584,
  hms_s2585,
  hms_s2586,
  hms_s2587,
  hms_s2588,
  hms_s2589,
  hms_s2590,
  hms_s2591,
  hms_s2592,
  hms_s2593,
  hms_s2594,
  hms_s2595,
  hms_s2596,
  hms_s2597,
  hms_s2598,
  hms_s2599,
  hms_s2600,
  hms_s2601,
  hms_s2602,
  hms_s2603,
  hms_s2604,
  hms_s2605,
  hms_s2606,
  hms_s2607,
  hms_s2608,
  hms_s2609,
  hms_s2610,
  hms_s2611,
  hms_s2612,
  hms_s2613,
  hms_s2614,
  hms_s2615,
  hms_s2616,
  hms_s2617,
  hms_s2618,
  hms_s2619,
  hms_s2620,
  hms_s2621,
  hms_s2622,
  hms_s2623,
  hms_s2624,
  hms_s2625,
  hms_s2626,
  hms_s2627,
  hms_s2628,
  hms_s2629,
  hms_s2630,
  hms_s2631,
  hms_s2632,
  hms_s2633,
  hms_s2634,
  hms_s2635,
  hms_s2636,
  hms_s2637,
  hms_s2638,
  hms_s2639,
  hms_s2640,
  hms_s2641,
  hms_s2642,
  hms_s2643,
  hms_s2644,
  hms_s2645,
  hms_s2646,
  hms_s2647,
  hms_s2648,
  hms_s2649,
  hms_s2650,
  hms_s2651,
  hms_s2652,
  hms_s2653,
  hms_s2654,
  hms_s2655,
  hms_s2656,
  hms_s2657,
  hms_s2658,
  hms_s2659,
  hms_s2660,
  hms_s2661,
  hms_s2662,
  hms_s2663,
  hms_s2664,
  hms_s2665,
  hms_s2666,
  hms_s2667,
  hms_s2668,
  hms_s2669,
  hms_s2670,
  hms_s2671,
  hms_s2672,
  hms_s2673,
  hms_s2674,
  hms_s2675,
  hms_s2676,
  hms_s2677,
  hms_s2678,
  hms_s2679,
  hms_s2680,
  hms_s2681,
  hms_s2682,
  hms_s2683,
  hms_s2684,
  hms_s2685,
  hms_s2686,
  hms_s2687,
  hms_s2688,
  hms_s2689,
  hms_s2690,
  hms_s2691,
  hms_s2692,
  hms_s2693,
  hms_s2694,
  hms_s2695,
  hms_s2696,
  hms_s2697,
  hms_s2698,
  hms_s2699,
  hms_s2700,
  hms_s2701,
  hms_s2702,
  hms_s2703,
  hms_s2704,
  hms_s2705,
  hms_s2706,
  hms_s2707,
  hms_s2708,
  hms_s2709,
  hms_s2710,
  hms_s2711,
  hms_s2712,
  hms_s2713,
  hms_s2714,
  hms_s2715,
  hms_s2716,
  hms_s2717,
  hms_s2718,
  hms_s2719,
  hms_s2720,
  hms_s2721,
  hms_s2722,
  hms_s2723,
  hms_s2724,
  hms_s2725,
  hms_s2726,
  hms_s2727,
  hms_s2728,
  hms_s2729,
  hms_s2730,
  hms_s2731,
  hms_s2732,
  hms_s2733,
  hms_s2734,
  hms_s2735,
  hms_s2736,
  hms_s2737,
  hms_s2738,
  hms_s2739,
  hms_s2740,
  hms_s2741,
  hms_s2742,
  hms_s2743,
  hms_s2744,
  hms_s2745,
  hms_s2746,
  hms_s2747,
  hms_s2748,
  hms_s2749,
  hms_s2750,
  hms_s2751,
  hms_s2752,
  hms_s2753,
  hms_s2754,
  hms_s2755,
  hms_s2756,
  hms_s2757,
  hms_s2758,
  hms_s2759,
  hms_s2760,
  hms_s2761,
  hms_s2762,
  hms_s2763,
  hms_s2764,
  hms_s2765,
  hms_s2766,
  hms_s2767,
  hms_s2768,
  hms_s2769,
  hms_s2770,
  hms_s2771,
  hms_s2772,
  hms_s2773,
  hms_s2774,
  hms_s2775,
  hms_s2776,
  hms_s2777,
  hms_s2778,
  hms_s2779,
  hms_s2780,
  hms_s2781,
  hms_s2782,
  hms_s2783,
  hms_s2784,
  hms_s2785,
  hms_s2786,
  hms_s2787,
  hms_s2788,
  hms_s2789,
  hms_s2790,
  hms_s2791,
  hms_s2792,
  hms_s2793,
  hms_s2794,
  hms_s2795,
  hms_s2796,
  hms_s2797,
  hms_s2798,
  hms_s2799,
  hms_s2800,
  hms_s2801,
  hms_s2802,
  hms_s2803,
  hms_s2804,
  hms_s2805,
  hms_s2806,
  hms_s2807,
  hms_s2808,
  hms_s2809,
  hms_s2810,
  hms_s2811,
  hms_s2812,
  hms_s2813,
  hms_s2814,
  hms_s2815,
  hms_s2816,
  hms_s2817,
  hms_s2818,
  hms_s2819,
  hms_s2820,
  hms_s2821,
  hms_s2822,
  hms_s2823,
  hms_s2824,
  hms_s2825,
  hms_s2826,
  hms_s2827,
  hms_s2828,
  hms_s2829,
  hms_s2830,
  hms_s2831,
  hms_s2832,
  hms_s2833,
  hms_s2834,
  hms_s2835,
  hms_s2836,
  hms_s2837,
  hms_s2838,
  hms_s2839,
  hms_s2840,
  hms_s2841,
  hms_s2842,
  hms_s2843,
  hms_s2844,
  hms_s2845,
  hms_s2846,
  hms_s2847,
  hms_s2848,
  hms_s2849,
  hms_s2850,
  hms_s2851,
  hms_s2852,
  hms_s2853,
  hms_s2854,
  hms_s2855,
  hms_s2856,
  hms_s2857,
  hms_s2858,
  hms_s2859,
  hms_s2860,
  hms_s2861,
  hms_s2862,
  hms_s2863,
  hms_s2864,
  hms_s2865,
  hms_s2866,
  hms_s2867,
  hms_s2868,
  hms_s2869,
  hms_s2870,
  hms_s2871,
  hms_s2872,
  hms_s2873,
  hms_s2874,
  hms_s2875,
  hms_s2876,
  hms_s2877,
  hms_s2878,
  hms_s2879,
  hms_s2880,
  hms_s2881,
  hms_s2882,
  hms_s2883,
  hms_s2884,
  hms_s2885,
  hms_s2886,
  hms_s2887,
  hms_s2888,
  hms_s2889,
  hms_s2890,
  hms_s2891,
  hms_s2892,
  hms_s2893,
  hms_s2894,
  hms_s2895,
  hms_s2896,
  hms_s2897,
  hms_s2898,
  hms_s2899,
  hms_s2900,
  hms_s2901,
  hms_s2902,
  hms_s2903,
  hms_s2904,
  hms_s2905,
  hms_s2906,
  hms_s2907,
  hms_s2908,
  hms_s2909,
  hms_s2910,
  hms_s2911,
  hms_s2912,
  hms_s2913,
  hms_s2914,
  hms_s2915,
  hms_s2916,
  hms_s2917,
  hms_s2918,
  hms_s2919,
  hms_s2920,
  hms_s2921,
  hms_s2922,
  hms_s2923,
  hms_s2924,
  hms_s2925,
  hms_s2926,
  hms_s2927,
  hms_s2928,
  hms_s2929,
  hms_s2930,
  hms_s2931,
  hms_s2932,
  hms_s2933,
  hms_s2934,
  hms_s2935,
  hms_s2936,
  hms_s2937,
  hms_s2938,
  hms_s2939,
  hms_s2940,
  hms_s2941,
  hms_s2942,
  hms_s2943,
  hms_s2944,
  hms_s2945,
  hms_s2946,
  hms_s2947,
  hms_s2948,
  hms_s2949,
  hms_s2950,
  hms_s2951,
  hms_s2952,
  hms_s2953,
  hms_s2954,
  hms_s2955,
  hms_s2956,
  hms_s2957,
  hms_s2958,
  hms_s2959,
  hms_s2960,
  hms_s2961,
  hms_s2962,
  hms_s2963,
  hms_s2964,
  hms_s2965,
  hms_s2966,
  hms_s2967,
  hms_s2968,
  hms_s2969,
  hms_s2970,
  hms_s2971,
  hms_s2972,
  hms_s2973,
  hms_s2974,
  hms_s2975,
  hms_s2976,
  hms_s2977,
  hms_s2978,
  hms_s2979,
  hms_s2980,
  hms_s2981,
  hms_s2982,
  hms_s2983,
  hms_s2984,
  hms_s2985,
  hms_s2986,
  hms_s2987,
  hms_s2988,
  hms_s2989,
  hms_s2990,
  hms_s2991,
  hms_s2992,
  hms_s2993,
  hms_s2994,
  hms_s2995,
  hms_s2996,
  hms_s2997,
  hms_s2998,
  hms_s2999,
  hms_s3000,
  hms_s3001,
  hms_s3002,
  hms_s3003,
  hms_s3004,
  hms_s3005,
  hms_s3006,
  hms_s3007,
  hms_s3008,
  hms_s3009,
  hms_s3010,
  hms_s3011,
  hms_s3012,
  hms_s3013,
  hms_s3014,
  hms_s3015,
  hms_s3016,
  hms_s3017,
  hms_s3018,
  hms_s3019,
  hms_s3020,
  hms_s3021,
  hms_s3022,
  hms_s3023,
  hms_s3024,
  hms_s3025,
  hms_s3026,
  hms_s3027,
  hms_s3028,
  hms_s3029,
  hms_s3030,
  hms_s3031,
  hms_s3032,
  hms_s3033,
  hms_s3034,
  hms_s3035,
  hms_s3036,
  hms_s3037,
  hms_s3038,
  hms_s3039,
  hms_s3040,
  hms_s3041,
  hms_s3042,
  hms_s3043,
  hms_s3044,
  hms_s3045,
  hms_s3046,
  hms_s3047,
  hms_s3048,
  hms_s3049,
  hms_s3050,
  hms_s3051,
  hms_s3052,
  hms_s3053,
  hms_s3054,
  hms_s3055,
  hms_s3056,
  hms_s3057,
  hms_s3058,
  hms_s3059,
  hms_s3060,
  hms_s3061,
  hms_s3062,
  hms_s3063,
  hms_s3064,
  hms_s3065,
  hms_s3066,
  hms_s3067,
  hms_s3068,
  hms_s3069,
  hms_s3070,
  hms_s3071,
  hms_s3072,
  hms_s3073,
  hms_s3074,
  hms_s3075,
  hms_s3076,
  hms_s3077,
  hms_s3078,
  hms_s3079,
  hms_s3080,
  hms_s3081,
  hms_s3082,
  hms_s3083,
  hms_s3084,
  hms_s3085,
  hms_s3086,
  hms_s3087,
  hms_s3088,
  hms_s3089,
  hms_s3090,
  hms_s3091,
  hms_s3092,
  hms_s3093,
  hms_s3094,
  hms_s3095,
  hms_s3096,
  hms_s3097,
  hms_s3098,
  hms_s3099,
  hms_s3100,
  hms_s3101,
  hms_s3102,
  hms_s3103,
  hms_s3104,
  hms_s3105,
  hms_s3106,
  hms_s3107,
  hms_s3108,
  hms_s3109,
  hms_s3110,
  hms_s3111,
  hms_s3112,
  hms_s3113,
  hms_s3114,
  hms_s3115,
  hms_s3116,
  hms_s3117,
  hms_s3118,
  hms_s3119,
  hms_s3120,
  hms_s3121,
  hms_s3122,
  hms_s3123,
  hms_s3124,
  hms_s3125,
  hms_s3126,
  hms_s3127,
  hms_s3128,
  hms_s3129,
  hms_s3130,
  hms_s3131,
  hms_s3132,
  hms_s3133,
  hms_s3134,
  hms_s3135,
  hms_s3136,
  hms_s3137,
  hms_s3138,
  hms_s3139,
  hms_s3140,
  hms_s3141,
  hms_s3142,
  hms_s3143,
  hms_s3144,
  hms_s3145,
  hms_s3146,
  hms_s3147,
  hms_s3148,
  hms_s3149,
  hms_s3150,
  hms_s3151,
  hms_s3152,
  hms_s3153,
  hms_s3154,
  hms_s3155,
  hms_s3156,
  hms_s3157,
  hms_s3158,
  hms_s3159,
  hms_s3160,
  hms_s3161,
  hms_s3162,
  hms_s3163,
  hms_s3164,
  hms_s3165,
  hms_s3166,
  hms_s3167,
  hms_s3168,
  hms_s3169,
  hms_s3170,
  hms_s3171,
  hms_s3172,
  hms_s3173,
  hms_s3174,
  hms_s3175,
  hms_s3176,
  hms_s3177,
  hms_s3178,
  hms_s3179,
  hms_s3180,
  hms_s3181,
  hms_s3182,
  hms_s3183,
  hms_s3184,
  hms_s3185,
  hms_s3186,
  hms_s3187,
  hms_s3188,
  hms_s3189,
  hms_s3190,
  hms_s3191,
  hms_s3192,
  hms_s3193,
  hms_s3194,
  hms_s3195,
  hms_s3196,
  hms_s3197,
  hms_s3198,
  hms_s3199,
  hms_s3200,
  hms_s3201,
  hms_s3202,
  hms_s3203,
  hms_s3204,
  hms_s3205,
  hms_s3206,
  hms_s3207,
  hms_s3208,
  hms_s3209,
  hms_s3210,
  hms_s3211,
  hms_s3212,
  hms_s3213,
  hms_s3214,
  hms_s3215,
  hms_s3216,
  hms_s3217,
  hms_s3218,
  hms_s3219,
  hms_s3220,
  hms_s3221,
  hms_s3222,
  hms_s3223,
  hms_s3224,
  hms_s3225,
  hms_s3226,
  hms_s3227,
  hms_s3228,
  hms_s3229,
  hms_s3230,
  hms_s3231,
  hms_s3232,
  hms_s3233,
  hms_s3234,
  hms_s3235,
  hms_s3236,
  hms_s3237,
  hms_s3238,
  hms_s3239,
  hms_s3240,
  hms_s3241,
  hms_s3242,
  hms_s3243,
  hms_s3244,
  hms_s3245,
  hms_s3246,
  hms_s3247,
  hms_s3248,
  hms_s3249,
  hms_s3250,
  hms_s3251,
  hms_s3252,
  hms_s3253,
  hms_s3254,
  hms_s3255,
  hms_s3256,
  hms_s3257,
  hms_s3258,
  hms_s3259,
  hms_s3260,
  hms_s3261,
  hms_s3262,
  hms_s3263,
  hms_s3264,
  hms_s3265,
  hms_s3266,
  hms_s3267,
  hms_s3268,
  hms_s3269,
  hms_s3270,
  hms_s3271,
  hms_s3272,
  hms_s3273,
  hms_s3274,
  hms_s3275,
  hms_s3276,
  hms_s3277,
  hms_s3278,
  hms_s3279,
  hms_s3280,
  hms_s3281,
  hms_s3282,
  hms_s3283,
  hms_s3284,
  hms_s3285,
  hms_s3286,
  hms_s3287,
  hms_s3288,
  hms_s3289,
  hms_s3290,
  hms_s3291,
  hms_s3292,
  hms_s3293,
  hms_s3294,
  hms_s3295,
  hms_s3296,
  hms_s3297,
  hms_s3298,
  hms_s3299,
  hms_s3300,
  hms_s3301,
  hms_s3302,
  hms_s3303,
  hms_s3304,
  hms_s3305,
  hms_s3306,
  hms_s3307,
  hms_s3308,
  hms_s3309,
  hms_s3310,
  hms_s3311,
  hms_s3312,
  hms_s3313,
  hms_s3314,
  hms_s3315,
  hms_s3316,
  hms_s3317,
  hms_s3318,
  hms_s3319,
  hms_s3320,
  hms_s3321,
  hms_s3322,
  hms_s3323,
  hms_s3324,
  hms_s3325,
  hms_s3326,
  hms_s3327,
  hms_s3328,
  hms_s3329,
  hms_s3330,
  hms_s3331,
  hms_s3332,
  hms_s3333,
  hms_s3334,
  hms_s3335,
  hms_s3336,
  hms_s3337,
  hms_s3338,
  hms_s3339,
  hms_s3340,
  hms_s3341,
  hms_s3342,
  hms_s3343,
  hms_s3344,
  hms_s3345,
  hms_s3346,
  hms_s3347,
  hms_s3348,
  hms_s3349,
  hms_s3350,
  hms_s3351,
  hms_s3352,
  hms_s3353,
  hms_s3354,
  hms_s3355,
  hms_s3356,
  hms_s3357,
  hms_s3358,
  hms_s3359,
  hms_s3360,
  hms_s3361,
  hms_s3362,
  hms_s3363,
  hms_s3364,
  hms_s3365,
  hms_s3366,
  hms_s3367,
  hms_s3368,
  hms_s3369,
  hms_s3370,
  hms_s3371,
  hms_s3372,
  hms_s3373,
  hms_s3374,
  hms_s3375,
  hms_s3376,
  hms_s3377,
  hms_s3378,
  hms_s3379,
  hms_s3380,
  hms_s3381,
  hms_s3382,
  hms_s3383,
  hms_s3384,
  hms_s3385,
  hms_s3386,
  hms_s3387,
  hms_s3388,
  hms_s3389,
  hms_s3390,
  hms_s3391,
  hms_s3392,
  hms_s3393,
  hms_s3394,
  hms_s3395,
  hms_s3396,
  hms_s3397,
  hms_s3398,
  hms_s3399,
  hms_s3400,
  hms_s3401,
  hms_s3402,
  hms_s3403,
  hms_s3404,
  hms_s3405,
  hms_s3406,
  hms_s3407,
  hms_s3408,
  hms_s3409,
  hms_s3410,
  hms_s3411,
  hms_s3412,
  hms_s3413,
  hms_s3414,
  hms_s3415,
  hms_s3416,
  hms_s3417,
  hms_s3418,
  hms_s3419,
  hms_s3420,
  hms_s3421,
  hms_s3422,
  hms_s3423,
  hms_s3424,
  hms_s3425,
  hms_s3426,
  hms_s3427,
  hms_s3428,
  hms_s3429,
  hms_s3430,
  hms_s3431,
  hms_s3432,
  hms_s3433,
  hms_s3434,
  hms_s3435,
  hms_s3436,
  hms_s3437,
  hms_s3438,
  hms_s3439,
  hms_s3440,
  hms_s3441,
  hms_s3442,
  hms_s3443,
  hms_s3444,
  hms_s3445,
  hms_s3446,
  hms_s3447,
  hms_s3448,
  hms_s3449,
  hms_s3450,
  hms_s3451,
  hms_s3452,
  hms_s3453,
  hms_s3454,
  hms_s3455,
  hms_s3456,
  hms_s3457,
  hms_s3458,
  hms_s3459,
  hms_s3460,
  hms_s3461,
  hms_s3462,
  hms_s3463,
  hms_s3464,
  hms_s3465,
  hms_s3466,
  hms_s3467,
  hms_s3468,
  hms_s3469,
  hms_s3470,
  hms_s3471,
  hms_s3472,
  hms_s3473,
  hms_s3474,
  hms_s3475,
  hms_s3476,
  hms_s3477,
  hms_s3478,
  hms_s3479,
  hms_s3480,
  hms_s3481,
  hms_s3482,
  hms_s3483,
  hms_s3484,
  hms_s3485,
  hms_s3486,
  hms_s3487,
  hms_s3488,
  hms_s3489,
  hms_s3490,
  hms_s3491,
  hms_s3492,
  hms_s3493,
  hms_s3494,
  hms_s3495,
  hms_s3496,
  hms_s3497,
  hms_s3498,
  hms_s3499,
  hms_s3500,
  hms_s3501,
  hms_s3502,
  hms_s3503,
  hms_s3504,
  hms_s3505,
  hms_s3506,
  hms_s3507,
  hms_s3508,
  hms_s3509,
  hms_s3510,
  hms_s3511,
  hms_s3512,
  hms_s3513,
  hms_s3514,
  hms_s3515,
  hms_s3516,
  hms_s3517,
  hms_s3518,
  hms_s3519,
  hms_s3520,
  hms_s3521,
  hms_s3522,
  hms_s3523,
  hms_s3524,
  hms_s3525,
  hms_s3526,
  hms_s3527,
  hms_s3528,
  hms_s3529,
  hms_s3530,
  hms_s3531,
  hms_s3532,
  hms_s3533,
  hms_s3534,
  hms_s3535,
  hms_s3536,
  hms_s3537,
  hms_s3538,
  hms_s3539,
  hms_s3540,
  hms_s3541,
  hms_s3542,
  hms_s3543,
  hms_s3544,
  hms_s3545,
  hms_s3546,
  hms_s3547,
  hms_s3548,
  hms_s3549,
  hms_s3550,
  hms_s3551,
  hms_s3552,
  hms_s3553,
  hms_s3554,
  hms_s3555,
  hms_s3556,
  hms_s3557,
  hms_s3558,
  hms_s3559,
  hms_s3560,
  hms_s3561,
  hms_s3562,
  hms_s3563,
  hms_s3564,
  hms_s3565,
  hms_s3566,
  hms_s3567,
  hms_s3568,
  hms_s3569,
  hms_s3570,
  hms_s3571,
  hms_s3572,
  hms_s3573,
  hms_s3574,
  hms_s3575,
  hms_s3576,
  hms_s3577,
  hms_s3578,
  hms_s3579,
  hms_s3580,
  hms_s3581,
  hms_s3582,
  hms_s3583,
  hms_s3584,
  hms_s3585,
  hms_s3586,
  hms_s3587,
  hms_s3588,
  hms_s3589,
  hms_s3590,
  hms_s3591,
  hms_s3592,
  hms_s3593,
  hms_s3594,
  hms_s3595,
  hms_s3596,
  hms_s3597,
  hms_s3598,
  hms_s3599,
  hms_s3600,
  hms_s3601,
  hms_s3602,
  hms_s3603,
  hms_s3604,
  hms_s3605,
  hms_s3606,
  hms_s3607,
  hms_s3608,
  hms_s3609,
  hms_s3610,
  hms_s3611,
  hms_s3612,
  hms_s3613,
  hms_s3614,
  hms_s3615,
  hms_s3616,
  hms_s3617,
  hms_s3618,
  hms_s3619,
  hms_s3620,
  hms_s3621,
  hms_s3622,
  hms_s3623,
  hms_s3624,
  hms_s3625,
  hms_s3626,
  hms_s3627,
  hms_s3628,
  hms_s3629,
  hms_s3630,
  hms_s3631,
  hms_s3632,
  hms_s3633,
  hms_s3634,
  hms_s3635,
  hms_s3636,
  hms_s3637,
  hms_s3638,
  hms_s3639,
  hms_s3640,
  hms_s3641,
  hms_s3642,
  hms_s3643,
  hms_s3644,
  hms_s3645,
  hms_s3646,
  hms_s3647,
  hms_s3648,
  hms_s3649,
  hms_s3650,
  hms_s3651,
  hms_s3652,
  hms_s3653,
  hms_s3654,
  hms_s3655,
  hms_s3656,
  hms_s3657,
  hms_s3658,
  hms_s3659,
  hms_s3660,
  hms_s3661,
  hms_s3662,
  hms_s3663,
  hms_s3664,
  hms_s3665,
  hms_s3666,
  hms_s3667,
  hms_s3668,
  hms_s3669,
  hms_s3670,
  hms_s3671,
  hms_s3672,
  hms_s3673,
  hms_s3674,
  hms_s3675,
  hms_s3676,
  hms_s3677,
  hms_s3678,
  hms_s3679,
  hms_s3680,
  hms_s3681,
  hms_s3682,
  hms_s3683,
  hms_s3684,
  hms_s3685,
  hms_s3686,
  hms_s3687,
  hms_s3688,
  hms_s3689,
  hms_s3690,
  hms_s3691,
  hms_s3692,
  hms_s3693,
  hms_s3694,
  hms_s3695,
  hms_s3696,
  hms_s3697,
  hms_s3698,
  hms_s3699,
  hms_s3700,
  hms_s3701,
  hms_s3702,
  hms_s3703,
  hms_s3704,
  hms_s3705,
  hms_s3706,
  hms_s3707,
  hms_s3708,
  hms_s3709,
  hms_s3710,
  hms_s3711,
  hms_s3712,
  hms_s3713,
  hms_s3714,
  hms_s3715,
  hms_s3716,
  hms_s3717,
  hms_s3718,
  hms_s3719,
  hms_s3720,
  hms_s3721,
  hms_s3722,
  hms_s3723,
  hms_s3724,
  hms_s3725,
  hms_s3726,
  hms_s3727,
  hms_s3728,
  hms_s3729,
  hms_s3730,
  hms_s3731,
  hms_s3732,
  hms_s3733,
  hms_s3734,
  hms_s3735,
  hms_s3736,
  hms_s3737,
  hms_s3738,
  hms_s3739,
  hms_s3740,
  hms_s3741,
  hms_s3742,
  hms_s3743,
  hms_s3744,
  hms_s3745,
  hms_s3746,
  hms_s3747,
  hms_s3748,
  hms_s3749,
  hms_s3750,
  hms_s3751,
  hms_s3752,
  hms_s3753,
  hms_s3754,
  hms_s3755,
  hms_s3756,
  hms_s3757,
  hms_s3758,
  hms_s3759,
  hms_s3760,
  hms_s3761,
  hms_s3762,
  hms_s3763,
  hms_s3764,
  hms_s3765,
  hms_s3766,
  hms_s3767,
  hms_s3768,
  hms_s3769,
  hms_s3770,
  hms_s3771,
  hms_s3772,
  hms_s3773,
  hms_s3774,
  hms_s3775,
  hms_s3776,
  hms_s3777,
  hms_s3778,
  hms_s3779,
  hms_s3780,
  hms_s3781,
  hms_s3782,
  hms_s3783,
  hms_s3784,
  hms_s3785,
  hms_s3786,
  hms_s3787,
  hms_s3788,
  hms_s3789,
  hms_s3790,
  hms_s3791,
  hms_s3792,
  hms_s3793,
  hms_s3794,
  hms_s3795,
  hms_s3796,
  hms_s3797,
  hms_s3798,
  hms_s3799,
  hms_s3800,
  hms_s3801,
  hms_s3802,
  hms_s3803,
  hms_s3804,
  hms_s3805,
  hms_s3806,
  hms_s3807,
  hms_s3808,
  hms_s3809,
  hms_s3810,
  hms_s3811,
  hms_s3812,
  hms_s3813,
  hms_s3814,
  hms_s3815,
  hms_s3816,
  hms_s3817,
  hms_s3818,
  hms_s3819,
  hms_s3820,
  hms_s3821,
  hms_s3822,
  hms_s3823,
  hms_s3824,
  hms_s3825,
  hms_s3826,
  hms_s3827,
  hms_s3828,
  hms_s3829,
  hms_s3830,
  hms_s3831,
  hms_s3832,
  hms_s3833,
  hms_s3834,
  hms_s3835,
  hms_s3836,
  hms_s3837,
  hms_s3838,
  hms_s3839,
  hms_s3840,
  hms_s3841,
  hms_s3842,
  hms_s3843,
  hms_s3844,
  hms_s3845,
  hms_s3846,
  hms_s3847,
  hms_s3848,
  hms_s3849,
  hms_s3850,
  hms_s3851,
  hms_s3852,
  hms_s3853,
  hms_s3854,
  hms_s3855,
  hms_s3856,
  hms_s3857,
  hms_s3858,
  hms_s3859,
  hms_s3860,
  hms_s3861,
  hms_s3862,
  hms_s3863,
  hms_s3864,
  hms_s3865,
  hms_s3866,
  hms_s3867,
  hms_s3868,
  hms_s3869,
  hms_s3870,
  hms_s3871,
  hms_s3872,
  hms_s3873,
  hms_s3874,
  hms_s3875,
  hms_s3876,
  hms_s3877,
  hms_s3878,
  hms_s3879,
  hms_s3880,
  hms_s3881,
  hms_s3882,
  hms_s3883,
  hms_s3884,
  hms_s3885,
  hms_s3886,
  hms_s3887,
  hms_s3888,
  hms_s3889,
  hms_s3890,
  hms_s3891,
  hms_s3892,
  hms_s3893,
  hms_s3894,
  hms_s3895,
  hms_s3896,
  hms_s3897,
  hms_s3898,
  hms_s3899,
  hms_s3900,
  hms_s3901,
  hms_s3902,
  hms_s3903,
  hms_s3904,
  hms_s3905,
  hms_s3906,
  hms_s3907,
  hms_s3908,
  hms_s3909,
  hms_s3910,
  hms_s3911,
  hms_s3912,
  hms_s3913,
  hms_s3914,
  hms_s3915,
  hms_s3916,
  hms_s3917,
  hms_s3918,
  hms_s3919,
  hms_s3920,
  hms_s3921,
  hms_s3922,
  hms_s3923,
  hms_s3924,
  hms_s3925,
  hms_s3926,
  hms_s3927,
  hms_s3928,
  hms_s3929,
  hms_s3930,
  hms_s3931,
  hms_s3932,
  hms_s3933,
  hms_s3934,
  hms_s3935,
  hms_s3936,
  hms_s3937,
  hms_s3938,
  hms_s3939,
  hms_s3940,
  hms_s3941,
  hms_s3942,
  hms_s3943,
  hms_s3944,
  hms_s3945,
  hms_s3946,
  hms_s3947,
  hms_s3948,
  hms_s3949,
  hms_s3950,
  hms_s3951,
  hms_s3952,
  hms_s3953,
  hms_s3954,
  hms_s3955,
  hms_s3956,
  hms_s3957,
  hms_s3958,
  hms_s3959,
  hms_s3960,
  hms_s3961,
  hms_s3962,
  hms_s3963,
  hms_s3964,
  hms_s3965,
  hms_s3966,
  hms_s3967,
  hms_s3968,
  hms_s3969,
  hms_s3970,
  hms_s3971,
  hms_s3972,
  hms_s3973,
  hms_s3974,
  hms_s3975,
  hms_s3976,
  hms_s3977,
  hms_s3978,
  hms_s3979,
  hms_s3980,
  hms_s3981,
  hms_s3982,
  hms_s3983,
  hms_s3984,
  hms_s3985,
  hms_s3986,
  hms_s3987,
  hms_s3988,
  hms_s3989,
  hms_s3990,
  hms_s3991,
  hms_s3992,
  hms_s3993,
  hms_s3994,
  hms_s3995,
  hms_s3996,
  hms_s3997,
  hms_s3998,
  hms_s3999,
  hms_s4000,
  hms_s4001,
  hms_s4002,
  hms_s4003,
  hms_s4004,
  hms_s4005,
  hms_s4006,
  hms_s4007,
  hms_s4008,
  hms_s4009,
  hms_s4010,
  hms_s4011,
  hms_s4012,
  hms_s4013,
  hms_s4014,
  hms_s4015,
  hms_s4016,
  hms_s4017,
  hms_s4018,
  hms_s4019,
  hms_s4020,
  hms_s4021,
  hms_s4022,
  hms_s4023,
  hms_s4024,
  hms_s4025,
  hms_s4026,
  hms_s4027,
  hms_s4028,
  hms_s4029,
  hms_s4030,
  hms_s4031,
  hms_s4032,
  hms_s4033,
  hms_s4034,
  hms_s4035,
  hms_s4036,
  hms_s4037,
  hms_s4038,
  hms_s4039,
  hms_s4040,
  hms_s4041,
  hms_s4042,
  hms_s4043,
  hms_s4044,
  hms_s4045,
  hms_s4046,
  hms_s4047,
  hms_s4048,
  hms_s4049,
  hms_s4050,
  hms_s4051,
  hms_s4052,
  hms_s4053,
  hms_s4054,
  hms_s4055,
  hms_s4056,
  hms_s4057,
  hms_s4058,
  hms_s4059,
  hms_s4060,
  hms_s4061,
  hms_s4062,
  hms_s4063,
  hms_s4064,
  hms_s4065,
  hms_s4066,
  hms_s4067,
  hms_s4068,
  hms_s4069,
  hms_s4070,
  hms_s4071,
  hms_s4072,
  hms_s4073,
  hms_s4074,
  hms_s4075,
  hms_s4076,
  hms_s4077,
  hms_s4078,
  hms_s4079,
  hms_s4080,
  hms_s4081,
  hms_s4082,
  hms_s4083,
  hms_s4084,
  hms_s4085,
  hms_s4086,
  hms_s4087,
  hms_s4088,
  hms_s4089,
  hms_s4090,
  hms_s4091,
  hms_s4092,
  hms_s4093,
  hms_s4094,
  hms_s4095,
  hms_s4096,
  hms_s4097,
  hms_s4098,
  hms_s4099,
  hms_s4100,
  hms_s4101,
  hms_s4102,
  hms_s4103,
  hms_s4104,
  hms_s4105,
  hms_s4106,
  hms_s4107,
  hms_s4108,
  hms_s4109,
  hms_s4110,
  hms_s4111,
  hms_s4112,
  hms_s4113,
  hms_s4114,
  hms_s4115,
  hms_s4116,
  hms_s4117,
  hms_s4118,
  hms_s4119,
  hms_s4120,
  hms_s4121,
  hms_s4122,
  hms_s4123,
  hms_s4124,
  hms_s4125,
  hms_s4126,
  hms_s4127,
  hms_s4128,
  hms_s4129,
  hms_s4130,
  hms_s4131,
  hms_s4132,
  hms_s4133,
  hms_s4134,
  hms_s4135,
  hms_s4136,
  hms_s4137,
  hms_s4138,
  hms_s4139,
  hms_s4140,
  hms_s4141,
  hms_s4142,
  hms_s4143,
  hms_s4144,
  hms_s4145,
  hms_s4146,
  hms_s4147,
  hms_s4148,
  hms_s4149,
  hms_s4150,
  hms_s4151,
  hms_s4152,
  hms_s4153,
  hms_s4154,
  hms_s4155,
  hms_s4156,
  hms_s4157,
  hms_s4158,
  hms_s4159,
  hms_s4160,
  hms_s4161,
  hms_s4162,
  hms_s4163,
  hms_s4164,
  hms_s4165,
  hms_s4166,
  hms_s4167,
  hms_s4168,
  hms_s4169,
  hms_s4170,
  hms_s4171,
  hms_s4172,
  hms_s4173,
  hms_s4174,
  hms_s4175,
  hms_s4176,
  hms_s4177,
  hms_s4178,
  hms_s4179,
  hms_s4180,
  hms_s4181,
  hms_s4182,
  hms_s4183,
  hms_s4184,
  hms_s4185,
  hms_s4186,
  hms_s4187,
  hms_s4188,
  hms_s4189,
  hms_s4190,
  hms_s4191,
  hms_s4192,
  hms_s4193,
  hms_s4194,
  hms_s4195,
  hms_s4196,
  hms_s4197,
  hms_s4198,
  hms_s4199,
  hms_s4200,
  hms_s4201,
  hms_s4202,
  hms_s4203,
  hms_s4204,
  hms_s4205,
  hms_s4206,
  hms_s4207,
  hms_s4208,
  hms_s4209,
  hms_s4210,
  hms_s4211,
  hms_s4212,
  hms_s4213,
  hms_s4214,
  hms_s4215,
  hms_s4216,
  hms_s4217,
  hms_s4218,
  hms_s4219,
  hms_s4220,
  hms_s4221,
  hms_s4222,
  hms_s4223,
  hms_s4224,
  hms_s4225,
  hms_s4226,
  hms_s4227,
  hms_s4228,
  hms_s4229,
  hms_s4230,
  hms_s4231,
  hms_s4232,
  hms_s4233,
  hms_s4234,
  hms_s4235,
  hms_s4236,
  hms_s4237,
  hms_s4238,
  hms_s4239,
  hms_s4240,
  hms_s4241,
  hms_s4242,
  hms_s4243,
  hms_s4244,
  hms_s4245,
  hms_s4246,
  hms_s4247,
  hms_s4248,
  hms_s4249,
  hms_s4250,
  hms_s4251,
  hms_s4252,
  hms_s4253,
  hms_s4254,
  hms_s4255,
  hms_s4256,
  hms_s4257,
  hms_s4258,
  hms_s4259,
  hms_s4260,
  hms_s4261,
  hms_s4262,
  hms_s4263,
  hms_s4264,
  hms_s4265,
  hms_s4266,
  hms_s4267,
  hms_s4268,
  hms_s4269,
  hms_s4270,
  hms_s4271,
  hms_s4272,
  hms_s4273,
  hms_s4274,
  hms_s4275,
  hms_s4276,
  hms_s4277,
  hms_s4278,
  hms_s4279,
  hms_s4280,
  hms_s4281,
  hms_s4282,
  hms_s4283,
  hms_s4284,
  hms_s4285,
  hms_s4286,
  hms_s4287,
  hms_s4288,
  hms_s4289,
  hms_s4290,
  hms_s4291,
  hms_s4292,
  hms_s4293,
  hms_s4294,
  hms_s4295,
  hms_s4296,
  hms_s4297,
  hms_s4298,
  hms_s4299,
  hms_s4300,
  hms_s4301,
  hms_s4302,
  hms_s4303,
  hms_s4304,
  hms_s4305,
  hms_s4306,
  hms_s4307,
  hms_s4308,
  hms_s4309,
  hms_s4310,
  hms_s4311,
  hms_s4312,
  hms_s4313,
  hms_s4314,
  hms_s4315,
  hms_s4316,
  hms_s4317,
  hms_s4318,
  hms_s4319,
  hms_s4320,
  hms_s4321,
  hms_s4322,
  hms_s4323,
  hms_s4324,
  hms_s4325,
  hms_s4326,
  hms_s4327,
  hms_s4328,
  hms_s4329,
  hms_s4330,
  hms_s4331,
  hms_s4332,
  hms_s4333,
  hms_s4334,
  hms_s4335,
  hms_s4336,
  hms_s4337,
  hms_s4338,
  hms_s4339,
  hms_s4340,
  hms_s4341,
  hms_s4342,
  hms_s4343,
  hms_s4344,
  hms_s4345,
  hms_s4346,
  hms_s4347,
  hms_s4348,
  hms_s4349,
  hms_s4350,
  hms_s4351,
  hms_s4352,
  hms_s4353,
  hms_s4354,
  hms_s4355,
  hms_s4356,
  hms_s4357,
  hms_s4358,
  hms_s4359,
  hms_s4360,
  hms_s4361,
  hms_s4362,
  hms_s4363,
  hms_s4364,
  hms_s4365,
  hms_s4366,
  hms_s4367,
  hms_s4368,
  hms_s4369,
  hms_s4370,
  hms_s4371,
  hms_s4372,
  hms_s4373,
  hms_s4374,
  hms_s4375,
  hms_s4376,
  hms_s4377,
  hms_s4378,
  hms_s4379,
  hms_s4380,
  hms_s4381,
  hms_s4382,
  hms_s4383,
  hms_s4384,
  hms_s4385,
  hms_s4386,
  hms_s4387,
  hms_s4388,
  hms_s4389,
  hms_s4390,
  hms_s4391,
  hms_s4392,
  hms_s4393,
  hms_s4394,
  hms_s4395,
  hms_s4396,
  hms_s4397,
  hms_s4398,
  hms_s4399,
  hms_s4400,
  hms_s4401,
  hms_s4402,
  hms_s4403,
  hms_s4404,
  hms_s4405,
  hms_s4406,
  hms_s4407,
  hms_s4408,
  hms_s4409,
  hms_s4410,
  hms_s4411,
  hms_s4412,
  hms_s4413,
  hms_s4414,
  hms_s4415,
  hms_s4416,
  hms_s4417,
  hms_s4418,
  hms_s4419,
  hms_s4420,
  hms_s4421,
  hms_s4422,
  hms_s4423,
  hms_s4424,
  hms_s4425,
  hms_s4426,
  hms_s4427,
  hms_s4428,
  hms_s4429,
  hms_s4430,
  hms_s4431,
  hms_s4432,
  hms_s4433,
  hms_s4434,
  hms_s4435,
  hms_s4436,
  hms_s4437,
  hms_s4438,
  hms_s4439,
  hms_s4440,
  hms_s4441,
  hms_s4442,
  hms_s4443,
  hms_s4444,
  hms_s4445,
  hms_s4446,
  hms_s4447,
  hms_s4448,
  hms_s4449,
  hms_s4450,
  hms_s4451,
  hms_s4452,
  hms_s4453,
  hms_s4454,
  hms_s4455,
  hms_s4456,
  hms_s4457,
  hms_s4458,
  hms_s4459,
  hms_s4460,
  hms_s4461,
  hms_s4462,
  hms_s4463,
  hms_s4464,
  hms_s4465,
  hms_s4466,
  hms_s4467,
  hms_s4468,
  hms_s4469,
  hms_s4470,
  hms_s4471,
  hms_s4472,
  hms_s4473,
  hms_s4474,
  hms_s4475,
  hms_s4476,
  hms_s4477,
  hms_s4478,
  hms_s4479,
  hms_s4480,
  hms_s4481,
  hms_s4482,
  hms_s4483,
  hms_s4484,
  hms_s4485,
  hms_s4486,
  hms_s4487,
  hms_s4488,
  hms_s4489,
  hms_s4490,
  hms_s4491,
  hms_s4492,
  hms_s4493,
  hms_s4494,
  hms_s4495,
  hms_s4496,
  hms_s4497,
  hms_s4498,
  hms_s4499,
  hms_s4500,
  hms_s4501,
  hms_s4502,
  hms_s4503,
  hms_s4504,
  hms_s4505,
  hms_s4506,
  hms_s4507,
  hms_s4508,
  hms_s4509,
  hms_s4510,
  hms_s4511,
  hms_s4512,
  hms_s4513,
  hms_s4514,
  hms_s4515,
  hms_s4516,
  hms_s4517,
  hms_s4518,
  hms_s4519,
  hms_s4520,
  hms_s4521,
  hms_s4522,
  hms_s4523,
  hms_s4524,
  hms_s4525,
  hms_s4526,
  hms_s4527,
  hms_s4528,
  hms_s4529,
  hms_s4530,
  hms_s4531,
  hms_s4532,
  hms_s4533,
  hms_s4534,
  hms_s4535,
  hms_s4536,
  hms_s4537,
  hms_s4538,
  hms_s4539,
  hms_s4540,
  hms_s4541,
  hms_s4542,
  hms_s4543,
  hms_s4544,
  hms_s4545,
  hms_s4546,
  hms_s4547,
  hms_s4548,
  hms_s4549,
  hms_s4550,
  hms_s4551,
  hms_s4552,
  hms_s4553,
  hms_s4554,
  hms_s4555,
  hms_s4556,
  hms_s4557,
  hms_s4558,
  hms_s4559,
  hms_s4560,
  hms_s4561,
  hms_s4562,
  hms_s4563,
  hms_s4564,
  hms_s4565,
  hms_s4566,
  hms_s4567,
  hms_s4568,
  hms_s4569,
  hms_s4570,
  hms_s4571,
  hms_s4572,
  hms_s4573,
  hms_s4574,
  hms_s4575,
  hms_s4576,
  hms_s4577,
  hms_s4578,
  hms_s4579,
  hms_s4580,
  hms_s4581,
  hms_s4582,
  hms_s4583,
  hms_s4584,
  hms_s4585,
  hms_s4586,
  hms_s4587,
  hms_s4588,
  hms_s4589,
  hms_s4590,
  hms_s4591,
  hms_s4592,
  hms_s4593,
  hms_s4594,
  hms_s4595,
  hms_s4596,
  hms_s4597,
  hms_s4598,
  hms_s4599,
  hms_s4600,
  hms_s4601,
  hms_s4602,
  hms_s4603,
  hms_s4604,
  hms_s4605,
  hms_s4606,
  hms_s4607,
  hms_s4608,
  hms_s4609,
  hms_s4610,
  hms_s4611,
  hms_s4612,
  hms_s4613,
  hms_s4614,
  hms_s4615,
  hms_s4616,
  hms_s4617,
  hms_s4618,
  hms_s4619,
  hms_s4620,
  hms_s4621,
  hms_s4622,
  hms_s4623,
  hms_s4624,
  hms_s4625,
  hms_s4626,
  hms_s4627,
  hms_s4628,
  hms_s4629,
  hms_s4630,
  hms_s4631,
  hms_s4632,
  hms_s4633,
  hms_s4634,
  hms_s4635,
  hms_s4636,
  hms_s4637,
  hms_s4638,
  hms_s4639,
  hms_s4640,
  hms_s4641,
  hms_s4642,
  hms_s4643,
  hms_s4644,
  hms_s4645,
  hms_s4646,
  hms_s4647,
  hms_s4648,
  hms_s4649,
  hms_s4650,
  hms_s4651,
  hms_s4652,
  hms_s4653,
  hms_s4654,
  hms_s4655,
  hms_s4656,
  hms_s4657,
  hms_s4658,
  hms_s4659,
  hms_s4660,
  hms_s4661,
  hms_s4662,
  hms_s4663,
  hms_s4664,
  hms_s4665,
  hms_s4666,
  hms_s4667,
  hms_s4668,
  hms_s4669,
  hms_s4670,
  hms_s4671,
  hms_s4672,
  hms_s4673,
  hms_s4674,
  hms_s4675,
  hms_s4676,
  hms_s4677,
  hms_s4678,
  hms_s4679,
  hms_s4680,
  hms_s4681,
  hms_s4682,
  hms_s4683,
  hms_s4684,
  hms_s4685,
  hms_s4686,
  hms_s4687,
  hms_s4688,
  hms_s4689,
  hms_s4690,
  hms_s4691,
  hms_s4692,
  hms_s4693,
  hms_s4694,
  hms_s4695,
  hms_s4696,
  hms_s4697,
  hms_s4698,
  hms_s4699,
  hms_s4700,
  hms_s4701,
  hms_s4702,
  hms_s4703,
  hms_s4704,
  hms_s4705,
  hms_s4706,
  hms_s4707,
  hms_s4708,
  hms_s4709,
  hms_s4710,
  hms_s4711,
  hms_s4712,
  hms_s4713,
  hms_s4714,
  hms_s4715,
  hms_s4716,
  hms_s4717,
  hms_s4718,
  hms_s4719,
  hms_s4720,
  hms_s4721,
  hms_s4722,
  hms_s4723,
  hms_s4724,
  hms_s4725,
  hms_s4726,
  hms_s4727,
  hms_s4728,
  hms_s4729,
  hms_s4730,
  hms_s4731,
  hms_s4732,
  hms_s4733,
  hms_s4734,
  hms_s4735,
  hms_s4736,
  hms_s4737,
  hms_s4738,
  hms_s4739,
  hms_s4740,
  hms_s4741,
  hms_s4742,
  hms_s4743,
  hms_s4744,
  hms_s4745,
  hms_s4746,
  hms_s4747,
  hms_s4748,
  hms_s4749,
  hms_s4750,
  hms_s4751,
  hms_s4752,
  hms_s4753,
  hms_s4754,
  hms_s4755,
  hms_s4756,
  hms_s4757,
  hms_s4758,
  hms_s4759,
  hms_s4760,
  hms_s4761,
  hms_s4762,
  hms_s4763,
  hms_s4764,
  hms_s4765,
  hms_s4766,
  hms_s4767,
  hms_s4768,
  hms_s4769,
  hms_s4770,
  hms_s4771,
  hms_s4772,
  hms_s4773,
  hms_s4774,
  hms_s4775,
  hms_s4776,
  hms_s4777,
  hms_s4778,
  hms_s4779,
  hms_s4780,
  hms_s4781,
  hms_s4782,
  hms_s4783,
  hms_s4784,
  hms_s4785,
  hms_s4786,
  hms_s4787,
  hms_s4788,
  hms_s4789,
  hms_s4790,
  hms_s4791,
  hms_s4792,
  hms_s4793,
  hms_s4794,
  hms_s4795,
  hms_s4796,
  hms_s4797,
  hms_s4798,
  hms_s4799,
  hms_s4800,
  hms_s4801,
  hms_s4802,
  hms_s4803,
  hms_s4804,
  hms_s4805,
  hms_s4806,
  hms_s4807,
  hms_s4808,
  hms_s4809,
  hms_s4810,
  hms_s4811,
  hms_s4812,
  hms_s4813,
  hms_s4814,
  hms_s4815,
  hms_s4816,
  hms_s4817,
  hms_s4818,
  hms_s4819,
  hms_s4820,
  hms_s4821,
  hms_s4822,
  hms_s4823,
  hms_s4824,
  hms_s4825,
  hms_s4826,
  hms_s4827,
  hms_s4828,
  hms_s4829,
  hms_s4830,
  hms_s4831,
  hms_s4832,
  hms_s4833,
  hms_s4834,
  hms_s4835,
  hms_s4836,
  hms_s4837,
  hms_s4838,
  hms_s4839,
  hms_s4840,
  hms_s4841,
  hms_s4842,
  hms_s4843,
  hms_s4844,
  hms_s4845,
  hms_s4846,
  hms_s4847,
  hms_s4848,
  hms_s4849,
  hms_s4850,
  hms_s4851,
  hms_s4852,
  hms_s4853,
  hms_s4854,
  hms_s4855,
  hms_s4856,
  hms_s4857,
  hms_s4858,
  hms_s4859,
  hms_s4860,
  hms_s4861,
  hms_s4862,
  hms_s4863,
  hms_s4864,
  hms_s4865,
  hms_s4866,
  hms_s4867,
  hms_s4868,
  hms_s4869,
  hms_s4870,
  hms_s4871,
  hms_s4872,
  hms_s4873,
  hms_s4874,
  hms_s4875,
  hms_s4876,
  hms_s4877,
  hms_s4878,
  hms_s4879,
  hms_s4880,
  hms_s4881,
  hms_s4882,
  hms_s4883,
  hms_s4884,
  hms_s4885,
  hms_s4886,
  hms_s4887,
  hms_s4888,
  hms_s4889,
  hms_s4890,
  hms_s4891,
  hms_s4892,
  hms_s4893,
  hms_s4894,
  hms_s4895,
  hms_s4896,
  hms_s4897,
  hms_s4898,
  hms_s4899,
  hms_s4900,
  hms_s4901,
  hms_s4902,
  hms_s4903,
  hms_s4904,
  hms_s4905,
  hms_s4906,
  hms_s4907,
  hms_s4908,
  hms_s4909,
  hms_s4910,
  hms_s4911,
  hms_s4912,
  hms_s4913,
  hms_s4914,
  hms_s4915,
  hms_s4916,
  hms_s4917,
  hms_s4918,
  hms_s4919,
  hms_s4920,
  hms_s4921,
  hms_s4922,
  hms_s4923,
  hms_s4924,
  hms_s4925,
  hms_s4926,
  hms_s4927,
  hms_s4928,
  hms_s4929,
  hms_s4930,
  hms_s4931,
  hms_s4932,
  hms_s4933,
  hms_s4934,
  hms_s4935,
  hms_s4936,
  hms_s4937,
  hms_s4938,
  hms_s4939,
  hms_s4940,
  hms_s4941,
  hms_s4942,
  hms_s4943,
  hms_s4944,
  hms_s4945,
  hms_s4946,
  hms_s4947,
  hms_s4948,
  hms_s4949,
  hms_s4950,
  hms_s4951,
  hms_s4952,
  hms_s4953,
  hms_s4954,
  hms_s4955,
  hms_s4956,
  hms_s4957,
  hms_s4958,
  hms_s4959,
  hms_s4960,
  hms_s4961,
  hms_s4962,
  hms_s4963,
  hms_s4964,
  hms_s4965,
  hms_s4966,
  hms_s4967,
  hms_s4968,
  hms_s4969,
  hms_s4970,
  hms_s4971,
  hms_s4972,
  hms_s4973,
  hms_s4974,
  hms_s4975,
  hms_s4976,
  hms_s4977,
  hms_s4978,
  hms_s4979,
  hms_s4980,
  hms_s4981,
  hms_s4982,
  hms_s4983,
  hms_s4984,
  hms_s4985,
  hms_s4986,
  hms_s4987,
  hms_s4988,
  hms_s4989,
  hms_s4990,
  hms_s4991,
  hms_s4992,
  hms_s4993,
  hms_s4994,
  hms_s4995,
  hms_s4996,
  hms_s4997,
  hms_s4998,
  hms_s4999,
  hms_s5000,
  hms_s5001,
  hms_s5002,
  hms_s5003,
  hms_s5004,
  hms_s5005,
  hms_s5006,
  hms_s5007,
  hms_s5008,
  hms_s5009,
  hms_s5010,
  hms_s5011,
  hms_s5012,
  hms_s5013,
  hms_s5014,
  hms_s5015,
  hms_s5016,
  hms_s5017,
  hms_s5018,
  hms_s5019,
  hms_s5020,
  hms_s5021,
  hms_s5022,
  hms_s5023,
  hms_s5024,
  hms_s5025,
  hms_s5026,
  hms_s5027,
  hms_s5028,
  hms_s5029,
  hms_s5030,
  hms_s5031,
  hms_s5032,
  hms_s5033,
  hms_s5034,
  hms_s5035,
  hms_s5036,
  hms_s5037,
  hms_s5038,
  hms_s5039,
  hms_s5040,
  hms_s5041,
  hms_s5042,
  hms_s5043,
  hms_s5044,
  hms_s5045,
  hms_s5046,
  hms_s5047,
  hms_s5048,
  hms_s5049,
  hms_s5050,
  hms_s5051,
  hms_s5052,
  hms_s5053,
  hms_s5054,
  hms_s5055,
  hms_s5056,
  hms_s5057,
  hms_s5058,
  hms_s5059,
  hms_s5060,
  hms_s5061,
  hms_s5062,
  hms_s5063,
  hms_s5064,
  hms_s5065,
  hms_s5066,
  hms_s5067,
  hms_s5068,
  hms_s5069,
  hms_s5070,
  hms_s5071,
  hms_s5072,
  hms_s5073,
  hms_s5074,
  hms_s5075,
  hms_s5076,
  hms_s5077,
  hms_s5078,
  hms_s5079,
  hms_s5080,
  hms_s5081,
  hms_s5082,
  hms_s5083,
  hms_s5084,
  hms_s5085,
  hms_s5086,
  hms_s5087,
  hms_s5088,
  hms_s5089,
  hms_s5090,
  hms_s5091,
  hms_s5092,
  hms_s5093,
  hms_s5094,
  hms_s5095,
  hms_s5096,
  hms_s5097,
  hms_s5098,
  hms_s5099,
  hms_s5100,
  hms_s5101,
  hms_s5102,
  hms_s5103,
  hms_s5104,
  hms_s5105,
  hms_s5106,
  hms_s5107,
  hms_s5108,
  hms_s5109,
  hms_s5110,
  hms_s5111,
  hms_s5112,
  hms_s5113,
  hms_s5114,
  hms_s5115,
  hms_s5116,
  hms_s5117,
  hms_s5118,
  hms_s5119,
  hms_s5120,
  hms_s5121,
  hms_s5122,
  hms_s5123,
  hms_s5124,
  hms_s5125,
  hms_s5126,
  hms_s5127,
  hms_s5128,
  hms_s5129,
  hms_s5130,
  hms_s5131,
  hms_s5132,
  hms_s5133,
  hms_s5134,
  hms_s5135,
  hms_s5136,
  hms_s5137,
  hms_s5138,
  hms_s5139,
  hms_s5140,
  hms_s5141,
  hms_s5142,
  hms_s5143,
  hms_s5144,
  hms_s5145,
  hms_s5146,
  hms_s5147,
  hms_s5148,
  hms_s5149,
  hms_s5150,
  hms_s5151,
  hms_s5152,
  hms_s5153,
  hms_s5154,
  hms_s5155,
  hms_s5156,
  hms_s5157,
  hms_s5158,
  hms_s5159,
  hms_s5160,
  hms_s5161,
  hms_s5162,
  hms_s5163,
  hms_s5164,
  hms_s5165,
  hms_s5166,
  hms_s5167,
  hms_s5168,
  hms_s5169,
  hms_s5170,
  hms_s5171,
  hms_s5172,
  hms_s5173,
  hms_s5174,
  hms_s5175,
  hms_s5176,
  hms_s5177,
  hms_s5178,
  hms_s5179,
  hms_s5180,
  hms_s5181,
  hms_s5182,
  hms_s5183,
  hms_s5184,
  hms_s5185,
  hms_s5186,
  hms_s5187,
  hms_s5188,
  hms_s5189,
  hms_s5190,
  hms_s5191,
  hms_s5192,
  hms_s5193,
  hms_s5194,
  hms_s5195,
  hms_s5196,
  hms_s5197,
  hms_s5198,
  hms_s5199,
  hms_s5200,
  hms_s5201,
};

static const uint16_t HMS_CODE_COUNT = 5202;

// Binary search; HMS_CODES must stay sorted ascending by (hi, lo).
inline bool hmsCodeLookup(uint32_t hi, uint32_t lo, String &out) {
  int lo_i = 0, hi_i = (int)HMS_CODE_COUNT - 1;
  while (lo_i <= hi_i) {
    int mid = (lo_i + hi_i) / 2;
    uint32_t mhi = pgm_read_dword(&HMS_CODES[mid].hi);
    uint32_t mlo = pgm_read_dword(&HMS_CODES[mid].lo);
    if (mhi == hi && mlo == lo) {
      const char* p = (const char*)pgm_read_ptr(&HMS_TEXTS[mid]);
      out = String((const __FlashStringHelper*)p);
      return true;
    }
    if (mhi < hi || (mhi == hi && mlo < lo)) {
      lo_i = mid + 1;
    } else {
      hi_i = mid - 1;
    }
  }
  return false;
}
