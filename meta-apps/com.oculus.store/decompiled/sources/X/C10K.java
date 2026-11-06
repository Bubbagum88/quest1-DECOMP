package X;

import android.content.Context;
import java.util.HashSet;

/* renamed from: X.10K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10K implements C1Z4 {
    public static final C10L A03 = new C10L();
    public static final HashSet<Integer> A04 = new HashSet<>();
    public final Context A00;
    public final InterfaceC16980pn A01;
    public final InterfaceC16980pn A02;

    public C10K(Context context) {
        this.A00 = context;
        Integer num = C1VU.A00;
        this.A01 = AbstractC36071nI.A00(num, new C14260kM(this, 42));
        this.A02 = AbstractC36071nI.A00(num, new C14260kM(this, 43));
    }

    @Override // X.C1Z4
    public final /* bridge */ int A8z() {
        return 0;
    }

    @Override // X.C1Z4
    public final void AOC(C1ZC c1zc) {
        C12060fs.A0P(c1zc, 0);
        if (A04.contains(Integer.valueOf(c1zc.getMarkerId()))) {
            AbstractC31811fm.A00(C31781fj.A00, new C223712k(c1zc, this, null, 12));
        }
    }
}
