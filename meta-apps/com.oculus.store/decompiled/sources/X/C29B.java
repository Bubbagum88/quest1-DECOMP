package X;

import android.content.res.Resources;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import java.util.Arrays;

/* renamed from: X.29B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29B implements C0OR {
    public final Resources A00;
    public final Drawable A01;
    public final C29U A02;
    public final C2B1 A03;
    public final C2AE A04;

    public C29B(Resources resources, C2TF c2tf) {
        ColorDrawable colorDrawable = new ColorDrawable(0);
        this.A01 = colorDrawable;
        C2DL.A00();
        this.A00 = resources;
        C2B1 c2b1 = new C2B1(colorDrawable);
        this.A03 = c2b1;
        Drawable[] drawableArr = new Drawable[7];
        drawableArr[0] = A00();
        drawableArr[1] = A00();
        c2b1.setColorFilter(null);
        Drawable drawable = C2BO.A00;
        C2DL.A00();
        C29Y c29y = new C29Y(c2b1, c2tf);
        C2DL.A00();
        drawableArr[2] = c29y;
        drawableArr[3] = A00();
        drawableArr[4] = A00();
        drawableArr[5] = A00();
        C29U c29u = new C29U(drawableArr);
        this.A02 = c29u;
        c29u.A00 = 300;
        if (c29u.A02 == 1) {
            c29u.A02 = 0;
        }
        try {
            C2DL.A00();
            C2DL.A00();
            C2AE c2ae = new C2AE(c29u);
            c2ae.A00 = null;
            this.A04 = c2ae;
            c2ae.mutate();
            A05(this);
        } finally {
            C2DL.A00();
        }
    }

    private Drawable A00() {
        Drawable drawable = C2BO.A00;
        try {
            C2DL.A00();
            C2DL.A00();
            C2DL.A00();
            return null;
        } finally {
            C2DL.A00();
        }
    }

    public static InterfaceC44922Cl A01(C29B c29b) {
        final C29U c29u = c29b.A02;
        InterfaceC44922Cl[] interfaceC44922ClArr = ((C2B2) c29u).A06;
        if (2 >= interfaceC44922ClArr.length) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (interfaceC44922ClArr[2] == null) {
            interfaceC44922ClArr[2] = new InterfaceC44922Cl() { // from class: X.2Bu
                @Override // X.InterfaceC44922Cl
                public final Drawable A6k() {
                    return c29u.A01(2);
                }

                @Override // X.InterfaceC44922Cl
                public final Drawable ALe(Drawable drawable) {
                    C2B2 c2b2 = c29u;
                    Drawable[] drawableArr = c2b2.A05;
                    if (2 >= drawableArr.length) {
                        throw AnonymousClass000.A0V("Failed requirement.");
                    }
                    Drawable drawable2 = drawableArr[2];
                    if (drawable != drawable2) {
                        if (drawable != null && c2b2.A00) {
                            drawable.mutate();
                        }
                        C2BB.A00(null, drawableArr[2], null);
                        C2BB.A00(null, drawable, null);
                        C2B5 c2b5 = c2b2.A04;
                        if (drawable != null && c2b5 != null) {
                            c2b5.A00(drawable);
                        }
                        C2BB.A01(drawable, c2b2);
                        C2BB.A00(c2b2, drawable, c2b2);
                        c2b2.A01 = false;
                        drawableArr[2] = drawable;
                        c2b2.invalidateSelf();
                    }
                    return drawable2;
                }
            };
        }
        InterfaceC44922Cl interfaceC44922Cl = interfaceC44922ClArr[2];
        interfaceC44922Cl.A6k();
        return interfaceC44922Cl.A6k() instanceof C29Y ? (C2B1) interfaceC44922Cl.A6k() : interfaceC44922Cl;
    }

    public static C29Y A02(C29B c29b) {
        Drawable c29y;
        InterfaceC44922Cl interfaceC44922ClA01 = A01(c29b);
        if (interfaceC44922ClA01 instanceof C29Y) {
            return (C29Y) interfaceC44922ClA01;
        }
        C2TF c2tf = C2TF.A09;
        Drawable drawableALe = interfaceC44922ClA01.ALe(C2BO.A00);
        C2DL.A00();
        if (drawableALe != null) {
            c29y = new C29Y(drawableALe, c2tf);
            C2DL.A00();
        } else {
            C2DL.A00();
            c29y = drawableALe;
        }
        interfaceC44922ClA01.ALe(c29y);
        AbstractC28951ad.A02(c29y, "Child drawable cannot be null after wrapping");
        return (C29Y) c29y;
    }

    private void A03(int i) {
        C29U c29u = this.A02;
        c29u.A02 = 0;
        c29u.A08[i] = false;
        c29u.invalidateSelf();
    }

    public static void A04(C29B c29b) {
        c29b.A03(1);
        c29b.A03(2);
        c29b.A03(3);
        c29b.A03(4);
        c29b.A03(5);
    }

    public static void A05(C29B c29b) {
        C29U c29u = c29b.A02;
        if (c29u != null) {
            c29u.A01++;
            c29u.A02 = 0;
            Arrays.fill(c29u.A08, true);
            c29u.invalidateSelf();
            A04(c29b);
            A07(c29b, 1);
            c29u.A02();
            c29u.A01--;
            c29u.invalidateSelf();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A06(C29B c29b, float f) {
        Drawable drawableA01 = c29b.A02.A01(3);
        if (drawableA01 != 0) {
            boolean z = drawableA01 instanceof Animatable;
            if (f >= 0.999f) {
                if (z) {
                    ((Animatable) drawableA01).stop();
                }
                c29b.A03(3);
            } else {
                if (z) {
                    ((Animatable) drawableA01).start();
                }
                A07(c29b, 3);
            }
            drawableA01.setLevel(Math.round(f * 10000.0f));
        }
    }

    public static void A07(C29B c29b, int i) {
        C29U c29u = c29b.A02;
        c29u.A02 = 0;
        c29u.A08[i] = true;
        c29u.invalidateSelf();
    }

    public final void A08(Drawable drawable, float f, boolean z) {
        Drawable drawable2 = C2BO.A00;
        try {
            C2DL.A00();
            C2DL.A00();
            drawable.mutate();
            this.A03.A01(drawable);
            C29U c29u = this.A02;
            c29u.A01++;
            A04(this);
            A07(this, 2);
            A06(this, f);
            if (z) {
                c29u.A02();
            }
            c29u.A01--;
            c29u.invalidateSelf();
        } catch (Throwable th) {
            C2DL.A00();
            throw th;
        }
    }
}
