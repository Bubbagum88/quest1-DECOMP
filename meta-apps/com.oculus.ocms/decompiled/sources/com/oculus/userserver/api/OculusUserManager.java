package com.oculus.userserver.api;

import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.concurrent.CountDownLatch;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;

@TargetApi(29)
/* loaded from: classes2.dex */
public class OculusUserManager implements AutoCloseable {
    public static final String SERVICE_IMPL_CLS = "com.oculus.userserver.managerservice.OculusUserManagerService";
    public static final String SERVICE_IMPL_PKG = "com.oculus.userserver2";
    public static final String TAG = "OculusUserManager";
    public final BlockingServiceConnection mConnection;
    public final Context mContext;

    public class BlockingServiceConnection implements ServiceConnection {
        public final CountDownLatch mLatch = new CountDownLatch(1);
        public volatile IOculusUserManager mService;

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
        }

        public BlockingServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) throws RemoteException {
            try {
                this.mService = IOculusUserManager.Stub.asInterface(iBinder);
                this.mLatch.countDown();
                iBinder.linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.userserver.api.OculusUserManager.BlockingServiceConnection.1
                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        Log.e(OculusUserManager.TAG, "Remote service died", null);
                    }
                }, 0);
            } catch (RemoteException e) {
                Log.e(OculusUserManager.TAG, "Remote service died", e);
            }
        }
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
        try {
            this.mContext.unbindService(this.mConnection);
        } catch (Exception e) {
            Log.e(TAG, "Error unbinding from service", e);
        }
    }

    public OculusUserManager(Context context) {
        BlockingServiceConnection blockingServiceConnection = new BlockingServiceConnection();
        this.mConnection = blockingServiceConnection;
        this.mContext = context;
        String str = "Service is already connected.";
        if (AnonymousClass000.A1J(blockingServiceConnection.mService)) {
            str = "Does not support reconnecting to service.";
            if (blockingServiceConnection.mLatch.getCount() == 1) {
                OculusUserManager oculusUserManager = OculusUserManager.this;
                ComponentName componentName = new ComponentName("com.oculus.userserver2", SERVICE_IMPL_CLS);
                Intent intent = new Intent();
                intent.setComponent(componentName);
                if (!oculusUserManager.mContext.bindService(intent, oculusUserManager.mConnection, 1)) {
                    throw C04780kz.A0o("Could not connect to OculusUserManagerService");
                }
                return;
            }
        }
        throw AnonymousClass000.A0H(str);
    }
}
