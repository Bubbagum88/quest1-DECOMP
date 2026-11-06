package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import java.util.Set;
import java.util.concurrent.Executor;

/* renamed from: X.298, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass298 extends AnonymousClass297<AbstractC40081ut<InterfaceC40611vl>, C2CZ> {
    public InterfaceC37861qZ A00;
    public InterfaceC39391ta A01;
    public C438828h A02;
    public C437627t A03;
    public Set<InterfaceC44562Bb> A04;
    public boolean A05;
    public final InterfaceC440028v<InterfaceC37861qZ, InterfaceC40611vl> A06;
    public final InterfaceC44822Cb A07;
    public final Resources A08;

    public AnonymousClass298(final Resources resources, C442829z c442829z, InterfaceC440028v interfaceC440028v, final InterfaceC44822Cb interfaceC44822Cb, final InterfaceC44822Cb interfaceC44822Cb2, Executor executor) {
        super(c442829z, executor);
        this.A08 = resources;
        this.A07 = new InterfaceC44822Cb(resources, interfaceC44822Cb, interfaceC44822Cb2) { // from class: X.28y
            public final Resources A00;
            public final InterfaceC44822Cb A01;
            public final InterfaceC44822Cb A02;

            {
                this.A00 = resources;
                this.A01 = interfaceC44822Cb;
                this.A02 = interfaceC44822Cb2;
            }

            /* JADX WARN: Removed duplicated region for block: B:12:0x0023  */
            @Override // X.InterfaceC44822Cb
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final android.graphics.drawable.Drawable A3K(X.InterfaceC40611vl r6) {
                /*
                    r5 = this;
                    X.C2DL.A00()     // Catch: java.lang.Throwable -> L69
                    boolean r0 = r6 instanceof X.AbstractC40571vh     // Catch: java.lang.Throwable -> L69
                    r4 = 0
                    if (r0 == 0) goto L44
                    X.1vh r6 = (X.AbstractC40571vh) r6     // Catch: java.lang.Throwable -> L69
                    android.graphics.Bitmap r1 = r6.A04     // Catch: java.lang.Throwable -> L69
                    if (r1 == 0) goto L65
                    boolean r0 = r1.isRecycled()     // Catch: java.lang.Throwable -> L69
                    if (r0 != 0) goto L65
                    android.content.res.Resources r0 = r5.A00     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    android.graphics.drawable.BitmapDrawable r3 = new android.graphics.drawable.BitmapDrawable     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    r3.<init>(r0, r1)     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    int r2 = r6.A02     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    if (r2 == 0) goto L23
                    r1 = -1
                    r0 = 1
                    if (r2 != r1) goto L24
                L23:
                    r0 = 0
                L24:
                    if (r0 != 0) goto L36
                    int r1 = r6.A01     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    r0 = 1
                    if (r1 == r0) goto L2c
                    goto L2e
                L2c:
                    r0 = 0
                    goto L30
                L2e:
                    if (r1 == 0) goto L2c
                L30:
                    if (r0 != 0) goto L36
                    X.C2DL.A00()
                    return r3
                L36:
                    android.graphics.Matrix r0 = X.C2B1.A03     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    int r1 = r6.A01     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    X.29Z r0 = new X.29Z     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    r0.<init>(r3, r2, r1)     // Catch: java.lang.IllegalStateException -> L40 java.lang.Throwable -> L69
                    goto L61
                L40:
                    X.C2DL.A00()
                    return r4
                L44:
                    X.2Cb r1 = r5.A01     // Catch: java.lang.Throwable -> L69
                    if (r1 == 0) goto L53
                    boolean r0 = r1.ANH(r6)     // Catch: java.lang.Throwable -> L69
                    if (r0 == 0) goto L53
                    android.graphics.drawable.Drawable r0 = r1.A3K(r6)     // Catch: java.lang.Throwable -> L69
                    goto L61
                L53:
                    X.2Cb r1 = r5.A02     // Catch: java.lang.Throwable -> L69
                    if (r1 == 0) goto L65
                    boolean r0 = r1.ANH(r6)     // Catch: java.lang.Throwable -> L69
                    if (r0 == 0) goto L65
                    android.graphics.drawable.Drawable r0 = r1.A3K(r6)     // Catch: java.lang.Throwable -> L69
                L61:
                    X.C2DL.A00()
                    return r0
                L65:
                    X.C2DL.A00()
                    return r4
                L69:
                    r0 = move-exception
                    X.C2DL.A00()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C440328y.A3K(X.1vl):android.graphics.drawable.Drawable");
            }

            @Override // X.InterfaceC44822Cb
            public final boolean ANH(InterfaceC40611vl interfaceC40611vl) {
                return true;
            }
        };
        this.A06 = interfaceC440028v;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C29Y A00(Drawable drawable) {
        if (drawable == 0) {
            return null;
        }
        if (drawable instanceof C29Y) {
            return (C29Y) drawable;
        }
        if (drawable instanceof InterfaceC44922Cl) {
            return A00(((InterfaceC44922Cl) drawable).A6k());
        }
        if (!(drawable instanceof C2B2)) {
            return null;
        }
        C2B2 c2b2 = (C2B2) drawable;
        int length = c2b2.A05.length;
        for (int i = 0; i < length; i++) {
            C29Y c29yA00 = A00(c2b2.A01(i));
            if (c29yA00 != null) {
                return c29yA00;
            }
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v18, types: [X.29a] */
    public static void A01(AnonymousClass298 anonymousClass298, InterfaceC40611vl interfaceC40611vl) {
        String string;
        C29Y c29yA00;
        if (anonymousClass298.A05) {
            if (((AnonymousClass297) anonymousClass298).A00 == null) {
                AnonymousClass299 anonymousClass299 = new AnonymousClass299();
                C44322Ad c44322Ad = new C44322Ad(anonymousClass299);
                Object obj = ((AnonymousClass297) anonymousClass298).A03;
                if (obj instanceof C2CR) {
                    ((C440529a) obj).A01(c44322Ad);
                } else {
                    if (obj != null) {
                        C2DL.A00();
                        ?? c2cr = new C2CR();
                        c2cr.A01(obj);
                        c2cr.A01(c44322Ad);
                        C2DL.A00();
                        c44322Ad = c2cr;
                    }
                    ((AnonymousClass297) anonymousClass298).A03 = c44322Ad;
                }
                ((AnonymousClass297) anonymousClass298).A00 = anonymousClass299;
                C29B c29b = ((AnonymousClass297) anonymousClass298).A04;
                if (c29b != null) {
                    C2AE c2ae = c29b.A04;
                    c2ae.A00 = anonymousClass299;
                    c2ae.invalidateSelf();
                }
            }
            Drawable drawable = ((AnonymousClass297) anonymousClass298).A00;
            if (drawable instanceof AnonymousClass299) {
                AnonymousClass299 anonymousClass2992 = (AnonymousClass299) drawable;
                String str = ((AnonymousClass297) anonymousClass298).A07;
                if (str == null) {
                    str = "none";
                }
                anonymousClass2992.A09 = str;
                anonymousClass2992.invalidateSelf();
                C29B c29b2 = ((AnonymousClass297) anonymousClass298).A04;
                C2TF c2tf = null;
                if (c29b2 != null && (c29yA00 = A00(c29b2.A04)) != null) {
                    c2tf = c29yA00.A03;
                }
                anonymousClass2992.A08 = c2tf;
                Object obj2 = ((AnonymousClass297) anonymousClass298).A06;
                if (obj2 != null && (string = obj2.toString()) != null) {
                    anonymousClass2992.A0A.put("cc", string);
                }
                if (interfaceC40611vl != null) {
                    int width = interfaceC40611vl.getWidth();
                    int height = interfaceC40611vl.getHeight();
                    anonymousClass2992.A06 = width;
                    anonymousClass2992.A00 = height;
                    anonymousClass2992.invalidateSelf();
                    anonymousClass2992.A01 = interfaceC40611vl.getSizeInBytes();
                    return;
                }
                anonymousClass2992.A06 = -1;
                anonymousClass2992.A00 = -1;
                anonymousClass2992.A01 = -1;
                anonymousClass2992.A0A = AnonymousClass000.A0w();
                anonymousClass2992.A09 = "none";
                anonymousClass2992.invalidateSelf();
                anonymousClass2992.A07 = -1L;
                anonymousClass2992.invalidateSelf();
            }
        }
    }

    @Override // X.AnonymousClass297, X.C2D8
    public final void ALk(C0OR c0or) {
        super.ALk(c0or);
        A01(this, null);
    }

    @Override // X.AnonymousClass297
    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        C28F.A00(c28f, super.toString(), "super");
        C28F.A00(c28f, this.A01, "dataSourceSupplier");
        return c28f.toString();
    }
}
