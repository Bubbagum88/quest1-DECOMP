package com.oculus.notification_proxy;

import android.app.NotificationManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.RemoteException;
import android.os.SystemClock;
import android.util.Log;
import android.util.Pair;
import com.google.common.base.Stopwatch;
import com.google.common.collect.ImmutableMap;
import com.oculus.notification_proxy.NotificationBuilder;
import com.oculus.notification_proxy.VrPowerManagerClient;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.Gatekeeper;
import oculus.internal.remote.IRemoteService;
import oculus.internal.remote.IRemoteServiceStatusCallback;
import oculus.internal.remote.RemoteStatus;

/* loaded from: classes.dex */
public class ControllerNotifications implements VrPowerManagerClient.Callback {
    private static final String ACTION_CONNECTING_NOTIFICATION_DISMISSED = "com.oculus.notification_proxy.connecting_notification_clicked";
    private static final String ACTION_OTA_NOTIFICATION_DISMISSED = "com.oculus.notification_proxy.ota_notification_clicked";
    private static final String CMS_THERMAL_EVENT = "com.oculus.os.cm.REMOTE_THERMAL_SHUTDOWN";
    private static final String CONTROLLER_FIRMWARE_UPDATE_TAG = "controller_firmware_update";
    private static final int CONTROLLER_LEFT = 1;
    private static final int CONTROLLER_RIGHT = 0;
    private static final String DFS_CHANNEL_ISSUE_URL = "https://www.meta.com/en-gb/help/quest/articles/getting-started/getting-started-with-quest-pro/wi-fi-troubleshooting-touch-pro-controllers/";
    private static final int MSG_ENABLE_NOTIFICATIONS = 1;
    private static final int NOTIFICATION_DURATION_MS = 5000;
    private static final int NOTIFY_AFTER_FW_UPDATE_MS = 5000;
    private static final int NOTIFY_AFTER_MOUNT_MS = 5000;
    private static final int PERSISTENT_NOTIFICATION_RESEND_DELAY_MS = 1000;
    private static final int REMOTE_CRITICAL_BATTERY_LEVEL = 10;
    private static final int REMOTE_LOW_BATTERY_LEVEL = 20;
    private Intent mConnectingPendingIntent;
    private final Context mContext;
    private RemoteStatus.Model mControllerModel;
    private final NotificationBuilder mNotificationBuilder;
    private Intent mOtaPendingIntent;
    private final SettingsManager mSettingsManager;
    private static final String TAG = "ControllerNotifications";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final int NOTIFY_AFTER_STARLET_OTA_MS = (int) TimeUnit.SECONDS.toMillis(60);
    private static final int CONTROLLER_CONNECTING_DELAY_MS = (int) TimeUnit.SECONDS.toMillis(25);
    private static final int CONTROLLER_NOT_TRACKING_TIMEOUT_MS = (int) TimeUnit.SECONDS.toMillis(30);
    private static final Map<ControllerState, Integer> CONTROLLER_STATE_NOTIFICATION_PRIORITY = new ImmutableMap.Builder().put(ControllerState.ConnectedBatteryLow, 1).put(ControllerState.ConnectedBatteryCritical, 1).put(ControllerState.ConnectedBatteryDead, 1).put(ControllerState.ConnectedBatteryNormal, 1).put(ControllerState.ConnectingNoWifi, 2).put(ControllerState.ConnectingNo6dof, 2).put(ControllerState.Connecting0dof, 2).put(ControllerState.ConnectingNo6dofVeryDark, 2).put(ControllerState.Updating, 2).put(ControllerState.Disconnected, 3).build();
    private static final ControllerStateDetail DEFAULT_CONTROLLER_STATE_DETAIL = new ControllerStateDetail(ControllerState.Disconnected, 0);
    private static final Gatekeeper mGatekeeper = new Gatekeeper("oculus_bugreport_service_enabled");
    protected INativeWrapper nativeWrapper = new NativeWrapper();
    private final HashMap<Integer, Pair<Integer, Integer>> mControllerUpdateMap = new HashMap<>();
    private final HashMap<Integer, Boolean> mIsFirmwareUpdateInFlight = new HashMap<>();
    private final HashMap<Integer, ControllerStateDetail> mControllerState = new HashMap<>();
    private boolean mNotificationsEnabled = DEBUG;
    private boolean mShuttingDown = DEBUG;
    private boolean mHeadsetIsMounted = DEBUG;
    private boolean mHandTrackingEnabled = DEBUG;
    private boolean mWifiEnabled = DEBUG;
    private boolean mShowConnectingNotifications = true;
    private NotificationBuilder.NotificationEvent mLastRightControllerErrorNotification = null;
    private NotificationBuilder.NotificationEvent mLastLeftControllerErrorNotification = null;
    private BinderClient<IRemoteService> mBinderClient = new BinderClient<IRemoteService>("OVRRemoteService", new Function() { // from class: com.oculus.notification_proxy.-$$Lambda$ControllerNotifications$zMNP2yrGT96o5076GjiBmYHS7R4
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            IRemoteService asInterface;
            asInterface = IRemoteService.Stub.asInterface((IBinder) obj);
            return asInterface;
        }
    }) { // from class: com.oculus.notification_proxy.ControllerNotifications.1
        /* JADX INFO: Access modifiers changed from: protected */
        public synchronized void onServiceConnected(IRemoteService iRemoteService) {
            try {
                iRemoteService.registerStatusCallback(ControllerNotifications.this.mStatusCallback);
            } catch (RemoteException e) {
                Log.e(ControllerNotifications.TAG, "Failed to register with remote service", e);
            }
        }
    };
    BroadcastReceiver mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.notification_proxy.ControllerNotifications.2
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String str;
            if (intent == null) {
                Log.e(ControllerNotifications.TAG, "Controller Notifications received invalid intent");
                return;
            }
            NotificationManager notificationManager = (NotificationManager) ControllerNotifications.this.mContext.getSystemService("notification");
            String action = intent.getAction();
            char c = 65535;
            int hashCode = action.hashCode();
            boolean z = ControllerNotifications.DEBUG;
            switch (hashCode) {
                case -2123081179:
                    if (action.equals(ControllerNotifications.CMS_THERMAL_EVENT)) {
                        c = 1;
                        break;
                    }
                    break;
                case -1991637550:
                    if (action.equals(ControllerNotifications.ACTION_OTA_NOTIFICATION_DISMISSED)) {
                        c = 3;
                        break;
                    }
                    break;
                case -1875733435:
                    if (action.equals("android.net.wifi.WIFI_STATE_CHANGED")) {
                        c = 4;
                        break;
                    }
                    break;
                case -1540977474:
                    if (action.equals(ControllerNotifications.ACTION_CONNECTING_NOTIFICATION_DISMISSED)) {
                        c = 2;
                        break;
                    }
                    break;
                case 1947666138:
                    if (action.equals("android.intent.action.ACTION_SHUTDOWN")) {
                        c = 0;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                synchronized (ControllerNotifications.this) {
                    Log.d(ControllerNotifications.TAG, "Notified that system is shutting down");
                    ControllerNotifications.this.mShuttingDown = true;
                }
                return;
            }
            if (c != 1) {
                if (c == 2) {
                    ControllerNotifications.this.mShowConnectingNotifications = ControllerNotifications.DEBUG;
                    ControllerNotifications.this.mConnectingNotificationHandler.removeCallbacksAndMessages(null);
                    notificationManager.cancel(NotificationIds.CONTROLLER_CONNECTING);
                    return;
                }
                if (c == 3) {
                    ControllerNotifications.this.mOtaNotificationHandler.removeCallbacksAndMessages(null);
                    notificationManager.cancel(NotificationIds.CONTROLLER_FIRMWARE_UPDATE);
                    notificationManager.cancel(NotificationIds.CONTROLLER_OTA_WIFI_NOT_CONNECTED);
                    notificationManager.cancel(NotificationIds.CONTROLLER_FLAVOR_MISMATCH);
                    return;
                }
                if (c != 4) {
                    Log.w(ControllerNotifications.TAG, action + " registered but not handled upon receipt.");
                    return;
                }
                int intExtra = intent.getIntExtra("wifi_state", 4);
                if (intExtra == 1 && ControllerNotifications.this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET) {
                    ControllerNotifications.this.notifyWifiDisabled();
                }
                ControllerNotifications controllerNotifications = ControllerNotifications.this;
                if (intExtra == 3) {
                    z = true;
                }
                controllerNotifications.mWifiEnabled = z;
                return;
            }
            Bundle extras = intent.getExtras();
            int i = extras.getInt("Controller");
            String string = extras.getString("Event");
            if (i != 0 && i != 1) {
                Log.e(ControllerNotifications.TAG, "CMS attempted to notify on invalid controller type: " + i);
                return;
            }
            if (!string.contains("warning")) {
                if (ControllerNotifications.DEBUG) {
                    Log.d(ControllerNotifications.TAG, "Only notify through proxy on warning");
                    return;
                }
                return;
            }
            if (string.equals("non-shutdown warning")) {
                if (ControllerNotifications.isBugReportServiceEnabled()) {
                    ControllerNotifications.this.mNotificationBuilder.notify(ControllerNotifications.this.mContext, i == 1 ? R.string.dual_controller_left_internal_thermal_warning_title : R.string.dual_controller_right_internal_thermal_warning_title, R.string.controller_internal_thermal_warning_text, NotificationIds.CONTROLLER_POWER);
                    str = i == 1 ? "dual_controller_left_internal_thermal_warning" : "dual_controller_right_internal_thermal_warning";
                } else {
                    ControllerNotifications.this.mNotificationBuilder.notify(ControllerNotifications.this.mContext, i == 1 ? R.string.dual_controller_left_thermal_warning_title : R.string.dual_controller_right_thermal_warning_title, R.string.controller_thermal_warning_text, NotificationIds.CONTROLLER_POWER);
                    str = i == 1 ? "dual_controller_left_thermal_warning" : "dual_controller_right_thermal_warning";
                }
            } else {
                ControllerNotifications.this.mNotificationBuilder.notify(ControllerNotifications.this.mContext, i == 1 ? R.string.dual_controller_left_thermal_shutdown_warning_title : R.string.dual_controller_right_thermal_shutdown_warning_title, R.string.controller_thermal_shutdown_warning_text, NotificationIds.CONTROLLER_POWER);
                str = i == 1 ? "dual_controller_left_thermal_shutdown_warning" : "dual_controller_right_thermal_shutdown_warning";
            }
            ControllerNotifications controllerNotifications2 = ControllerNotifications.this;
            controllerNotifications2.reportTelemetryEvent(controllerNotifications2.mContext, str);
        }
    };
    private IRemoteServiceStatusCallback mStatusCallback = new IRemoteServiceStatusCallback.Stub() { // from class: com.oculus.notification_proxy.ControllerNotifications.3
        public void onStatus(int i, RemoteStatus remoteStatus) {
            ControllerNotifications.this.updateNotificationsBasedOnStateChange(i, ControllerNotifications.this.updateControllerStateBasedOnStatus(i, remoteStatus), ControllerNotifications.DEBUG);
        }
    };
    private final SettingsObserverCallback mHandTrackingObserver = new SettingsObserverCallback() { // from class: com.oculus.notification_proxy.ControllerNotifications.4
        public void onSettingChange(String str) {
            if (str.equals("hand_tracking_enabled")) {
                synchronized (ControllerNotifications.this) {
                    ControllerNotifications.this.mHandTrackingEnabled = ControllerNotifications.this.mSettingsManager.getBoolean("hand_tracking_enabled", ControllerNotifications.DEBUG);
                    if (ControllerNotifications.this.mHandTrackingEnabled) {
                        ControllerNotifications.this.cancelNotifications();
                    }
                }
            }
        }
    };
    private final Handler mConnectingNotificationHandler = new Handler();
    private final Handler mOtaNotificationHandler = new Handler();
    private Handler mMessageHandler = new Handler() { // from class: com.oculus.notification_proxy.ControllerNotifications.5
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            if (message.what != 1) {
                Log.e(ControllerNotifications.TAG, "Invalid message received: " + message.what);
                return;
            }
            ControllerNotifications.this.handleEnableNotifications();
        }
    };

    enum ConnectingNotificationType {
        NoWifi,
        VeryDark,
        No6DofGeneric
    }

    enum ControllerState {
        Disconnected,
        Updating,
        ConnectingNoWifi,
        Connecting0dof,
        ConnectingNo6dof,
        ConnectingNo6dofVeryDark,
        ConnectedBatteryNormal,
        ConnectedBatteryLow,
        ConnectedBatteryCritical,
        ConnectedBatteryDead,
        BatteryCharging
    }

    private interface INativeWrapper {
        boolean isControllerInHand(int i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeInit();

    /* JADX INFO: Access modifiers changed from: private */
    public static native boolean nativeIsControllerInHand(int i);

    private static class NativeWrapper implements INativeWrapper {
        private static boolean mInit = false;

        private NativeWrapper() {
        }

        private void initJni() {
            if (mInit) {
                return;
            }
            System.loadLibrary("controllers_jni");
            ControllerNotifications.nativeInit();
            mInit = true;
        }

        @Override // com.oculus.notification_proxy.ControllerNotifications.INativeWrapper
        public boolean isControllerInHand(int i) {
            initJni();
            return ControllerNotifications.nativeIsControllerInHand(i);
        }
    }

    private static boolean isConnecting(ControllerState controllerState) {
        if (controllerState == ControllerState.ConnectingNoWifi || controllerState == ControllerState.ConnectingNo6dof || controllerState == ControllerState.Connecting0dof || controllerState == ControllerState.ConnectingNo6dofVeryDark) {
            return true;
        }
        return DEBUG;
    }

    private static boolean isConnected(ControllerState controllerState) {
        if (controllerState == ControllerState.ConnectedBatteryNormal || controllerState == ControllerState.ConnectedBatteryLow || controllerState == ControllerState.ConnectedBatteryCritical || controllerState == ControllerState.ConnectedBatteryDead) {
            return true;
        }
        return DEBUG;
    }

    private static class ControllerStateDetail {
        ControllerState controllerState;
        long lastUpdateTimestamp;

        public ControllerStateDetail(ControllerState controllerState, long j) {
            this.controllerState = controllerState;
            this.lastUpdateTimestamp = j;
        }
    }

    public static boolean isBugReportServiceEnabled() {
        return mGatekeeper.isEnabled();
    }

    public ControllerNotifications(Context context, NotificationBuilder notificationBuilder) {
        this.mContext = context;
        this.mNotificationBuilder = notificationBuilder;
        this.mSettingsManager = new SettingsManager(this.mContext);
        this.mSettingsManager.registerSettingsObserver("hand_tracking_enabled", this.mHandTrackingObserver, new Handler());
        this.mHandTrackingObserver.onSettingChange("hand_tracking_enabled");
        this.mConnectingPendingIntent = new Intent(ACTION_CONNECTING_NOTIFICATION_DISMISSED);
        context.registerReceiver(this.mBroadcastReceiver, new IntentFilter(ACTION_CONNECTING_NOTIFICATION_DISMISSED));
        this.mOtaPendingIntent = new Intent(ACTION_OTA_NOTIFICATION_DISMISSED);
        context.registerReceiver(this.mBroadcastReceiver, new IntentFilter(ACTION_OTA_NOTIFICATION_DISMISSED));
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
        intentFilter.addAction(CMS_THERMAL_EVENT);
        intentFilter.addAction("android.net.wifi.WIFI_STATE_CHANGED");
        context.registerReceiver(this.mBroadcastReceiver, intentFilter);
    }

    @Override // com.oculus.notification_proxy.VrPowerManagerClient.Callback
    public synchronized void onHeadsetMounted() {
        Log.v(TAG, "Headset was mounted, requesting that notifications are enabled");
        this.mHeadsetIsMounted = true;
        queueEnableNotifications(5000);
        if (this.mLastRightControllerErrorNotification != null) {
            this.mNotificationBuilder.notify(this.mLastRightControllerErrorNotification);
        }
        if (this.mLastLeftControllerErrorNotification != null) {
            this.mNotificationBuilder.notify(this.mLastLeftControllerErrorNotification);
        }
    }

    @Override // com.oculus.notification_proxy.VrPowerManagerClient.Callback
    public synchronized void onHeadsetUnmounted() {
        Log.v(TAG, "Handling unmount notification");
        this.mHeadsetIsMounted = DEBUG;
        disableNotifications();
        NotificationManager notificationManager = (NotificationManager) this.mContext.getSystemService("notification");
        notificationManager.cancel(NotificationIds.CONTROLLER_BATTERY);
        notificationManager.cancel(NotificationIds.CONTROLLER_DISCONNECTED);
    }

    private synchronized void disableNotifications() {
        this.mMessageHandler.removeMessages(1);
        this.mNotificationsEnabled = DEBUG;
    }

    private synchronized void queueEnableNotifications(int i) {
        Log.v(TAG, "Queueing enable of notifications in " + i + "ms");
        this.mMessageHandler.sendEmptyMessageDelayed(1, (long) i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void handleEnableNotifications() {
        Log.d(TAG, "Enabling notifications");
        this.mNotificationsEnabled = true;
        IRemoteService service = this.mBinderClient.getService();
        if (service == null) {
            Log.e(TAG, "Remote service not available.  Cannot display notifs.");
            return;
        }
        try {
            int[] supportedDeviceTypes = service.getSupportedDeviceTypes();
            if (supportedDeviceTypes.length != 2 || (supportedDeviceTypes[0] ^ 1) != supportedDeviceTypes[1]) {
                Log.wtf(TAG, "Supported device types are not only DEVICE_PRIMARY(0) and DEVICE_SECONDARY(1) any more");
            }
            RemoteStatus pairedDeviceStatus = service.getPairedDeviceStatus(supportedDeviceTypes[0]);
            RemoteStatus pairedDeviceStatus2 = service.getPairedDeviceStatus(supportedDeviceTypes[1]);
            ControllerState updateControllerStateBasedOnStatus = updateControllerStateBasedOnStatus(supportedDeviceTypes[0], pairedDeviceStatus);
            updateControllerStateBasedOnStatus(supportedDeviceTypes[1], pairedDeviceStatus2);
            updateNotificationsBasedOnStateChange(supportedDeviceTypes[0], updateControllerStateBasedOnStatus, true);
        } catch (RemoteException e) {
            Log.e(TAG, "Exception communicating with remote service", e);
        } catch (IllegalStateException unused) {
            Log.e(TAG, "Remote service became unavailable. Cannot display notifs.");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void updateLastErrorNotification(int i, NotificationBuilder.NotificationEvent notificationEvent) {
        if (i == 0) {
            this.mLastRightControllerErrorNotification = notificationEvent;
        } else {
            this.mLastLeftControllerErrorNotification = notificationEvent;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized ControllerState updateControllerStateBasedOnStatus(int i, RemoteStatus remoteStatus) {
        ControllerState controllerState;
        controllerState = this.mControllerState.getOrDefault(Integer.valueOf(i), DEFAULT_CONTROLLER_STATE_DETAIL).controllerState;
        this.mControllerState.put(Integer.valueOf(i), new ControllerStateDetail(getCurrentControllerState(remoteStatus), SystemClock.elapsedRealtime()));
        if (remoteStatus != null) {
            this.mControllerModel = remoteStatus.model;
        }
        return controllerState;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void updateNotificationsBasedOnStateChange(int i, ControllerState controllerState, boolean z) {
        ControllerStateDetail orDefault = this.mControllerState.getOrDefault(Integer.valueOf(i), DEFAULT_CONTROLLER_STATE_DETAIL);
        ControllerState controllerState2 = orDefault.controllerState;
        if (this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET) {
            Boolean orDefault2 = this.mIsFirmwareUpdateInFlight.getOrDefault(Integer.valueOf(i), Boolean.valueOf(DEBUG));
            if ((isConnecting(controllerState2) || isConnected(controllerState2)) && orDefault2.booleanValue()) {
                this.mIsFirmwareUpdateInFlight.put(Integer.valueOf(i), Boolean.valueOf(DEBUG));
            }
        }
        if (controllerState == ControllerState.Updating && controllerState2 != controllerState && this.mHeadsetIsMounted) {
            Log.i(TAG, "Exited firmware update, temporarily suppress notifications");
            disableNotifications();
            queueEnableNotifications(this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET ? NOTIFY_AFTER_STARLET_OTA_MS : 5000);
            return;
        }
        if (!this.mShuttingDown && this.mNotificationsEnabled && !this.mHandTrackingEnabled) {
            if (controllerState != controllerState2 || z) {
                Log.i(TAG, "Updating input notifications based on state " + controllerState2);
                if (controllerState2 == ControllerState.BatteryCharging) {
                    updateTrackingNotification(controllerState2);
                } else {
                    updateConnectedNotification(i, controllerState2);
                }
                updateBatteryNotifications(i, orDefault, z);
            }
        }
    }

    private static boolean isControllerBatteryLow(ControllerState controllerState) {
        if (controllerState == ControllerState.ConnectedBatteryLow || controllerState == ControllerState.ConnectedBatteryCritical || controllerState == ControllerState.ConnectedBatteryDead) {
            return true;
        }
        return DEBUG;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyWifiDisabled() {
        this.mNotificationBuilder.notify(this.mContext, R.string.wifi_disabled_title, R.string.wifi_disabled_text, NotificationIds.WIFI_DISABLED);
        reportTelemetryEvent(this.mContext, "wifi_disabled");
    }

    private void notifySingleControllerDisconnected(int i) {
        int i2;
        String str;
        if (i == 0) {
            i2 = R.string.dual_controller_right_controller_disconnected_title;
            str = "dual_controller_right_controller_disconnected";
        } else {
            i2 = R.string.dual_controller_left_controller_disconnected_title;
            str = "dual_controller_left_controller_disconnected";
        }
        this.mNotificationBuilder.notify(this.mContext, i2, R.string.dual_controller_disconnected_text_single, NotificationIds.CONTROLLER_DISCONNECTED);
        reportTelemetryEvent(this.mContext, str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifySingleControllerConnecting(int i, ConnectingNotificationType connectingNotificationType, ControllerState controllerState) {
        int i2;
        if (this.mShowConnectingNotifications) {
            if (controllerState == ControllerState.Connecting0dof || this.nativeWrapper.isControllerInHand(i)) {
                ConnectingNotificationType connectingNotificationType2 = ConnectingNotificationType.NoWifi;
                int i3 = R.string.controller_info_title;
                if (connectingNotificationType == connectingNotificationType2) {
                    i3 = i == 0 ? R.string.dual_controller_right_controller_connecting_title : R.string.dual_controller_left_controller_connecting_title;
                    i2 = i == 0 ? R.string.dual_controller_right_controller_connecting_text : R.string.dual_controller_left_controller_connecting_text;
                } else {
                    i2 = connectingNotificationType == ConnectingNotificationType.VeryDark ? R.string.dual_controller_both_controller_very_dark_text : i == 0 ? R.string.dual_controller_right_controller_not_tracking_text : R.string.dual_controller_left_controller_not_tracking_text;
                }
                this.mNotificationBuilder.notify(this.mContext, i3, i2, i == 0 ? R.drawable.right_controller_not_connected : R.drawable.left_controller_not_connected, NotificationIds.CONTROLLER_CONNECTING, this.mConnectingPendingIntent);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyBothControllersConnecting(ConnectingNotificationType connectingNotificationType) {
        if (this.mShowConnectingNotifications) {
            if (!this.mWifiEnabled) {
                notifyWifiDisabled();
                return;
            }
            int i = R.string.controller_info_title;
            int i2 = R.string.dual_controller_both_controller_not_tracking_text;
            if (connectingNotificationType == ConnectingNotificationType.NoWifi) {
                i = R.string.dual_controller_both_controller_connecting_title;
                i2 = R.string.dual_controller_both_controller_connecting_text;
            } else if (connectingNotificationType == ConnectingNotificationType.VeryDark) {
                i2 = R.string.dual_controller_both_controller_very_dark_text;
            }
            this.mNotificationBuilder.notify(this.mContext, i, i2, R.drawable.left_controller_not_connected, NotificationIds.CONTROLLER_CONNECTING, this.mConnectingPendingIntent);
        }
    }

    private void notifyTrackingBlockedBatteryCharging() {
        this.mNotificationBuilder.notify(this.mContext, R.string.controller_tracking_blocked_battery_charging_title, R.string.controller_tracking_blocked_battery_charging_text, NotificationIds.CONTROLLER_BATTERY_CHARGING);
        reportTelemetryEvent(this.mContext, "controller_tracking_blocked_battery_charging");
    }

    private void maybeNotifySingleControllerBatteryLow(int i, ControllerState controllerState, ControllerStateDetail controllerStateDetail) {
        if (stateNotificationOverridden(controllerState, controllerStateDetail)) {
            return;
        }
        notifySingleControllerBatteryLow(i);
    }

    private void notifySingleControllerBatteryLow(int i) {
        int i2;
        String str;
        if (i == 0) {
            i2 = R.string.dual_controller_right_controller_low_battery_title;
            str = "dual_controller_right_controller_low_battery";
        } else if (i == 1) {
            i2 = R.string.dual_controller_left_controller_low_battery_title;
            str = "dual_controller_left_controller_low_battery";
        } else {
            i2 = R.string.controller_low_battery_title;
            str = "controller_low_battery";
        }
        this.mNotificationBuilder.notify(this.mContext, i2, this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET ? R.string.controller_low_battery_charge_battery_text : R.string.dual_controller_low_battery_text, NotificationIds.CONTROLLER_BATTERY);
        reportTelemetryEvent(this.mContext, str);
    }

    private void notifyBothControllerBatteryLow() {
        this.mNotificationBuilder.notify(this.mContext, R.string.dual_controller_both_controller_low_battery_title, this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET ? R.string.dual_controller_low_battery_charge_batteries_text : R.string.dual_controller_low_battery_text, NotificationIds.CONTROLLER_BATTERY);
        reportTelemetryEvent(this.mContext, "dual_controller_both_controller_low_battery");
    }

    private static boolean stateNotificationOverridden(ControllerState controllerState, ControllerStateDetail controllerStateDetail) {
        ControllerState controllerState2 = controllerStateDetail.controllerState;
        long j = controllerStateDetail.lastUpdateTimestamp;
        if (CONTROLLER_STATE_NOTIFICATION_PRIORITY.getOrDefault(controllerState2, 0).intValue() <= CONTROLLER_STATE_NOTIFICATION_PRIORITY.getOrDefault(controllerState, 0).intValue() || SystemClock.elapsedRealtime() - j >= 5000) {
            return DEBUG;
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cancelNotifications() {
        this.mConnectingNotificationHandler.removeCallbacksAndMessages(null);
        NotificationManager notificationManager = (NotificationManager) this.mContext.getSystemService("notification");
        notificationManager.cancel(NotificationIds.CONTROLLER_CONNECTING);
        notificationManager.cancel(NotificationIds.CONTROLLER_DISCONNECTED);
    }

    private void updateConnectedNotification(int i, ControllerState controllerState) {
        int i2 = i ^ 1;
        ControllerState controllerState2 = this.mControllerState.getOrDefault(Integer.valueOf(i2), DEFAULT_CONTROLLER_STATE_DETAIL).controllerState;
        if (DEBUG) {
            Log.d(TAG, "state=" + controllerState + ", otherState=" + controllerState2);
        }
        cancelNotifications();
        ControllerState controllerState3 = ControllerState.Disconnected;
        if (controllerState == controllerState3) {
            if (controllerState2 == controllerState3) {
                this.mNotificationBuilder.notify(this.mContext, R.string.dual_controller_both_controller_disconnected_title, R.string.dual_controller_disconnected_text_both, NotificationIds.CONTROLLER_DISCONNECTED);
                updateLastErrorNotification(i, null);
                updateLastErrorNotification(i2, null);
                reportTelemetryEvent(this.mContext, "dual_controller_both_controller_disconnected");
                return;
            }
            if (!isConnecting(controllerState2)) {
                notifySingleControllerDisconnected(i);
                updateLastErrorNotification(i, null);
                return;
            } else {
                this.mConnectingNotificationHandler.post(new BothControllersConnecting(controllerState2));
                return;
            }
        }
        if (isConnecting(controllerState)) {
            if (isConnecting(controllerState2)) {
                this.mConnectingNotificationHandler.postDelayed(new BothControllersConnecting(controllerState, controllerState2), CONTROLLER_CONNECTING_DELAY_MS);
                return;
            } else if (controllerState2 == ControllerState.Disconnected) {
                this.mConnectingNotificationHandler.post(new BothControllersConnecting(controllerState));
                return;
            } else {
                this.mConnectingNotificationHandler.postDelayed(new SingleControllerConnecting(i, controllerState), CONTROLLER_CONNECTING_DELAY_MS);
                return;
            }
        }
        if (controllerState2 == ControllerState.Disconnected) {
            notifySingleControllerDisconnected(i2);
            updateLastErrorNotification(i2, null);
        } else if (!isConnecting(controllerState2)) {
            this.mShowConnectingNotifications = true;
        } else {
            this.mConnectingNotificationHandler.postDelayed(new SingleControllerConnecting(i2, controllerState2), CONTROLLER_CONNECTING_DELAY_MS);
        }
    }

    private void updateTrackingNotification(ControllerState controllerState) {
        if (controllerState == ControllerState.BatteryCharging) {
            notifyTrackingBlockedBatteryCharging();
        }
    }

    private void updateBatteryNotifications(int i, ControllerStateDetail controllerStateDetail, boolean z) {
        ControllerState controllerState = controllerStateDetail.controllerState;
        int i2 = i ^ 1;
        ControllerStateDetail orDefault = this.mControllerState.getOrDefault(Integer.valueOf(i2), DEFAULT_CONTROLLER_STATE_DETAIL);
        ControllerState controllerState2 = orDefault.controllerState;
        boolean isControllerBatteryLow = isControllerBatteryLow(controllerState);
        boolean isControllerBatteryLow2 = isControllerBatteryLow(controllerState2);
        if (isControllerBatteryLow && isControllerBatteryLow2) {
            notifyBothControllerBatteryLow();
            return;
        }
        if (isControllerBatteryLow && !isControllerBatteryLow2) {
            maybeNotifySingleControllerBatteryLow(i, controllerState, orDefault);
            return;
        }
        if (!isControllerBatteryLow && isControllerBatteryLow2 && z) {
            maybeNotifySingleControllerBatteryLow(i2, controllerState2, controllerStateDetail);
        } else {
            if (isControllerBatteryLow || isControllerBatteryLow2) {
                return;
            }
            ((NotificationManager) this.mContext.getSystemService("notification")).cancel(NotificationIds.CONTROLLER_BATTERY);
        }
    }

    private static boolean supportsConnectingState(RemoteStatus.Model model) {
        if (model == RemoteStatus.Model.CONTROLLER_STARLET) {
            return true;
        }
        return DEBUG;
    }

    private static ControllerState getCurrentControllerState(RemoteStatus remoteStatus) {
        if (remoteStatus == null || remoteStatus.isDisconnected()) {
            return ControllerState.Disconnected;
        }
        if (remoteStatus.isUpdating()) {
            return ControllerState.Updating;
        }
        if (remoteStatus.isBatteryCharging()) {
            return ControllerState.BatteryCharging;
        }
        if (supportsConnectingState(remoteStatus.model)) {
            if (remoteStatus.isConnecting()) {
                return ControllerState.ConnectingNoWifi;
            }
            RemoteStatus.TrackingStatus trackingStatus = remoteStatus.getTrackingStatus();
            if (trackingStatus == RemoteStatus.TrackingStatus.NONE) {
                return ControllerState.Connecting0dof;
            }
            if (trackingStatus != RemoteStatus.TrackingStatus.POSITION) {
                if (remoteStatus.getBrightnessLevel() == RemoteStatus.BrightnessLevel.VERY_DARK) {
                    return ControllerState.ConnectingNo6dofVeryDark;
                }
                return ControllerState.ConnectingNo6dof;
            }
        }
        if (remoteStatus.batteryLevel == 0 || remoteStatus.isBatteryDead()) {
            return ControllerState.ConnectedBatteryDead;
        }
        int i = remoteStatus.batteryLevel;
        if (i <= REMOTE_CRITICAL_BATTERY_LEVEL) {
            return ControllerState.ConnectedBatteryCritical;
        }
        if (i <= REMOTE_LOW_BATTERY_LEVEL) {
            return ControllerState.ConnectedBatteryLow;
        }
        return ControllerState.ConnectedBatteryNormal;
    }

    private static boolean isWifiConnected(ControllerState controllerState) {
        if (controllerState == ControllerState.ConnectingNo6dof || controllerState == ControllerState.ConnectingNo6dofVeryDark) {
            return true;
        }
        return DEBUG;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static ConnectingNotificationType getConnectingNotificationType(ControllerState controllerState) {
        if (!isWifiConnected(controllerState)) {
            return ConnectingNotificationType.NoWifi;
        }
        if (controllerState == ControllerState.ConnectingNo6dofVeryDark) {
            return ConnectingNotificationType.VeryDark;
        }
        return ConnectingNotificationType.No6DofGeneric;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reportTelemetryEvent(Context context, String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_system_alerts");
        analyticsEvent.setExtra("alert_name", str);
        UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, DEBUG);
    }

    private class SingleControllerConnecting implements Runnable {
        final ControllerState currControllerState;
        final int deviceType;
        final ConnectingNotificationType notificationType;
        Stopwatch stopwatch = Stopwatch.createUnstarted();

        SingleControllerConnecting(int i, ControllerState controllerState) {
            this.deviceType = i;
            this.currControllerState = controllerState;
            this.notificationType = ControllerNotifications.getConnectingNotificationType(controllerState);
        }

        @Override // java.lang.Runnable
        public void run() {
            ControllerNotifications.this.notifySingleControllerConnecting(this.deviceType, this.notificationType, this.currControllerState);
            if (!this.stopwatch.isRunning()) {
                this.stopwatch.start();
            }
            if (this.notificationType == ConnectingNotificationType.NoWifi || this.stopwatch.elapsed(TimeUnit.MILLISECONDS) <= ControllerNotifications.CONTROLLER_NOT_TRACKING_TIMEOUT_MS) {
                ControllerNotifications.this.mConnectingNotificationHandler.postDelayed(this, 1000L);
            } else {
                ((NotificationManager) ControllerNotifications.this.mContext.getSystemService("notification")).cancel(NotificationIds.CONTROLLER_CONNECTING);
            }
        }
    }

    private class BothControllersConnecting implements Runnable {
        final ConnectingNotificationType notificationType;
        Stopwatch stopwatch = Stopwatch.createUnstarted();

        BothControllersConnecting(ControllerState controllerState) {
            this.notificationType = ControllerNotifications.getConnectingNotificationType(controllerState);
        }

        BothControllersConnecting(ControllerState controllerState, ControllerState controllerState2) {
            ConnectingNotificationType connectingNotificationType = ControllerNotifications.getConnectingNotificationType(controllerState);
            ConnectingNotificationType connectingNotificationType2 = ControllerNotifications.getConnectingNotificationType(controllerState2);
            ConnectingNotificationType connectingNotificationType3 = ConnectingNotificationType.NoWifi;
            if (connectingNotificationType == connectingNotificationType3 || connectingNotificationType2 == connectingNotificationType3) {
                this.notificationType = ConnectingNotificationType.NoWifi;
                return;
            }
            ConnectingNotificationType connectingNotificationType4 = ConnectingNotificationType.VeryDark;
            if (connectingNotificationType == connectingNotificationType4 || connectingNotificationType2 == connectingNotificationType4) {
                this.notificationType = ConnectingNotificationType.VeryDark;
            } else {
                this.notificationType = ConnectingNotificationType.No6DofGeneric;
            }
        }

        @Override // java.lang.Runnable
        public void run() {
            ControllerNotifications.this.notifyBothControllersConnecting(this.notificationType);
            if (!this.stopwatch.isRunning()) {
                this.stopwatch.start();
            }
            if (this.notificationType == ConnectingNotificationType.NoWifi || this.stopwatch.elapsed(TimeUnit.MILLISECONDS) <= ControllerNotifications.CONTROLLER_NOT_TRACKING_TIMEOUT_MS) {
                ControllerNotifications.this.mConnectingNotificationHandler.postDelayed(this, 1000L);
            } else {
                ((NotificationManager) ControllerNotifications.this.mContext.getSystemService("notification")).cancel(NotificationIds.CONTROLLER_CONNECTING);
            }
        }
    }

    private class OtaFailureRunnable implements Runnable {
        final int deviceType;
        final int id;
        final Intent intent;
        final int text;
        final int title;

        OtaFailureRunnable(int i, int i2, int i3, int i4, Intent intent) {
            this.title = i;
            this.text = i2;
            this.id = i3;
            this.deviceType = i4;
            this.intent = intent;
        }

        @Override // java.lang.Runnable
        public void run() {
            ControllerNotifications.this.mOtaNotificationHandler.removeCallbacksAndMessages(null);
            ControllerNotifications controllerNotifications = ControllerNotifications.this;
            controllerNotifications.updateLastErrorNotification(this.deviceType, controllerNotifications.mNotificationBuilder.notify(ControllerNotifications.this.mContext, this.title, this.text, ControllerNotifications.CONTROLLER_FIRMWARE_UPDATE_TAG, this.id, this.intent));
            ControllerNotifications.this.mOtaNotificationHandler.postDelayed(this, 1000L);
        }
    }

    public void showControllerFirmwareUpdateProgress(int i, int i2) {
        int i3;
        int i4 = R.string.controller_firmware_update_title;
        if (i == 1) {
            i3 = R.string.controller_firmware_update_success_text;
        } else if (i != 2) {
            i3 = i != 3 ? R.string.controller_firmware_update_progress_text : R.string.controller_firmware_update_starting_text;
        } else {
            i4 = R.string.controller_firmware_update_failed_title;
            i3 = R.string.controller_firmware_update_failed_text;
        }
        int i5 = i3;
        int i6 = i4;
        this.mOtaNotificationHandler.removeCallbacksAndMessages(null);
        this.mNotificationBuilder.notifyFormatText(this.mContext, i6, i5, CONTROLLER_FIRMWARE_UPDATE_TAG, NotificationIds.CONTROLLER_FIRMWARE_UPDATE, true, Integer.valueOf(i2));
    }

    private Pair<Boolean, Boolean> buildControllerNotification(StringBuilder sb, int i) {
        String string;
        if (i == 0) {
            string = this.mContext.getString(R.string.controller_firmware_update_primary);
        } else {
            string = this.mContext.getString(R.string.controller_firmware_update_secondary);
        }
        Pair<Integer, Integer> orDefault = this.mControllerUpdateMap.getOrDefault(Integer.valueOf(i), null);
        boolean valueOf = Boolean.valueOf(DEBUG);
        boolean valueOf2 = Boolean.valueOf(DEBUG);
        if (orDefault == null) {
            return new Pair<>(Boolean.valueOf(DEBUG), Boolean.valueOf(DEBUG));
        }
        int intValue = ((Integer) orDefault.first).intValue();
        if (intValue == 0) {
            sb.append(String.format(" %s (%d%%)", string, orDefault.second));
            if (this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET) {
                this.mIsFirmwareUpdateInFlight.put(Integer.valueOf(i), true);
            }
        } else if (intValue == 1) {
            String string2 = this.mContext.getString(R.string.controller_firmware_update_success);
            if (this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET && this.mIsFirmwareUpdateInFlight.getOrDefault(Integer.valueOf(i), Boolean.valueOf(DEBUG)).booleanValue()) {
                string2 = this.mContext.getString(R.string.controller_firmware_update_success_rebooting);
            }
            sb.append(String.format(" %s (%s)", string, string2));
            valueOf = true;
        } else if (intValue == 2) {
            sb.append(String.format(" %s (%s)", string, this.mContext.getString(R.string.controller_firmware_update_failed)));
            valueOf = true;
            valueOf2 = true;
            if (this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET) {
                this.mIsFirmwareUpdateInFlight.put(Integer.valueOf(i), Boolean.valueOf(DEBUG));
            }
        } else if (intValue == 3) {
            sb.append(String.format(" %s (%s)", string, this.mContext.getString(R.string.controller_firmware_update_starting_text)));
            if (this.mControllerModel == RemoteStatus.Model.CONTROLLER_STARLET) {
                this.mIsFirmwareUpdateInFlight.put(Integer.valueOf(i), true);
            }
        }
        return new Pair<>(valueOf, valueOf2);
    }

    public void showControllerFirmwareUpdateProgressWithDeviceType(int i, int i2, int i3) {
        boolean z;
        StringBuilder sb = new StringBuilder();
        synchronized (this.mControllerUpdateMap) {
            this.mControllerUpdateMap.put(Integer.valueOf(i), new Pair<>(Integer.valueOf(i2), Integer.valueOf(i3)));
            Pair<Boolean, Boolean> buildControllerNotification = buildControllerNotification(sb, 1);
            Pair<Boolean, Boolean> buildControllerNotification2 = buildControllerNotification(sb, 0);
            int i4 = (((Boolean) buildControllerNotification.first).booleanValue() ? 1 : 0) + (((Boolean) buildControllerNotification2.first).booleanValue() ? 1 : 0);
            z = ((Boolean) buildControllerNotification.second).booleanValue() && ((Boolean) buildControllerNotification2.second).booleanValue();
            if (i4 == this.mControllerUpdateMap.size()) {
                this.mControllerUpdateMap.clear();
            }
        }
        if (z) {
            sb.append(String.format(" %s", this.mContext.getString(R.string.controller_firmware_update_failed_text)));
        }
        this.mOtaNotificationHandler.removeCallbacksAndMessages(null);
        NotificationBuilder notificationBuilder = this.mNotificationBuilder;
        Context context = this.mContext;
        NotificationBuilder.NotificationEvent notify = notificationBuilder.notify(context, CONTROLLER_FIRMWARE_UPDATE_TAG, NotificationIds.CONTROLLER_FIRMWARE_UPDATE, context.getString(R.string.controller_firmware_update_title), sb.toString(), 2, true);
        if (z) {
            updateLastErrorNotification(i, notify);
            reportTelemetryEvent(this.mContext, "controller_firmware_update_failed");
        } else {
            updateLastErrorNotification(i, null);
        }
    }

    public void showOtaUpdateFailedLowBattery(int i) {
        this.mOtaNotificationHandler.post(new OtaFailureRunnable(R.string.ota_update_failed_low_battery_title, R.string.ota_update_failed_low_battery_text, NotificationIds.OTA_LOW_BATTERY, i, null));
        Context context = this.mContext;
        if (context != null) {
            reportTelemetryEvent(context, "ota_update_failed_low_battery");
        }
    }

    public void showOtaUpdateFailedUnsupportedFirmwareVersion(int i) {
        this.mOtaNotificationHandler.post(new OtaFailureRunnable(R.string.controller_firmware_update_failed_title, R.string.controller_firmware_update_failed_unsupported_firmware_version_text, NotificationIds.CONTROLLER_FIRMWARE_UPDATE, i, this.mOtaPendingIntent));
        Context context = this.mContext;
        if (context != null) {
            reportTelemetryEvent(context, "controller_firmware_update_failed_unsupported_firmware_version");
        }
    }

    public void showOtaUpdateFailedWifiNotConnected(int i) {
        this.mOtaNotificationHandler.post(new OtaFailureRunnable(R.string.ota_update_failed_wifi_not_connected_title, R.string.ota_update_failed_wifi_not_connected_text, NotificationIds.CONTROLLER_OTA_WIFI_NOT_CONNECTED, i, this.mOtaPendingIntent));
        Context context = this.mContext;
        if (context != null) {
            reportTelemetryEvent(context, "ota_update_failed_wifi_not_connected");
        }
    }

    public void showOtaUpdateFailedFlavorMismatch(int i) {
        this.mOtaNotificationHandler.post(new OtaFailureRunnable(R.string.ota_update_failed_flavor_mismatch_title, R.string.ota_update_failed_flavor_mismatch_text, NotificationIds.CONTROLLER_FLAVOR_MISMATCH, i, this.mOtaPendingIntent));
        Context context = this.mContext;
        if (context != null) {
            reportTelemetryEvent(context, "ota_update_failed_flavor_mismatch");
        }
    }

    public void showDfsChannelNotification() {
        Intent intent = new Intent("android.intent.action.VIEW");
        intent.setData(Uri.parse(DFS_CHANNEL_ISSUE_URL));
        this.mNotificationBuilder.notify(this.mContext, R.string.dfs_channel_detected_title, R.string.dfs_channel_detected_text, (String) null, NotificationIds.DFS_CHANNEL, intent, true);
    }
}
