package com.oculus.nux.ota;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Log;
import com.oculus.os.ICompanionServer;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class SecureStorage {
    private static final String COMPANION_SERVER = "com.oculus.companion.server.CompanionServer";
    private static final String TAG = "NuxOta" + SecureStorage.class.getSimpleName();
    private final Context mContext;

    private static final class CompanionServerConnection implements ServiceConnection {
        private static final long SERVER_CONNECT_TIMEOUT_S = 15;
        private final CountDownLatch latch;
        private ICompanionServer server;

        private CompanionServerConnection() {
            this.latch = new CountDownLatch(1);
        }

        ICompanionServer awaitServer() throws InterruptedException {
            if (!this.latch.await(SERVER_CONNECT_TIMEOUT_S, TimeUnit.SECONDS)) {
                Log.e(SecureStorage.TAG, "Timed out waiting to bind to CompanionServer.");
            }
            return this.server;
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (NuxOta.DEBUG) {
                Log.d(SecureStorage.TAG, "Connected to CompanionServer.");
            }
            this.server = ICompanionServer.Stub.asInterface(iBinder);
            this.latch.countDown();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (NuxOta.DEBUG) {
                Log.d(SecureStorage.TAG, "Disconnected from CompanionServer.");
            }
        }
    }

    public SecureStorage(Context context) {
        this.mContext = context;
    }

    public boolean getLegacyPreOtaComplete() {
        boolean legacyPreOtaComplete;
        CompanionServerConnection bind = bind();
        if (bind != null) {
            try {
                legacyPreOtaComplete = bind.awaitServer().getLegacyPreOtaComplete();
            } catch (RemoteException | InterruptedException e) {
                Log.e(TAG, "Failure while getting legacy pre-OTA complete flag.", e);
                Thread.currentThread().interrupt();
            }
            this.mContext.unbindService(bind);
            return legacyPreOtaComplete;
        }
        Log.e(TAG, "Unable to get legacy pre-OTA complete flag due to a failed connection.");
        legacyPreOtaComplete = false;
        this.mContext.unbindService(bind);
        return legacyPreOtaComplete;
    }

    public String getLegacyNuxOtaState() {
        String legacyNuxOtaState;
        CompanionServerConnection bind = bind();
        if (bind != null) {
            try {
                legacyNuxOtaState = bind.awaitServer().getLegacyNuxOtaState();
            } catch (RemoteException | InterruptedException e) {
                Log.e(TAG, "Failure while getting legacy NUX OTA state.", e);
                Thread.currentThread().interrupt();
            }
            this.mContext.unbindService(bind);
            return legacyNuxOtaState;
        }
        Log.e(TAG, "Unable to get legacy NUX OTA state due to a failed connection.");
        legacyNuxOtaState = null;
        this.mContext.unbindService(bind);
        return legacyNuxOtaState;
    }

    private CompanionServerConnection bind() {
        CompanionServerConnection companionServerConnection = new CompanionServerConnection();
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.companion.server", COMPANION_SERVER));
        if (!this.mContext.bindServiceAsUser(intent, companionServerConnection, 1, UserHandle.SYSTEM)) {
            Log.e(TAG, "Unable to bind to CompanionServer");
        }
        return companionServerConnection;
    }
}
