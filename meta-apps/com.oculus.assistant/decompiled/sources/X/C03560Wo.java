package X;

import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Wo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03560Wo {
    public static final Map A03 = new LinkedHashMap();
    public static final Map A02 = new LinkedHashMap();
    public static final Map A01 = new LinkedHashMap();
    public static final List A00 = AnonymousClass000.A0R();

    public static final void A00(C0US c0us, String str) {
        Map map = A02;
        Set set = (Set) map.get(str);
        if (set == null) {
            set = new LinkedHashSet();
        }
        set.add(c0us);
        map.put(str, set);
    }
}
