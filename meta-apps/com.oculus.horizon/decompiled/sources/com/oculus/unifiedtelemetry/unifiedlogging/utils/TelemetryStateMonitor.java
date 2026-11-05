package com.oculus.unifiedtelemetry.unifiedlogging.utils;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableMap;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.horizon.service.ServiceLogger;
import java.util.Arrays;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

@Dependencies({})
/* loaded from: classes2.dex */
public class TelemetryStateMonitor {
    public static final String ANY_PACKAGE_NAME = "ANY";
    public static final String UPDATER_PACKAGE_NAME = "com.oculus.updater";
    public static final String UT_PACKAGE_NAME = "com.oculus.unifiedtelemetry";
    public static final Map<String, ImmutableSet<String>> sManagedEventNameAndPackageAllowList;

    @Nullable
    public SettingsManager mSettingsManager = new SettingsManager();

    static {
        Object[] objArrCopyOf = new Object[8];
        SingletonImmutableSet singletonImmutableSet = new SingletonImmutableSet("com.oculus.updater");
        C04550ex.A01("os_update_process_started", singletonImmutableSet);
        AnonymousClass000.A1I(objArrCopyOf, "os_update_process_started", singletonImmutableSet);
        C08520qb.A1X(objArrCopyOf, "os_update_check_started", new SingletonImmutableSet("com.oculus.updater"));
        C08520qb.A1Y(objArrCopyOf, "os_update_check_completed", new SingletonImmutableSet("com.oculus.updater"));
        SingletonImmutableSet singletonImmutableSet2 = new SingletonImmutableSet("com.oculus.updater");
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, "os_update_check_failed", singletonImmutableSet2);
        SingletonImmutableSet singletonImmutableSet3 = new SingletonImmutableSet("com.oculus.updater");
        int length2 = objArrCopyOf.length;
        if (10 > length2) {
            int iA002 = C08520qb.A00(length2);
            if (iA002 < 10) {
                iA002 = C08520qb.A01(9);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
        }
        C08530qc.A1T(objArrCopyOf, "os_update_apply_started", singletonImmutableSet3);
        SingletonImmutableSet singletonImmutableSet4 = new SingletonImmutableSet("com.oculus.updater");
        int length3 = objArrCopyOf.length;
        if (12 > length3) {
            int iA003 = C08520qb.A00(length3);
            if (iA003 < 12) {
                iA003 = C08520qb.A01(11);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA003);
        }
        C08530qc.A1U(objArrCopyOf, "os_update_apply_resumed", singletonImmutableSet4);
        SingletonImmutableSet singletonImmutableSet5 = new SingletonImmutableSet("com.oculus.updater");
        int length4 = objArrCopyOf.length;
        if (14 > length4) {
            int iA004 = C08520qb.A00(length4);
            if (iA004 < 14) {
                iA004 = C08520qb.A01(13);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA004);
        }
        C08530qc.A1V(objArrCopyOf, "os_update_apply_suspended", singletonImmutableSet5);
        SingletonImmutableSet singletonImmutableSet6 = new SingletonImmutableSet("com.oculus.updater");
        int length5 = objArrCopyOf.length;
        if (16 > length5) {
            int iA005 = C08520qb.A00(length5);
            if (iA005 < 16) {
                iA005 = C08520qb.A01(15);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA005);
        }
        C08540qd.A1T(objArrCopyOf, "os_update_apply_completed", singletonImmutableSet6);
        SingletonImmutableSet singletonImmutableSet7 = new SingletonImmutableSet("com.oculus.updater");
        int length6 = objArrCopyOf.length;
        if (18 > length6) {
            int iA006 = C08520qb.A00(length6);
            if (iA006 < 18) {
                iA006 = C08520qb.A01(17);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA006);
        }
        C04550ex.A01("os_update_apply_failed", singletonImmutableSet7);
        objArrCopyOf[16] = "os_update_apply_failed";
        objArrCopyOf[17] = singletonImmutableSet7;
        SingletonImmutableSet singletonImmutableSet8 = new SingletonImmutableSet("com.oculus.updater");
        int length7 = objArrCopyOf.length;
        if (20 > length7) {
            int iA007 = C08520qb.A00(length7);
            if (iA007 < 20) {
                iA007 = C08520qb.A01(19);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA007);
        }
        C04550ex.A01("os_update_reboot_started", singletonImmutableSet8);
        objArrCopyOf[18] = "os_update_reboot_started";
        objArrCopyOf[19] = singletonImmutableSet8;
        SingletonImmutableSet singletonImmutableSet9 = new SingletonImmutableSet("com.oculus.updater");
        int length8 = objArrCopyOf.length;
        if (22 > length8) {
            int iA008 = C08520qb.A00(length8);
            if (iA008 < 22) {
                iA008 = C08520qb.A01(21);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA008);
        }
        C04550ex.A01("os_update_reboot_completed", singletonImmutableSet9);
        objArrCopyOf[20] = "os_update_reboot_completed";
        objArrCopyOf[21] = singletonImmutableSet9;
        SingletonImmutableSet singletonImmutableSet10 = new SingletonImmutableSet("com.oculus.updater");
        int length9 = objArrCopyOf.length;
        if (24 > length9) {
            int iA009 = C08520qb.A00(length9);
            if (iA009 < 24) {
                iA009 = C08520qb.A01(23);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA009);
        }
        C04550ex.A01("os_update_shutdown_triggered", singletonImmutableSet10);
        objArrCopyOf[22] = "os_update_shutdown_triggered";
        objArrCopyOf[23] = singletonImmutableSet10;
        SingletonImmutableSet singletonImmutableSet11 = new SingletonImmutableSet("com.oculus.updater");
        int length10 = objArrCopyOf.length;
        if (26 > length10) {
            int iA0010 = C08520qb.A00(length10);
            if (iA0010 < 26) {
                iA0010 = C08520qb.A01(25);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0010);
        }
        C04550ex.A01("os_update_conditions_not_met", singletonImmutableSet11);
        objArrCopyOf[24] = "os_update_conditions_not_met";
        objArrCopyOf[25] = singletonImmutableSet11;
        SingletonImmutableSet singletonImmutableSet12 = new SingletonImmutableSet("com.oculus.unifiedtelemetry");
        int length11 = objArrCopyOf.length;
        if (28 > length11) {
            int iA0011 = C08520qb.A00(length11);
            if (iA0011 < 28) {
                iA0011 = C08520qb.A01(27);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0011);
        }
        C04550ex.A01("device_info", singletonImmutableSet12);
        objArrCopyOf[26] = "device_info";
        objArrCopyOf[27] = singletonImmutableSet12;
        SingletonImmutableSet singletonImmutableSet13 = new SingletonImmutableSet(ANY_PACKAGE_NAME);
        int length12 = objArrCopyOf.length;
        if (30 > length12) {
            int iA0012 = C08520qb.A00(length12);
            if (iA0012 < 30) {
                iA0012 = C08520qb.A01(29);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0012);
        }
        C04550ex.A01(ServiceLogger.EVENT_SDK_LOGGING, singletonImmutableSet13);
        objArrCopyOf[28] = ServiceLogger.EVENT_SDK_LOGGING;
        objArrCopyOf[29] = singletonImmutableSet13;
        SingletonImmutableSet singletonImmutableSet14 = new SingletonImmutableSet("com.oculus.unifiedtelemetry");
        int length13 = objArrCopyOf.length;
        if (32 > length13) {
            int iA0013 = C08520qb.A00(length13);
            if (iA0013 < 32) {
                iA0013 = C08520qb.A01(31);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0013);
        }
        C04550ex.A01("q4b_application_lifecycle", singletonImmutableSet14);
        objArrCopyOf[30] = "q4b_application_lifecycle";
        objArrCopyOf[31] = singletonImmutableSet14;
        SingletonImmutableSet singletonImmutableSet15 = new SingletonImmutableSet("com.oculus.unifiedtelemetry");
        int length14 = objArrCopyOf.length;
        if (34 > length14) {
            int iA0014 = C08520qb.A00(length14);
            if (iA0014 < 34) {
                iA0014 = C08520qb.A01(33);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0014);
        }
        C04550ex.A01("q4b_application_analytics", singletonImmutableSet15);
        objArrCopyOf[32] = "q4b_application_analytics";
        objArrCopyOf[33] = singletonImmutableSet15;
        SingletonImmutableSet singletonImmutableSet16 = new SingletonImmutableSet("com.oculus.unifiedtelemetry");
        int length15 = objArrCopyOf.length;
        if (36 > length15) {
            int iA0015 = C08520qb.A00(length15);
            if (iA0015 < 36) {
                iA0015 = C08520qb.A01(35);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0015);
        }
        C04550ex.A01("q4b_device_state", singletonImmutableSet16);
        objArrCopyOf[34] = "q4b_device_state";
        objArrCopyOf[35] = singletonImmutableSet16;
        SingletonImmutableSet singletonImmutableSet17 = new SingletonImmutableSet(ANY_PACKAGE_NAME);
        int length16 = objArrCopyOf.length;
        if (38 > length16) {
            int iA0016 = C08520qb.A00(length16);
            if (iA0016 < 38) {
                iA0016 = C08520qb.A01(37);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0016);
        }
        C04550ex.A01("aria_recording_service", singletonImmutableSet17);
        objArrCopyOf[36] = "aria_recording_service";
        objArrCopyOf[37] = singletonImmutableSet17;
        SingletonImmutableSet singletonImmutableSet18 = new SingletonImmutableSet(ANY_PACKAGE_NAME);
        int length17 = objArrCopyOf.length;
        if (40 > length17) {
            int iA0017 = C08520qb.A00(length17);
            if (iA0017 < 40) {
                iA0017 = C08520qb.A01(39);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0017);
        }
        C04550ex.A01("aria_heart_beat", singletonImmutableSet18);
        objArrCopyOf[38] = "aria_heart_beat";
        objArrCopyOf[39] = singletonImmutableSet18;
        SingletonImmutableSet singletonImmutableSet19 = new SingletonImmutableSet(ANY_PACKAGE_NAME);
        int length18 = objArrCopyOf.length;
        if (42 > length18) {
            int iA0018 = C08520qb.A00(length18);
            if (iA0018 < 42) {
                iA0018 = C08520qb.A01(41);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0018);
        }
        C04550ex.A01("aria_recording_health", singletonImmutableSet19);
        objArrCopyOf[40] = "aria_recording_health";
        objArrCopyOf[41] = singletonImmutableSet19;
        SingletonImmutableSet singletonImmutableSet20 = new SingletonImmutableSet(ANY_PACKAGE_NAME);
        int length19 = objArrCopyOf.length;
        if (44 > length19) {
            int iA0019 = C08520qb.A00(length19);
            if (iA0019 < 44) {
                iA0019 = C08520qb.A01(43);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA0019);
        }
        C04550ex.A01("aria_mcu_error", singletonImmutableSet20);
        objArrCopyOf[42] = "aria_mcu_error";
        objArrCopyOf[43] = singletonImmutableSet20;
        sManagedEventNameAndPackageAllowList = RegularImmutableMap.A00(objArrCopyOf, 22);
    }

    @Inject
    public TelemetryStateMonitor() {
    }
}
