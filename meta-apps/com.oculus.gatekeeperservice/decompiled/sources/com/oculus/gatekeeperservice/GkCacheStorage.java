package com.oculus.gatekeeperservice;

import android.content.Context;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import oculus.internal.IGatekeeperService;

/* loaded from: classes.dex */
public class GkCacheStorage {
    private final IGatekeeperService mService = IGatekeeperService.Stub.asInterface(ServiceManager.checkService("GatekeeperService"));
    private final int mUserId;

    public GkCacheStorage(Context context, int i) {
        this.mUserId = i;
    }

    public void add(String str, boolean z) {
        try {
            this.mService.setGatekeeper(str, this.mUserId, z);
        } catch (RemoteException e) {
            Log.w("GkCacheStorage", "GatekeeperService not available", e);
        }
    }

    public void remove(String str) {
        try {
            this.mService.clearGatekeeper(str, this.mUserId);
        } catch (RemoteException e) {
            Log.w("GkCacheStorage", "GatekeeperService not available", e);
        }
    }

    public String[] getGksList() {
        try {
            return this.mService.listGatekeepers();
        } catch (RemoteException e) {
            Log.w("GkCacheStorage", "GatekeeperService not available", e);
            return new String[0];
        }
    }
}
