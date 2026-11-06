package X;

import android.graphics.Bitmap;
import android.graphics.Rect;
import java.util.ArrayList;

/* renamed from: X.28Q, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C28Q {
    public final InterfaceC44852Ce A00;
    public final AbstractC41021wS A01;
    public final boolean A02;
    public final boolean A03;

    public C28Q(AbstractC41021wS abstractC41021wS, final boolean z, boolean z2, boolean z3) {
        C12060fs.A0P(abstractC41021wS, 0);
        this.A01 = abstractC41021wS;
        this.A02 = z2;
        this.A03 = z3;
        this.A00 = new InterfaceC44852Ce() { // from class: X.2BX
            @Override // X.InterfaceC44852Ce
            public final C44372Ai A5F(Rect rect, C438428d c438428d) {
                C12060fs.A0P(c438428d, 0);
                return new C44372Ai(rect, c438428d, new C48012Sa(), z);
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Ag;Landroid/graphics/Bitmap$Config;I)LX/1ut<Landroid/graphics/Bitmap;>; */
    private final AbstractC40081ut A01(Bitmap.Config config, InterfaceC44352Ag interfaceC44352Ag, int i) {
        C40091uu c40091uuA00 = this.A01.A00(config, interfaceC44352Ag.getWidth(), interfaceC44352Ag.getHeight());
        AnonymousClass000.A0E(c40091uuA00).eraseColor(0);
        AnonymousClass000.A0E(c40091uuA00).setHasAlpha(true);
        C44372Ai c44372AiA5F = this.A00.A5F(null, new C438428d(interfaceC44352Ag));
        C12060fs.A0L(c44372AiA5F);
        new C44362Ah(c44372AiA5F, new C2CS() { // from class: X.2C4
            @Override // X.C2CS
            public final AbstractC40081ut<Bitmap> A5y(int i2) {
                return null;
            }
        }, this.A02).A03(AnonymousClass000.A0E(c40091uuA00), i);
        return c40091uuA00;
    }

    /* JADX WARN: Finally extract failed */
    public final AbstractC40581vi A02(Bitmap.Config config, InterfaceC44352Ag interfaceC44352Ag, AnonymousClass280 anonymousClass280, String str) throws Throwable {
        final ArrayList arrayListA0u;
        AbstractC40081ut abstractC40081utA01 = null;
        try {
            int frameCount = anonymousClass280.A0B ? interfaceC44352Ag.getFrameCount() - 1 : 0;
            if (anonymousClass280.A0A) {
                return new C40561vg(A01(config, interfaceC44352Ag, frameCount), C40631vn.A03, 0, 0);
            }
            if (anonymousClass280.A08) {
                C44372Ai c44372AiA5F = this.A00.A5F(null, new C438428d(interfaceC44352Ag));
                C12060fs.A0L(c44372AiA5F);
                InterfaceC44352Ag interfaceC44352Ag2 = c44372AiA5F.A06;
                arrayListA0u = AnonymousClass000.A0u(interfaceC44352Ag2.getFrameCount());
                C44362Ah c44362Ah = new C44362Ah(c44372AiA5F, new C2CS() { // from class: X.2AS
                    @Override // X.C2CS
                    public final AbstractC40081ut<Bitmap> A5y(int i) {
                        AbstractC40081ut<Bitmap> abstractC40081ut = arrayListA0u.get(i);
                        if (abstractC40081ut != null) {
                            return abstractC40081ut.A04();
                        }
                        return null;
                    }
                }, this.A02);
                int frameCount2 = interfaceC44352Ag2.getFrameCount();
                for (int i = 0; i < frameCount2; i++) {
                    C40091uu c40091uuA00 = this.A01.A00(config, interfaceC44352Ag2.getWidth(), interfaceC44352Ag2.getHeight());
                    AnonymousClass000.A0E(c40091uuA00).eraseColor(0);
                    AnonymousClass000.A0E(c40091uuA00).setHasAlpha(true);
                    c44362Ah.A03(AnonymousClass000.A0E(c40091uuA00), i);
                    arrayListA0u.add(c40091uuA00);
                }
                try {
                    AbstractC40081ut abstractC40081ut = (AbstractC40081ut) arrayListA0u.get(frameCount);
                    if (abstractC40081ut != null) {
                        abstractC40081utA01 = abstractC40081ut.A04();
                    }
                } catch (Throwable th) {
                    th = th;
                    if (abstractC40081utA01 != null) {
                        abstractC40081utA01.close();
                    }
                    AbstractC40081ut.A02(arrayListA0u);
                    throw th;
                }
            } else {
                arrayListA0u = null;
            }
            if (anonymousClass280.A09 && abstractC40081utA01 == null) {
                abstractC40081utA01 = A01(config, interfaceC44352Ag, frameCount);
            }
            System.nanoTime();
            AbstractC40081ut abstractC40081utA04 = abstractC40081utA01 != null ? abstractC40081utA01.A04() : null;
            ArrayList arrayListA01 = AbstractC40081ut.A01(arrayListA0u);
            try {
                C438428d c438428d = new C438428d(abstractC40081utA04, anonymousClass280.A05, interfaceC44352Ag, str, arrayListA01);
                if (abstractC40081utA04 != null) {
                    abstractC40081utA04.close();
                }
                AbstractC40081ut.A02(arrayListA01);
                C439128m c439128m = new C439128m(c438428d, this.A03);
                System.nanoTime();
                if (abstractC40081utA01 != null) {
                    abstractC40081utA01.close();
                }
                AbstractC40081ut.A02(arrayListA0u);
                return c439128m;
            } catch (Throwable th2) {
                if (abstractC40081utA04 != null) {
                    abstractC40081utA04.close();
                }
                AbstractC40081ut.A02(arrayListA01);
                throw th2;
            }
        } catch (Throwable th3) {
            th = th3;
            arrayListA0u = null;
        }
    }
}
