package X;

import java.util.List;
import java.util.Map;

/* renamed from: X.13I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13I {
    public List A00;
    public Map A01;

    public final void A01(InterfaceC142011v interfaceC142011v, C146513s c146513s) {
        List list = this.A00;
        if (list == null) {
            list = AnonymousClass000.A0i();
            this.A00 = list;
        }
        list.add(interfaceC142011v);
        Map map = this.A01;
        if (map == null) {
            map = AnonymousClass000.A0j();
            this.A01 = map;
        }
        map.put(c146513s, null);
    }

    public final C13Z A00() {
        return new C13Z(this);
    }
}
