package X;

import java.util.List;

/* renamed from: X.0aT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04340aT {
    public final List A00;

    public final void A00(C0LO c0lo, C08M c08m, Object obj) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C0AF c0af = (C0AF) list.get(i);
            C04I c04i = new C04I(c08m.A00, c08m.A01);
            c04i.A0Z();
            c0af.A08(c04i, c0lo, obj);
        }
    }

    public C04340aT(List list) {
        this.A00 = list;
    }

    public C04340aT() {
        this.A00 = AnonymousClass000.A0i();
    }
}
