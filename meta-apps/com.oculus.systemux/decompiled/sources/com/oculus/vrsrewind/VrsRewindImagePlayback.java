package com.oculus.vrsrewind;

import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.VrsRewindImageConfig;
import com.oculus.os.VrsRewindReplayCallback;
import com.oculus.os.VrsRewindService;

/* loaded from: classes2.dex */
public class VrsRewindImagePlayback implements AutoCloseable {
    private static final String TAG = "VrsRewindImagePlayback";
    private VrsRewindService mVrsRewindService = new VrsRewindService();

    public VrsRewindImagePlayback(String str) throws RemoteException {
        Log.d(TAG, "initVrsReplay " + str);
        this.mVrsRewindService.initVrsReplay(str);
    }

    @Override // java.lang.AutoCloseable
    public void close() throws RemoteException {
        Log.d(TAG, "destroyVrsReplay");
        this.mVrsRewindService.destroyVrsReplay();
    }

    public boolean isVrsReplayable() throws RemoteException {
        return this.mVrsRewindService.isVrsReplayable();
    }

    public void registerReplayCallback(VrsRewindReplayCallback vrsRewindReplayCallback) throws RemoteException {
        this.mVrsRewindService.registerVrsReplayCallback(vrsRewindReplayCallback);
    }

    public int getStreamCount() throws RemoteException {
        return this.mVrsRewindService.getCameraStreamCount();
    }

    public int getImageCount(int i) throws RemoteException {
        return this.mVrsRewindService.getImageCount(i);
    }

    public void getImageAtIndex(int i, int i2) throws RemoteException {
        this.mVrsRewindService.getImageAtIndex(i, i2);
    }

    public VrsRewindImageConfig getImageConfig(int i) throws RemoteException {
        return this.mVrsRewindService.getImageConfig(i);
    }
}
