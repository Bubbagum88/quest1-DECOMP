package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Xj, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xj {
    public ArrayList<Object> A00 = AnonymousClass000.A0j();
    public ArrayList<String> A01 = AnonymousClass000.A0j();

    public final void A00(C0Xi c0Xi) {
        ArrayList<String> arrayList = this.A01;
        int size = arrayList.size() - 1;
        if (size >= 0 && arrayList.get(size) != null) {
            arrayList.remove(size);
        }
        int size2 = arrayList.size();
        int i = 0;
        for (int i2 = 0; i2 < size2; i2++) {
            String str = arrayList.get(i2);
            if (str != null) {
                c0Xi.A8y(str);
            } else {
                ArrayList<Object> arrayList2 = this.A00;
                int i3 = i + 1;
                String str2 = (String) arrayList2.get(i);
                i = i3 + 1;
                Object obj = arrayList2.get(i3);
                if (obj instanceof String) {
                    c0Xi.A8t(str2, (String) obj);
                } else if (obj instanceof Integer) {
                    c0Xi.A8r(str2, ((Integer) obj).intValue());
                } else if (obj instanceof Long) {
                    c0Xi.A8s(str2, ((Long) obj).longValue());
                } else if (obj instanceof Double) {
                    c0Xi.A8q(str2, ((Double) obj).doubleValue());
                } else if (obj instanceof Boolean) {
                    c0Xi.A8u(str2, AnonymousClass000.A1X(obj));
                } else if (obj instanceof String[]) {
                    c0Xi.A8x(str2, (String[]) obj);
                } else if (obj instanceof int[]) {
                    c0Xi.A8v(str2, (int[]) obj);
                } else if (obj instanceof long[]) {
                    c0Xi.A8w(str2, (long[]) obj);
                }
            }
        }
    }
}
