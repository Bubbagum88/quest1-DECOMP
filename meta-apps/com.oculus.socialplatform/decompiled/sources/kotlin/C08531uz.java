package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1uz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08531uz {
    public final C1vF[] A00;

    public C08531uz(Map<C08521uy, JsonSerializer<Object>> map) {
        int size = map.size();
        int i = 8;
        while (i < (size > 64 ? size + (size >> 2) : size + size)) {
            i += i;
        }
        int i2 = i - 1;
        C1vF[] c1vFArr = new C1vF[i];
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            C08521uy c08521uy = (C08521uy) A0w.getKey();
            int hashCode = c08521uy.hashCode() & i2;
            c1vFArr[hashCode] = new C1vF((JsonSerializer) A0w.getValue(), c08521uy, c1vFArr[hashCode]);
        }
        this.A00 = c1vFArr;
    }

    public final JsonSerializer<Object> A00(C08521uy c08521uy) {
        int hashCode = c08521uy.hashCode();
        C1vF c1vF = this.A00[hashCode & (r1.length - 1)];
        if (c1vF != null) {
            while (!c08521uy.equals(c1vF.A01)) {
                c1vF = c1vF.A02;
                if (c1vF != null) {
                }
            }
            return c1vF.A00;
        }
        return null;
    }
}
