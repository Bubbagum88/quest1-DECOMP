package com.facebook.video.heroplayer.ipc;

import android.os.IInterface;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface VideoLicenseListener extends IInterface {
    String getProvisioningData$16915f7f() throws RemoteException;

    String getVideoLicense$7157d249() throws RemoteException;
}
