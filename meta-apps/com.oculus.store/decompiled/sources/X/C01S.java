package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.01S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01S extends Enum<C01S> {
    public final String value;

    public static Integer A00(String str) {
        if (str.equals("UNKNOWN")) {
            return C1VU.A00;
        }
        if (str.equals("DASH")) {
            return C1VU.A01;
        }
        if (str.equals("DASH_LIVE")) {
            return C1VU.A0C;
        }
        if (str.equals("PROGRESSIVE_DOWNLOAD")) {
            return C1VU.A0N;
        }
        if (str.equals("RTC_LIVE")) {
            return C1VU.A0W;
        }
        if (str.equals("HLS")) {
            return C1VU.A0X;
        }
        if (str.equals("MOQ_LIVE")) {
            return C1VU.A0Y;
        }
        throw new IllegalArgumentException(str);
    }

    public static String A01(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "DASH";
            case 2:
                return "DASH_LIVE";
            case 3:
                return "PROGRESSIVE_DOWNLOAD";
            case 4:
                return "RTC_LIVE";
            case 5:
                return "HLS";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "MOQ_LIVE";
            default:
                return "UNKNOWN";
        }
    }
}
