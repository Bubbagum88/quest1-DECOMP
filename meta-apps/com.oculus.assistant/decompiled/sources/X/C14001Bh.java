package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1Bh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14001Bh {
    public final C1DM[] A00;

    public C14001Bh(Map map) {
        int size = map.size();
        int i = 8;
        while (i < (size > 64 ? size + (size >> 2) : size + size)) {
            i += i;
        }
        int i2 = i - 1;
        C1DM[] c1dmArr = new C1DM[i];
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            C1BY c1by = (C1BY) A0W.getKey();
            int hashCode = c1by.hashCode() & i2;
            c1dmArr[hashCode] = new C1DM((JsonSerializer) A0W.getValue(), c1by, c1dmArr[hashCode]);
        }
        this.A00 = c1dmArr;
    }

    public final JsonSerializer A00(C1BY c1by) {
        int hashCode = c1by.hashCode();
        C1DM c1dm = this.A00[hashCode & (r1.length - 1)];
        if (c1dm != null) {
            while (!c1by.equals(c1dm.A01)) {
                c1dm = c1dm.A02;
                if (c1dm != null) {
                }
            }
            return c1dm.A00;
        }
        return null;
    }
}
