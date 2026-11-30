package com.oculus.vrshell.notifications;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.notifications.INotificationProviderV2;

/* loaded from: classes.dex */
public final class NotificationClient {
    private static final String TAG = LoggingUtil.tag(NotificationClient.class);
    public static NotificationClient sInstance;
    final Context mContext;
    INotificationProviderV2 mNotificationProviderV2 = null;

    public NotificationClient(Context context) {
        this.mContext = context;
    }

    public final void updateToastStatus(String str, String str2, boolean z) {
        INotificationProviderV2 iNotificationProviderV2 = this.mNotificationProviderV2;
        if (iNotificationProviderV2 != null) {
            try {
                iNotificationProviderV2.updateToastStatus(str, str2, z);
            } catch (RemoteException e) {
                Log.e(TAG, "Unable to mark toast status for " + str + ". " + e.getMessage());
            }
        }
    }

    public void reconnect() {
        Log.d(TAG, "Reconnecting to the notification provider service.");
        new Handler().postDelayed(new Runnable() { // from class: com.oculus.vrshell.notifications.NotificationClient.1
            @Override // java.lang.Runnable
            public final void run() {
                final NotificationClient notificationClient = NotificationClient.this;
                if (notificationClient.mNotificationProviderV2 == null) {
                    ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.vrshell.notifications.NotificationClient.2
                        @Override // android.content.ServiceConnection
                        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                            INotificationProviderV2 proxy;
                            NotificationClient notificationClient2 = NotificationClient.this;
                            if (iBinder == null) {
                                proxy = null;
                            } else {
                                IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.vrshell.notifications.INotificationProviderV2");
                                if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof INotificationProviderV2)) {
                                    proxy = (INotificationProviderV2) iInterfaceQueryLocalInterface;
                                } else {
                                    proxy = new INotificationProviderV2.Stub.Proxy(iBinder);
                                }
                            }
                            notificationClient2.mNotificationProviderV2 = proxy;
                        }

                        @Override // android.content.ServiceConnection
                        public final void onServiceDisconnected(ComponentName componentName) {
                            NotificationClient notificationClient2 = NotificationClient.this;
                            notificationClient2.mNotificationProviderV2 = null;
                            notificationClient2.reconnect();
                        }
                    };
                    Intent intent = new Intent("com.oculus.vrshell.notifications.aidl.V2PROVIDER");
                    intent.setPackage(notificationClient.mContext.getPackageName());
                    notificationClient.mContext.getApplicationContext().bindService(intent, serviceConnection, 1);
                }
            }
        }, 0L);
    }
}
