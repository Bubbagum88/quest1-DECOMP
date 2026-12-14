package X;

import java.util.ArrayList;

/* renamed from: X.0M2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M2 {
    public ArrayList A00 = AnonymousClass000.A0i();
    public ArrayList A01 = AnonymousClass000.A0i();

    public final void A00(C0M1 c0m1) {
        ArrayList arrayList = this.A01;
        int size = arrayList.size() - 1;
        if (size >= 0 && arrayList.get(size) != null) {
            arrayList.remove(size);
        }
        int size2 = arrayList.size();
        int i = 0;
        for (int i2 = 0; i2 < size2; i2++) {
            String str = (String) arrayList.get(i2);
            if (str != null) {
                c0m1.A8V(str);
            } else {
                ArrayList arrayList2 = this.A00;
                int i3 = i + 1;
                String str2 = (String) arrayList2.get(i);
                i = i3 + 1;
                Object obj = arrayList2.get(i3);
                if (obj instanceof String) {
                    c0m1.A8P(str2, (String) obj);
                } else if (obj instanceof Integer) {
                    c0m1.A8N(str2, AnonymousClass000.A06(obj));
                } else if (obj instanceof Long) {
                    c0m1.A8O(str2, ((Number) obj).longValue());
                } else if (obj instanceof Double) {
                    c0m1.A8M(str2, AnonymousClass001.A00(obj));
                } else if (obj instanceof Boolean) {
                    c0m1.A8Q(str2, AnonymousClass000.A1V(obj));
                } else if (obj instanceof String[]) {
                    c0m1.A8T(str2, (String[]) obj);
                } else if (obj instanceof int[]) {
                    c0m1.A8R(str2, (int[]) obj);
                } else if (obj instanceof long[]) {
                    c0m1.A8S(str2, (long[]) obj);
                }
            }
        }
    }
}
