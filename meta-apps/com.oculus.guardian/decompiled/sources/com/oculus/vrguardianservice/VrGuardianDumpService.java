package com.oculus.vrguardianservice;

import android.content.ComponentName;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.vrguardianservice.IVrGuardianService;

/* loaded from: classes.dex */
public class VrGuardianDumpService extends DumpsysProxyClientService {
    private static final String APP_NAME = "Guardian";
    private static final String TAG = "VrGuardianDumpService";
    GuardianServiceConnection guardianServiceConnection;

    public void onCreate() {
        Log.d(TAG, "onCreate");
        connectToGuardianService();
        super.onCreate();
    }

    public String getAppName() {
        return APP_NAME;
    }

    public String dumpState() {
        GuardianServiceConnection guardianServiceConnection = this.guardianServiceConnection;
        if (guardianServiceConnection == null) {
            Log.w(TAG, "error calling guardian service: guardianServiceConnection is null");
            return "";
        }
        if (guardianServiceConnection.vrGuardianService == null) {
            Log.w(TAG, "error calling guardian service: guardianServiceConnection.vrGuardianService is null");
            return "";
        }
        try {
            String dumpStr = this.guardianServiceConnection.vrGuardianService.getDumpStr();
            return dumpStr;
        } catch (RemoteException re) {
            Log.e(TAG, "error calling guardian service", re);
            return "";
        }
    }

    private void connectToGuardianService() {
        if (this.guardianServiceConnection != null) {
            return;
        }
        Intent serviceIntent = new Intent();
        serviceIntent.setComponent(new ComponentName(getPackageName(), "com.oculus.vrguardianservice.VrGuardianService"));
        this.guardianServiceConnection = new GuardianServiceConnection();
        bindService(serviceIntent, this.guardianServiceConnection, 0);
    }

    class GuardianServiceConnection implements ServiceConnection {
        IVrGuardianService vrGuardianService;

        GuardianServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName name, IBinder binder) {
            Log.i(VrGuardianDumpService.TAG, "GuardianServiceConnection: Service connected." + binder);
            this.vrGuardianService = IVrGuardianService.Stub.asInterface(binder);
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName name) {
            Log.i(VrGuardianDumpService.TAG, "VrGuardianClient: Service disconnected.");
            this.vrGuardianService = null;
        }
    }
}
