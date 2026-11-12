package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0sN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18220sN extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void clearManagedDeviceAutoProvisioningErrors();

    @ReactMethod
    public abstract void clearManagedDeviceAutoProvisioningMdmInstallState();

    @ReactMethod
    public abstract void enableSensorLock();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getIncrementalBuildNumber();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getManagedDeviceAutoProvisioningEnrollmentParams();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract double getManagedDeviceAutoProvisioningState();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "Q4BModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getQ4BPackageName();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableArray getSharedModeNuxSteps();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean getSystemVrShellRestarted();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean has3pDeviceOwner();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isAppStoreEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isAppStoreOemControlEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isCastingEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isDeviceManaged();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isDevicePasscodeCompliant();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isDeviceQ4BManaged();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isFoAUpsellEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isMMAAccount();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isManagedDeviceAutoProvisioning();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isMetaForEducation();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isMultiUserEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isNoInternetSharedModeEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isProvisionFinalized();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSharedModeEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSharedModeIdentityEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSharedModeSessionActive();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSocialEnabled();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isTwilightIntegrationEnabled();

    @ReactMethod
    public abstract void launchKioskOrSharedModeSessionSetupActivity();

    @ReactMethod
    public abstract void launchPasscodeSetupActivity();

    @ReactMethod
    public abstract void launchWorkPlatformProvisioningModal();

    @ReactMethod
    public abstract void setDeviceQ4BManaged();

    @ReactMethod
    public abstract void setManagedDeviceAutoProvisioning(boolean z);

    @ReactMethod
    public abstract void setManagedDeviceAutoProvisioningEnrollmentParams(String str);

    @ReactMethod
    public abstract void setManagedDeviceAutoProvisioningErrorCode(double d);

    @ReactMethod
    public abstract void setManagedDeviceAutoProvisioningState(double d);

    @ReactMethod
    public abstract void setManagedDeviceAutoProvisioningWwwErrorCode(double d);

    @ReactMethod
    public abstract void setSystemVrShellRestarted(boolean z);

    @ReactMethod
    public abstract void sharedModeUserLoggedIn();

    @ReactMethod
    public abstract void startSharedModeSession();
}
