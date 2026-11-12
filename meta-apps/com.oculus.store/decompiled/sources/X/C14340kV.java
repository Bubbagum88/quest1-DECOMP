package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0kV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14340kV {
    public static final C14340kV A00 = new C14340kV();
    public static final Map<String, String> A04 = new LinkedHashMap();
    public static final Map<String, Integer> A02 = new LinkedHashMap();
    public static final Map<String, Boolean> A01 = new LinkedHashMap();
    public static final Map<String, Long> A03 = new LinkedHashMap();

    public final synchronized void A00(String str, int i) {
        AnonymousClass001.A1G(str, A02, i);
    }

    public final synchronized void A01(String str, String str2) {
        C12060fs.A0P(str2, 1);
        A04.put(str, str2);
    }

    public final synchronized void A02(String str, boolean z) {
        A01.put(str, Boolean.valueOf(z));
    }
}
