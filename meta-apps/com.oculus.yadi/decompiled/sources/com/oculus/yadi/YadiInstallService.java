package com.oculus.yadi;

import android.app.Notification;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Handler;
import android.os.IBinder;
import android.os.Parcelable;
import android.util.Log;
import com.oculus.os.yadi.IInstallService;
import com.oculus.os.yadi.RemoteApp;
import com.oculus.os.yadi.RemoteResource;
import com.oculus.os.yadi.YadiStatus;
import com.oculus.yadi.YadiInstallService;
import java.io.File;
import java.io.IOException;
import java.util.function.Consumer;
import oculus.internal.NotificationChannelCompat;
import oculus.internal.yadi.DownloadService;
import oculus.internal.yadi.InstallService;
import oculus.internal.yadi.StorageListener;
import oculus.internal.yadi.YadiPath;

/* loaded from: classes.dex */
public class YadiInstallService extends Service {
    private static final String CHANNEL_ID = "com.oculus.os.yadi.notif_channel";
    private static final String CHANNEL_NAME = "YadiInstallService Notifications";
    private static final String DESCRIPTION = "Notification Channel";
    private static final String PERMISSION = "com.oculus.permission.YADI_QUEUE_INSTALL";
    private static final int SIMULTANEOUS_DOWNLOADS = 4;
    private static final String TAG = "YadiInstallService";
    private int _queuedOps;
    private StorageListener _storageListener;
    private DownloadService _yadiDownload;
    private InstallService _yadiInstall;
    private final InstallServiceClient _yadiBinder = new InstallServiceClient();
    private volatile int _lastStartId = 0;

    @Override // android.app.Service
    public void onCreate() {
        new NotificationChannelCompat().setupNotificationChannel(this, CHANNEL_ID, CHANNEL_NAME, DESCRIPTION);
        this._yadiDownload = new DownloadService(this, SIMULTANEOUS_DOWNLOADS);
        this._yadiDownload.init();
        this._yadiDownload.start();
        try {
            Context createDeviceProtectedStorageContext = createDeviceProtectedStorageContext();
            this._yadiInstall = new InstallService(createDeviceProtectedStorageContext, new File(createDeviceProtectedStorageContext.getCacheDir(), "yadi"));
            this._storageListener = StorageListener.create(new StorageListener.Callback() { // from class: com.oculus.yadi.-$$Lambda$YadiInstallService$k3ctV0lN93or4drcCv3IOIAsXRo
                @Override // oculus.internal.yadi.StorageListener.Callback
                public final void onStorageChange() {
                    YadiPath.refreshMountInfo();
                }
            });
            this._yadiInstall.init(this._yadiDownload);
            this._yadiInstall.start();
        } catch (IOException e) {
            Log.wtf(TAG, "Can not access cache directory", e);
            throw new RuntimeException("Fatal error starting", e);
        }
    }

    @Override // android.app.Service
    public void onDestroy() {
        this._yadiDownload.stop();
        this._yadiInstall.stop();
        this._yadiDownload = null;
        this._yadiInstall = null;
        StorageListener storageListener = this._storageListener;
        if (storageListener != null) {
            storageListener.unregister();
        }
        this._storageListener = null;
        this._queuedOps = 0;
        new NotificationChannelCompat().deleteNotificationChannel(this, CHANNEL_ID);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, final int i2) {
        this._lastStartId = i2;
        new Handler().postDelayed(new Runnable() { // from class: com.oculus.yadi.-$$Lambda$YadiInstallService$7rYn8vOZL0D_iw_92c45xhQAlds
            @Override // java.lang.Runnable
            public final void run() {
                YadiInstallService.this.lambda$onStartCommand$1$YadiInstallService(i2);
            }
        }, 15000L);
        return 2;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this._yadiBinder;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: stopIfQuiescent, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public synchronized void lambda$onStartCommand$1$YadiInstallService(int i) {
        if (this._queuedOps == 0) {
            stopSelf(i);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void handleForegroundTransition(boolean z) {
        if (z) {
            this._queuedOps++;
        } else {
            this._queuedOps--;
        }
        if (z && this._queuedOps == 1) {
            Notification.Builder smallIcon = new Notification.Builder(this).setContentTitle(getString(R.string.installing)).setSmallIcon(android.R.drawable.stat_sys_download);
            new NotificationChannelCompat().setChannelIdForNotification(CHANNEL_ID, smallIcon);
            startService(new Intent(this, getClass()));
            startForeground(1337, smallIcon.build());
        } else if (!z && this._queuedOps == 0) {
            final int i = this._lastStartId;
            stopForeground(true);
            new Handler(getMainLooper()).postDelayed(new Runnable() { // from class: com.oculus.yadi.-$$Lambda$YadiInstallService$YVSbwdUWYg0FbqhsHeKjpo-NASo
                @Override // java.lang.Runnable
                public final void run() {
                    YadiInstallService.this.lambda$handleForegroundTransition$2$YadiInstallService(i);
                }
            }, 5000L);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendQuietly(IntentSender intentSender, Intent intent) {
        try {
            intentSender.sendIntent(this, -1, intent, null, null);
        } catch (IntentSender.SendIntentException unused) {
            Log.d(TAG, "failed to send intent to " + intentSender.getCreatorPackage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onUpdate(String str, IntentSender intentSender, Intent intent) {
        YadiStatus parcelableExtra = intent.getParcelableExtra("YadiStatus");
        if (parcelableExtra == YadiStatus.Complete || parcelableExtra == YadiStatus.Terminated) {
            handleForegroundTransition(false);
        }
        Intent intent2 = new Intent();
        intent2.putExtras(intent.getExtras());
        intent2.putExtra("YadiTag", str);
        sendQuietly(intentSender, intent2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    class InstallServiceClient extends IInstallService.Stub {
        private InstallServiceClient() {
        }

        private void checkYadiPermission() {
            if (YadiInstallService.this.checkCallingPermission(YadiInstallService.PERMISSION) != 0) {
                throw new SecurityException("Missing permission: com.oculus.permission.YADI_QUEUE_INSTALL");
            }
        }

        public String enqueueInstall(RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) {
            enqueueTaggedInstall(remoteApp.appId, remoteApp, remoteResourceArr, intentSender);
            return remoteApp.appId;
        }

        public void enqueueTaggedInstall(final String str, RemoteApp remoteApp, RemoteResource[] remoteResourceArr, final IntentSender intentSender) {
            checkYadiPermission();
            try {
                final Object obj = new Object();
                synchronized (obj) {
                    YadiInstallService.this._yadiInstall.enqueueInstall(remoteApp, remoteResourceArr, new Consumer() { // from class: com.oculus.yadi.-$$Lambda$YadiInstallService$InstallServiceClient$Q6OlwIpvcBRMiI3E6fEswQRwldE
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj2) {
                            YadiInstallService.InstallServiceClient.this.lambda$enqueueTaggedInstall$0$YadiInstallService$InstallServiceClient(obj, str, intentSender, (Intent) obj2);
                        }
                    });
                    YadiInstallService.this.handleForegroundTransition(true);
                }
            } catch (IllegalArgumentException unused) {
                Intent intent = new Intent();
                intent.putExtra("YadiStatus", (Parcelable) YadiStatus.Queued);
                intent.putExtra("YadiTag", str);
                YadiInstallService.this.sendQuietly(intentSender, intent);
            }
        }

        public /* synthetic */ void lambda$enqueueTaggedInstall$0$YadiInstallService$InstallServiceClient(Object obj, String str, IntentSender intentSender, Intent intent) {
            synchronized (obj) {
                YadiInstallService.this.onUpdate(str, intentSender, intent);
            }
        }
    }
}
