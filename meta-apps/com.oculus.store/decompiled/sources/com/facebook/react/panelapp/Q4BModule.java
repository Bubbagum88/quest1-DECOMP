package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC18220sN;
import X.AbstractC19030uC;
import X.AbstractC19230uY;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C19200uV;
import X.C19210uW;
import X.C19220uX;
import X.C19250ua;
import X.C1VU;
import X.C20050w1;
import X.InterfaceC19270uc;
import android.app.Activity;
import android.app.KeyguardManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.RestrictionsManager;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.os.Build;
import android.os.UserManager;
import android.util.Log;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.module.annotations.ReactModule;
import horizonos.os.preferences.PreferencesManager;
import java.util.List;
import vros.os.lockscreen.LockscreenManager;
import vros.os.sensorlock.SensorLockManager;

@ReactModule(name = "Q4BModule")
/* loaded from: classes.dex */
public final class Q4BModule extends AbstractC18220sN {
    public final AbstractC05910Op A00;
    public final PreferencesManager A01;
    public final KeyguardManager A02;
    public final RestrictionsManager A03;
    public final InterfaceC19270uc A04;
    public final C19220uX A05;
    public final C19210uW A06;
    public final C19200uV A07;
    public final LockscreenManager A08;

    public Q4BModule(AbstractC05910Op abstractC05910Op, InterfaceC19270uc interfaceC19270uc) {
        super(abstractC05910Op);
        this.A00 = abstractC05910Op;
        this.A06 = new C19210uW(abstractC05910Op);
        this.A05 = new C19220uX();
        this.A07 = new C19200uV(abstractC05910Op);
        this.A01 = (PreferencesManager) abstractC05910Op.getSystemService(PreferencesManager.class);
        this.A03 = (RestrictionsManager) abstractC05910Op.getBaseContext().getSystemService("restrictions");
        this.A02 = (KeyguardManager) abstractC05910Op.getBaseContext().getSystemService("keyguard");
        this.A08 = (LockscreenManager) abstractC05910Op.getSystemService(LockscreenManager.class);
        this.A04 = interfaceC19270uc == null ? new C19250ua(this) : interfaceC19270uc;
    }

    private String A00(String str, String str2) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            try {
                String string = preferencesManager.getString(str);
                if (string != null) {
                    return string;
                }
            } catch (RuntimeException e) {
                Log.w("Q4BModule", AbstractC10410d4.A0O("Failed to read string preference ", str, ", returning default"), e);
                return str2;
            }
        }
        return str2;
    }

    private void A01(Intent intent) {
        Context contextA00 = AbstractC16150o7.A00(this);
        if (contextA00 != null) {
            intent.putExtra("target", "modal");
            AbstractC19030uC.A00(contextA00, intent);
            intent.addFlags(33554432);
        } else {
            Log.w("Q4BModule", "Wrong modal launch usage, activity is null");
            intent.putExtra("target", "modal");
            Activity activityA00 = AbstractC16150o7.A00(((C19250ua) this.A04).A00);
            intent.putExtra("source_panel", Integer.valueOf((activityA00 == null || activityA00.getDisplay() == null) ? 0 : activityA00.getDisplay().getDisplayId()).intValue());
            intent.addFlags(268435456);
            intent.addFlags(33554432);
            contextA00 = this.A00;
        }
        contextA00.startActivity(intent);
    }

    private boolean A02(String str) {
        boolean z = false;
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager == null) {
            return false;
        }
        try {
            z = preferencesManager.getBoolean(str);
            return z;
        } catch (RuntimeException e) {
            Log.w("Q4BModule", AbstractC10410d4.A0O("Failed to read boolean preference ", str, ", returning default"), e);
            return z;
        }
    }

    @Override // X.AbstractC18220sN
    public final void clearManagedDeviceAutoProvisioningErrors() {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.reset("managed_device_auto_provisioning_error_code");
            preferencesManager.reset("managed_device_auto_provisioning_www_error_code");
        }
    }

    @Override // X.AbstractC18220sN
    public final void clearManagedDeviceAutoProvisioningMdmInstallState() {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.reset("managed_device_auto_provisioning_mdm_install_state");
        }
    }

    @Override // X.AbstractC18220sN
    public final void enableSensorLock() {
        SensorLockManager sensorLockManager = (SensorLockManager) AnonymousClass001.A0Z(this.A00, "sensorlock");
        if (sensorLockManager == null) {
            Log.w("Q4BModule", "TurboModule sensorLockManager is null!");
        } else {
            sensorLockManager.isEnabled();
            sensorLockManager.enable();
        }
    }

    @Override // X.AbstractC18220sN
    public final String getIncrementalBuildNumber() {
        String str = Build.VERSION.INCREMENTAL;
        AbstractC16150o7.A03(str);
        return str;
    }

    @Override // X.AbstractC18220sN
    public final String getManagedDeviceAutoProvisioningEnrollmentParams() {
        return A00("managed_device_auto_provisioning_enrollment_params", "");
    }

    @Override // X.AbstractC18220sN
    public final double getManagedDeviceAutoProvisioningState() {
        int i = 0;
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            try {
                i = preferencesManager.getInt("managed_device_auto_provisioning_state");
            } catch (RuntimeException e) {
                Log.w("Q4BModule", AbstractC10410d4.A0O("Failed to read int preference ", "managed_device_auto_provisioning_state", ", returning default"), e);
            }
        }
        return i;
    }

    @Override // X.AbstractC18220sN
    public final String getQ4BPackageName() {
        ComponentName componentNameA00;
        C19210uW c19210uW = this.A06;
        return (!c19210uW.A00.isDeviceOwnerApp("com.oculus.q4b.mdm") || (componentNameA00 = C19210uW.A00(c19210uW)) == null) ? "com.oculus.q4bservice" : componentNameA00.getPackageName();
    }

    @Override // X.AbstractC18220sN
    public final WritableArray getSharedModeNuxSteps() {
        String str;
        String str2;
        RestrictionsManager restrictionsManager = this.A03;
        if (restrictionsManager == null) {
            str = "No restrictions manager, returning default NUX steps";
        } else {
            String[] stringArray = restrictionsManager.getApplicationRestrictions().getStringArray("KIOSK_NUX_ENABLED_SCREENS");
            if (stringArray != null) {
                return Arguments.fromArray(stringArray);
            }
            str = "No OEM control, returning default NUX steps";
        }
        Log.e("Q4BModule", str);
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (Integer num : C1VU.A00(6)) {
            switch (num.intValue()) {
                case 1:
                    str2 = "DeviceFitness";
                    break;
                case 2:
                    str2 = "HandTracking";
                    break;
                case 3:
                    str2 = "EyeTracking";
                    break;
                case 4:
                    str2 = "Tutorial";
                    break;
                case 5:
                    str2 = "DevicePin";
                    break;
                default:
                    str2 = "ControllerWake";
                    break;
            }
            writableNativeArray.pushString(str2);
        }
        return writableNativeArray;
    }

    @Override // X.AbstractC18220sN
    public final boolean getSystemVrShellRestarted() {
        return A02("system_vr_shell_restarted");
    }

    @Override // X.AbstractC18220sN
    public final boolean has3pDeviceOwner() {
        C19210uW c19210uW = this.A06;
        return (C19210uW.A00(c19210uW) == null || c19210uW.A00.isDeviceOwnerApp("com.oculus.q4b.mdm")) ? false : true;
    }

    @Override // X.AbstractC18220sN
    public final boolean isAppStoreEnabled() {
        AbstractC05910Op abstractC05910Op = this.A00;
        C12060fs.A0P(abstractC05910Op, 0);
        return AbstractC19230uY.A01(abstractC05910Op, "com.oculus.store", "com.oculus.store.StoreActivity");
    }

    @Override // X.AbstractC18220sN
    public final boolean isAppStoreOemControlEnabled() {
        return C19200uV.A00(this.A07, "APP_STORE_ENABLED", true);
    }

    @Override // X.AbstractC18220sN
    public final boolean isCastingEnabled() {
        AbstractC05910Op abstractC05910Op = this.A00;
        C12060fs.A0P(abstractC05910Op, 0);
        return AbstractC19230uY.A00(abstractC05910Op, "com.oculus.metacam");
    }

    @Override // X.AbstractC18220sN
    public final boolean isDeviceManaged() {
        return C19210uW.A00(this.A06) != null;
    }

    @Override // X.AbstractC18220sN
    public final boolean isDevicePasscodeCompliant() {
        return this.A02.isKeyguardSecure() || this.A08.getRequestedPasswordComplexity() == 0;
    }

    @Override // X.AbstractC18220sN
    public final boolean isDeviceQ4BManaged() {
        return A02("q4b_setup_complete");
    }

    @Override // X.AbstractC18220sN
    public final boolean isFoAUpsellEnabled() {
        return C19200uV.A00(this.A07, "FOA_FEATURES_ENABLED", true);
    }

    @Override // X.AbstractC18220sN
    public final boolean isMMAAccount() {
        return this.A07.A01();
    }

    @Override // X.AbstractC18220sN
    public final boolean isManagedDeviceAutoProvisioning() {
        return A02("managed_device_auto_provisioning");
    }

    @Override // X.AbstractC18220sN
    public final boolean isMetaForEducation() {
        return AnonymousClass002.A1O(this.A05.A00.intValue(), 4);
    }

    @Override // X.AbstractC18220sN
    public final boolean isMultiUserEnabled() {
        if (((UserManager) AnonymousClass001.A0Z(this.A00, "user")) != null) {
            return !r2.hasUserRestriction("no_add_user");
        }
        Log.e("Q4BModule", "TurboModule isMultiUserEnabled: Cannot initialize without UserManager");
        return false;
    }

    @Override // X.AbstractC18220sN
    public final boolean isNoInternetSharedModeEnabled() {
        return C19200uV.A00(this.A07, "NO_INTERNET_SHARED_MODE_ENABLED", false);
    }

    @Override // X.AbstractC18220sN
    public final boolean isProvisionFinalized() {
        return A02("q4b_setup_complete");
    }

    @Override // X.AbstractC18220sN
    public final boolean isSharedModeEnabled() {
        RestrictionsManager restrictionsManager = this.A03;
        if (restrictionsManager == null) {
            Log.e("Q4BModule", "Restrictions manager is null");
        } else if (restrictionsManager.getApplicationRestrictions().getBoolean("KIOSK_ENABLED") || restrictionsManager.getApplicationRestrictions().getBoolean("SHARED_MODE_ENABLED")) {
            return true;
        }
        return false;
    }

    @Override // X.AbstractC18220sN
    public final boolean isSharedModeIdentityEnabled() {
        RestrictionsManager restrictionsManager = this.A03;
        if (restrictionsManager != null) {
            return restrictionsManager.getApplicationRestrictions().getBoolean("SHARED_MODE_IDENTITY_ENABLED");
        }
        Log.e("Q4BModule", "Restrictions manager is null");
        return false;
    }

    @Override // X.AbstractC18220sN
    public final boolean isSharedModeSessionActive() {
        String strA00 = A00("kiosk_session_id", null);
        return (strA00 == null || strA00.isEmpty()) ? false : true;
    }

    @Override // X.AbstractC18220sN
    public final boolean isSocialEnabled() {
        return C19200uV.A00(this.A07, "SOCIAL_ENABLED", true);
    }

    @Override // X.AbstractC18220sN
    public final boolean isTwilightIntegrationEnabled() {
        return !this.A07.A01();
    }

    @Override // X.AbstractC18220sN
    public final void launchKioskOrSharedModeSessionSetupActivity() {
        Intent intent;
        String str;
        C19210uW c19210uW = this.A06;
        String str2 = "com.oculus.q4b.mdm";
        if (!c19210uW.A00.isDeviceOwnerApp("com.oculus.q4b.mdm") || C19210uW.A00(c19210uW) == null) {
            intent = new Intent();
            PackageManager packageManager = this.A00.getPackageManager();
            if (packageManager == null) {
                Log.e("Q4BModule", "No package manager found for shared mode session setup");
                return;
            }
            Intent intent2 = new Intent("android.intent.action.MAIN");
            intent2.setPackage("com.oculus.oemconfig");
            intent2.addCategory("horizon.intent.category.SHARED_MODE_SESSION_SETUP");
            List<ResolveInfo> listQueryIntentActivities = packageManager.queryIntentActivities(intent2, 0);
            if (listQueryIntentActivities.isEmpty()) {
                Log.e("Q4BModule", "No activity found for shared mode session setup");
            } else {
                ActivityInfo activityInfo = listQueryIntentActivities.get(0).activityInfo;
                if (activityInfo != null) {
                    str2 = ((PackageItemInfo) activityInfo).packageName;
                    str = ((PackageItemInfo) activityInfo).name;
                }
            }
            A01(intent);
        }
        intent = new Intent();
        str = "com.oculus.q4b.mdm.kiosk.KioskSessionSetupActivity";
        intent.setClassName(str2, str);
        A01(intent);
    }

    @Override // X.AbstractC18220sN
    public final void launchPasscodeSetupActivity() {
        this.A00.A00().startActivityForResult(new Intent("android.app.action.SET_NEW_PASSWORD"), 1111);
    }

    @Override // X.AbstractC18220sN
    public final void launchWorkPlatformProvisioningModal() {
        Intent intent = new Intent();
        intent.setClassName("com.oculus.q4bservice", "com.oculus.q4bservice.provision.DeviceOwnerProvisioningActivity");
        intent.putExtra("q4b_required_apps_nux_installation_enabled", "true");
        A01(intent);
    }

    @Override // X.AbstractC18220sN
    public final void setDeviceQ4BManaged() {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setInt("managed_device", 3);
        }
    }

    @Override // X.AbstractC18220sN
    public final void setManagedDeviceAutoProvisioning(boolean z) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setBoolean("managed_device_auto_provisioning", z);
        }
    }

    @Override // X.AbstractC18220sN
    public final void setManagedDeviceAutoProvisioningEnrollmentParams(String str) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setString("managed_device_auto_provisioning_enrollment_params", str);
        }
    }

    @Override // X.AbstractC18220sN
    public final void setManagedDeviceAutoProvisioningErrorCode(double d) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setInt("managed_device_auto_provisioning_error_code", (int) d);
        }
    }

    @Override // X.AbstractC18220sN
    public final void setManagedDeviceAutoProvisioningState(double d) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setInt("managed_device_auto_provisioning_state", (int) d);
        }
    }

    @Override // X.AbstractC18220sN
    public final void setManagedDeviceAutoProvisioningWwwErrorCode(double d) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setInt("managed_device_auto_provisioning_www_error_code", (int) d);
        }
    }

    @Override // X.AbstractC18220sN
    public final void setSystemVrShellRestarted(boolean z) {
        PreferencesManager preferencesManager = this.A01;
        if (preferencesManager != null) {
            preferencesManager.setBoolean("system_vr_shell_restarted", z);
        }
    }

    @Override // X.AbstractC18220sN
    public final void sharedModeUserLoggedIn() {
        C20050w1.A01().A08(C19210uW.A01()).A04(this.A00, new Intent("oculus.intent.action.KIOSK_USER_LOGGED_IN"));
    }

    @Override // X.AbstractC18220sN
    public final void startSharedModeSession() {
        C20050w1.A01().A08(C19210uW.A01()).A04(this.A00, new Intent("oculus.intent.action.KIOSK_SESSION_START"));
    }
}
