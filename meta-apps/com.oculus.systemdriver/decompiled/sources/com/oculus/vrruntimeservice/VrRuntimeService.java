package com.oculus.vrruntimeservice;

import android.app.Notification;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.ForegroundAppInfo;
import com.oculus.os.NightShiftController;
import com.oculus.os.PreferencesManager;
import com.oculus.os.Version;
import com.oculus.os.VrFocusManager;
import com.oculus.vrapi.ContextHelper;
import com.oculus.vrruntimeservice.dumpsys.RuntimeDumpService;

/* loaded from: classes.dex */
public class VrRuntimeService extends Service {
    private static String ACTION_AR_SIMULATION_STATE_CHANGED = null;
    private static String ACTION_MOUNT_STATE_CHANGED = null;
    private static final String IDENTITY_MANAGEMENT_PKG_NAME = "com.oculus.identitymanagement.service";
    private static final String INTENT_COMPOSITOR_SIMULATE_THERMAL = "com.oculus.vrruntimeservice.COMPOSITOR_SIMULATE_THERMAL";
    private static final String INTENT_COMPOSITOR_SKIP_RENDERING = "com.oculus.vrruntimeservice.COMPOSITOR_SKIP_RENDERING";
    private static final String INTENT_FOREGROUND_PACKAGE_CHANGED = "com.oculus.vrshell.intent.action.FOREGROUND_PACKAGE_CHANGED";
    private static final String INTENT_IDENTITY_MANAGEMENT_PRIMARY_PACKAGE_CHANGED = "com.oculus.identitymanagement.intent.action.PRIMARY_PACKAGE_CHANGED";
    private static final String INTENT_PRIMARY_PACKAGE_CHANGED = "com.oculus.vrshell.intent.action.PRIMARY_PACKAGE_CHANGED";
    private static final String INTENT_UPDATE_HMDMESH = "com.oculus.vrruntimeservice.UPDATE_HMDMESH";
    private static final String NIGHT_SHIFT_ACTIVATED = "night_shift_activated";
    private static final String NIGHT_SHIFT_COLOR_TEMPERATURE = "night_shift_color_temperature";
    private static final String TAG = "VrRuntimeService";
    private static final String VRSHELL_PKG_NAME = "com.oculus.vrshell";
    private static CompositorSimulateThermalReceiver compositorSimulateThermalReceiver;
    private static CompositorSkipRenderingReceiver compositorSkipRenderingReceiver;
    private static final FocusedWindowObserver focusedWindowObserver;
    private static final ForegroundClientObserver foregroundActivityObserver;
    private static HmdMeshUpdateReceiver hmdMeshUpdateReceiver;
    private static NightShiftController nightShiftController;
    private static NightShiftModeListener preferencesListener;
    private static ScreenStateReceiver screenStateReceiver;
    private static UserSwitchReceiver userSwitchReceiver;
    private PreferencesManager preferencesManager = null;
    private static ActivityManagerUtils activityManagerUtils = null;
    private static VrFocusManager vrFocusManager = null;

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeArSimulationStateChanged(boolean z);

    private static native boolean nativeClientHasOverlayPermission(int i);

    public static native String nativeDumpsys();

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeFocusedWindowChanged2(IBinder iBinder, int i, int i2);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeForegroundClientChanged(int i, int i2);

    private static native void nativeInitVrRuntimeService(Context context);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeNightShiftColorTemperature(int i);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeScreenStateChanged(boolean z);

    private static native void nativeShutdownVrRuntimeService();

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeSimulateThermal(String str, int i, int i2);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeSkipCompositorRendering(int i);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeUpdateHmdMesh();

    static {
        System.loadLibrary("vrruntimeservice");
        screenStateReceiver = null;
        focusedWindowObserver = new FocusedWindowObserver();
        foregroundActivityObserver = new ForegroundClientObserver();
        hmdMeshUpdateReceiver = null;
        compositorSkipRenderingReceiver = null;
        compositorSimulateThermalReceiver = null;
        userSwitchReceiver = null;
        nightShiftController = null;
        preferencesListener = null;
        ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
        ACTION_AR_SIMULATION_STATE_CHANGED = "com.oculus.intent.action.GLS_STATE_CHANGED";
    }

    private static final class FocusedWindowObserver implements ActivityManagerUtils.WindowLayoutObserver {
        private FocusedWindowObserver() {
        }

        public void onFocusedWindowChanged(IBinder windowToken, int uid) {
            Log.d(VrRuntimeService.TAG, "onFocusedWindowChanged: focusedWindowToken=" + windowToken + ", focusedWindowUid=" + uid);
            onFocusedWindowChanged(windowToken, uid, -1);
        }

        public void onFocusedWindowChanged(IBinder windowToken, int uid, int pid) {
            VrRuntimeService.nativeFocusedWindowChanged2(windowToken, uid, pid);
        }
    }

    private static final class ForegroundClientObserver implements ActivityManagerUtils.ForegroundActivityObserver {
        private ForegroundClientObserver() {
        }

        public void onForegroundActivitiesChanged(int pid, int uid, boolean foregroundActivities) {
            Log.d(VrRuntimeService.TAG, "onForegroundActivitiesChanged: pid=" + pid + ", uid=" + uid + ", hasForegroundActivities=" + foregroundActivities);
            if (foregroundActivities) {
                VrRuntimeService.nativeForegroundClientChanged(uid, pid);
            }
        }
    }

    public static int getPackageUid(Context context, String packageName) {
        try {
            return context.getPackageManager().getPackageUid(packageName, 0);
        } catch (Exception e) {
            Log.d(TAG, "Package name " + packageName + " was not found.");
            return -1;
        }
    }

    public static String getPackageNameFromUid(Context context, int uid) {
        try {
            String[] names = context.getPackageManager().getPackagesForUid(uid);
            if (names.length > 0) {
                return names[0];
            }
            return "";
        } catch (Exception e) {
            Log.d(TAG, "Package UID " + uid + " was not found.");
            return "";
        }
    }

    public static boolean applicationRequiresSplash(Context context, String packageName) {
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr == null) {
            return false;
        }
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(packageName, 128);
            if (appInfo == null || appInfo.metaData == null) {
                return false;
            }
            boolean requiresSplash = appInfo.metaData.getBoolean("com.oculus.ossplash", false);
            Log.d(TAG, "Package " + packageName + " has ossplash " + requiresSplash);
            return requiresSplash;
        } catch (PackageManager.NameNotFoundException e) {
            return false;
        }
    }

    public static String getApplicationSplashColorspace(Context context, String packageName) {
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr == null) {
            return "<none>";
        }
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(packageName, 128);
            if (appInfo == null || appInfo.metaData == null) {
                return "<none>";
            }
            String colorspace = appInfo.metaData.getString("com.oculus.ossplash.colorspace", "<none>");
            return colorspace;
        } catch (PackageManager.NameNotFoundException e) {
            return "<none>";
        }
    }

    public static String getApplicationSplashType(Context context, String packageName) {
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr == null) {
            return "<none>";
        }
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(packageName, 128);
            if (appInfo == null || appInfo.metaData == null) {
                return "<none>";
            }
            String splashType = appInfo.metaData.getString("com.oculus.ossplash.type", "<none>");
            return splashType;
        } catch (PackageManager.NameNotFoundException e) {
            return "<none>";
        }
    }

    public static AppProcessInfo getForegroundProcessInfo(Context context) {
        ActivityManagerUtils activityManagerUtils2;
        VrFocusManager vrFocusManager2;
        int uid = -1;
        int pid = -1;
        if (Version.CURRENT_SDK_VERSION >= 110 && (vrFocusManager2 = vrFocusManager) != null) {
            try {
                VrFocusManager.ImmersiveApp app = vrFocusManager2.getImmersiveApp();
                if (app != null) {
                    Log.d(TAG, "ImmersiveApp = {uid=" + app.uid + " pid=" + app.pid + " packageName=" + app.packageName + " isTopActivity=" + app.isTopActivity);
                    uid = app.uid;
                    pid = app.pid;
                } else {
                    Log.d(TAG, "getForegroundProcessInfo: ImmersiveApp is invalid.");
                }
            } catch (RemoteException e) {
                Log.e(TAG, "Error getting ImmersiveApp", e);
            }
        } else if (Version.CURRENT_SDK_VERSION >= 81 && (activityManagerUtils2 = activityManagerUtils) != null) {
            ForegroundAppInfo info = activityManagerUtils2.getForegroundAppInfo(context);
            if (info != null) {
                Log.d(TAG, "ForegroundAppInfo = {uid=" + info.uid + " pid=" + info.pid + " packageName=" + info.packageName + " processName=" + info.processName);
                uid = info.uid;
                pid = info.pid;
            } else {
                Log.d(TAG, "getForegroundProcessInfo: ForegroundAppInfo is invalid.");
            }
        } else {
            Log.e(TAG, "getForegroundProcessInfo: ForegroundAppInfo not available.");
        }
        AppProcessInfo appInfo = new AppProcessInfo(pid, uid);
        return appInfo;
    }

    public static boolean isClientOsDialog(Context context, int uid, int pid, String packageName) {
        ActivityManagerUtils activityManagerUtils2;
        if (Version.CURRENT_SDK_VERSION < 86 || (activityManagerUtils2 = activityManagerUtils) == null) {
            return packageName.contains("android.uid.system:1000") || packageName.contains("com.android.packageinstaller") || packageName.contains("com.android.permissioncontroller") || packageName.contains("com.android.settings") || packageName.contains("com.oculus.vralertservice") || packageName.contains("android.uid.systemui");
        }
        return activityManagerUtils2.isClientOsDialog(context, uid, pid);
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "onCreate");
        Bundle notificationExtras = new Bundle();
        notificationExtras.putString("oculus_notification_type", "systemdriver_foreground_service");
        notificationExtras.putBoolean("vrshell_aui_persist", false);
        Notification notification = new Notification.Builder(this).setPriority(-1).setSmallIcon(android.R.drawable.ic_dialog_info).setContentTitle("VR Runtime Service").setExtras(notificationExtras).build();
        startForeground(1, notification);
        nativeInitVrRuntimeService(getBaseContext());
        activityManagerUtils = new ActivityManagerUtils();
        ActivityManagerUtils activityManagerUtils2 = activityManagerUtils;
        if (activityManagerUtils2 != null) {
            activityManagerUtils2.setWindowLayoutObserver(focusedWindowObserver, new Handler(Looper.getMainLooper()));
            activityManagerUtils.setForegroundActivityObserver(foregroundActivityObserver, new Handler(Looper.getMainLooper()));
        }
        vrFocusManager = new VrFocusManager();
        AppProcessInfo foregroundInfo = getForegroundProcessInfo(getBaseContext());
        nativeForegroundClientChanged(foregroundInfo.uid, foregroundInfo.pid);
        screenStateReceiver = new ScreenStateReceiver();
        IntentFilter filter = new IntentFilter();
        filter.addAction("android.intent.action.SCREEN_ON");
        filter.addAction("android.intent.action.SCREEN_OFF");
        filter.addAction(ACTION_MOUNT_STATE_CHANGED);
        filter.addAction(ACTION_AR_SIMULATION_STATE_CHANGED);
        registerReceiver(screenStateReceiver, filter);
        hmdMeshUpdateReceiver = new HmdMeshUpdateReceiver();
        registerReceiver(hmdMeshUpdateReceiver, new IntentFilter(INTENT_UPDATE_HMDMESH));
        compositorSkipRenderingReceiver = new CompositorSkipRenderingReceiver();
        registerReceiver(compositorSkipRenderingReceiver, new IntentFilter(INTENT_COMPOSITOR_SKIP_RENDERING));
        compositorSimulateThermalReceiver = new CompositorSimulateThermalReceiver();
        registerReceiver(compositorSimulateThermalReceiver, new IntentFilter(INTENT_COMPOSITOR_SIMULATE_THERMAL));
        userSwitchReceiver = new UserSwitchReceiver(getBaseContext(), this);
        userSwitchReceiver.registerReceiver();
        nightShiftController = new NightShiftController(getBaseContext());
        this.preferencesManager = new PreferencesManager();
        preferencesListener = new NightShiftModeListener();
        String[] keys = {NIGHT_SHIFT_ACTIVATED, NIGHT_SHIFT_COLOR_TEMPERATURE};
        this.preferencesManager.setListener(preferencesListener, keys);
        DumpsysProxyClientService.register(this, RuntimeDumpService.class, RuntimeDumpService.DUMPSYS_PROVIDER_NAME);
        super.onCreate();
        Log.d(TAG, "onCreate - finished");
    }

    private static class UserSwitchReceiver extends BroadcastReceiver {
        private Context mContext;
        private VrRuntimeService originalService;

        public UserSwitchReceiver(Context context, VrRuntimeService originalService) {
            this.mContext = null;
            this.originalService = null;
            this.mContext = context;
            this.originalService = originalService;
        }

        public void onDestroy() {
            this.mContext = null;
            this.originalService = null;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(VrRuntimeService.TAG, "Logged in User has changed...");
        }

        public void unregisterReceiver() {
            this.mContext.unregisterReceiver(this);
        }

        public void registerReceiver() {
            IntentFilter filter = new IntentFilter();
            filter.addAction("android.intent.action.USER_SWITCHED");
            filter.addAction("android.intent.action.BOOT_COMPLETED");
            this.mContext.registerReceiver(VrRuntimeService.userSwitchReceiver, filter);
        }
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        nativeShutdownVrRuntimeService();
        unregisterReceiver(screenStateReceiver);
        screenStateReceiver = null;
        unregisterReceiver(hmdMeshUpdateReceiver);
        hmdMeshUpdateReceiver = null;
        unregisterReceiver(compositorSkipRenderingReceiver);
        compositorSkipRenderingReceiver = null;
        unregisterReceiver(compositorSimulateThermalReceiver);
        compositorSimulateThermalReceiver = null;
        this.preferencesManager.clearListener();
        userSwitchReceiver.onDestroy();
        userSwitchReceiver = null;
        ActivityManagerUtils activityManagerUtils2 = activityManagerUtils;
        if (activityManagerUtils2 != null) {
            activityManagerUtils2.clearWindowLayoutObserver();
            activityManagerUtils.clearForegroundActivityObserver();
        }
        activityManagerUtils = null;
        super.onDestroy();
        Log.d(TAG, "onDestroy - finished");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.d(TAG, "onStartCommand");
        return 1;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind");
        return null;
    }

    public static String getFilesDir(Context context) {
        return context.getFilesDir().getAbsolutePath();
    }

    public static void sendForegroundPackageChangeBroadcast(Context context) {
        Log.d(TAG, "sendForegroundPackageChangeBroadcast");
        Intent intent = new Intent(INTENT_FOREGROUND_PACKAGE_CHANGED);
        intent.setFlags(268435456);
        intent.setPackage("com.oculus.vrshell");
        ContextHelper.sendBroadcastToAllUsers(context, intent);
    }

    public static void sendPrimaryPackageChangeBroadcast(Context context, String pkgName) {
        Log.d(TAG, "sendPrimaryPackageChangeBroadcast");
        Intent intent = new Intent(INTENT_PRIMARY_PACKAGE_CHANGED);
        intent.setFlags(268435456);
        intent.setPackage("com.oculus.vrshell");
        ContextHelper.sendBroadcastToAllUsers(context, intent);
        Intent intent2 = new Intent(INTENT_IDENTITY_MANAGEMENT_PRIMARY_PACKAGE_CHANGED);
        intent2.setPackage(IDENTITY_MANAGEMENT_PKG_NAME);
        intent2.putExtra("pkgName", pkgName);
        intent2.setFlags(268435456);
        ContextHelper.sendBroadcastToAllUsers(context, intent2);
    }

    public class HmdMeshUpdateReceiver extends BroadcastReceiver {
        public HmdMeshUpdateReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(VrRuntimeService.TAG, "Received broadcast: " + intent.getAction());
            final String action = intent.getAction();
            Handler handler = new Handler(Looper.getMainLooper());
            handler.post(new Runnable() { // from class: com.oculus.vrruntimeservice.VrRuntimeService.HmdMeshUpdateReceiver.1
                @Override // java.lang.Runnable
                public void run() {
                    if (action.equals(VrRuntimeService.INTENT_UPDATE_HMDMESH)) {
                        VrRuntimeService.nativeUpdateHmdMesh();
                    } else {
                        Log.e(VrRuntimeService.TAG, "Invalid intent action");
                    }
                }
            });
        }
    }

    public class CompositorSkipRenderingReceiver extends BroadcastReceiver {
        public CompositorSkipRenderingReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(VrRuntimeService.TAG, "Received broadcast: " + intent.getAction());
            String action = intent.getAction();
            if (action.equals(VrRuntimeService.INTENT_COMPOSITOR_SKIP_RENDERING)) {
                int msecToSkipFor = intent.getIntExtra("milliseconds", 5000);
                if (msecToSkipFor <= 0) {
                    msecToSkipFor = -1;
                } else if (msecToSkipFor > 60000) {
                    msecToSkipFor = 60000;
                }
                if (msecToSkipFor == -1) {
                    Log.d(VrRuntimeService.TAG, "resuming Compositor rendering");
                } else {
                    Log.d(VrRuntimeService.TAG, "skipping Compositor rendering for: " + msecToSkipFor + " milliseconds");
                }
                VrRuntimeService.nativeSkipCompositorRendering(msecToSkipFor);
                return;
            }
            Log.e(VrRuntimeService.TAG, "Invalid intent action");
        }
    }

    public class CompositorSimulateThermalReceiver extends BroadcastReceiver {
        public CompositorSimulateThermalReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(VrRuntimeService.TAG, "Received broadcast: " + intent.getAction());
            String action = intent.getAction();
            if (action.equals(VrRuntimeService.INTENT_COMPOSITOR_SIMULATE_THERMAL)) {
                String subsystem = intent.getStringExtra("subsystem");
                if (subsystem == null) {
                    subsystem = new String();
                }
                int secondsThrottled = intent.getIntExtra("seconds_throttled", 10);
                int stepDownTime = intent.getIntExtra("step_down_time", 4);
                VrRuntimeService.nativeSimulateThermal(subsystem, secondsThrottled, stepDownTime);
                return;
            }
            Log.e(VrRuntimeService.TAG, "Invalid intent action");
        }
    }

    public class ScreenStateReceiver extends BroadcastReceiver {
        public ScreenStateReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, final Intent intent) {
            Log.d(VrRuntimeService.TAG, "Received broadcast: " + intent.getAction());
            final String action = intent.getAction();
            Handler handler = new Handler(Looper.getMainLooper());
            handler.post(new Runnable() { // from class: com.oculus.vrruntimeservice.VrRuntimeService.ScreenStateReceiver.1
                @Override // java.lang.Runnable
                public void run() {
                    if ("android.intent.action.SCREEN_OFF".equals(action)) {
                        VrRuntimeService.nativeScreenStateChanged(false);
                        return;
                    }
                    if ("android.intent.action.SCREEN_ON".equals(action)) {
                        VrRuntimeService.nativeScreenStateChanged(true);
                        return;
                    }
                    if (!VrRuntimeService.ACTION_MOUNT_STATE_CHANGED.equals(action)) {
                        if (VrRuntimeService.ACTION_AR_SIMULATION_STATE_CHANGED.equals(action)) {
                            boolean arSimulationEnabled = intent.getExtras().getBoolean("state");
                            Log.d(VrRuntimeService.TAG, "ar simulation state: " + arSimulationEnabled);
                            VrRuntimeService.nativeArSimulationStateChanged(arSimulationEnabled);
                            return;
                        }
                        Log.e(VrRuntimeService.TAG, "Invalid intent action");
                        return;
                    }
                    boolean mounted = intent.getExtras().getBoolean("state");
                    Log.d(VrRuntimeService.TAG, "mounted state: " + mounted);
                    if (mounted) {
                        VrRuntimeService.nativeScreenStateChanged(mounted);
                    }
                }
            });
        }
    }

    final class NightShiftModeListener implements PreferencesManager.PreferencesListener {
        NightShiftModeListener() {
        }

        public void onChanged(String[] keys) {
            int temperature = VrRuntimeService.nightShiftController.isActivated() ? VrRuntimeService.nightShiftController.getColorTemperature() : 6504;
            VrRuntimeService.nativeNightShiftColorTemperature(temperature);
        }

        public void onConnectionLost() {
        }

        public void onConnectionEstablished() {
        }
    }
}
