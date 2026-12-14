package kotlin;

import android.content.res.Resources;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.2wU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wU implements InterfaceC13772wA {

    @Nullable
    public C13982ws A00;
    public final Drawable A01;
    public final C13812wa A02;
    public final C14362xa A03;
    public final C14032wz A04;
    public final Resources A05;

    public static InterfaceC14242xN A01(C2wU c2wU) {
        final C13812wa c13812wa = c2wU.A02;
        InterfaceC14242xN[] interfaceC14242xNArr = ((C14352xZ) c13812wa).A05;
        C1Gc.A1V(2 < interfaceC14242xNArr.length);
        if (interfaceC14242xNArr[2] == null) {
            interfaceC14242xNArr[2] = new InterfaceC14242xN() { // from class: X.2xI
                @Override // kotlin.InterfaceC14242xN
                public final Drawable A3G() {
                    return C14352xZ.this.A02(2);
                }

                @Override // kotlin.InterfaceC14242xN
                public final Drawable A8f(Drawable drawable) {
                    return C14352xZ.this.A03(drawable, 2);
                }
            };
        }
        InterfaceC14242xN interfaceC14242xN = interfaceC14242xNArr[2];
        interfaceC14242xN.A3G();
        return interfaceC14242xN.A3G() instanceof C14012wv ? (C14362xa) interfaceC14242xN.A3G() : interfaceC14242xN;
    }

    public static void A04(C2wU c2wU) {
        c2wU.A03(1);
        c2wU.A03(2);
        c2wU.A03(3);
        c2wU.A03(4);
        c2wU.A03(5);
    }

    @Nullable
    private Drawable A00(@Nullable Drawable drawable, @Nullable C59X c59x) {
        Drawable A00 = C2wY.A00(this.A05, drawable, this.A00);
        C47B.A00();
        if (A00 == null || c59x == null) {
            C47B.A00();
            return A00;
        }
        C14012wv c14012wv = new C14012wv(A00, c59x);
        C47B.A00();
        return c14012wv;
    }

    private void A03(int i) {
        C13812wa c13812wa = this.A02;
        c13812wa.A04 = 0;
        c13812wa.A0A[i] = false;
        c13812wa.invalidateSelf();
    }

    public static void A05(C2wU c2wU) {
        C13812wa c13812wa = c2wU.A02;
        if (c13812wa != null) {
            c13812wa.A03++;
            c13812wa.A04 = 0;
            Arrays.fill(c13812wa.A0A, true);
            c13812wa.invalidateSelf();
            A04(c2wU);
            A07(c2wU, 1);
            c13812wa.A05();
            c13812wa.A04();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A06(C2wU c2wU, float f) {
        Drawable A02 = c2wU.A02.A02(3);
        if (A02 != 0) {
            boolean z = A02 instanceof Animatable;
            if (f >= 0.999f) {
                if (z) {
                    ((Animatable) A02).stop();
                }
                c2wU.A03(3);
            } else {
                if (z) {
                    ((Animatable) A02).start();
                }
                A07(c2wU, 3);
            }
            A02.setLevel(Math.round(f * 10000.0f));
        }
    }

    public static void A07(C2wU c2wU, int i) {
        C13812wa c13812wa = c2wU.A02;
        c13812wa.A04 = 0;
        c13812wa.A0A[i] = true;
        c13812wa.invalidateSelf();
    }

    public final void A08(Drawable drawable, float f, boolean z) {
        Drawable A00 = C2wY.A00(this.A05, drawable, this.A00);
        A00.mutate();
        this.A03.A01(A00);
        C13812wa c13812wa = this.A02;
        c13812wa.A03++;
        A04(this);
        A07(this, 2);
        A06(this, f);
        if (z) {
            c13812wa.A05();
        }
        c13812wa.A04();
    }

    public static C14012wv A02(C2wU c2wU) {
        InterfaceC14242xN A01 = A01(c2wU);
        if (A01 instanceof C14012wv) {
            return (C14012wv) A01;
        }
        C59X c59x = C59X.A08;
        Drawable A8f = A01.A8f(C2wY.A00);
        C47B.A00();
        if (A8f != null) {
            C14012wv c14012wv = new C14012wv(A8f, c59x);
            C47B.A00();
            A8f = c14012wv;
        } else {
            C47B.A00();
        }
        A01.A8f(A8f);
        C0No.A02(A8f, "Parent has no child drawable!");
        return (C14012wv) A8f;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C2wU(Resources resources, Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4, Drawable drawable5, Drawable drawable6, C59X c59x, C59X c59x2, C59X c59x3, C59X c59x4, C59X c59x5, C13982ws c13982ws, List list, int i) {
        int size;
        ColorDrawable colorDrawable = new ColorDrawable(0);
        this.A01 = colorDrawable;
        C47B.A00();
        this.A05 = resources;
        this.A00 = c13982ws;
        C14362xa c14362xa = new C14362xa(colorDrawable);
        this.A03 = c14362xa;
        int i2 = 1;
        int i3 = ((list == null || (size = list.size()) == 0) ? 1 : size) + (AnonymousClass001.A1W(drawable4) ? 1 : 0);
        Drawable[] drawableArr = new Drawable[i3 + 6];
        drawableArr[0] = A00(drawable, null);
        drawableArr[1] = A00(drawable3, c59x3);
        c14362xa.setColorFilter(null);
        C47B.A00();
        if (c59x != null) {
            C14012wv c14012wv = new C14012wv(c14362xa, c59x);
            C47B.A00();
            c14362xa = c14012wv;
        } else {
            C47B.A00();
        }
        drawableArr[2] = c14362xa;
        drawableArr[3] = A00(drawable5, c59x4);
        drawableArr[4] = A00(drawable6, c59x5);
        drawableArr[5] = A00(drawable2, c59x2);
        if (i3 > 0) {
            if (list != null) {
                Iterator it = list.iterator();
                i2 = 0;
                while (it.hasNext()) {
                    drawableArr[i2 + 6] = A00((Drawable) it.next(), null);
                    i2++;
                }
            }
            if (drawable4 != null) {
                drawableArr[i2 + 6] = A00(drawable4, null);
            }
        }
        C13812wa c13812wa = new C13812wa(drawableArr, 2);
        this.A02 = c13812wa;
        C13812wa c13812wa2 = c13812wa;
        c13812wa.A02 = i;
        if (c13812wa.A04 == 1) {
            c13812wa.A04 = 0;
        }
        C13982ws c13982ws2 = this.A00;
        try {
            C47B.A00();
            if (c13982ws2 != null && c13982ws2.A04 == AnonymousClass004.A00) {
                C46k c46k = new C46k(c13812wa);
                C2wY.A02(c46k, c13982ws2);
                c46k.A01 = c13982ws2.A03;
                c46k.invalidateSelf();
                C47B.A00();
                c13812wa2 = c46k;
            } else {
                C47B.A00();
            }
            C14032wz c14032wz = new C14032wz(c13812wa2);
            this.A04 = c14032wz;
            c14032wz.mutate();
            A05(this);
        } finally {
            C47B.A00();
        }
    }
}
