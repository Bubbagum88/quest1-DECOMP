package com.oculus.notifications;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.RemoteException;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.notifications.INotificationProviderV2;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationDataSetService {
    public static final String NOTIFICATION_PROVIDER_SERVICE_PACKAGE = "com.oculus.vrshell";
    public static final String TAG = LoggingUtil.tag(NotificationDataSetService.class);
    public static final String V2PROVIDER_INTENT = "com.oculus.vrshell.notifications.aidl.V2PROVIDER";
    public Set<NotificationDataSetListener> mNotificationDataSetListeners;

    @Nullable
    public INotificationProviderV2 mNotificationProviderV2;

    public static class Loader {
        public static NotificationDataSetService sInstance;

        public static final NotificationDataSetService getInstance() {
            NotificationDataSetService notificationDataSetService = sInstance;
            if (notificationDataSetService != null) {
                return notificationDataSetService;
            }
            NotificationDataSetService notificationDataSetService2 = new NotificationDataSetService();
            sInstance = notificationDataSetService2;
            return notificationDataSetService2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void connectToDataSetProvider(Context context) {
        ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.notifications.NotificationDataSetService.2
            @Override // android.content.ServiceConnection
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                NotificationDataSetService.this.mNotificationProviderV2 = INotificationProviderV2.Stub.asInterface(iBinder);
                NotificationDataSetService.this.notifyDataSetListeners();
            }

            @Override // android.content.ServiceConnection
            public void onServiceDisconnected(ComponentName componentName) {
                NotificationDataSetService.this.mNotificationProviderV2 = null;
            }
        };
        Intent A09 = C1Ge.A09(V2PROVIDER_INTENT);
        A09.setPackage("com.oculus.vrshell");
        context.getApplicationContext().bindService(A09, serviceConnection, 1);
    }

    public void cancelNotification(String str) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                iNotificationProviderV2.cancelNotification(str);
            } catch (RemoteException e) {
                e = e;
            }
        }
        e = null;
        C03K.A0K("Unable to cancel notification with key ", str, e, TAG);
    }

    public void connectToProvider(final Context context) {
        if (this.mNotificationProviderV2 == null) {
            new Handler().postDelayed(new Runnable() { // from class: com.oculus.notifications.NotificationDataSetService.1
                @Override // java.lang.Runnable
                public void run() {
                    NotificationDataSetService.this.connectToDataSetProvider(context);
                }
            }, 0L);
        }
    }

    @Nullable
    public StatusBarNotification getNotification(String str) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        StatusBarNotification statusBarNotification = null;
        if (iNotificationProviderV2 != null) {
            try {
                statusBarNotification = iNotificationProviderV2.getNotification(str);
                return statusBarNotification;
            } catch (RemoteException e) {
                e = e;
            }
        } else {
            e = null;
        }
        C03K.A0K("Unable to fetch notification for key ", str, e, TAG);
        return statusBarNotification;
    }

    public void notifyDataSetListeners() {
        synchronized (this.mNotificationDataSetListeners) {
            Iterator<NotificationDataSetListener> it = this.mNotificationDataSetListeners.iterator();
            while (it.hasNext()) {
                it.next().onDataSetChanged();
            }
        }
    }

    public void registerDataSetListener(NotificationDataSetListener notificationDataSetListener) {
        synchronized (this.mNotificationDataSetListeners) {
            this.mNotificationDataSetListeners.add(notificationDataSetListener);
        }
    }

    public void unregisterDataSetListener(NotificationDataSetListener notificationDataSetListener) {
        synchronized (this.mNotificationDataSetListeners) {
            this.mNotificationDataSetListeners.remove(notificationDataSetListener);
        }
    }

    public void updateToastStatus(String str, String str2, boolean z) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                iNotificationProviderV2.updateToastStatus(str, str2, z);
            } catch (RemoteException e) {
                e = e;
            }
        }
        e = null;
        C03K.A0K("Unable to mark toast status for ", str, e, TAG);
    }

    public static NotificationDataSetService getInstance() {
        return Loader.getInstance();
    }

    public List<String> getAllNotificationKeys() {
        List<String> A0m = AnonymousClass001.A0m();
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                A0m = iNotificationProviderV2.getAllNotificationKeys();
                return A0m;
            } catch (RemoteException e) {
                e = e;
            }
        } else {
            e = null;
        }
        Log.e(TAG, "Unable to fetch notification keys.", e);
        return A0m;
    }

    public NotificationDataSetService() {
        this.mNotificationDataSetListeners = AnonymousClass001.A0q();
        this.mNotificationProviderV2 = null;
    }
}
