package com.oculus.vrshell.util;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.VrApiManager;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DeviceProperties {
    static final int sDeviceClass1 = -319084279;
    static final int sDeviceClass2 = 1455215167;
    static final int sDeviceClass3 = 875062001;

    static class RateProvider {
        RateProvider() {
        }

        static int[] getRate() {
            return VrApiManager.getInstance().getSupportedDisplayRefreshRates();
        }
    }

    public static boolean supports3DoFAppsLibrary() {
        return sDeviceClass1 == Build.DEVICE.hashCode();
    }

    public static boolean supportsTelemetryControl() {
        return sDeviceClass3 == Build.DEVICE.hashCode();
    }

    public static boolean supportsKeyboardTracking() {
        return sDeviceClass1 != Build.DEVICE.hashCode();
    }

    public static boolean supportsBacklightRolloff() {
        return sDeviceClass3 == Build.DEVICE.hashCode();
    }

    public static boolean supportsDisablingOculusButtonDuringFastMovement() {
        return sDeviceClass1 == Build.DEVICE.hashCode();
    }

    public static boolean hasHomeEnvironmentQuestDomeBuiltIn() {
        return sDeviceClass1 == Build.DEVICE.hashCode();
    }

    public static boolean hasHomeEnvironmentBubblesBuiltIn() {
        return sDeviceClass2 == Build.DEVICE.hashCode();
    }

    public static boolean hasHomeEnvironmentNuxCBuiltIn() {
        return sDeviceClass3 == Build.DEVICE.hashCode();
    }

    public static boolean supportsBrightness() {
        return sDeviceClass1 != Build.DEVICE.hashCode();
    }

    public static boolean supportsDownloadableEnvrionments() {
        return sDeviceClass1 != Build.DEVICE.hashCode();
    }

    public static boolean supportLegacyLogging() {
        int iHashCode = Build.DEVICE.hashCode();
        return iHashCode == sDeviceClass1 || iHashCode == sDeviceClass2;
    }

    public static boolean supportsFitAndFocusEntitlement() {
        int iHashCode = Build.DEVICE.hashCode();
        return iHashCode == sDeviceClass1 || iHashCode == sDeviceClass3 || iHashCode == sDeviceClass2;
    }

    public static SystemUXRoute getFitAndFocusSystemUXRoute() {
        if (Build.DEVICE.hashCode() == sDeviceClass3) {
            return SystemUXRoute.IPD_ADJUST_V3;
        }
        return SystemUXRoute.IPD_ADJUST;
    }

    public static SystemUXRoute getHealthAndSafetySystemUXRoute() {
        if (Build.DEVICE.hashCode() == sDeviceClass3) {
            return SystemUXRoute.HEALTH_AND_SAFETY_V3;
        }
        return SystemUXRoute.HEALTH_AND_SAFETY;
    }

    public static boolean supportsAppMigration() {
        return sDeviceClass1 != Build.DEVICE.hashCode();
    }

    public static boolean supportsBackwardCompatibilityTutorial() {
        return sDeviceClass1 == Build.DEVICE.hashCode();
    }

    public static boolean supports120hzRefreshRate() {
        for (int i : RateProvider.getRate()) {
            if (i == 120) {
                return true;
            }
        }
        return false;
    }

    public static boolean supportsIntrusionDetection() {
        return sDeviceClass1 != Build.DEVICE.hashCode();
    }

    public static boolean supportsVrsRewind() {
        int iHashCode = Build.DEVICE.hashCode();
        return iHashCode == sDeviceClass2 || iHashCode == sDeviceClass3;
    }

    public static boolean supportsColourPassthrough() {
        return Build.DEVICE.hashCode() == sDeviceClass3;
    }

    public static String getFallbackDefaultEnvironmentPackageName() {
        int iHashCode = Build.DEVICE.hashCode();
        return iHashCode != sDeviceClass1 ? iHashCode != sDeviceClass3 ? iHashCode != sDeviceClass2 ? "" : "com.oculus.environment.prod.bubbles" : "com.oculus.environment.prod.nuxc" : "com.oculus.environment.prod.dome";
    }

    public static String getTutorialControllerBatteryImagePath() {
        return Build.DEVICE.hashCode() == sDeviceClass1 ? "aui-tutorial-controller-quest1-1x.jpg" : "aui-tutorial-controller-quest2-1x.jpg";
    }

    public static String getAddUserHeroImage() {
        int iHashCode = Build.DEVICE.hashCode();
        return iHashCode != sDeviceClass1 ? iHashCode != sDeviceClass3 ? iHashCode != sDeviceClass2 ? "" : "apk://com.oculus.systemux/assets/user_creation_transfer_step_quest2_949x534.jpg" : "apk://com.oculus.systemux/assets/user_creation_transfer_step_quest_pro_949x540.jpg" : "apk://com.oculus.systemux/assets/user_creation_transfer_step_quest1_949x540.jpg";
    }

    public static boolean supportsExclusiveVistaEnvironmentByDefault() {
        return sDeviceClass3 == Build.DEVICE.hashCode();
    }

    public static boolean supportsControllerTracking() {
        return sDeviceClass3 == Build.DEVICE.hashCode();
    }
}
