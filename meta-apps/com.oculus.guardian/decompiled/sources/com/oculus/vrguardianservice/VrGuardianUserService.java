package com.oculus.vrguardianservice;

import android.app.KeyguardManager;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.vrguardianservice.IVrGuardianService;
import com.oculus.vrguardianservice.IVrGuardianUserController;
import java.io.DataInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileWriter;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class VrGuardianUserService extends Service {
    public static final String BOOT = "BOOT_COMPLETED";
    private static final String GUARDIAN_NOTIF_TAG = "guardian";
    private static final String TAG = "VrGuardianUserService";
    private DeviceConfigClient deviceConfigClient;
    private boolean deviceConfigSubscribed;
    GuardianServiceConnection guardianServiceConnection;
    private final String GUARDIAN_DC_PREFIX = "oculus_guardian:";
    private int guardianUserId = -1;
    private final Set<String> paramsNotToPrefetch = new HashSet(Arrays.asList("oculus_guardian_stationary_playspace_scan", "oculus_guardian_reality_tuner_slider", "oculus_guardian_simplify_copy", "oculus_guardian_ltd_tertiary_button", "oculus_guardian_gnf_spinner", "oculus_guardian_early_passthrough", "oculus_guardian_trending_to_dark_notification"));
    private final Map<String, Boolean> nonPrefetchedValues = new HashMap();
    private UserBroadcastReceiver receiver = null;
    private JsonCmdUserBroadcastReceiver jsonCmdReceiver = null;
    private final IVrGuardianUserController.Stub userController = new IVrGuardianUserController.Stub() { // from class: com.oculus.vrguardianservice.VrGuardianUserService.2
        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public boolean createSubdirStructure() {
            return VrGuardianUserService.this.initDirectories();
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public String loadUserFile(String fileName) throws IOException {
            try {
                String fullPath = VrGuardianUserService.this.getGuardianFilesDir() + fileName;
                Log.d(VrGuardianUserService.TAG, "VrGuardianService: loadUserFile() " + fullPath);
                DataInputStream dis = new DataInputStream(new FileInputStream(fullPath));
                int len = (int) new File(fullPath).length();
                byte[] buffer = new byte[len];
                dis.readFully(buffer);
                return new String(buffer, StandardCharsets.UTF_8);
            } catch (IOException ioe) {
                Log.w(VrGuardianUserService.TAG, "loadUserFile() failed: " + ioe);
                return null;
            }
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public boolean saveUserFile(String fileName, String content) {
            try {
                String fullPath = VrGuardianUserService.this.getGuardianFilesDir() + fileName;
                Log.d(VrGuardianUserService.TAG, "VrGuardianService: saveUserFile() " + fullPath);
                FileWriter fw = new FileWriter(fullPath);
                fw.write(content);
                fw.close();
                return true;
            } catch (IOException ioe) {
                Log.w(VrGuardianUserService.TAG, "saveUserFile() failed: " + ioe);
                return false;
            }
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void sendUserBroadcast(Intent intent) {
            Log.d(VrGuardianUserService.TAG, "sendUserBroadcast() : " + intent);
            VrGuardianUserService.this.sendBroadcast(intent);
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void startUserActivity(Intent intent) {
            Log.d(VrGuardianUserService.TAG, "startUserActivity() : " + intent);
            VrGuardianUserService.this.startActivity(intent);
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void sendUserNotification(int id, Notification notif) {
            Log.d(VrGuardianUserService.TAG, "sendUserNotification() : " + notif);
            NotificationManager notifManager = (NotificationManager) VrGuardianUserService.this.getSystemService("notification");
            if (notifManager != null) {
                notifManager.notify(VrGuardianUserService.GUARDIAN_NOTIF_TAG, id, notif);
            }
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void cancelUserNotification(int id) {
            Log.d(VrGuardianUserService.TAG, "cancelUserNotification() : " + id);
            NotificationManager notifManager = (NotificationManager) VrGuardianUserService.this.getSystemService("notification");
            if (notifManager != null) {
                notifManager.cancel(VrGuardianUserService.GUARDIAN_NOTIF_TAG, id);
            }
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void queryParamValue(String paramName) {
            Log.d(VrGuardianUserService.TAG, "VrGuardianService: getParamValue() " + paramName);
            if (VrGuardianUserService.this.deviceConfigClient != null) {
                String gkWithPrefix = "oculus_guardian:" + paramName;
                Set<String> guardianGKs = VrGuardianUserService.this.deviceConfigClient.getParamNamesFromSchema();
                if (guardianGKs.contains(gkWithPrefix)) {
                    VrGuardianUserService vrGuardianUserService = VrGuardianUserService.this;
                    vrGuardianUserService.changeParamAndUpdateDeviceConfig(paramName, vrGuardianUserService.deviceConfigClient.getBoolean(gkWithPrefix));
                }
            }
        }
    };

    @Override // android.app.Service
    public void onCreate() {
        connectToGuardianService();
        Log.d(TAG, "onCreate - register user listener");
        IntentFilter filter = new IntentFilter("android.intent.action.USER_SWITCHED");
        this.receiver = new UserBroadcastReceiver();
        registerReceiver(this.receiver, filter);
        IntentFilter jsonCmdFilter = new IntentFilter();
        jsonCmdFilter.addAction("com.oculus.vrguardianservice.JsonCmdUserBroadcast");
        this.jsonCmdReceiver = new JsonCmdUserBroadcastReceiver();
        registerReceiver(this.jsonCmdReceiver, jsonCmdFilter);
        initDirectories();
        this.guardianUserId = getCurrentUserFromActivityManager();
        Log.d(TAG, "Getting Initial User = " + this.guardianUserId);
        int i = this.guardianUserId;
        if (i >= 0) {
            setCurrentUserToGuardianService(i);
        }
        super.onCreate();
    }

    private class UserBroadcastReceiver extends BroadcastReceiver {
        public UserBroadcastReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            int user = VrGuardianUserService.getCurrentUserFromActivityManager();
            Log.d(VrGuardianUserService.TAG, "onReceive " + intent.getAction() + " user = " + user);
            if (user >= 0 && VrGuardianUserService.this.guardianUserId == user) {
                VrGuardianUserService.this.setCurrentUserToGuardianService(user);
            }
        }
    }

    private class JsonCmdUserBroadcastReceiver extends BroadcastReceiver {
        public JsonCmdUserBroadcastReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String cmdString = intent.getStringExtra("cmd");
            Log.d(VrGuardianUserService.TAG, "JsonCmdUserBroadcastReceiver. Cmd: " + cmdString);
            VrGuardianUserService.this.processJsonCmd(cmdString);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getGuardianFilesDir() {
        String ret = getFilesDir().getAbsolutePath() + "/guardian/";
        Log.d(TAG, "getGuardianFilesDir() " + ret);
        return ret;
    }

    private boolean createDirIfNotExists(String path) {
        File file = new File(path);
        if (!file.exists() && !file.mkdirs()) {
            return false;
        }
        return true;
    }

    public boolean initDirectories() {
        return createDirIfNotExists(getGuardianFilesDir());
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        disconnect();
        super.onDestroy();
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.d(TAG, "onStartCommand" + intent);
        if (intent == null) {
            Log.d(TAG, "onStartCommand - intent is null ");
            return 1;
        }
        maybeSubscribeDeviceConfig();
        this.guardianUserId = getCurrentUserFromActivityManager();
        Log.d(TAG, "onStartCommand " + intent.getAction() + " user = " + this.guardianUserId);
        int i = this.guardianUserId;
        if (i >= 0) {
            setCurrentUserToGuardianService(i);
        }
        return 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void processJsonCmd(String cmdString) {
        GuardianServiceConnection guardianServiceConnection = this.guardianServiceConnection;
        if (guardianServiceConnection == null) {
            Log.w(TAG, "processJsonCmd: error calling guardian service: guardianServiceConnection is null");
            return;
        }
        if (guardianServiceConnection.vrGuardianService == null) {
            Log.w(TAG, "processJsonCmd: error calling guardian service: guardianServiceConnection.vrGuardianService is null");
            return;
        }
        try {
            this.guardianServiceConnection.vrGuardianService.processJsonCmd(cmdString);
        } catch (RemoteException re) {
            Log.e(TAG, "error calling guardian service", re);
        }
    }

    private void maybeSubscribeDeviceConfig() {
        Log.d(TAG, "maybeSubscribeDeviceConfig. IsKeyGuardLocked: " + isKeyguardLocked());
        if (!this.deviceConfigSubscribed && !isKeyguardLocked()) {
            this.deviceConfigSubscribed = true;
            deviceConfigSubscribe();
        }
    }

    private boolean isKeyguardLocked() {
        KeyguardManager km = (KeyguardManager) getSystemService(KeyguardManager.class);
        if (km == null) {
            return false;
        }
        return km.isKeyguardLocked();
    }

    public void deviceConfigSubscribe() {
        this.deviceConfigClient = new DeviceConfigClient(this);
        this.deviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.vrguardianservice.VrGuardianUserService.1
            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            protected void onSuccess() {
                Log.d(VrGuardianUserService.TAG, "DeviceConfig - Success");
                VrGuardianUserService.this.getParamsAndUpdateDeviceConfig();
            }

            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            protected void onFailure(String error) {
                Log.e(VrGuardianUserService.TAG, "DeviceConfig - Failure");
            }

            @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
            protected DeviceConfigCallback.ParamChangedResult onParamChanged(String paramName, Object previousValue, Object newValue) {
                Log.d(VrGuardianUserService.TAG, "DeviceConfig - onParamChanged - " + paramName + ":" + ((Boolean) newValue));
                VrGuardianUserService.this.changeParamAndUpdateDeviceConfig(paramName, ((Boolean) newValue).booleanValue());
                return DeviceConfigCallback.ParamChangedResult.UpdateNow;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void changeParamAndUpdateDeviceConfig(String paramName, boolean newValue) {
        if (this.deviceConfigClient != null) {
            ArrayList<String> enabledGKs = new ArrayList<>();
            Set<String> guardianGKs = this.deviceConfigClient.getParamNamesFromSchema();
            for (String gk : guardianGKs) {
                String gkWithoutPrefix = gk.substring("oculus_guardian:".length());
                if (paramName.equals(gkWithoutPrefix)) {
                    if (this.paramsNotToPrefetch.contains(gkWithoutPrefix)) {
                        this.nonPrefetchedValues.put(gkWithoutPrefix, Boolean.valueOf(newValue));
                    }
                    if (newValue) {
                        enabledGKs.add(gkWithoutPrefix);
                    }
                } else if (!this.paramsNotToPrefetch.contains(gkWithoutPrefix)) {
                    if (this.deviceConfigClient.getBoolean(gk)) {
                        enabledGKs.add(gkWithoutPrefix);
                    }
                } else if (this.nonPrefetchedValues.containsKey(gkWithoutPrefix)) {
                    boolean value = this.nonPrefetchedValues.get(gkWithoutPrefix).booleanValue();
                    if (value) {
                        enabledGKs.add(gkWithoutPrefix);
                    }
                }
            }
            updateDeviceConfig((String[]) enabledGKs.toArray(new String[enabledGKs.size()]));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void getParamsAndUpdateDeviceConfig() {
        if (this.deviceConfigClient != null) {
            ArrayList<String> enabledGKs = new ArrayList<>();
            String logEnabledStr = "DeviceConfig - ENABLED GK: ";
            String logDisabledStr = "DeviceConfig - DISABLED GK: ";
            Set<String> guardianGKs = this.deviceConfigClient.getParamNamesFromSchema();
            for (String gk : guardianGKs) {
                String gkWithoutPrefix = gk.substring("oculus_guardian:".length());
                if (!this.paramsNotToPrefetch.contains(gkWithoutPrefix)) {
                    if (this.deviceConfigClient.getBoolean(gk)) {
                        logEnabledStr = logEnabledStr + gkWithoutPrefix + ", ";
                        enabledGKs.add(gkWithoutPrefix);
                    } else {
                        logDisabledStr = logDisabledStr + gkWithoutPrefix + ", ";
                    }
                } else if (this.nonPrefetchedValues.containsKey(gkWithoutPrefix)) {
                    boolean value = this.nonPrefetchedValues.get(gkWithoutPrefix).booleanValue();
                    if (value) {
                        logEnabledStr = logEnabledStr + gkWithoutPrefix + ", ";
                        enabledGKs.add(gkWithoutPrefix);
                    } else {
                        logDisabledStr = logDisabledStr + gkWithoutPrefix + ", ";
                    }
                }
            }
            Log.d(TAG, logEnabledStr + "\n" + logDisabledStr);
            updateDeviceConfig((String[]) enabledGKs.toArray(new String[enabledGKs.size()]));
        }
    }

    public void updateDeviceConfig(String[] enabledGKs) {
        Log.d(TAG, "updateDeviceConfig called");
        GuardianServiceConnection guardianServiceConnection = this.guardianServiceConnection;
        if (guardianServiceConnection == null) {
            Log.w(TAG, "updateDeviceConfig: error calling guardian service: guardianServiceConnection is null");
            return;
        }
        if (guardianServiceConnection.vrGuardianService == null) {
            Log.w(TAG, "updateDeviceConfig: error calling guardian service: guardianServiceConnection.vrGuardianService is null");
            return;
        }
        try {
            this.guardianServiceConnection.vrGuardianService.deviceConfigUpdate(enabledGKs);
        } catch (RemoteException re) {
            Log.e(TAG, "error calling guardian service", re);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static int getCurrentUserFromActivityManager() {
        try {
            int userId = ActivityManagerUtils.getUserIdFromHandle(ActivityManagerUtils.getCurrentUser());
            return userId;
        } catch (Exception ex) {
            Log.e(TAG, "Error getting Current userId....", ex);
            return -1;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setCurrentUserToGuardianService(int user) {
        GuardianServiceConnection guardianServiceConnection = this.guardianServiceConnection;
        if (guardianServiceConnection == null) {
            Log.w(TAG, "setCurrentUserToGuardianService: error calling guardian service: guardianServiceConnection is null");
            return;
        }
        if (guardianServiceConnection.vrGuardianService == null) {
            Log.w(TAG, "setCurrentUserToGuardianService: error calling guardian service: guardianServiceConnection.vrGuardianService is null");
            return;
        }
        try {
            this.guardianServiceConnection.vrGuardianService.setCurrentUser(user);
        } catch (RemoteException re) {
            Log.e(TAG, "error calling guardian service", re);
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    private void connectToGuardianService() {
        if (this.guardianServiceConnection != null) {
            return;
        }
        Intent serviceIntent = new Intent();
        serviceIntent.setComponent(new ComponentName(getPackageName(), "com.oculus.vrguardianservice.VrGuardianService"));
        this.guardianServiceConnection = new GuardianServiceConnection();
        bindService(serviceIntent, this.guardianServiceConnection, 0);
    }

    private void disconnect() {
        GuardianServiceConnection guardianServiceConnection = this.guardianServiceConnection;
        if (guardianServiceConnection != null) {
            unbindService(guardianServiceConnection);
            this.guardianServiceConnection = null;
        }
    }

    class GuardianServiceConnection implements ServiceConnection {
        IVrGuardianService vrGuardianService;

        GuardianServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName name, IBinder binder) {
            Log.i(VrGuardianUserService.TAG, "GuardianServiceConnection: Service connected." + binder);
            this.vrGuardianService = IVrGuardianService.Stub.asInterface(binder);
            try {
                this.vrGuardianService.connectUserController(IVrGuardianUserController.Stub.asInterface(VrGuardianUserService.this.userController));
            } catch (RemoteException re) {
                Log.d(VrGuardianUserService.TAG, "Error calling guardian service", re);
            }
            VrGuardianUserService.this.getParamsAndUpdateDeviceConfig();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName name) {
            Log.i(VrGuardianUserService.TAG, "VrGuardianClient: Service disconnected.");
            this.vrGuardianService = null;
        }
    }
}
