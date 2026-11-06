package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import java.util.concurrent.Executor;

/* renamed from: X.29q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C442029q {
    public C442129r A00;
    public final InterfaceC39391ta A01;
    public final InterfaceC48092Si A02;
    public final C29K A03;
    public final C2C9 A04;
    public final C2DY A05;
    public final Executor A06;
    public final Executor A07;
    public final C2O3<Resources, InterfaceC40611vl, C29H, C2BZ> A08;

    public /* synthetic */ C442029q(InterfaceC39391ta interfaceC39391ta, C29K c29k, C2C9 c2c9, C2DY c2dy, Executor executor, Executor executor2) {
        C2DV c2dv = new C2DV();
        C12060fs.A0P(c29k, 1);
        C12060fs.A0P(executor, 2);
        C12060fs.A0P(executor2, 3);
        this.A05 = c2dy;
        this.A03 = c29k;
        this.A07 = executor;
        this.A06 = executor2;
        this.A01 = interfaceC39391ta;
        this.A02 = c2dv;
        this.A04 = c2c9;
        this.A08 = new C442329t(this);
    }

    public static final Drawable A00(Resources resources, Drawable drawable, int i) {
        if (drawable != null) {
            return drawable;
        }
        if (i == 0) {
            return null;
        }
        try {
            return resources.getDrawable(i);
        } catch (Resources.NotFoundException e) {
            AbstractC25841Lg.A07("KImageOptions", AbstractC10410d4.A0C("Drawable not found in Resources ", i), e);
            return null;
        }
    }

    public static final C442229s A01(C2DW c2dw) {
        if (c2dw instanceof C442229s) {
            return (C442229s) c2dw;
        }
        StringBuilder sb = new StringBuilder("Drawable not supported ");
        sb.append(c2dw);
        AbstractC25841Lg.A05("KFrescoController", sb.toString());
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0089, code lost:
    
        if (r0 != false) goto L32;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(android.graphics.Rect r20, final X.C2DW r21, final X.C440829d r22, X.InterfaceC44762Bv r23, final java.lang.Object r24) throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 650
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C442029q.A02(android.graphics.Rect, X.2DW, X.29d, X.2Bv, java.lang.Object):void");
    }
}
