package com.facebook.wearable.system.location.service.vros;

import android.R;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.DA;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0012\u0010\u0006\u001a\u0004\u0018\u00010\u00072\u0006\u0010\b\u001a\u00020\tH\u0016J\b\u0010\n\u001a\u00020\u000bH\u0016J\b\u0010\f\u001a\u00020\u000bH\u0016J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\b\u001a\u00020\tH\u0016J\b\u0010\u000f\u001a\u00020\u000bH\u0002R\u0016\u0010\u0003\u001a\n \u0005*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/LocationSDKService;", "Landroid/app/Service;", "()V", "TAG", "", "kotlin.jvm.PlatformType", "onBind", "Landroid/os/IBinder;", "intent", "Landroid/content/Intent;", "onCreate", "", "onDestroy", "onUnbind", "", "startForeground", "fbandroid.java.com.facebook.wearable.system.location.service.vros.vros"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LocationSDKService extends Service {
    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(@NotNull Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public final boolean onUnbind(@NotNull Intent intent) {
        return true;
    }

    @Override // android.app.Service
    public final void onDestroy() {
        LocationRuntimeIPCModule.INSTANCE.cleanup();
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        NotificationChannel notificationChannel = new NotificationChannel("com.facebook.wearable.system.location.service", "Location Foreground", 0);
        notificationChannel.setLockscreenVisibility(0);
        Object systemService = getSystemService("notification");
        DA.A05(systemService, "null cannot be cast to non-null type android.app.NotificationManager");
        ((NotificationManager) systemService).createNotificationChannel(notificationChannel);
        Bundle bundle = new Bundle();
        bundle.putString("oculus_notification_type", "Location Foreground");
        Notification build = new Notification.Builder(this).setPriority(-1).setSmallIcon(R.drawable.ic_dialog_info).setContentTitle("Location Foreground").setExtras(bundle).setChannelId("com.facebook.wearable.system.location.service").build();
        DA.A02(build);
        startForeground(1, build);
        LocationRuntimeIPCModule.INSTANCE.load(this);
    }
}
