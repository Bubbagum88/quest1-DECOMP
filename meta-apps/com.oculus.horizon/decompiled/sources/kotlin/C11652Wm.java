package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.2Wm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11652Wm {
    public final List<C2Vn> A00;

    public final void A00(C2V8 c2v8, C11462Tv c11462Tv, Object obj) throws IOException {
        List<C2Vn> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C2Vn c2Vn = list.get(i);
            C2Tl c2Tl = new C2Tl(c11462Tv.A00, c11462Tv.A01);
            c2Tl.A0e();
            c2Vn.A06(c2Tl, c2v8, obj);
        }
    }

    public C11652Wm(List<C2Vn> list) {
        this.A00 = list;
    }

    public C11652Wm() {
        this.A00 = AnonymousClass000.A0j();
    }
}
