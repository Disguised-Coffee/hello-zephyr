# Hello Zephyr!

A small application based on [Shawn Hymel's KConfig tutorial](https://youtu.be/dXx1Wc15NZE?list=PLEBQazB0HUyTmK2zdwhaf8bLwuEaDH-52) (without the library implementation) using the [doit ESP32](https://docs.zephyrproject.org/latest/boards/others/doit_esp32_devkit_v1/doc/index.html) platform.


## How to Run:

### 1. Install Zephyr RTOS

I used the [Workbench for Zephyr](https://marketplace.visualstudio.com/items?itemName=Ac6.zephyr-workbench) extension for handling Zephyr RTOS, but other steps should be conceptually similar otherwise. 

### 2. Install the toolchains and SDK

Within the `Workbench For Zephyr --> Add Toolchain` menu, specify a location of where to install the toolchain. If you would like to do a minimal SDK installation, be sure to install the `xtensa-espressif_esp32` toolchain!

### 3. Create a West Workspace

In the `Workbench For Zephyr --> Add West Workspace` GUI, leave the default settings and change the template to `ESP32`. Then specify the location of the workspace.

### 4. THEN clone the repository into the workspace.

Be sure to clone it into `<your-workspace>/applications`!
```
# from <your-workspace> directory
cd applications/
git clone https://github.com/Disguised-Coffee/hello-zephyr.git

```

### 5. Import the application within the West Workspace

Since Zephyr and the extension don't automatically detect the application, go to the `Workbench For Zephyr --> Add Application` menu and specify 1) the West Workspace, 2) the toolchain (the SDK from step 2), 3) the board you are using (ie: `doit_esp32_devkit_v1`) 4) `Import existing application` and 5) the location of this application.

### 6. Build the project

Within `Workbench for Zephyr --> Applications`, right click on `hello_zephyr` and build the project. This will take a few minutes.

If you're settings are correct, you should be able to build the application, specified from VSCode's terminal.

### 7. Flash the board

After the build is done, right click on the same application (`hello zephyr`) and click `Flash/Run`.

If everything is correct, you can see the application responding on your Serial Monitor (ensuring your baud rate is 115200 for the ESP32) with `random 0.***` (where `***` is a number).