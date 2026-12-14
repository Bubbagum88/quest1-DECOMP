package com.oculus.os;

import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.os.ServiceManager;
import oculus.internal.IVrsRewindReplayCallback;
import oculus.internal.IVrsRewindService;

/* loaded from: classes.dex */
public class VrsRewindService {
    private static final String VRS_REWIND_SERVICE_NAME = "VrsRewindService";
    private IVrsRewindService mService = null;

    public ParcelFileDescriptor getRecordedData() throws RemoteException {
        ensureServiceConnected();
        return this.mService.getRecordedData();
    }

    public String getRecordedDataFilename() throws RemoteException {
        ensureServiceConnected();
        return this.mService.getRecordedDataFilename();
    }

    public void initVrsReplay(String str) throws RemoteException {
        ensureServiceConnected();
        this.mService.initVrsReplay(str);
    }

    public void destroyVrsReplay() throws RemoteException {
        ensureServiceConnected();
        this.mService.destroyVrsReplay();
    }

    public boolean isVrsReplayable() throws RemoteException {
        ensureServiceConnected();
        return this.mService.isVrsReplayable();
    }

    public void registerVrsReplayCallback(final VrsRewindReplayCallback vrsRewindReplayCallback) throws RemoteException {
        ensureServiceConnected();
        this.mService.registerReplayCallback(new IVrsRewindReplayCallback.Stub() { // from class: com.oculus.os.VrsRewindService.1
            @Override // oculus.internal.IVrsRewindReplayCallback
            public void onImageReceived(String str, int i, byte[] bArr, double d) {
                vrsRewindReplayCallback.onImageReceived(str, i, bArr, d);
            }
        });
    }

    public int getCameraStreamCount() throws RemoteException {
        ensureServiceConnected();
        return this.mService.getCameraStreamCount();
    }

    public int getImageCount(int i) throws RemoteException {
        ensureServiceConnected();
        return this.mService.getImageCount(i);
    }

    public void getImageAtIndex(int i, int i2) throws RemoteException {
        ensureServiceConnected();
        this.mService.getImageAtIndex(i, i2);
    }

    public VrsRewindImageConfig getImageConfig(int i) throws RemoteException {
        ensureServiceConnected();
        oculus.internal.VrsRewindImageConfig imageConfig = this.mService.getImageConfig(i);
        return new VrsRewindImageConfig(imageConfig.getHeight(), imageConfig.getWidth(), imageConfig.getFps());
    }

    private void ensureServiceConnected() throws RemoteException {
        IVrsRewindService iVrsRewindService = this.mService;
        if (iVrsRewindService != null && iVrsRewindService.asBinder().isBinderAlive()) {
            return;
        }
        this.mService = IVrsRewindService.Stub.asInterface(ServiceManager.getService(VRS_REWIND_SERVICE_NAME));
        IVrsRewindService iVrsRewindService2 = this.mService;
        if (iVrsRewindService2 == null || !iVrsRewindService2.asBinder().isBinderAlive()) {
            throw new RemoteException("Failed to connect to VRS Rewind service");
        }
    }
}
