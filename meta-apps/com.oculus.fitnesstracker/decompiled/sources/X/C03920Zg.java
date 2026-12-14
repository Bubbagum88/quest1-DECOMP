package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Zg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03920Zg {
    public final C03930Zh[] A00;

    public C03920Zg(Map map) {
        int size = map.size();
        int i = 8;
        while (i < (size > 64 ? size + (size >> 2) : size + size)) {
            i += i;
        }
        int i2 = i - 1;
        C03930Zh[] c03930ZhArr = new C03930Zh[i];
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            C03980Zm c03980Zm = (C03980Zm) A0p.getKey();
            int hashCode = c03980Zm.hashCode() & i2;
            c03930ZhArr[hashCode] = new C03930Zh((JsonSerializer) A0p.getValue(), c03980Zm, c03930ZhArr[hashCode]);
        }
        this.A00 = c03930ZhArr;
    }

    public final JsonSerializer A00(C03980Zm c03980Zm) {
        int hashCode = c03980Zm.hashCode();
        C03930Zh c03930Zh = this.A00[hashCode & (r1.length - 1)];
        if (c03930Zh != null) {
            while (!c03980Zm.equals(c03930Zh.A01)) {
                c03930Zh = c03930Zh.A02;
                if (c03930Zh != null) {
                }
            }
            return c03930Zh.A00;
        }
        return null;
    }
}
