package X;

import java.util.Arrays;
import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0oH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16220oH {
    public static final C16220oH A01;
    public final Map<String, Object> A00;

    static {
        C16220oH c16220oH = new C16220oH(new LinkedHashMap());
        AnonymousClass150.A01(c16220oH);
        A01 = c16220oH;
    }

    public C16220oH(C16220oH c16220oH) {
        this.A00 = new HashMap(c16220oH.A00);
    }

    public final boolean equals(Object obj) {
        Object[] objArr;
        Object[] objArr2;
        if (this != obj) {
            if (obj != null && AnonymousClass003.A1I(this, obj)) {
                Map<String, Object> map = this.A00;
                Set<String> setKeySet = map.keySet();
                Map<String, Object> map2 = ((C16220oH) obj).A00;
                if (C12060fs.areEqual(setKeySet, map2.keySet())) {
                    for (String str : setKeySet) {
                        Object obj2 = map.get(str);
                        Object obj3 = map2.get(str);
                        if (obj2 != null) {
                            if (obj3 != null) {
                                if (!((!(obj2 instanceof Object[]) || (objArr = (Object[]) obj2) == null || !(obj3 instanceof Object[]) || (objArr2 = (Object[]) obj3) == null) ? obj2.equals(obj3) : AbstractC14620l1.A04(objArr, objArr2))) {
                                }
                            }
                        } else if (obj2 == obj3) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iHashCode;
        int i = 0;
        for (Map.Entry<String, Object> entry : this.A00.entrySet()) {
            Object value = entry.getValue();
            if (value instanceof Object[]) {
                String key = entry.getKey();
                iHashCode = (key == null ? 0 : key.hashCode()) ^ Arrays.deepHashCode((Object[]) value);
            } else {
                iHashCode = entry.hashCode();
            }
            i += iHashCode;
        }
        return i * 31;
    }

    public final String toString() {
        return AbstractC10410d4.A0O("Data {", AbstractC11420ej.A0A(", ", "", "", this.A00.entrySet(), new C0AP(3)), "}");
    }

    public C16220oH(Map<String, ?> map) {
        this.A00 = new HashMap(map);
    }
}
