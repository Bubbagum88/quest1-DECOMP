package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.14U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14U {
    public final C14Z A01;
    public final LinkedHashMap A02 = new LinkedHashMap();
    public int A00 = 0;

    public final synchronized int A00() {
        return this.A02.size();
    }

    public final synchronized int A01() {
        return this.A00;
    }

    public final synchronized Object A02(Object obj) {
        Object remove;
        remove = this.A02.remove(obj);
        this.A00 -= remove == null ? 0 : this.A01.A3e(remove);
        return remove;
    }

    public final synchronized ArrayList A03(C0G8 c0g8) {
        ArrayList A0i;
        A0i = AnonymousClass000.A0i();
        Iterator A0m = AnonymousClass000.A0m(this.A02);
        while (A0m.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0m);
            if (c0g8 == null || c0g8.A1F(A0p.getKey())) {
                A0i.add(A0p.getValue());
                int i = this.A00;
                Object value = A0p.getValue();
                this.A00 = i - (value == null ? 0 : this.A01.A3e(value));
                A0m.remove();
            }
        }
        return A0i;
    }

    public final synchronized void A04(Object obj, Object obj2) {
        LinkedHashMap linkedHashMap = this.A02;
        Object remove = linkedHashMap.remove(obj);
        this.A00 -= remove == null ? 0 : this.A01.A3e(remove);
        linkedHashMap.put(obj, obj2);
        this.A00 += this.A01.A3e(obj2);
    }

    public C14U(C14Z c14z) {
        this.A01 = c14z;
    }
}
