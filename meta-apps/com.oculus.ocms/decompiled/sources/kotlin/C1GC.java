package kotlin;

import com.oculus.time.TimeModule;

/* renamed from: X.1GC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GC {
    public static long A00(long j) {
        int iA02 = (C04780kz.A02(54, j) << 16) | ((int) (j & 65535));
        int i = iA02 % 4;
        if (i == 0) {
            switch (iA02) {
                case 131072:
                case 131084:
                    return 3L;
                case 131076:
                    return 1440L;
                case 131080:
                case 131104:
                    return 10L;
                case 131088:
                    return 230L;
                case 131092:
                    return -1L;
                case 131100:
                    return 811052356105845L;
                case 131108:
                    return 200000L;
                default:
                    return 0L;
            }
        }
        if (i == 1) {
            switch (iA02) {
                case 131073:
                    return 18000000L;
                case 131077:
                case 131105:
                    return 5L;
                case 131081:
                    return 2147483000L;
                case 131085:
                    return 1800000L;
                case 131089:
                    return 600000L;
                case 131101:
                    return 975612L;
                case 131109:
                    return 10L;
                default:
                    return 0L;
            }
        }
        if (i == 2) {
            switch (iA02) {
                case 131074:
                    return 30L;
                case 131078:
                    return 120L;
                case 131082:
                    return TimeModule.MILLISECONDS_PER_HOUR;
                case 131086:
                    return 2L;
                case 131090:
                    return 300L;
                case 131106:
                case 131110:
                    return 60L;
                default:
                    return 0L;
            }
        }
        if (i != 3) {
            return 0L;
        }
        switch (iA02) {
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
            case 131107:
                return 50000L;
            default:
                return 0L;
        }
    }

    public static String A01(long j) {
        int iA02 = (C04780kz.A02(54, j) << 16) | ((int) (j & 65535));
        int i = iA02 % 4;
        if (i == 0) {
            return iA02 != 131072 ? iA02 != 131084 ? iA02 != 131088 ? iA02 == 131100 ? "com.oculus.store" : "" : "control" : "home_home" : "it.ikon.virtours.production01";
        }
        if (i == 1) {
            switch (iA02) {
                case 131073:
                    return "it.ikon.virtours.production01";
                case 131081:
                    return "current_content";
                case 131085:
                    return "home_home,home_store,home_all";
                case 131097:
                    return "MobileConfig is a cross-platform framework for Android and iOS apps to access server-side configurations";
                case 131101:
                    return "04:00";
                default:
                    return "";
            }
        }
        if (i == 2) {
            switch (iA02) {
                case 65562:
                    return "meta.com/q4b";
                case 131074:
                    return "[203, 405, 515, 720]";
                case 131078:
                    return "feed, store, search, gallery, menu";
                case 131082:
                    return "home_home,home_store,home_social,home_tv,home_gallery,home_library,home_in_app";
                case 131086:
                    return "control";
                default:
                    return "";
            }
        }
        if (i != 3) {
            return "";
        }
        switch (iA02) {
            case 131083:
                return "control";
            case 131087:
                return "current_content";
            case 131095:
                return "Lorem Ipsum";
            case 131099:
                return "04:00";
            default:
                return "";
        }
    }
}
