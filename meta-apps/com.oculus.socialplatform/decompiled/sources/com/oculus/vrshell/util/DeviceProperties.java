package com.oculus.vrshell.util;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.VrApiManager;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DeviceProperties {
    public static final int sDeviceClass1 = -319084279;
    public static final int sDeviceClass2 = 1455215167;
    public static final int sDeviceClass3 = 875062001;

    public static class RateProvider {
        public static int[] getRate() {
            return VrApiManager.getInstance().getSupportedDisplayRefreshRates();
        }
    }

    public static String getAddUserHeroImage() {
        int A00 = C1Gf.A00();
        return A00 != -319084279 ? A00 != 875062001 ? A00 != 1455215167 ? "" : "apk://com.oculus.systemux/assets/user_creation_transfer_step_quest2_949x534.jpg" : "apk://com.oculus.systemux/assets/user_creation_transfer_step_quest_pro_949x540.jpg" : "apk://com.oculus.systemux/assets/user_creation_transfer_step_quest1_949x540.jpg";
    }

    public static String getFallbackDefaultEnvironmentPackageName() {
        int A00 = C1Gf.A00();
        return A00 != -319084279 ? A00 != 875062001 ? A00 != 1455215167 ? "" : "com.oculus.environment.prod.bubbles" : "com.oculus.environment.prod.nuxc" : "com.oculus.environment.prod.dome";
    }

    public static SystemUXRoute getFitAndFocusSystemUXRoute() {
        return C1Gf.A00() != 875062001 ? SystemUXRoute.IPD_ADJUST : SystemUXRoute.IPD_ADJUST_V3;
    }

    public static SystemUXRoute getHealthAndSafetySystemUXRoute() {
        return C1Gf.A00() != 875062001 ? SystemUXRoute.HEALTH_AND_SAFETY : SystemUXRoute.HEALTH_AND_SAFETY_V3;
    }

    public static String getTutorialControllerBatteryImagePath() {
        return C1Gf.A00() == -319084279 ? "aui-tutorial-controller-quest1-1x.jpg" : "aui-tutorial-controller-quest2-1x.jpg";
    }

    public static boolean hasHomeEnvironmentBubblesBuiltIn() {
        return AnonymousClass001.A1S(sDeviceClass2, C1Gf.A00());
    }

    public static boolean hasHomeEnvironmentNuxCBuiltIn() {
        return AnonymousClass001.A1S(sDeviceClass3, C1Gf.A00());
    }

    public static boolean hasHomeEnvironmentQuestDomeBuiltIn() {
        return AnonymousClass001.A1S(sDeviceClass1, C1Gf.A00());
    }

    public static boolean supportLegacyLogging() {
        int A00 = C1Gf.A00();
        return A00 == -319084279 || A00 == 1455215167;
    }

    public static boolean supports120hzRefreshRate() {
        for (int i : RateProvider.getRate()) {
            if (i == 120) {
                return true;
            }
        }
        return false;
    }

    public static boolean supports3DoFAppsLibrary() {
        return AnonymousClass001.A1S(sDeviceClass1, C1Gf.A00());
    }

    public static boolean supportsAppMigration() {
        return C1Gd.A1R();
    }

    public static boolean supportsBacklightRolloff() {
        return AnonymousClass001.A1S(sDeviceClass3, C1Gf.A00());
    }

    public static boolean supportsBackwardCompatibilityTutorial() {
        return AnonymousClass001.A1S(sDeviceClass1, C1Gf.A00());
    }

    public static boolean supportsBrightness() {
        return C1Gd.A1R();
    }

    public static boolean supportsColourPassthrough() {
        return AnonymousClass001.A1S(C1Gf.A00(), sDeviceClass3);
    }

    public static boolean supportsControllerTracking() {
        return AnonymousClass001.A1S(sDeviceClass3, C1Gf.A00());
    }

    public static boolean supportsDisablingOculusButtonDuringFastMovement() {
        return AnonymousClass001.A1S(sDeviceClass1, C1Gf.A00());
    }

    public static boolean supportsDownloadableEnvrionments() {
        return C1Gd.A1R();
    }

    public static boolean supportsExclusiveVistaEnvironmentByDefault() {
        return AnonymousClass001.A1S(sDeviceClass3, C1Gf.A00());
    }

    public static boolean supportsFitAndFocusEntitlement() {
        int A00 = C1Gf.A00();
        return A00 == -319084279 || A00 == 875062001 || A00 == 1455215167;
    }

    public static boolean supportsIntrusionDetection() {
        return C1Gd.A1R();
    }

    public static boolean supportsKeyboardTracking() {
        return C1Gd.A1R();
    }

    public static boolean supportsTelemetryControl() {
        return AnonymousClass001.A1S(sDeviceClass3, C1Gf.A00());
    }

    public static boolean supportsVrsRewind() {
        int A00 = C1Gf.A00();
        return A00 == 1455215167 || A00 == 875062001;
    }
}
