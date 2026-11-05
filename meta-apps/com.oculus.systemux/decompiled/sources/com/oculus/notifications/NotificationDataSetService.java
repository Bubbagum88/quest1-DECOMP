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
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationDataSetService {
    private static final String NOTIFICATION_PROVIDER_SERVICE_PACKAGE = "com.oculus.vrshell";
    private static final String TAG = LoggingUtil.tag(NotificationDataSetService.class);
    private static final String V2PROVIDER_INTENT = "com.oculus.vrshell.notifications.aidl.V2PROVIDER";
    private Set<NotificationDataSetListener> mNotificationDataSetListeners;

    @Nullable
    private INotificationProviderV2 mNotificationProviderV2;

    private NotificationDataSetService() {
        this.mNotificationDataSetListeners = new HashSet();
        this.mNotificationProviderV2 = null;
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

    public static NotificationDataSetService getInstance() {
        return Loader.getInstance();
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

    public void notifyDataSetListeners() {
        synchronized (this.mNotificationDataSetListeners) {
            Iterator<NotificationDataSetListener> it = this.mNotificationDataSetListeners.iterator();
            while (it.hasNext()) {
                it.next().onDataSetChanged();
            }
        }
    }

    @Nullable
    public StatusBarNotification getNotification(String str) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                return iNotificationProviderV2.getNotification(str);
            } catch (RemoteException e) {
                e = e;
            }
        } else {
            e = null;
        }
        Log.e(TAG, "Unable to fetch notification for key " + str, e);
        return null;
    }

    public List<String> getAllNotificationKeys() {
        ArrayList arrayList = new ArrayList();
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                return iNotificationProviderV2.getAllNotificationKeys();
            } catch (RemoteException e) {
                e = e;
            }
        } else {
            e = null;
        }
        Log.e(TAG, "Unable to fetch notification keys.", e);
        return arrayList;
    }

    public void cancelNotification(String str) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                iNotificationProviderV2.cancelNotification(str);
                e = null;
            } catch (RemoteException e) {
                e = e;
            }
        } else {
            e = null;
        }
        Log.e(TAG, "Unable to cancel notification with key " + str, e);
    }

    public void updateToastStatus(String str, String str2, boolean z) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                iNotificationProviderV2.updateToastStatus(str, str2, z);
                e = null;
            } catch (RemoteException e) {
                e = e;
            }
        } else {
            e = null;
        }
        Log.e(TAG, "Unable to mark toast status for " + str, e);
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
        Intent intent = new Intent(V2PROVIDER_INTENT);
        intent.setPackage("com.oculus.vrshell");
        context.getApplicationContext().bindService(intent, serviceConnection, 1);
    }

    private static class Loader {
        static NotificationDataSetService sInstance;

        private Loader() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static final NotificationDataSetService getInstance() {
            if (sInstance == null) {
                sInstance = new NotificationDataSetService();
            }
            return sInstance;
        }
    }
}
