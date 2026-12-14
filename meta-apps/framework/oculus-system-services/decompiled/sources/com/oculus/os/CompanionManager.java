package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import com.oculus.os.ICompanionServer;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class CompanionManager {
    private static final String COMPANION_SERVER = "com.oculus.companion.server.CompanionServer";
    private static final String COMPANION_SERVER_PACKAGE = "com.oculus.companion.server";
    private static final String COMPANION_SERVICE = "CompanionService";
    private static final String TAG = CompanionManager.class.getSimpleName();
    private ServiceConnection mConnection;
    private Context mContext;
    private ICompanionServer mService;
    private Source mSource;

    @Deprecated
    public CompanionManager() {
    }

    public CompanionManager(Context context, final Source source) {
        this.mContext = context;
        this.mSource = source;
        this.mConnection = new ServiceConnection() { // from class: com.oculus.os.CompanionManager.1
            @Override // android.content.ServiceConnection
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                CompanionManager.this.mService = ICompanionServer.Stub.asInterface(iBinder);
                Log.d(CompanionManager.TAG, "connected to companionserver");
                try {
                    try {
                        CompanionManager.this.mService.sendRemoteWipe(source.getValue());
                    } catch (RemoteException e) {
                        Log.e(CompanionManager.TAG, "Caught exception: com.oculus.companion.server.CompanionServer sendRemoteWipe error: ", e);
                    }
                } finally {
                    CompanionManager.this.unbindCompanionService();
                }
            }

            @Override // android.content.ServiceConnection
            public void onServiceDisconnected(ComponentName componentName) {
                CompanionManager.this.mService = null;
                Log.d(CompanionManager.TAG, "disconnected from companionserver");
            }
        };
    }

    public enum Source {
        UNKNOWN(0),
        PUSH_NOTIFICATION(1),
        ENTERPRISE_PUSH_NOTIFICATION(2),
        COLD_START(3);

        private static Map<Integer, Source> mMap = new HashMap();
        private int mValue;

        static {
            for (Source source : values()) {
                mMap.put(Integer.valueOf(source.mValue), source);
            }
        }

        Source(int i) {
            this.mValue = i;
        }

        public int getValue() {
            return this.mValue;
        }

        public static Source valueOf(int i) {
            if (!mMap.keySet().contains(Integer.valueOf(i))) {
                return UNKNOWN;
            }
            return mMap.get(Integer.valueOf(i));
        }
    }

    @Deprecated
    public boolean sendRemoteWipe(Source source) {
        throw new UnsupportedOperationException("Deprecated");
    }

    public boolean sendRemoteWipe() {
        this.mService = getCompanionService();
        ICompanionServer iCompanionServer = this.mService;
        if (iCompanionServer == null) {
            return false;
        }
        try {
            iCompanionServer.sendRemoteWipe(this.mSource.getValue());
            return true;
        } catch (RemoteException e) {
            Log.e(TAG, "Caught exception: CompanionService sendRemoteWipe error: ", e);
            return false;
        }
    }

    public boolean bindAndSendRemoteWipe() {
        return this.mContext.bindService(new Intent().setComponent(new ComponentName("com.oculus.companion.server", COMPANION_SERVER)), this.mConnection, 1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unbindCompanionService() {
        ServiceConnection serviceConnection;
        if (this.mService != null && (serviceConnection = this.mConnection) != null) {
            try {
                this.mContext.unbindService(serviceConnection);
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "Error unbinding from companionserver: " + e);
            }
        }
    }

    protected ICompanionServer getCompanionService() {
        return ICompanionServer.Stub.asInterface(ServiceManager.getService(COMPANION_SERVICE));
    }
}
