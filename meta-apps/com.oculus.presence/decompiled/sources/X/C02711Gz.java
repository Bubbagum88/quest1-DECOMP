package X;

import java.util.List;

/* renamed from: X.1Gz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02711Gz {
    public final List A00;

    public final void A00(C0eK c0eK, C1Fg c1Fg, Object obj) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C1Gr c1Gr = (C1Gr) list.get(i);
            C1Fd c1Fd = new C1Fd(c1Fg.A00, c1Fg.A01);
            c1Fd.A0a();
            c1Gr.A06(c1Fd, c0eK, obj);
        }
    }

    public C02711Gz(List list) {
        this.A00 = list;
    }

    public C02711Gz() {
        this.A00 = AnonymousClass000.A0v();
    }
}
