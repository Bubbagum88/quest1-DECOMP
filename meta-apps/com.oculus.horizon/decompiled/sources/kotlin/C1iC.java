package kotlin;

import com.facebook.acra.util.StatFsUtil;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.ocms.eventhub.EventTelemetryHandler;

/* renamed from: X.1iC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1iC {
    public static double A00(long j) {
        int iA03 = (C08520qb.A03(54, j) << 16) | C08540qd.A02(j);
        int i = iA03 % 4;
        if (i == 0) {
            if (iA03 == 131072) {
                return 1.25d;
            }
            if (iA03 == 131076) {
                return 512.0d;
            }
            if (iA03 == 131080) {
                return 2.0d;
            }
            return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
        }
        if (i == 1) {
            if (iA03 == 65545) {
                return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
            }
            if (iA03 == 131073) {
                return -142.5d;
            }
            if (iA03 == 131077) {
                return 1080.0d;
            }
            return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
        }
        if (i == 2) {
            if (iA03 == 65546) {
                return 100.0d;
            }
            if (iA03 == 131074 || iA03 != 131078) {
                return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
            }
            return 512.0d;
        }
        if (i != 3) {
            return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
        }
        if (iA03 == 131075) {
            return 9.876543210125E9d;
        }
        if (iA03 == 131079) {
            return 720.0d;
        }
        return OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
    }

    public static long A01(long j) {
        int iA03 = (C08520qb.A03(54, j) << 16) | C08540qd.A02(j);
        int i = iA03 % 4;
        if (i == 0) {
            switch (iA03) {
                case 65608:
                    return 100L;
                case 131072:
                case 131084:
                    return 3L;
                case 131076:
                    return 1440L;
                case 131080:
                    return 10L;
                case 131088:
                    return 230L;
                case 131092:
                case 131108:
                case 131136:
                    return -1L;
                case 131100:
                    return 811052356105845L;
                case 131112:
                    return 2L;
                case 131116:
                    return 4000L;
                case 131120:
                    return 500L;
                case 131124:
                    return 512L;
                case 131128:
                    return 160L;
                case 131132:
                case 131140:
                    return 30L;
                default:
                    return 0L;
            }
        }
        if (i == 1) {
            switch (iA03) {
                case 131073:
                    return 18000000L;
                case 131077:
                case 131129:
                    return 5L;
                case 131081:
                    return 2147483000L;
                case 131085:
                    return 1800000L;
                case 131089:
                    return 600000L;
                case 131101:
                    return 975612L;
                case 131105:
                    return -1L;
                case 131109:
                    return 100L;
                case 131113:
                    return 2L;
                case 131117:
                    return 2000L;
                case 131121:
                    return 200L;
                case 131125:
                    return 720L;
                case 131133:
                    return 1L;
                case 131137:
                    return 6L;
                case 131141:
                    return 15L;
                case 131145:
                    return 60L;
                default:
                    return 0L;
            }
        }
        if (i == 2) {
            switch (iA03) {
                case 131074:
                    return 30L;
                case 131078:
                    return 120L;
                case 131082:
                    return 3600000L;
                case 131086:
                    return 2L;
                case 131090:
                    return 300L;
                case 131106:
                case 131134:
                    return -1L;
                case 131114:
                    return 2500000L;
                case 131118:
                    return 500L;
                case 131122:
                    return 512L;
                case 131130:
                    return StatFsUtil.IN_KILO_BYTE;
                case 131138:
                    return 6L;
                case 131142:
                    return 150000L;
                default:
                    return 0L;
            }
        }
        if (i != 3) {
            return 0L;
        }
        switch (iA03) {
            case 131075:
                return 1L;
            case 131079:
                return 15L;
            case 131083:
                return 5L;
            case 131087:
                return 2L;
            case 131099:
                return 189735359674132L;
            case 131103:
                return -4321L;
            case 131115:
                return 1000000L;
            case 131119:
                return 200L;
            case 131123:
                return 1080L;
            case 131127:
                return 160L;
            case 131131:
                return 14L;
            case 131135:
                return -1L;
            case 131139:
                return 24L;
            default:
                return 0L;
        }
    }

    public static String A02(long j) {
        int iA03 = (C08520qb.A03(54, j) << 16) | C08540qd.A02(j);
        int i = iA03 % 4;
        if (i == 0) {
            switch (iA03) {
                case 131072:
                    return "it.ikon.virtours.production01";
                case 131084:
                    return "home_home";
                case 131088:
                case 131104:
                    return "control";
                case 131100:
                    return "PRIMARY_ONLY";
                case 131112:
                    return "PULSAR_DEFAULT_TWILIGHT";
                case 131116:
                    return "feed, store, search, gallery, menu";
                default:
                    return "";
            }
        }
        if (i == 1) {
            switch (iA03) {
                case 131073:
                    return "it.ikon.virtours.production01";
                case 131081:
                    return "current_content";
                case 131085:
                    return "home_home,home_store,home_all";
                case 131097:
                    return "Lorem Ipsum";
                case 131101:
                    return " ";
                case 131117:
                    return EventTelemetryHandler.VALUE_NONE;
                case 131137:
                    return "2532035600194083,2255429401188601,3562519657091839,2057771847677595";
                default:
                    return "";
            }
        }
        if (i == 2) {
            switch (iA03) {
                case 65606:
                    return "Default";
                case 131074:
                    return "[203, 405, 515, 720]";
                case 131078:
                    return "feed, store, search, gallery, menu";
                case 131082:
                    return "home_home,home_store,home_social,home_tv,home_gallery,home_library,home_in_app";
                case 131086:
                    return "control";
                case 131102:
                    return "STATIC_REPLY";
                case 131134:
                    return "https//oculus.com/";
                default:
                    return "";
            }
        }
        if (i != 3) {
            return "";
        }
        switch (iA03) {
            case 65579:
                return "meta.com/q4b";
            case 131083:
                return "control";
            case 131087:
                return "current_content";
            case 131099:
                return "MobileConfig is a cross-platform framework for Android and iOS apps to access server-side configurations";
            case 131107:
                return "ALL_APPLICATIONS";
            case 131111:
                return "PULSAR_DEFAULT_METACAM";
            case 131135:
                return "https://oculus.com/";
            case 131143:
                return "04:00";
            default:
                return "";
        }
    }
}
