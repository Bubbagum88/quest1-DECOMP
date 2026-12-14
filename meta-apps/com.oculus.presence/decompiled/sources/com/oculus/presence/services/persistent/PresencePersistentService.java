package com.oculus.presence.services.persistent;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C02000zV;
import X.C02020zX;
import X.C0KC;
import X.C0Ki;
import X.C0PR;
import X.C0dL;
import X.InterfaceC001200u;
import android.R;
import android.app.Application;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.IBinder;
import androidx.core.app.NotificationCompat;
import com.facebook.soloader.SoLoader;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;

/* loaded from: classes2.dex */
public class PresencePersistentService extends Service {
    public ApplicationThreadManager mApplicationThreadManager;
    public UserSwitchReceiver mUserSwitchReceiver;
    public long nativeContext = 0;

    public class UserSwitchReceiver extends BroadcastReceiver {
        public UserSwitchReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) {
            PresencePersistentService.this.stopSelf();
        }
    }

    public static native long nativeInit(Context context);

    public static native boolean nativeInitPresenceSDKServer(long j);

    public static native void nativeShutdown(long j);

    public /* synthetic */ void lambda$onCreate$0$PresencePersistentService() {
        C0Ki.A00(5);
        Application application = getApplication();
        if (application == null) {
            throw AnonymousClass000.A0X("context cannot be null");
        }
        C0KC.A00 = application;
        final Application application2 = C0KC.A00;
        C0KC.A01 = new ContextWrapper(application2) { // from class: X.0KB
            @Override // android.content.ContextWrapper, android.content.Context
            public final Context getApplicationContext() {
                return this;
            }
        };
        this.mUserSwitchReceiver = new UserSwitchReceiver();
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_BACKGROUND");
        UserSwitchReceiver userSwitchReceiver = this.mUserSwitchReceiver;
        C0PR.A00(userSwitchReceiver);
        registerReceiver(userSwitchReceiver, intentFilter);
        SoLoader.loadLibrary("fbjni");
        initInternal();
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.services.persistent.PresencePersistentService.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(PresencePersistentService.class, "Failed to get subscribed DeviceConfigSystem!", th, C02000zV.A1a());
                PresencePersistentService.nativeInitPresenceSDKServer(PresencePersistentService.this.nativeContext);
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                PresencePersistentService.nativeInitPresenceSDKServer(PresencePersistentService.this.nativeContext);
            }
        }, ((DeviceConfigSystem) C02020zX.A01(DeviceConfigSystem.class)).getSubscribedDeviceConfigSystem(), this.mApplicationThreadManager.mCallbackExecutorService);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    private void initInternal() {
        try {
            long nativeInit = nativeInit(getBaseContext());
            this.nativeContext = nativeInit;
            if (nativeInit == 0) {
                C02000zV.A1K(PresencePersistentService.class, "Failed to init the native code. Shutdown the service.");
                stopSelf();
            }
        } catch (Exception e) {
            ALog.A00(PresencePersistentService.class, "Hit exception while executing nativeInit.", e, new Object[0]);
            stopSelf();
        }
    }

    public /* synthetic */ Void lambda$onDestroy$1$PresencePersistentService() {
        UserSwitchReceiver userSwitchReceiver = this.mUserSwitchReceiver;
        C0PR.A00(userSwitchReceiver);
        unregisterReceiver(userSwitchReceiver);
        long j = this.nativeContext;
        if (j == 0) {
            return null;
        }
        nativeShutdown(j);
        this.nativeContext = 0L;
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        if (intent != null && intent.getAction() != null) {
            intent.getAction();
        }
        super.onStartCommand(intent, i, i2);
        NotificationChannel notificationChannel = new NotificationChannel("PresencePersistentService", "Co-Presence Shared State", 2);
        notificationChannel.setLightColor(-16776961);
        notificationChannel.setLockscreenVisibility(0);
        NotificationManager notificationManager = (NotificationManager) getSystemService("notification");
        if (notificationManager == null) {
            throw AnonymousClass003.A0P("Notification service is null");
        }
        notificationManager.createNotificationChannel(notificationChannel);
        Bundle bundle = new Bundle();
        bundle.putBoolean("vrshell_aui_persist", false);
        startForeground(50001, new Notification.Builder(this, "PresencePersistentService").setContentTitle("PresencePersistentService").setContentText("Co-Presence Shared State").setSmallIcon(R.drawable.ic_dialog_info).setCategory(NotificationCompat.CATEGORY_SERVICE).setExtras(bundle).build());
        return 1;
    }

    @Override // android.app.Service
    public void onCreate() {
        Thread.currentThread().setName("PresencePersistentService main");
        super.onCreate();
        ApplicationThreadManager A0f = C02000zV.A0f();
        this.mApplicationThreadManager = A0f;
        C0PR.A00(A0f);
        this.mApplicationThreadManager.mLifecycleExecutorService.execute(new Runnable() { // from class: com.oculus.presence.services.persistent.-$$Lambda$PresencePersistentService$YJD-DDVQcUJIroaPY7PxQTAskyI
            @Override // java.lang.Runnable
            public final void run() {
                PresencePersistentService.this.lambda$onCreate$0$PresencePersistentService();
            }
        });
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        C0PR.A00(this.mApplicationThreadManager);
        try {
            this.mApplicationThreadManager.mLifecycleExecutorService.submit(new Callable() { // from class: com.oculus.presence.services.persistent.-$$Lambda$PresencePersistentService$XZ9m7XCGuNkLMQLOs_ti9je2vo0
                @Override // java.util.concurrent.Callable
                public final Object call() {
                    return PresencePersistentService.this.lambda$onDestroy$1$PresencePersistentService();
                }
            }).get();
        } catch (InterruptedException | ExecutionException e) {
            throw new RuntimeException(e);
        }
    }
}
