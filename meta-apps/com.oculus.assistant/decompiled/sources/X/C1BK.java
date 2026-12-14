package X;

import java.util.List;

/* renamed from: X.1BK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BK {
    public final List A00;

    public final void A00(C19e c19e, C16l c16l, Object obj) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C1A5 c1a5 = (C1A5) list.get(i);
            C16k c16k = new C16k(c16l.A00, c16l.A02);
            c16k.A0S();
            c1a5.A07(obj, c16k, c19e);
        }
    }

    public C1BK() {
        this.A00 = AnonymousClass000.A0R();
    }

    public C1BK(List list) {
        this.A00 = list;
    }
}
