package com.oculus.userserver.api;

import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.os.UserManager;
import android.util.Log;
import com.oculus.userserver.api.user.OculusUserBundler;
import com.oculus.userserver.api.user.SparseOculusUser;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.concurrent.CountDownLatch;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C08540qd;

@TargetApi(29)
/* loaded from: classes2.dex */
public class OculusUserManager implements AutoCloseable {
    public static final String SERVICE_IMPL_CLS = "com.oculus.userserver.managerservice.OculusUserManagerService";
    public static final String SERVICE_IMPL_PKG = "com.oculus.userserver2";
    public static final String TAG = "OculusUserManager";
    public final BlockingServiceConnection mConnection;
    public final Context mContext;

    public class BlockingServiceConnection implements ServiceConnection {
        public final CountDownLatch mLatch = C08530qc.A0s();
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

    private IOculusUserManager A00() throws InterruptedException, RemoteException {
        BlockingServiceConnection blockingServiceConnection = this.mConnection;
        if (!(!Looper.getMainLooper().isCurrentThread())) {
            throw AnonymousClass000.A0J("Must be on non ui thread!");
        }
        try {
            blockingServiceConnection.mLatch.await();
            IOculusUserManager iOculusUserManager = blockingServiceConnection.mService;
            if (iOculusUserManager != null) {
                return iOculusUserManager;
            }
        } catch (InterruptedException e) {
            Log.e(TAG, "Exception during connecting to service", e);
            C08530qc.A0v();
        }
        Log.e(TAG, "Failed to connect to OUMS.");
        throw new RemoteException("Failed to connect to OUMS.");
    }

    public static boolean A01(Context context) {
        if (((UserManager) context.getSystemService("user")) != null) {
            return !r1.hasUserRestriction("no_add_user");
        }
        Log.e(TAG, "userManager was null when checking DISALLOW_ADD_USER");
        return false;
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
        if (AnonymousClass000.A1W(blockingServiceConnection.mService)) {
            str = "Does not support reconnecting to service.";
            if (blockingServiceConnection.mLatch.getCount() == 1) {
                OculusUserManager oculusUserManager = OculusUserManager.this;
                ComponentName componentName = new ComponentName("com.oculus.userserver2", SERVICE_IMPL_CLS);
                Intent intentA0B = C08540qd.A0B();
                intentA0B.setComponent(componentName);
                if (!oculusUserManager.mContext.bindService(intentA0B, oculusUserManager.mConnection, 1)) {
                    throw AnonymousClass001.A01("Could not connect to OculusUserManagerService");
                }
                return;
            }
        }
        throw AnonymousClass000.A0J(str);
    }

    public final void A02() throws RemoteException {
        A00().A6x();
    }

    public final void A03(SparseOculusUser sparseOculusUser) throws InterruptedException, RemoteException {
        IOculusUserManager iOculusUserManagerA00 = A00();
        Bundle bundleA06 = AnonymousClass000.A06();
        Integer num = sparseOculusUser.mUserId;
        if (num != null) {
            bundleA06.putInt("user_id", num.intValue());
        }
        String str = sparseOculusUser.mUserName;
        if (str != null) {
            bundleA06.putString("user_name", str);
        }
        String str2 = sparseOculusUser.mPictureUri;
        if (str2 != null) {
            bundleA06.putString(OculusUserBundler.KEY_PICTURE_URI, str2);
        }
        iOculusUserManagerA00.A8m(bundleA06);
    }

    public final void A04(String str, String str2) throws Exception {
        try {
            A00().A71(str, str2);
        } catch (IllegalStateException e) {
            ExceptionUtils.A00(AccountConflictException.class, e);
            ExceptionUtils.A00(AccountAlreadyOnDeviceException.class, e);
            throw e;
        }
    }
}
