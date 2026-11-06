package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.C1F1;
import android.content.pm.PackageManager;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DeviceCapabilitiesModule")
/* loaded from: classes.dex */
public final class DeviceCapabilitiesModule extends C1F1 {
    public DeviceCapabilitiesModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.C1F1
    public final boolean isBiometricUnlockSupported() {
        PackageManager packageManager = AbstractC16150o7.A01(this).getPackageManager();
        AbstractC16150o7.A04(packageManager, "packageManager cannot be null");
        return packageManager.hasSystemFeature("android.hardware.biometrics.face");
    }

    @Override // X.C1F1
    public final boolean isEyeTrackingSupported() {
        PackageManager packageManager = AbstractC16150o7.A01(this).getPackageManager();
        AbstractC16150o7.A04(packageManager, "packageManager cannot be null");
        return packageManager.hasSystemFeature("oculus.hardware.vr.eyetracking");
    }

    @Override // X.C1F1
    public final boolean isFaceTrackingSupported() {
        PackageManager packageManager = AbstractC16150o7.A01(this).getPackageManager();
        AbstractC16150o7.A04(packageManager, "packageManager cannot be null");
        return packageManager.hasSystemFeature("oculus.hardware.vr.facetracking");
    }

    @Override // X.C1F1
    public final boolean isSpatialDataSupported() {
        PackageManager packageManager = AbstractC16150o7.A01(this).getPackageManager();
        AbstractC16150o7.A04(packageManager, "packageManager cannot be null");
        return packageManager.hasSystemFeature("oculus.software.spatial");
    }
}
