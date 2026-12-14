package com.oculus.companion.server;

import android.bluetooth.BluetoothDevice;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.wifi.WifiConfiguration;
import android.os.BatteryManager;
import android.os.Handler;
import android.os.IDeviceIdleController;
import android.os.Looper;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.support.v4.content.LocalBroadcastManager;
import android.util.Log;
import android.util.LogWriter;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.WifiModule;
import com.oculus.companion.server.utils.PrefstoreManager;
import com.oculus.devicecertservice.DeviceCert;
import com.oculus.devicecertservice.DeviceCertInterface;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import java.io.IOException;
import java.io.Writer;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public class CompanionState {
    private static final String TAG = "CompanionState";
    private static boolean horizonLoggedIn = false;
    private static boolean horizonLoggedInMeta = false;
    private static final Object monitorLock = new Object();
    private BleModule bleModule;
    private Context context;
    private ControllerManager controllerManager;
    private IDeviceIdleController mDeviceIdleController;
    private PrefstoreManager mPrefstoreManager;
    private Timer monitorTimer;
    private SettingsManager osSDKSettingsManager;
    private IntentFilter receiverFilter;
    private SecureStorage secureStorage;
    private Telemetry telemetry;
    private WifiModule wifiModule;
    private final Protocol.HmdStatusResponse.Builder statusBuilder = Protocol.HmdStatusResponse.newBuilder();
    private byte[] currentStatus = this.statusBuilder.build().toByteArray();
    private BroadcastReceiver mNuxOtaProgressReceiver = null;
    private BroadcastReceiver mOtaStateReceiver = null;
    private DeviceCert mDeviceCert = new DeviceCert();
    private Monitor refreshMonitor = null;
    private final BroadcastReceiver receiver = new BroadcastReceiver() { // from class: com.oculus.companion.server.CompanionState.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String action;
            action = intent.getAction();
            if (CompanionServer.DEBUG) {
                Log.d(CompanionState.TAG, "CompanionState Receiver:" + action);
            }
            switch (action) {
                case "android.intent.action.BATTERY_CHANGED":
                    CompanionState.this.updateBatteryState(intent);
                    break;
                case "android.intent.action.ACTION_POWER_CONNECTED":
                case "android.intent.action.ACTION_POWER_DISCONNECTED":
                    CompanionState.this.updatePowerState();
                    break;
                case "com.oculus.companion.server.WifiModule.WIFI_DISCONNECTED":
                case "com.oculus.companion.server.WifiModule.WIFI_CONNECTED":
                case "com.oculus.companion.server.WifiModule.INTERNET_CONNECTED":
                    CompanionState.this.updateNetworkState(intent);
                    break;
                case "android.intent.action.TIME_SET":
                case "android.intent.action.TIMEZONE_CHANGED":
                    CompanionState.this.wifiModule.tryConnectToInternet(2);
                    break;
                case "android.intent.action.USER_PRESENT":
                case "android.intent.action.USER_UNLOCKED":
                case "android.intent.action.SCREEN_OFF":
                    CompanionState.this.updatePinState();
                    break;
                default:
                    if (CompanionServer.DEBUG) {
                        Log.d(CompanionState.TAG, action);
                        break;
                    }
                    break;
            }
        }
    };

    class Monitor extends TimerTask {
        Monitor() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            try {
                CompanionState.this.refreshAll();
                if (CompanionState.this.bleModule.hasNotify()) {
                    CompanionState.this.notifyUpdate();
                }
            } catch (RuntimeException e) {
                Log.e(CompanionState.TAG, "RuntimeException: " + e.getMessage());
                e.printStackTrace();
            } catch (Exception e2) {
                Log.e(CompanionState.TAG, "Exception: " + e2.getMessage());
            }
        }
    }

    private void createReceiverFilter() {
        this.receiverFilter = new IntentFilter();
        this.receiverFilter.addAction("android.intent.action.BATTERY_CHANGED");
        this.receiverFilter.addAction("android.intent.action.ACTION_POWER_CONNECTED");
        this.receiverFilter.addAction("android.intent.action.ACTION_POWER_DISCONNECTED");
        this.receiverFilter.addAction("android.intent.action.SCREEN_OFF");
        this.receiverFilter.addAction("android.intent.action.USER_PRESENT");
        this.receiverFilter.addAction("android.intent.action.USER_UNLOCKED");
        this.receiverFilter.addAction("android.intent.action.TIME_SET");
        this.receiverFilter.addAction("android.intent.action.TIMEZONE_CHANGED");
    }

    private Protocol.HeadsetState pmState2Protocol(int i) {
        if (i == 1) {
            return Protocol.HeadsetState.HEADSET_MOUNTED;
        }
        if (i == 2) {
            return Protocol.HeadsetState.HEADSET_UNMOUNTED;
        }
        if (i == 3) {
            return Protocol.HeadsetState.STANDBY;
        }
        if (i == 4) {
            return Protocol.HeadsetState.WAITING_FOR_SLEEP_MSG;
        }
        return Protocol.HeadsetState.STANDBY;
    }

    /* renamed from: com.oculus.companion.server.CompanionState$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$ProvisionType = new int[DeviceCertInterface.ProvisionType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$ProvisionType[DeviceCertInterface.ProvisionType.FACTORY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$ProvisionType[DeviceCertInterface.ProvisionType.PROTOTYPE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$ProvisionType[DeviceCertInterface.ProvisionType.UNPROVISIONED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private Protocol.ProvisionType provisionType2Protocol(DeviceCertInterface.ProvisionType provisionType) {
        int i = AnonymousClass4.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$ProvisionType[provisionType.ordinal()];
        if (i == 1) {
            return Protocol.ProvisionType.FACTORY_PROVISIONED;
        }
        if (i == 2) {
            return Protocol.ProvisionType.PROTOTYPE_PROVISIONED;
        }
        if (i == 3) {
            return Protocol.ProvisionType.UNPROVISIONED;
        }
        return Protocol.ProvisionType.UNKNOWN_PROVISIONING;
    }

    public CompanionState initialize(Context context, BleModule bleModule, WifiModule wifiModule, ControllerManager controllerManager, SecureStorage secureStorage, Telemetry telemetry, SettingsManager settingsManager) {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Initializing server state monitor");
        }
        this.context = context;
        this.bleModule = bleModule;
        this.wifiModule = wifiModule;
        this.controllerManager = controllerManager;
        this.secureStorage = secureStorage;
        this.telemetry = telemetry;
        this.osSDKSettingsManager = settingsManager;
        this.mPrefstoreManager = new PrefstoreManager(context, telemetry);
        this.mDeviceIdleController = IDeviceIdleController.Stub.asInterface(ServiceManager.getService("deviceidle"));
        initializeNuxOta();
        initializeStatus();
        initializeManagedDevice();
        createReceiverFilter();
        context.registerReceiver(this.receiver, this.receiverFilter);
        initializeWifiModule();
        if (!this.mPrefstoreManager.isOtaComplete() && CompanionService.isAdbEnabled(context) && SystemProperties.getInt("ro.boot.adb", -1) <= 0) {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "disabling adb");
            }
            CompanionService.setAdbEnabled(context, false);
        }
        startMonitor();
        return this;
    }

    private void initializeManagedDevice() {
        int i = SystemProperties.getInt("com.oculus.managed", -1);
        if (i > -1) {
            this.secureStorage.storeValue("managed_device", i);
            this.osSDKSettingsManager.setInt("managed_device", i);
        }
    }

    private void initializeNuxOta() {
        this.statusBuilder.setNuxStatus(this.mPrefstoreManager.getState());
        if (!this.mPrefstoreManager.getFirstTimeNuxPreOtaComplete()) {
            registerOtaStateReceiver();
            regsiterNuxOtaProgressReceiver();
        }
        if (this.mPrefstoreManager.getFirstTimeNuxComplete() || this.mPrefstoreManager.isOtaComplete()) {
            return;
        }
        setFirstTimeNuxPreferencesStoreListeners();
    }

    private void initializeWifiModule() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.companion.server.WifiModule.WIFI_DISCONNECTED");
        intentFilter.addAction("com.oculus.companion.server.WifiModule.WIFI_CONNECTED");
        intentFilter.addAction("com.oculus.companion.server.WifiModule.INTERNET_CONNECTED");
        LocalBroadcastManager lbm = this.wifiModule.getLbm();
        if (lbm == null) {
            Log.e(TAG, "Working with unintialized WifiModule, got no LBM!");
        } else {
            lbm.registerReceiver(this.receiver, intentFilter);
        }
    }

    private void initializeStatus() {
        this.statusBuilder.setBatteryLevel(100);
        this.statusBuilder.setChargerConnected(false);
        this.statusBuilder.setFastChargerConnected(false);
        this.statusBuilder.setCharging(false);
        this.statusBuilder.setWifiEnabled(false);
        this.statusBuilder.setWifiConfigured(false);
        this.statusBuilder.setWifiConnected(false);
        this.statusBuilder.setWifiOculusReachable(false);
        this.statusBuilder.setWifiIpAddress("");
        this.statusBuilder.setWifiDeviceName("");
        this.statusBuilder.setControllerPrimaryConfigured(false);
        this.statusBuilder.setControllerPrimaryConnected(false);
        this.statusBuilder.setControllerSecondaryConfigured(false);
        this.statusBuilder.setControllerSecondaryConnected(false);
        this.statusBuilder.setControllerOtherConfigured(false);
        this.statusBuilder.setControllerOtherConnected(false);
        this.statusBuilder.setOtaAvailable(false);
        this.statusBuilder.setOtaReady(false);
        this.statusBuilder.setHmdUpdatePercentageComplete(0);
        this.statusBuilder.setPinConfigured(false);
        this.statusBuilder.setPinLocked(false);
        this.statusBuilder.setHorizonLoggedIn(false);
        this.statusBuilder.setHorizonLoggedInMeta(false);
        this.statusBuilder.setDeveloperMode(false);
        this.statusBuilder.setAdbEnabled(false);
        this.statusBuilder.setHswCompleted(this.mPrefstoreManager.getFirstTimeNuxHealthAndSafetyComplete());
        this.statusBuilder.setNuxCompleted(this.mPrefstoreManager.isOtaComplete());
        this.statusBuilder.setNuxStatus(this.mPrefstoreManager.getState());
        this.statusBuilder.setSystemSoftwareLocked(true);
        this.statusBuilder.setHeadsetState(pmState2Protocol(3));
        this.statusBuilder.setProvisionType(Protocol.ProvisionType.UNKNOWN_PROVISIONING);
        this.statusBuilder.setProvisionedSerial("");
    }

    public void refreshAll() {
        refreshBatteryPowerState();
        refreshControllerState();
        refreshNetworkState();
        refreshHorizonState("com.oculus");
        refreshHorizonState("com.meta");
        refreshPinState();
        refreshMiscState();
    }

    public Protocol.HmdStatusResponse getUpdateMessage() {
        return this.statusBuilder.build();
    }

    public void startMonitor() {
        startMonitor(180000L);
    }

    public void startMonitor(long j) {
        synchronized (monitorLock) {
            if (this.monitorTimer == null && this.refreshMonitor == null) {
                if (CompanionServer.DEBUG) {
                    Log.d(TAG, "Starting monitor. Period: " + j);
                }
                this.monitorTimer = new Timer("Companion Monitor Thread");
                this.refreshMonitor = new Monitor();
                this.monitorTimer.scheduleAtFixedRate(this.refreshMonitor, 0L, j);
            } else if (CompanionServer.DEBUG) {
                Log.d(TAG, "Monitor active");
            }
        }
    }

    public void stopMonitor() {
        synchronized (monitorLock) {
            if (this.monitorTimer != null) {
                if (CompanionServer.DEBUG) {
                    Log.d(TAG, "Stopping monitor");
                }
                this.monitorTimer.cancel();
                this.monitorTimer.purge();
                this.refreshMonitor.cancel();
                this.refreshMonitor = null;
                this.monitorTimer = null;
            } else if (CompanionServer.DEBUG) {
                Log.d(TAG, "Monitor inactive");
            }
        }
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Monitor stopped");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateBatteryState(Intent intent) {
        refreshBatteryState(intent);
        notifyUpdate();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updatePowerState() {
        refreshBatteryPowerState();
        notifyUpdate();
    }

    public void updateControllerState() {
        refreshControllerState();
        notifyUpdate();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updatePinState() {
        refreshPinState();
        notifyUpdate();
    }

    public void updateMiscState() {
        refreshMiscState();
        notifyUpdate();
    }

    public void updateHorizonStateCombined() {
        refreshHorizonState("com.meta");
        refreshHorizonState("com.oculus");
        notifyUpdate();
    }

    public void updateHorizonState(String str) {
        refreshHorizonState(str);
        notifyUpdate();
    }

    public void maybeExitDoze(String str) {
        try {
            if (this.context.getPackageManager().hasSystemFeature("oculus.software.wifi.sleep")) {
                if (CompanionServer.DEBUG) {
                    Log.d(TAG, "Exiting from Doze");
                }
                if (this.mDeviceIdleController == null) {
                    this.mDeviceIdleController = IDeviceIdleController.Stub.asInterface(ServiceManager.getService("deviceidle"));
                }
                this.mDeviceIdleController.exitIdle(str);
            }
        } catch (RemoteException | NullPointerException e) {
            Log.e(TAG, "Couldn't exit doze", e);
        }
    }

    public void updateHeadsetState(int i) {
        this.statusBuilder.setHeadsetState(pmState2Protocol(i));
        notifyUpdate();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateNetworkState(Intent intent) {
        char c;
        String action = intent.getAction();
        int hashCode = action.hashCode();
        if (hashCode == -839983671) {
            if (action.equals("com.oculus.companion.server.WifiModule.WIFI_DISCONNECTED")) {
                c = 0;
            }
            c = 65535;
        } else if (hashCode != 1022234951) {
            if (hashCode == 1098225179 && action.equals("com.oculus.companion.server.WifiModule.WIFI_CONNECTED")) {
                c = 1;
            }
            c = 65535;
        } else {
            if (action.equals("com.oculus.companion.server.WifiModule.INTERNET_CONNECTED")) {
                c = 2;
            }
            c = 65535;
        }
        if (c == 0) {
            this.statusBuilder.setWifiConnected(false);
            this.statusBuilder.setWifiOculusReachable(false);
        } else if (c == 1) {
            this.statusBuilder.setWifiConnected(true);
            List<WifiConfiguration> configuredNetworks = this.wifiModule.getConfiguredNetworks();
            this.statusBuilder.setWifiConfigured(configuredNetworks != null && configuredNetworks.size() > 0);
            this.statusBuilder.setWifiIpAddress(this.wifiModule.getIpAddress());
            this.statusBuilder.setWifiOculusReachable(false);
            this.wifiModule.tryConnectToInternet(2);
        } else if (c == 2) {
            this.statusBuilder.setWifiOculusReachable(true);
        } else {
            Log.d(TAG, "Unhandled action: " + action);
        }
        notifyUpdate();
    }

    private void refreshBatteryState(Intent intent) {
        int intExtra = intent.getIntExtra("level", 0);
        int intExtra2 = intent.getIntExtra("scale", -1);
        this.statusBuilder.setBatteryLevel(((intExtra * 100) + (intExtra2 / 2)) / intExtra2);
        int intExtra3 = intent.getIntExtra("plugged", -1);
        this.statusBuilder.setChargerConnected((intExtra3 == 2) || (intExtra3 == 1));
        int intExtra4 = intent.getIntExtra("status", -1);
        this.statusBuilder.setCharging(intExtra4 == 2 || (intExtra4 == 5 && intExtra3 != 0));
        BatteryManager batteryManager = (BatteryManager) this.context.getSystemService("batterymanager");
        if (batteryManager != null) {
            int intProperty = batteryManager.getIntProperty(2);
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Charging current=" + intProperty);
            }
            this.statusBuilder.setFastChargerConnected(intProperty > 150000);
        }
    }

    private void refreshBatteryPowerState() {
        Intent registerReceiver = this.context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        if (registerReceiver != null) {
            refreshBatteryState(registerReceiver);
        }
    }

    private void refreshControllerState() {
        try {
            for (int i : ControllerManager.getDeviceTypes()) {
                if (CompanionServer.DEBUG) {
                    Log.d(TAG, "Type=" + i);
                }
                int batteryLevel = ControllerManager.getBatteryLevel(i);
                boolean z = ControllerManager.getPairedDevice(i) != null;
                boolean z2 = z && ControllerManager.isConnected(i);
                if (i == 0) {
                    this.statusBuilder.setControllerPrimaryConfigured(z);
                    this.statusBuilder.setControllerPrimaryConnected(z2);
                    this.statusBuilder.setControllerPrimaryBatteryLevel(batteryLevel);
                } else {
                    this.statusBuilder.setControllerSecondaryConfigured(z);
                    this.statusBuilder.setControllerSecondaryConnected(z2);
                    this.statusBuilder.setControllerSecondaryBatteryLevel(batteryLevel);
                }
            }
        } catch (InterruptedException unused) {
            Log.e(TAG, "Controller State Refresh Interrupted");
        }
        Set<BluetoothDevice> bluetoothBondedThirdPartyDevices = ControllerManager.bluetoothBondedThirdPartyDevices();
        this.statusBuilder.setControllerOtherConnected(false);
        if (bluetoothBondedThirdPartyDevices != null && bluetoothBondedThirdPartyDevices.size() > 0) {
            this.statusBuilder.setControllerOtherConfigured(true);
            Iterator<BluetoothDevice> it = bluetoothBondedThirdPartyDevices.iterator();
            while (it.hasNext()) {
                if (this.controllerManager.isBluetoothDeviceConnected(it.next().getAddress())) {
                    this.statusBuilder.setControllerOtherConnected(true);
                    return;
                }
            }
            return;
        }
        this.statusBuilder.setControllerOtherConfigured(false);
    }

    private void refreshPinState() {
        int pinStatus = CompanionService.pinStatus(this.context, 0);
        this.statusBuilder.setPinConfigured((pinStatus & 1) > 0);
        this.statusBuilder.setPinLocked((pinStatus & 2) > 0);
    }

    private void refreshMiscState() {
        this.statusBuilder.setHswCompleted(this.mPrefstoreManager.getFirstTimeNuxHealthAndSafetyComplete());
        this.statusBuilder.setNuxCompleted(this.mPrefstoreManager.isOtaComplete());
        this.statusBuilder.setAdbEnabled(CompanionService.isAdbEnabled(this.context));
        this.statusBuilder.setDeveloperMode(false);
        this.statusBuilder.setSystemSoftwareLocked(SystemProperties.getBoolean("ro.boot.flash.locked", true));
        try {
            DeviceCertInterface.ProvisionState deviceProvisionState = this.mDeviceCert.getDeviceProvisionState();
            this.statusBuilder.setProvisionType(provisionType2Protocol(deviceProvisionState.provisionType));
            this.statusBuilder.setProvisionedSerial(deviceProvisionState.provisionSerial);
        } catch (RemoteException e) {
            Log.e(TAG, "Error fetching provisioning state: " + e.getMessage());
            this.statusBuilder.setProvisionType(Protocol.ProvisionType.UNKNOWN_PROVISIONING);
            this.statusBuilder.setProvisionedSerial("unknown");
        }
    }

    private void refreshHorizonState(String str) {
        String loginStatusKey = CompanionService.getLoginStatusKey(str);
        boolean z = false;
        if (CompanionUtil.isUserUnlocked(this.context)) {
            try {
                if (1 == CompanionService.horizonStatus(this.context, UserHandle.SYSTEM, str)) {
                    z = true;
                }
            } catch (InterruptedException unused) {
                Log.e(TAG, "Refresh Horizon State interrupted");
            }
        } else {
            z = this.secureStorage.getBooleanValue(loginStatusKey);
            Log.w(TAG, "User is locked, holdup horizon refresh, get last known status : " + horizonLoggedIn);
        }
        if (str == "com.oculus") {
            horizonLoggedIn = z;
            this.statusBuilder.setHorizonLoggedIn(z);
        } else if (str == "com.meta") {
            horizonLoggedInMeta = z;
            this.statusBuilder.setHorizonLoggedInMeta(z);
        }
        if (horizonLoggedIn) {
            CompanionDeviceAdmin.setActive(this.context);
        }
    }

    private void refreshNetworkState() {
        boolean isWifiEnabled = this.wifiModule.isWifiEnabled();
        this.statusBuilder.setWifiEnabled(isWifiEnabled);
        if (isWifiEnabled) {
            boolean z = this.wifiModule.getConfiguredNetworks() != null && this.wifiModule.getConfiguredNetworks().size() > 0;
            this.statusBuilder.setWifiConfigured(z);
            if (z) {
                this.wifiModule.resetConnectedToInternet();
                if (this.wifiModule.getLbm() == null) {
                    return;
                }
                WifiModule.NotifyingReceiver notifyingReceiver = new WifiModule.NotifyingReceiver();
                this.wifiModule.getLbm().registerReceiver(notifyingReceiver, new IntentFilter("com.oculus.companion.server.WifiModule.INTERNET_CONNECTED"));
                try {
                    try {
                        synchronized (notifyingReceiver) {
                            this.wifiModule.tryConnectToInternet(2);
                            notifyingReceiver.wait(10000L);
                        }
                    } catch (InterruptedException unused) {
                        Log.e(TAG, "Interrupted while awaiting internet connection status.");
                    }
                    this.wifiModule.getLbm().unregisterReceiver(notifyingReceiver);
                    boolean isConnectedToInternet = this.wifiModule.isConnectedToInternet();
                    this.statusBuilder.setWifiOculusReachable(isConnectedToInternet);
                    if (isConnectedToInternet) {
                        this.statusBuilder.setWifiConnected(true);
                    }
                } catch (Throwable th) {
                    this.wifiModule.getLbm().unregisterReceiver(notifyingReceiver);
                    throw th;
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyUpdate() {
        byte[] byteArray = this.statusBuilder.build().toByteArray();
        if (Arrays.equals(byteArray, this.currentStatus)) {
            return;
        }
        this.currentStatus = byteArray;
        this.bleModule.notifyStatusChange();
    }

    public void dumpState() {
        dumpInfo(new LogWriter(3, TAG));
    }

    public void dumpInfo(Writer writer) {
        try {
            writer.write("------------------------ BEGIN COMPANION STATE ------------------------\n");
            writer.write("Battery Level: " + this.statusBuilder.getBatteryLevel() + "\n");
            writer.write("Charging: " + this.statusBuilder.getChargerConnected() + "\n");
            writer.write("Fast Charging: " + this.statusBuilder.getFastChargerConnected() + "\n");
            writer.write("Wifi enabled: " + this.statusBuilder.getWifiEnabled() + "\n");
            writer.write("Wifi configured: " + this.statusBuilder.getWifiConfigured() + "\n");
            writer.write("Wifi connected: " + this.statusBuilder.getWifiConnected() + "\n");
            writer.write("Wifi server reachable: " + this.statusBuilder.getWifiOculusReachable() + "\n");
            writer.write("Wifi IP address: " + this.statusBuilder.getWifiIpAddress() + "\n");
            writer.write("Wifi device name: " + this.statusBuilder.getWifiDeviceName() + "\n");
            writer.write("Controller primary configured: " + this.statusBuilder.getControllerPrimaryConfigured() + "\n");
            writer.write("Controller primary connected: " + this.statusBuilder.getControllerPrimaryConnected() + "\n");
            writer.write("Controller secondary configured: " + this.statusBuilder.getControllerSecondaryConfigured() + "\n");
            writer.write("Controller secondary connected: " + this.statusBuilder.getControllerSecondaryConnected() + "\n");
            writer.write("Controller other configured: " + this.statusBuilder.getControllerOtherConfigured() + "\n");
            writer.write("Controller other connected: " + this.statusBuilder.getControllerOtherConnected() + "\n");
            writer.write("OTA available: " + this.statusBuilder.getOtaAvailable() + "\n");
            writer.write("OTA ready: " + this.statusBuilder.getOtaReady() + "\n");
            writer.write("HMD Update percentage: " + this.statusBuilder.getHmdUpdatePercentageComplete() + "\n");
            writer.write("PIN configured: " + this.statusBuilder.getPinConfigured() + "\n");
            writer.write("PIN locked: " + this.statusBuilder.getPinLocked() + "\n");
            writer.write("Horizon logged in: " + this.statusBuilder.getHorizonLoggedIn() + "\n");
            writer.write("Horizon Meta logged in: " + this.statusBuilder.getHorizonLoggedInMeta() + "\n");
            writer.write("Developer mode: " + this.statusBuilder.getDeveloperMode() + "\n");
            writer.write("ADB: " + this.statusBuilder.getAdbEnabled() + "\n");
            writer.write("HSW complete: " + this.statusBuilder.getHswCompleted() + "\n");
            writer.write("NUX complete: " + this.statusBuilder.getNuxCompleted() + "\n");
            writer.write("NUX State: " + this.statusBuilder.getNuxStatus() + "\n");
            writer.write("Headset State: " + this.statusBuilder.getHeadsetState() + "\n");
            writer.write("Provision type: " + this.statusBuilder.getProvisionType() + "\n");
            writer.write("Provisioned serial: " + this.statusBuilder.getProvisionedSerial() + "\n");
            writer.write("------------------------- END COMPANION STATE -------------------------\n");
        } catch (IOException e) {
            Log.w(TAG, "dumpInfo unhandled IOException: " + e);
        }
    }

    private void registerOtaStateReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.updater.STATE_NOTIFICATION");
        this.mOtaStateReceiver = new BroadcastReceiver() { // from class: com.oculus.companion.server.CompanionState.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                CompanionState.this.onOtaStateChanged(intent);
            }
        };
        this.context.registerReceiver(this.mOtaStateReceiver, intentFilter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public void onOtaStateChanged(Intent intent) {
        char c;
        String stringExtra = intent.getStringExtra("state");
        switch (stringExtra.hashCode()) {
            case -1510287249:
                if (stringExtra.equals("checking_for_updates")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case -252387059:
                if (stringExtra.equals("waiting_for_reboot")) {
                    c = 6;
                    break;
                }
                c = 65535;
                break;
            case -132584012:
                if (stringExtra.equals("applying_update")) {
                    c = 4;
                    break;
                }
                c = 65535;
                break;
            case 1160636847:
                if (stringExtra.equals("error_while_applying_update")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case 1567873686:
                if (stringExtra.equals("no_updates_available")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case 1645945172:
                if (stringExtra.equals("error_while_checking_for_updates")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 1757372671:
                if (stringExtra.equals("verifying_update")) {
                    c = 5;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
            case 1:
            case 2:
            case 3:
                this.statusBuilder.setOtaAvailable(false);
                this.statusBuilder.setOtaReady(false);
                break;
            case 4:
            case 5:
                this.statusBuilder.setOtaAvailable(true);
                this.statusBuilder.setOtaReady(false);
                break;
            case 6:
                this.statusBuilder.setOtaAvailable(true);
                this.statusBuilder.setOtaReady(true);
                break;
        }
    }

    private void regsiterNuxOtaProgressReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.nux.ota.NUX_OTA_PROGRESS_UPDATE");
        this.mNuxOtaProgressReceiver = new BroadcastReceiver() { // from class: com.oculus.companion.server.CompanionState.3
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                CompanionState.this.onNuxOtaProgressChanged(intent);
            }
        };
        this.context.registerReceiver(this.mNuxOtaProgressReceiver, intentFilter);
    }

    private void unregsiterNuxOtaProgressReceiver() {
        BroadcastReceiver broadcastReceiver = this.mNuxOtaProgressReceiver;
        if (broadcastReceiver != null) {
            this.context.unregisterReceiver(broadcastReceiver);
            this.mNuxOtaProgressReceiver = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onNuxOtaProgressChanged(Intent intent) {
        float floatExtra = intent.getFloatExtra("PROGRESS", 0.0f);
        this.statusBuilder.setHmdUpdatePercentageComplete((int) floatExtra);
        notifyUpdate();
        if (floatExtra == 100.0f) {
            unregsiterNuxOtaProgressReceiver();
        }
    }

    private void setFirstTimeNuxPreferencesStoreListeners() {
        final PreferencesManager preferencesManager = new PreferencesManager();
        preferencesManager.setListener(this.mPrefstoreManager.getPreferenceListener("first_time_nux_ota_state", new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionState$jrqZowToOVYeT3WzXf1e5j-HEYE
            @Override // java.lang.Runnable
            public final void run() {
                CompanionState.this.lambda$setFirstTimeNuxPreferencesStoreListeners$0$CompanionState(preferencesManager);
            }
        }, new Handler(Looper.getMainLooper())), new String[]{"first_time_nux_ota_state"});
    }

    public /* synthetic */ void lambda$setFirstTimeNuxPreferencesStoreListeners$0$CompanionState(PreferencesManager preferencesManager) {
        Protocol.NuxStatus state = this.mPrefstoreManager.getState();
        this.statusBuilder.setNuxStatus(state);
        updateMiscState();
        if (state == Protocol.NuxStatus.NUX_COMPLETE) {
            preferencesManager.clearListener();
        }
    }
}
