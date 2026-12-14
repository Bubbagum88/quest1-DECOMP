package com.oculus.userserver.api;

import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.SettingsManager;
import com.oculus.os.Version;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.userserver.api.user.OculusUserBundler;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.List;
import java.util.concurrent.CountDownLatch;

@TargetApi(19)
/* loaded from: classes.dex */
public class OculusUserManager implements AutoCloseable {
    private static final String TAG = "OculusUserManager";
    private final BlockingServiceConnection mConnection = new BlockingServiceConnection();
    private final Context mContext;

    private class BlockingServiceConnection implements ServiceConnection {
        private final CountDownLatch mLatch;
        private volatile IOculusUserManager mService;

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
        }

        private BlockingServiceConnection() {
            this.mLatch = new CountDownLatch(1);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void connect() {
            Utils.assertState(this.mService == null, "Service is already connected.");
            Utils.assertState(this.mLatch.getCount() == 1, "Does not support reconnecting to service.");
            if (!OculusUserManager.this.bindService("com.oculus.userserver2")) {
                throw new RuntimeException("Could not connect to OculusUserManagerService");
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

        /* JADX INFO: Access modifiers changed from: private */
        public IOculusUserManager awaitService() {
            Utils.assertNonUiThread();
            try {
                this.mLatch.await();
                return this.mService;
            } catch (InterruptedException e) {
                Log.e(OculusUserManager.TAG, "Exception during connecting to service", e);
                Thread.currentThread().interrupt();
                return null;
            }
        }
    }

    public OculusUserManager(Context context) {
        this.mContext = context;
        this.mConnection.connect();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onRemoteServiceDied(RemoteException remoteException) {
        Log.e(TAG, "Remote service died", remoteException);
    }

    public static boolean isMultiUserEnabled() {
        if (Version.CURRENT_SDK_VERSION >= 13) {
            return new SettingsManager().getBoolean("multi_user_enabled", false);
        }
        return false;
    }

    private IOculusUserManager getService() throws RemoteException {
        IOculusUserManager awaitService = this.mConnection.awaitService();
        if (awaitService != null) {
            return awaitService;
        }
        Log.e(TAG, "Failed to connect to OUMS.");
        throw new RemoteException("Failed to connect to OUMS.");
    }

    public List<OculusUser> getUsers() throws RemoteException {
        return OculusUserBundler.unbundleUsers(getService().getUsers());
    }

    public void removeUnclaimedUser() throws RemoteException {
        getService().removeUnclaimedUser();
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        try {
            this.mContext.unbindService(this.mConnection);
        } catch (Exception e) {
            Log.e(TAG, "Error unbinding from service", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean bindService(String str) {
        return this.mContext.bindService(createServiceIntent(str), this.mConnection, 1);
    }

    private static Intent createServiceIntent(String str) {
        ComponentName componentName = new ComponentName(str, "com.oculus.userserver.managerservice.OculusUserManagerService");
        Intent intent = new Intent();
        intent.setComponent(componentName);
        return intent;
    }
}
