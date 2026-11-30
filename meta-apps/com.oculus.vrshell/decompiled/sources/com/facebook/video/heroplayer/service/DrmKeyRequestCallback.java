package com.facebook.video.heroplayer.service;

import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.VideoLicenseListener;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DrmKeyRequestCallback implements ContentProtectionCallback {
    private static final String TAG = "DrmKeyRequestCallback";
    private final AtomicReference<VideoLicenseListener> mVideoLicenseListenerRef;

    public DrmKeyRequestCallback(AtomicReference<VideoLicenseListener> atomicReference) {
        this.mVideoLicenseListenerRef = atomicReference;
    }

    @Override // com.facebook.video.heroplayer.common.ContentProtectionCallback
    public final String getProtectedContentLicense(String str, String str2) {
        VideoLicenseListener videoLicenseListener = this.mVideoLicenseListenerRef.get();
        if (videoLicenseListener != null) {
            try {
                return videoLicenseListener.getVideoLicense$7157d249();
            } catch (RemoteException e) {
                Util.logError(TAG, e, "Failed to get video license for %s", str);
            }
        }
        return null;
    }

    @Override // com.facebook.video.heroplayer.common.ContentProtectionCallback
    public final String getDeviceProvisioningData(String str) {
        VideoLicenseListener videoLicenseListener = this.mVideoLicenseListenerRef.get();
        if (videoLicenseListener != null) {
            try {
                return videoLicenseListener.getProvisioningData$16915f7f();
            } catch (RemoteException e) {
                Util.logError(TAG, e, "Failed to get provisioning data. Provisioning request %s", str);
            }
        }
        return null;
    }
}
