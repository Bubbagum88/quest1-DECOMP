package com.oculus.vrguardianservice;

import android.app.ActivityManager;
import android.app.Notification;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.Debug;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.PowerManager;
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import android.util.SparseArray;
import androidx.core.app.NotificationCompat;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.os.Version;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.vrguardianservice.IVrGuardianService;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogSurfaceType;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;

/* loaded from: classes.dex */
public class VrGuardianService extends Service {
    private static final String GUARDIAN_NOTIF_3DOF_ENABLED = "notif_3dof_enabled";
    private static final String GUARDIAN_NOTIF_HAND_TRACKING = "notif_hand_tracking";
    private static final String GUARDIAN_NOTIF_ID_3DOF_ENABLED = "oculus_mobile_guardian_3dof_enabled";
    private static final String GUARDIAN_NOTIF_ID_HAND_TRACKING = "oculus_mobile_guardian_hand_tracking";
    private static final String GUARDIAN_NOTIF_ID_MAX_SURFACES_CREATED = "oculus_mobile_guardian_max_surfaces_created";
    private static final String GUARDIAN_NOTIF_ID_MAX_WALLS_CREATED = "oculus_mobile_guardian_max_walls_created";
    private static final String GUARDIAN_NOTIF_ID_OBJECT_CREATED = "oculus_mobile_guardian_object_created";
    private static final String GUARDIAN_NOTIF_ID_PASSTHROUGH_ENVIRONMENT = "oculus_mobile_guardian_passthrough_environment";
    private static final String GUARDIAN_NOTIF_ID_PT_ONDEMAND = "oculus_mobile_guardian_pt_ondemand";
    private static final String GUARDIAN_NOTIF_ID_TRENDING_TO_DARK = "oculus_mobile_guardian_trending_to_dark";
    private static final String GUARDIAN_NOTIF_MAX_SURFACES_CREATED = "notif_max_surfaces_created";
    private static final String GUARDIAN_NOTIF_MAX_WALLS_CREATED = "notif_max_walls_created";
    private static final String GUARDIAN_NOTIF_OBJECT_CREATED = "notif_object_created";
    private static final String GUARDIAN_NOTIF_PASSTHROUGH_ENVIRONMENT = "notif_passthrough_environment_enabled";
    private static final String GUARDIAN_NOTIF_PT_ONDEMAND = "notif_ptondemand";
    private static final String GUARDIAN_NOTIF_TAG = "guardian";
    private static final String GUARDIAN_NOTIF_TRENDING_TO_DARK = "notif_trending_to_dark";
    public static final String INTENT_KEY_DATA = "intent_data";
    public static final String INTENT_KEY_FROM_PKG = "intent_pkg";
    public static final String INTENT_KEY_URI = "uri";
    public static final String KEY_GUARDIAN_ACTION_TYPE = "guardian_action_type";
    public static final String KEY_GUARDIAN_EXTRA_DATA = "intent_cmd";
    private static final int MODE_RETURN_3DOF_PLATFORM = 3;
    private static final int MODE_RETURN_ALLOW_6DOF = 1;
    private static final int MODE_RETURN_REQUIRES_3DOF = 0;
    private static final int MODE_RETURN_REQUIRES_6DOF = 2;
    private static final String PLATFORM_TYPE_3DOF = "ANDROID";
    private static final String TAG = "VrGuardianService";
    private static final String TRACKING_MODE_ALLOW_6DOF = "ALLOW_6DOF";
    private static final String TRACKING_MODE_REQUIRES_3DOF = "REQUIRE_3DOF";
    private static final String TRACKING_MODE_REQUIRES_6DOF = "REQUIRE_6DOF";
    private static final String TRACKING_MODE_UNKNOWN = "UNKNOWN";
    private MemoryPressureObserver mMemoryPressureObserver;
    private static JsonCmdBroadcastReceiver receiver = null;
    private static Class<?> SystemPropertiesCLASS = null;
    private static int nextNotifId = 0;
    private static final Set<String> OCULUS_SYSTEM_PACKAGES = new HashSet(Arrays.asList("com.oculus.explore", "com.oculus.fitnesstracker", com.oculus.guardian.BuildConfig.APPLICATION_ID, "com.oculus.linefrequencyservice", "com.oculus.memorytester", "com.oculus.mrservice", "com.oculus.presence", "com.oculus.os.vrlockscreen", "com.oculus.shellenv", "com.oculus.systemux", BuildConfig.APPLICATION_ID, "com.oculus.vrruntimeservice", "com.oculus.vrshell"));
    private static final Set<String> gks = new HashSet();
    private final HashMap<Integer, Runnable> outstandingNotifs = new HashMap<>();
    private SparseArray<IVrGuardianUserController> guardianUserControllers = new SparseArray<>(4);
    private final IVrGuardianService.Stub binder = new IVrGuardianService.Stub() { // from class: com.oculus.vrguardianservice.VrGuardianService.7
        private boolean callerHasGuardianPermission() {
            int clientPid = Binder.getCallingPid();
            int clientUid = Binder.getCallingUid();
            if (VrGuardianService.this.checkPermission("com.oculus.permission.GUARDIAN_USER_CONTROL", clientPid, clientUid) != 0) {
                Log.d(VrGuardianService.TAG, "GUARDIAN_USER_CONTROL permission denied for pid=" + clientPid + " uid = " + clientUid);
                return false;
            }
            return true;
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public void connectUserController(IVrGuardianUserController userController) {
            if (!callerHasGuardianPermission()) {
                return;
            }
            Log.d(VrGuardianService.TAG, "connectUserController()");
            int clientUid = Binder.getCallingUid();
            VrGuardianService.this.guardianUserControllers.put(VrGuardianService.getUserHandleFromUID(clientUid), userController);
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public boolean setCurrentUser(int userId) {
            if (!callerHasGuardianPermission()) {
                return false;
            }
            Log.d(VrGuardianService.TAG, "setCurrentUser() called with: userId = [" + userId + "]");
            return VrGuardianService.nativeSetCurrentUser(userId);
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public void processJsonCmd(String cmdString) {
            if (callerHasGuardianPermission() && cmdString != null) {
                VrGuardianService.nativeJsonCmd(cmdString);
            }
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public String getDumpStr() {
            if (callerHasGuardianPermission()) {
                return VrGuardianService.nativeGetDumpStr(new String[0]);
            }
            return "";
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public void deviceConfigUpdate(String[] enabledGuardianGKs) {
            if (!callerHasGuardianPermission()) {
                return;
            }
            Log.d(VrGuardianService.TAG, "deviceConfigUpdate called");
            VrGuardianService.gks.clear();
            for (String gk : enabledGuardianGKs) {
                VrGuardianService.gks.add(gk);
            }
            int clientUid = Binder.getCallingUid();
            VrGuardianService.nativeDeviceConfigUpdate(enabledGuardianGKs, VrGuardianService.getUserHandleFromUID(clientUid));
        }
    };

    private interface RunAsUser<T> {
        T run(IVrGuardianUserController iVrGuardianUserController) throws RemoteException;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static native void memoryPressureChange(int i);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeDeviceConfigUpdate(String[] strArr, int i);

    /* JADX INFO: Access modifiers changed from: private */
    public static native String nativeGetDumpStr(String[] strArr);

    private static native void nativeInitVrGuardianService(Context context, VrGuardianService vrGuardianService);

    /* JADX INFO: Access modifiers changed from: private */
    public static native boolean nativeJsonCmd(String str);

    /* JADX INFO: Access modifiers changed from: private */
    public static native boolean nativeSetCurrentUser(int i);

    private static native void nativeShutdownVrGuardianService();

    static {
        try {
            System.loadLibrary("vrguardianservice");
        } catch (UnsatisfiedLinkError e) {
            Log.d(TAG, "vrguardianservice library not found");
        }
        try {
            System.loadLibrary(GUARDIAN_NOTIF_TAG);
        } catch (UnsatisfiedLinkError e2) {
            Log.d(TAG, "guardian library not found");
        }
    }

    private class JsonCmdBroadcastReceiver extends BroadcastReceiver {
        public JsonCmdBroadcastReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String cmdString = intent.getStringExtra("cmd");
            Log.d(VrGuardianService.TAG, "JsonCmdBroadcastReceiver. Cmd: " + cmdString);
            if (cmdString != null) {
                VrGuardianService.nativeJsonCmd(cmdString);
            }
        }
    }

    private static String getSystemPropString(String key, String defaultValue) {
        if (SystemPropertiesCLASS == null) {
            try {
                SystemPropertiesCLASS = Class.forName("android.os.SystemProperties");
            } catch (ClassNotFoundException e) {
            }
        }
        try {
            return (String) SystemPropertiesCLASS.getMethod(MobileConfigServiceConstants.PATH_GET, String.class, String.class).invoke(null, key, defaultValue);
        } catch (Exception e2) {
            Log.d(TAG, "getString() returning default " + defaultValue);
            return defaultValue;
        }
    }

    private static boolean isUserDevBuild() {
        Log.d(TAG, "Checking build type");
        String propValue = getSystemPropString("ro.build.fingerprint", null);
        if (propValue == null) {
            return false;
        }
        return !propValue.endsWith("release-keys");
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "onCreate");
        Bundle notificationExtras = new Bundle();
        notificationExtras.putString("oculus_notification_type", "guardian_foreground_service");
        notificationExtras.putBoolean("vrshell_aui_persist", false);
        Notification notification = new Notification.Builder(this).setPriority(-1).setSmallIcon(android.R.drawable.ic_dialog_info).setContentTitle("VR Guardian Service").setExtras(notificationExtras).setAutoCancel(true).build();
        startForeground(1, notification);
        nativeInitVrGuardianService(this, this);
        IntentFilter filter = new IntentFilter();
        filter.addAction("com.oculus.vrguardianservice.JsonCmdBroadcast");
        receiver = new JsonCmdBroadcastReceiver();
        registerReceiver(receiver, filter);
        this.mMemoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.vrguardianservice.VrGuardianService.1
            @Override // com.oculus.memorypressure.MemoryPressureCallback
            public void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                Log.d(VrGuardianService.TAG, "OnMemoryPressureStateUpdate: memoryPressure = " + memoryPressure);
                VrGuardianService.memoryPressureChange(memoryPressure.enumValue());
            }
        });
        if (Version.CURRENT_SDK_VERSION >= 13) {
            Intent startServiceIntent = new Intent(this, (Class<?>) VrGuardianDumpService.class);
            startService(startServiceIntent);
        }
        super.onCreate();
        Log.d(TAG, "onCreate - finished");
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        nativeShutdownVrGuardianService();
        unregisterReceiver(receiver);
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
        return this.binder;
    }

    @Override // android.app.Service
    public void dump(FileDescriptor fd, PrintWriter writer, String[] args) {
        writer.println();
        writer.println(nativeGetDumpStr(args));
    }

    boolean createSubdirStructure(int userId) {
        return ((Boolean) withUser(userId, "createSubdirStructure", false, new RunAsUser<Boolean>() { // from class: com.oculus.vrguardianservice.VrGuardianService.2
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
            public Boolean run(IVrGuardianUserController userController) throws RemoteException {
                return Boolean.valueOf(userController.createSubdirStructure());
            }
        })).booleanValue();
    }

    String readUserJSONFile(int userId, final String fileName) {
        return (String) withUser(userId, "readUserJSONFile", null, new RunAsUser<String>() { // from class: com.oculus.vrguardianservice.VrGuardianService.3
            @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
            public String run(IVrGuardianUserController userController) throws RemoteException {
                return userController.loadUserFile(fileName);
            }
        });
    }

    boolean writeUserJSONFile(int userId, final String fileName, final String json) {
        return ((Boolean) withUser(userId, "writeUserJSONFile", false, new RunAsUser<Boolean>() { // from class: com.oculus.vrguardianservice.VrGuardianService.4
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
            public Boolean run(IVrGuardianUserController userController) throws RemoteException {
                return Boolean.valueOf(userController.saveUserFile(fileName, json));
            }
        })).booleanValue();
    }

    public static long getForegroundAppPSS(Context context) {
        ActivityManager am = (ActivityManager) context.getSystemService("activity");
        int[] pids = {Process.myPid()};
        Debug.MemoryInfo[] meminfo = am.getProcessMemoryInfo(pids);
        long pss = meminfo[0].getTotalPss();
        return pss;
    }

    public void stopGuardianProcess() {
        Log.d(TAG, "stopGuardianProcess");
        Process.killProcess(Process.myPid());
    }

    void startUserActivity(int userId, final Intent intent) {
        withUser(userId, "startUserActivity", null, new RunAsUser<Void>() { // from class: com.oculus.vrguardianservice.VrGuardianService.5
            @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
            public Void run(IVrGuardianUserController userController) throws RemoteException {
                userController.startUserActivity(intent);
                return null;
            }
        });
    }

    public void sendBroadcastIntent(Context context, int userId, String actionName, String dataStr, String uriStr, String currentPkgStr, int type, String extraInfoStr) {
        Log.d(TAG, "sendBroadcastIntent - action: '" + actionName + "' data: '" + dataStr + "' uri: '" + uriStr + "' intent_pkg: " + currentPkgStr + " intent_cmd: " + extraInfoStr);
        Intent intent = new Intent(actionName);
        if (dataStr != null && !dataStr.isEmpty()) {
            intent.putExtra(INTENT_KEY_DATA, dataStr);
        }
        if (uriStr != null && !uriStr.isEmpty()) {
            intent.putExtra(INTENT_KEY_URI, uriStr);
        }
        if (currentPkgStr != null && !currentPkgStr.isEmpty()) {
            intent.putExtra(INTENT_KEY_FROM_PKG, currentPkgStr);
        }
        intent.putExtra(KEY_GUARDIAN_ACTION_TYPE, type);
        intent.putExtra(KEY_GUARDIAN_EXTRA_DATA, extraInfoStr);
        intent.setPackage("com.oculus.vrshell");
        intent.addFlags(65536);
        sendUserBroadcast(userId, intent);
    }

    void sendUserBroadcast(int userId, final Intent intent) {
        withUser(userId, "sendUserBroadcast", null, new RunAsUser<Void>() { // from class: com.oculus.vrguardianservice.VrGuardianService.6
            @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
            public Void run(IVrGuardianUserController userController) throws RemoteException {
                userController.sendUserBroadcast(intent);
                return null;
            }
        });
    }

    public static int getSupportedVrFeatures(Context context, String pkgName) {
        Log.d(TAG, "getSupportedVrFeatures for " + pkgName);
        if (pkgName == null || pkgName.isEmpty() || OCULUS_SYSTEM_PACKAGES.contains(pkgName)) {
            return -1;
        }
        Cursor cursor = null;
        try {
            try {
                cursor = context.getContentResolver().query(Uri.parse("content://com.oculus.ocms.publiclibrary/apps/" + pkgName), null, null, null, null);
                if (cursor != null && cursor.moveToNext()) {
                    int index = cursor.getColumnIndexOrThrow("platform");
                    String platformType = cursor.getString(index);
                    if (platformType != null && platformType.equals(PLATFORM_TYPE_3DOF)) {
                        cursor.close();
                        return 3;
                    }
                    int index2 = cursor.getColumnIndexOrThrow("head_tracking");
                    String trackingType = cursor.getString(index2);
                    if (trackingType == null) {
                        cursor.close();
                        return -1;
                    }
                    if (trackingType.equals(TRACKING_MODE_REQUIRES_3DOF)) {
                        cursor.close();
                        return 0;
                    }
                    if (trackingType.equals(TRACKING_MODE_ALLOW_6DOF)) {
                        cursor.close();
                        return 1;
                    }
                    if (trackingType.equals(TRACKING_MODE_REQUIRES_6DOF)) {
                        cursor.close();
                        return 2;
                    }
                    cursor.close();
                    return -1;
                }
                if (cursor != null) {
                    cursor.close();
                }
                return -1;
            } catch (Exception ex) {
                Log.d(TAG, "Failed getClient6dofEntitlement " + ex);
                if (cursor != null) {
                    cursor.close();
                }
                return -1;
            }
        } catch (Throwable th) {
            if (cursor != null) {
                cursor.close();
            }
            throw th;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static int getUserHandleFromUID(int appUid) {
        return appUid / 100000;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public <T> T withUser(int userId, String operation, T errorRetValue, RunAsUser<T> runAsUser) {
        IVrGuardianUserController guardianUserController = this.guardianUserControllers.get(userId);
        if (guardianUserController == null) {
            Log.w(TAG, "VrGuardianService: cannot call " + operation + " user controller is null for userId = " + userId);
            return errorRetValue;
        }
        try {
            Log.v(TAG, "VrGuardianService: for user: " + userId + " run: " + operation);
            return runAsUser.run(guardianUserController);
        } catch (Exception e) {
            Log.e(TAG, "VrGuardianService: " + operation + "() error ", e);
            return errorRetValue;
        }
    }

    public static String getApplicationName(Context context) {
        ApplicationInfo ai = context.getApplicationContext().getApplicationInfo();
        String name = context.getApplicationContext().getPackageManager().getApplicationLabel(ai).toString();
        return name;
    }

    private static synchronized int getNextNotifId() {
        int i;
        i = nextNotifId;
        nextNotifId = i + 1;
        return i;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0070  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public int sendGuardianNotification(Context context, final int userId, String notif, int surfaceType) throws Throwable {
        String analyticsId;
        boolean validNotif;
        boolean withDelay;
        int icon;
        String title;
        analyticsId = "";
        validNotif = false;
        switch (notif) {
            case "notif_passthrough_environment_enabled":
                String title2 = context.getResources().getString(R.string.toast_passthrough_environment_activated);
                int icon2 = R.drawable.ic_notif_passthrough;
                analyticsId = GUARDIAN_NOTIF_ID_PASSTHROUGH_ENVIRONMENT;
                validNotif = true;
                withDelay = false;
                icon = icon2;
                title = title2;
                break;
            case "notif_3dof_enabled":
                String title3 = context.getResources().getString(R.string.toast_3dof_activated);
                int icon3 = R.drawable.ic_notif_alert;
                analyticsId = GUARDIAN_NOTIF_ID_3DOF_ENABLED;
                validNotif = true;
                withDelay = false;
                icon = icon3;
                title = title3;
                break;
            case "notif_ptondemand":
                String title4 = context.getResources().getString(R.string.toast_passthrough_ondemand_intro);
                int icon4 = R.drawable.ic_notif_passthrough_new;
                analyticsId = GUARDIAN_NOTIF_ID_PT_ONDEMAND;
                validNotif = true;
                withDelay = true;
                icon = icon4;
                title = title4;
                break;
            case "notif_trending_to_dark":
                String title5 = context.getResources().getString(R.string.toast_trending_to_dark);
                int icon5 = R.drawable.ic_notif_guardian;
                analyticsId = GUARDIAN_NOTIF_ID_TRENDING_TO_DARK;
                validNotif = true;
                withDelay = false;
                icon = icon5;
                title = title5;
                break;
            case "notif_hand_tracking":
                String title6 = context.getResources().getString(R.string.toast_hands_guardian_intro);
                int icon6 = R.drawable.ic_notif_hand_tracking;
                analyticsId = GUARDIAN_NOTIF_ID_HAND_TRACKING;
                validNotif = true;
                withDelay = false;
                icon = icon6;
                title = title6;
                break;
            case "notif_object_created":
                GuardianDialogSurfaceType surface = GuardianDialogSurfaceType.getSurfaceType(Integer.valueOf(surfaceType));
                String title7 = context.getResources().getString(R.string.toast_object_created, context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surface).surfaceTypeString));
                int icon7 = GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surface).surfaceTypeIconForNotif;
                analyticsId = GUARDIAN_NOTIF_ID_OBJECT_CREATED;
                validNotif = true;
                withDelay = false;
                icon = icon7;
                title = title7;
                break;
            case "notif_max_surfaces_created":
                String surfaceString = context.getResources().getString(R.string.guardian_text_furniture);
                String title8 = context.getResources().getString(R.string.toast_max_surfaces_created, surfaceString.toLowerCase(Locale.US));
                int icon8 = R.drawable.ic_notif_alert;
                analyticsId = GUARDIAN_NOTIF_ID_MAX_SURFACES_CREATED;
                validNotif = true;
                withDelay = false;
                icon = icon8;
                title = title8;
                break;
            case "notif_max_walls_created":
                String wallString = context.getResources().getString(R.string.guardian_text_walls);
                String title9 = context.getResources().getString(R.string.toast_max_walls_created, wallString.toLowerCase(Locale.US));
                int icon9 = R.drawable.ic_notif_alert;
                analyticsId = GUARDIAN_NOTIF_ID_MAX_WALLS_CREATED;
                validNotif = true;
                withDelay = false;
                icon = icon9;
                title = title9;
                break;
            default:
                withDelay = false;
                icon = 0;
                title = "";
                break;
        }
        if (validNotif) {
            NotificationCompat.Builder notificationBuilder = new NotificationCompat.Builder(this).setContentTitle(title).setPriority(1).setSmallIcon(icon).setAutoCancel(true);
            Bundle notificationExtras = new Bundle();
            notificationExtras.putString("large_image_type", DialogInformationBox.DIALOG_INFORMATION_BOX_ICON_KEY);
            notificationExtras.putString("oculus_notification_type", analyticsId);
            notificationBuilder.setExtras(notificationExtras);
            final Notification built = notificationBuilder.build();
            final int id = getNextNotifId();
            long delayUsedMs = withDelay ? 1000L : 0L;
            Handler handler = new Handler(Looper.getMainLooper());
            Runnable runnable = new Runnable() { // from class: com.oculus.vrguardianservice.VrGuardianService.8
                @Override // java.lang.Runnable
                public void run() {
                    VrGuardianService.this.withUser(userId, "sendUserNotification", null, new RunAsUser<Void>() { // from class: com.oculus.vrguardianservice.VrGuardianService.8.1
                        @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
                        public Void run(IVrGuardianUserController userController) throws RemoteException {
                            synchronized (VrGuardianService.this.outstandingNotifs) {
                                VrGuardianService.this.outstandingNotifs.remove(Integer.valueOf(id));
                            }
                            userController.sendUserNotification(id, built);
                            return null;
                        }
                    });
                }
            };
            synchronized (this.outstandingNotifs) {
                try {
                    try {
                        try {
                            this.outstandingNotifs.put(Integer.valueOf(id), runnable);
                            handler.postDelayed(runnable, GUARDIAN_NOTIF_TAG, delayUsedMs);
                            return id;
                        } catch (Throwable th) {
                            th = th;
                            throw th;
                        }
                    } catch (Throwable th2) {
                        th = th2;
                    }
                } catch (Throwable th3) {
                    th = th3;
                }
            }
        } else {
            return -1;
        }
    }

    public void cancelGuardianNotification(Context context, final int userId, final int id) {
        Handler handler = new Handler(Looper.getMainLooper());
        synchronized (this.outstandingNotifs) {
            Runnable runnable = this.outstandingNotifs.remove(Integer.valueOf(id));
            if (runnable != null) {
                handler.removeCallbacks(runnable, GUARDIAN_NOTIF_TAG);
            }
        }
        handler.post(new Runnable() { // from class: com.oculus.vrguardianservice.VrGuardianService.9
            @Override // java.lang.Runnable
            public void run() {
                VrGuardianService.this.withUser(userId, "cancelUserNotification", null, new RunAsUser<Void>() { // from class: com.oculus.vrguardianservice.VrGuardianService.9.1
                    @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
                    public Void run(IVrGuardianUserController userController) throws RemoteException {
                        userController.cancelUserNotification(id);
                        return null;
                    }
                });
            }
        });
    }

    public String getGuardianDialogDefinition(Context context, String dialogLaunchData) {
        GuardianDialogDefinition guardianDialogDefinition = GuardianDialogDefinitions.getGuardianDialogDefinition(context, dialogLaunchData, gks);
        if (guardianDialogDefinition != null) {
            return guardianDialogDefinition.getPendingDialogConfigurationIPCParcel();
        }
        return "";
    }

    public void queryParamValue(Context context, int userId, final String paramName) {
        withUser(userId, "queryParamValue", null, new RunAsUser<Void>() { // from class: com.oculus.vrguardianservice.VrGuardianService.10
            @Override // com.oculus.vrguardianservice.VrGuardianService.RunAsUser
            public Void run(IVrGuardianUserController userController) throws RemoteException {
                userController.queryParamValue(paramName);
                return null;
            }
        });
    }

    public void restartHeadset(Context context) {
        try {
            PowerManager manager = (PowerManager) context.getSystemService("power");
            manager.reboot("User requested reboot to fix SPS crash.");
        } catch (Exception e) {
            e.printStackTrace();
        }
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public void onTrimMemory(int level) {
        Log.i(TAG, "onTrimMemory");
        this.mMemoryPressureObserver.onNativeTrimMemory(level);
        super.onTrimMemory(level);
    }
}
