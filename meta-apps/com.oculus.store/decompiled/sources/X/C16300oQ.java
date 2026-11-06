package X;

import android.content.Context;
import java.io.File;

/* renamed from: X.0oQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16300oQ extends AbstractC16280oO {
    public static C16300oQ A01;
    public final C16290oP A00;

    public C16300oQ(Context context) {
        C16290oP c16290oP;
        synchronized (C16290oP.A04) {
            c16290oP = C16290oP.A03;
            if (c16290oP == null) {
                c16290oP = new C16290oP(context);
                C16290oP.A03 = c16290oP;
            }
            C12060fs.A0O(c16290oP);
        }
        this.A00 = c16290oP;
    }

    @Override // X.AbstractC16280oO
    public final File A00(AbstractC16320oS abstractC16320oS, int i) {
        return super.A00(abstractC16320oS, i);
    }
}
