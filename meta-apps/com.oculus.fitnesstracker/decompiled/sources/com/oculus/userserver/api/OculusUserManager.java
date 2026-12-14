package com.oculus.userserver.api;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06920gn;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.UserManager;
import android.util.Log;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.userserver.api.user.OculusUserBundler;
import com.oculus.userserver.api.user.SparseOculusUser;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.List;
import java.util.concurrent.CountDownLatch;

/* loaded from: classes2.dex */
public class OculusUserManager implements AutoCloseable {
    public static final String SERVICE_IMPL_CLS = "com.oculus.userserver.managerservice.OculusUserManagerService";
    public static final String SERVICE_IMPL_PKG = "com.oculus.userserver2";
    public static final String TAG = "OculusUserManager";
    public final BlockingServiceConnection mConnection;
    public final Context mContext;

    public class BlockingServiceConnection implements ServiceConnection {
        public final CountDownLatch mLatch;
        public volatile IOculusUserManager mService;

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
        }

        public BlockingServiceConnection() {
            this.mLatch = new CountDownLatch(1);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void connect() {
            Utils.assertState(AnonymousClass000.A1U(this.mService), "Service is already connected.");
            Utils.assertState(this.mLatch.getCount() == 1, "Does not support reconnecting to service.");
            if (!OculusUserManager.this.bindService(OculusUserManager.SERVICE_IMPL_PKG)) {
                throw AnonymousClass001.A0I("Could not connect to OculusUserManagerService");
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public IOculusUserManager awaitService() {
            Utils.assertNonUiThread();
            try {
                this.mLatch.await();
                return this.mService;
            } catch (InterruptedException e) {
                Log.e(OculusUserManager.TAG, "Exception during connecting to service", e);
                C06920gn.A0e();
                return null;
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            try {
                this.mService = IOculusUserManager.Stub.asInterface(iBinder);
                this.mLatch.countDown();
                iBinder.linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.userserver.api.OculusUserManager.BlockingServiceConnection.1
                    @Override // android.os.IBinder.DeathRecipient
                    public void binderDied() {
                        OculusUserManager.onRemoteServiceDied(null);
                    }
                }, 0);
            } catch (RemoteException e) {
                OculusUserManager.onRemoteServiceDied(e);
            }
        }
    }

    @Deprecated
    public static boolean isMultiUserEnabled() {
        return true;
    }

    public static Intent createServiceIntent(String str) {
        ComponentName componentName = new ComponentName(str, SERVICE_IMPL_CLS);
        Intent intent = new Intent();
        intent.setComponent(componentName);
        return intent;
    }

    private IOculusUserManager getService() {
        IOculusUserManager awaitService = this.mConnection.awaitService();
        if (awaitService != null) {
            return awaitService;
        }
        Log.e(TAG, "Failed to connect to OUMS.");
        throw new RemoteException("Failed to connect to OUMS.");
    }

    public static boolean isMultiUserEnabledInUserManager(Context context) {
        if (((UserManager) context.getSystemService("user")) != null) {
            return !r1.hasUserRestriction("no_add_user");
        }
        Log.e(TAG, "userManager was null when checking DISALLOW_ADD_USER");
        return false;
    }

    public static void onRemoteServiceDied(RemoteException remoteException) {
        Log.e(TAG, "Remote service died", remoteException);
    }

    @Override // java.lang.AutoCloseable
    public void close() {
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
        blockingServiceConnection.connect();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean bindService(String str) {
        return this.mContext.bindService(createServiceIntent(str), this.mConnection, 1);
    }

    public static boolean isMultiUserEnabled(Context context) {
        return isMultiUserEnabledInUserManager(context);
    }

    public boolean canAddMoreUsers() {
        return getService().canAddMoreUsers();
    }

    public void createUserAndSwitch() {
        getService().createUserAndSwitch();
    }

    public OculusUser getSelf() {
        return OculusUserBundler.unbundleUser(getService().getSelf());
    }

    public List getUsers() {
        return OculusUserBundler.unbundleUsers(getService().getUsers());
    }

    public boolean isUserForeground() {
        return getService().isUserForeground();
    }

    public void refreshUsers() {
        getService().refreshUsers();
    }

    public void registerUserLogin(String str, String str2) {
        try {
            getService().registerUserLogin(str, str2);
        } catch (IllegalStateException e) {
            ExceptionUtils.unwrapAndMaybeThrow(e, AccountConflictException.class);
            ExceptionUtils.unwrapAndMaybeThrow(e, AccountAlreadyOnDeviceException.class);
            throw e;
        }
    }

    public void removeSelf() {
        getService().removeSelf();
    }

    public void removeUnclaimedUser() {
        getService().removeUnclaimedUser();
    }

    public void removeUser(int i) {
        getService().removeUser(i);
    }

    public void updateUser(SparseOculusUser sparseOculusUser) {
        getService().updateUser(OculusUserBundler.bundleSparseUser(sparseOculusUser));
    }
}
