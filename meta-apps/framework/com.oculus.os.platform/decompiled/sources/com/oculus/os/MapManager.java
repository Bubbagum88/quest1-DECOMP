package com.oculus.os;

import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.os.ServiceManager;
import oculus.internal.ITrackingEnvironment;

/* loaded from: classes.dex */
public class MapManager {
    private static final boolean DEBUG = false;
    private static final String TAG = "MapManagerJava";
    private IBinder binder;
    private ITrackingEnvironment trackingEnvService;

    @Deprecated
    public long readMap(ParcelFileDescriptor parcelFileDescriptor, String str) {
        ITrackingEnvironment service = getService();
        if (service == null) {
            return 0L;
        }
        try {
            return service.readMap(parcelFileDescriptor, str);
        } catch (RemoteException e) {
            return 0L;
        }
    }

    @Deprecated
    public boolean writeMap(ParcelFileDescriptor parcelFileDescriptor, String str, long j) {
        ITrackingEnvironment service = getService();
        if (service == null) {
            return false;
        }
        try {
            return service.writeMap(parcelFileDescriptor, str, j);
        } catch (RemoteException e) {
            return false;
        }
    }

    public String[] listMaps() {
        ITrackingEnvironment service = getService();
        if (service == null) {
            return null;
        }
        try {
            return service.listMaps();
        } catch (RemoteException e) {
            return null;
        }
    }

    public String getCurrentMapUUID() {
        ITrackingEnvironment service = getService();
        if (service == null) {
            return null;
        }
        try {
            return service.getCurrentMapUUID();
        } catch (RemoteException e) {
            return null;
        }
    }

    private boolean ensureConnection() {
        IBinder iBinder = this.binder;
        if (iBinder == null || !iBinder.pingBinder() || !this.binder.isBinderAlive()) {
            return connect();
        }
        return true;
    }

    private boolean connect() {
        this.binder = ServiceManager.checkService("TrackingEnvironment");
        IBinder iBinder = this.binder;
        if (iBinder == null) {
            this.trackingEnvService = null;
            return false;
        }
        this.trackingEnvService = ITrackingEnvironment.Stub.asInterface(iBinder);
        return true;
    }

    private synchronized ITrackingEnvironment getService() {
        if (!ensureConnection()) {
            return null;
        }
        return this.trackingEnvService;
    }
}
