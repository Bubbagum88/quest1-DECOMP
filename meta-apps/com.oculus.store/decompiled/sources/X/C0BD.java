package X;

import android.util.Log;
import java.util.List;
import java.util.Map;

/* renamed from: X.0BD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BD {
    public static final C0BD A00 = new C0BD();

    public static final int A00(Map<String, ? extends List<String>> map) throws NumberFormatException {
        String strA03 = A03("Retry-After", map);
        if (strA03 != null) {
            try {
                int i = Integer.parseInt(strA03);
                if (i >= 0) {
                    return i;
                }
            } catch (NumberFormatException e) {
                Log.w("OneSemanticUtil", AbstractC10410d4.A0G("Malformed x-fb-one retry-after header: ", strA03), e);
            }
        }
        return -1;
    }

    public static final int A01(Map<String, ? extends List<String>> map) {
        String strA03 = A03("x-fb-one", map);
        if (strA03 == null) {
            return Integer.MAX_VALUE;
        }
        try {
            return Integer.parseInt(strA03);
        } catch (NumberFormatException e) {
            Log.w("OneSemanticUtil", AbstractC10410d4.A0G("Malformed x-fb-one wave header: ", strA03), e);
            return Integer.MAX_VALUE;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/Map<Ljava/lang/String;+Ljava/util/List<Ljava/lang/String;>;>;I)J */
    public static final long A02(Map map, int i, int i2) {
        if (i == 400 || i == 401 || i == 403) {
            return -9223372036854775807L;
        }
        if (i == 404) {
            String strA03 = A03("x-fb-one-variant", map);
            if (strA03 != null && AbstractC11310eY.A0C(strA03, "-RE", false)) {
                return -9223372036854775807L;
            }
        } else {
            if (i == 410 || i == 416) {
                return -9223372036854775807L;
            }
            if (i != 429) {
                if (i == 502) {
                    return -9223372036854775807L;
                }
                if (i == 503) {
                    long jA00 = A00(map);
                    if (jA00 != -1) {
                        return Math.min(jA00 * 1000, 60000L);
                    }
                }
            } else if (i2 == 1) {
                return 1000L;
            }
        }
        if (i2 <= 0) {
            i2 = 1;
        }
        return C0IB.A00(i2, 0);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;+Ljava/util/List<Ljava/lang/String;>;>;Ljava/lang/String;)Ljava/lang/String; */
    public static final String A03(String str, Map map) {
        List listA0v;
        if (map == null || (listA0v = AnonymousClass001.A0v(str, map)) == null || listA0v.isEmpty()) {
            return null;
        }
        return (String) AnonymousClass001.A0b(listA0v);
    }

    public static final boolean A04(Map map, int i) {
        if (i <= 0 || A01(map) > i) {
            return "".length() != 0 && A01(map) <= Integer.parseInt("");
        }
        return true;
    }
}
