package com.oculus.vrshell;

import android.app.Notification;
import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.tripwires.TripWireManager;
import com.oculus.vrshell.notifications.INotificationProviderV2;
import com.oculus.vrshell.notifications.VrNotificationAnalytics;
import com.oculus.vrshell.notifications.VrNotificationListenerService;
import java.lang.reflect.InvocationTargetException;
import java.util.List;
import java.util.Locale;

/* loaded from: classes.dex */
public class VrNotificationService extends Service {
    private static final String TAG = LoggingUtil.tag(VrNotificationService.class);
    private final INotificationProviderV2 mNotificationProviderV2Binder = new INotificationProviderV2.Stub() { // from class: com.oculus.vrshell.VrNotificationService.1
        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public final List<String> getAllNotificationKeys() {
            return VrNotificationService.this.mVrNotificationListenerService.getAllNotificationKeys();
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public final StatusBarNotification getNotification(String str) {
            return VrNotificationService.this.mVrNotificationListenerService.mVrNotificationCache.getNotification(str);
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public final void cancelNotification(String str) {
            VrNotificationService.this.mVrNotificationListenerService.cancelNotification(str);
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public final void updateToastStatus(String str, String str2, boolean z) {
            VrNotificationListenerService vrNotificationListenerService = VrNotificationService.this.mVrNotificationListenerService;
            StatusBarNotification notification = vrNotificationListenerService.mVrNotificationCache.getNotification(str);
            if (notification != null) {
                boolean zUpdateToastStatus = vrNotificationListenerService.mVrNotificationCache.updateToastStatus(str, str2, z);
                VrNotificationAnalytics vrNotificationAnalytics = vrNotificationListenerService.mVrNotificationAnalytics;
                String string = ((Bundle) Assertions.assertNotNull(((Notification) Assertions.assertNotNull(notification.getNotification())).extras)).getString("oculus_notification_ndid");
                TripWireManager.tripWire(vrNotificationAnalytics.mUnifiedTelemetryLogger, "VrNotifications::ToastTracing", "feature_usage", String.format(Locale.ROOT, "{\"details\":\"%s\",\"sbn_key\":\"%s\",\"ndid\":\"%s\",\"wasToastedOrCleared\":\"%b\",\"isActiveToast\":\"%b\"}", str2, notification.getKey(), string, Boolean.valueOf(z), Boolean.valueOf(zUpdateToastStatus)));
            }
        }
    };
    VrNotificationListenerService mVrNotificationListenerService;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        if ("com.oculus.vrshell.notifications.aidl.V2PROVIDER".equals(intent.getAction())) {
            Log.d(TAG, "Returning V2 provider.");
            return (IBinder) this.mNotificationProviderV2Binder;
        }
        Log.e(TAG, "Unexpected intent action starting notifications service: " + intent.getAction());
        return null;
    }

    @Override // android.app.Service
    public void onCreate() throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        super.onCreate();
        Log.d(TAG, "VrNotificationService onCreate()");
        registerVrNotificationListenerService();
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        Log.d(TAG, "VrNotificationService onStartCommand() " + intent);
        if (this.mVrNotificationListenerService != null) {
            return 2;
        }
        registerVrNotificationListenerService();
        return 2;
    }

    private void registerVrNotificationListenerService() throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        this.mVrNotificationListenerService = VrNotificationListenerService.getInstance(getApplicationContext());
        this.mVrNotificationListenerService.registerAsSystemServiceUsingReflection();
    }
}
