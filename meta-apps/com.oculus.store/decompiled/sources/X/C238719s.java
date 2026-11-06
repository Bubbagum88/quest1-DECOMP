package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.19s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C238719s {
    public final Map<String, Integer> A00;

    public C238719s(int i) {
        this.A00 = new LinkedHashMap();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 X.19s) */
    public static final synchronized String A00(C238719s c238719s, String str, boolean z, boolean z2) {
        String strA0J;
        synchronized (c238719s) {
            String strA0G = z ? AbstractC10410d4.A0G(str, "_start") : z2 ? AbstractC10410d4.A0G(str, "_end") : str;
            Map<String, Integer> map = c238719s.A00;
            Integer num = map.get(strA0G);
            strA0J = AbstractC10410d4.A0J(str, "_", num != null ? num.intValue() : 0);
            Integer num2 = map.get(strA0G);
            int iIntValue = num2 != null ? num2.intValue() : 0;
            if (iIntValue < 5) {
                iIntValue++;
            }
            map.put(strA0G, Integer.valueOf(iIntValue));
            if (z) {
                strA0J = AbstractC10410d4.A0G(strA0J, "_start");
            } else if (z2) {
                strA0J = AbstractC10410d4.A0G(strA0J, "_end");
            }
        }
        return strA0J;
    }

    public C238719s() {
        this(5);
    }
}
