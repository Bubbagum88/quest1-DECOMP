package X;

import java.io.IOException;

/* renamed from: X.1uR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39861uR extends AbstractC40301vG<C39501tl, C39501tl> {
    @Override // X.C1U0
    public final /* bridge */ /* synthetic */ void A04(Object obj, int i) throws IOException {
        C39501tl c39501tl = (C39501tl) obj;
        if (c39501tl == null) {
            ((AbstractC40301vG) this).A00.AFW(null, i);
            return;
        }
        if (c39501tl.A02 < 0 || c39501tl.A05 < 0 || c39501tl.A01 < 0) {
            C39501tl.A02(c39501tl);
        }
        ((AbstractC40301vG) this).A00.AFW(c39501tl, i);
    }
}
