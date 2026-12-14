package X;

import android.content.res.Resources;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0nX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08760nX implements InterfaceC08870nj {
    public C08780nZ A00;
    public final Resources A01;
    public final Drawable A02;
    public final C08750nW A03;
    public final C08440mo A04;
    public final C08830nf A05;

    public static void A04(C08760nX c08760nX) {
        c08760nX.A02(1);
        c08760nX.A02(2);
        c08760nX.A02(3);
        c08760nX.A02(4);
        c08760nX.A02(5);
    }

    public final void A0A(Drawable drawable) {
        if (drawable == null) {
            this.A03.A02(null, 0);
            return;
        }
        A00(this, 0).A7W(C08770nY.A01(this.A01, drawable, this.A00));
    }

    public final void A0B(Drawable drawable) {
        A00(this, 3).A7W(C08770nY.A01(this.A01, drawable, this.A00));
    }

    public final void A0D(Drawable drawable, C15e c15e) {
        A00(this, 1).A7W(C08770nY.A01(this.A01, drawable, this.A00));
        C08430mn A01 = A01(this, 1);
        if (C0G6.A01(A01.A03, c15e)) {
            return;
        }
        A01.A03 = c15e;
        C08430mn.A00(A01);
        A01.invalidateSelf();
    }

    public final void A0E(C15e c15e) {
        C08430mn A01 = A01(this, 2);
        if (C0G6.A01(A01.A03, c15e)) {
            return;
        }
        A01.A03 = c15e;
        C08430mn.A00(A01);
        A01.invalidateSelf();
    }

    public static InterfaceC08840ng A00(C08760nX c08760nX, final int i) {
        final C08750nW c08750nW = c08760nX.A03;
        C06910gm.A1T(AnonymousClass001.A0h(i));
        InterfaceC08840ng[] interfaceC08840ngArr = ((C08450mp) c08750nW).A05;
        C06910gm.A1T(i < interfaceC08840ngArr.length);
        if (interfaceC08840ngArr[i] == null) {
            interfaceC08840ngArr[i] = new InterfaceC08840ng() { // from class: X.0mw
                @Override // X.InterfaceC08840ng
                public final Drawable A2t() {
                    return C08450mp.this.A01(i);
                }

                @Override // X.InterfaceC08840ng
                public final Drawable A7W(Drawable drawable) {
                    return C08450mp.this.A02(drawable, i);
                }
            };
        }
        InterfaceC08840ng interfaceC08840ng = interfaceC08840ngArr[i];
        interfaceC08840ng.A2t();
        return interfaceC08840ng.A2t() instanceof C08430mn ? (C08440mo) interfaceC08840ng.A2t() : interfaceC08840ng;
    }

    private void A02(int i) {
        C08750nW c08750nW = this.A03;
        c08750nW.A04 = 0;
        c08750nW.A09[i] = false;
        c08750nW.invalidateSelf();
    }

    public static void A03(Drawable drawable, C15e c15e, C08760nX c08760nX, Object[] objArr, int i) {
        Drawable A01 = C08770nY.A01(c08760nX.A01, drawable, c08760nX.A00);
        AnonymousClass148.A00();
        if (A01 == null || c15e == null) {
            AnonymousClass148.A00();
        } else {
            C08430mn c08430mn = new C08430mn(A01, c15e);
            AnonymousClass148.A00();
            A01 = c08430mn;
        }
        objArr[i] = A01;
    }

    public static void A05(C08760nX c08760nX) {
        C08750nW c08750nW = c08760nX.A03;
        if (c08750nW != null) {
            c08750nW.A03++;
            c08750nW.A04 = 0;
            Arrays.fill(c08750nW.A09, true);
            c08750nW.invalidateSelf();
            A04(c08760nX);
            A07(c08760nX, 1);
            c08750nW.A03();
            c08750nW.A03--;
            c08750nW.invalidateSelf();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A06(C08760nX c08760nX, float f) {
        Drawable A01 = c08760nX.A03.A01(3);
        if (A01 != 0) {
            boolean z = A01 instanceof Animatable;
            if (f >= 0.999f) {
                if (z) {
                    ((Animatable) A01).stop();
                }
                c08760nX.A02(3);
            } else {
                if (z) {
                    ((Animatable) A01).start();
                }
                A07(c08760nX, 3);
            }
            A01.setLevel(Math.round(f * 10000.0f));
        }
    }

    public static void A07(C08760nX c08760nX, int i) {
        C08750nW c08750nW = c08760nX.A03;
        c08750nW.A04 = 0;
        c08750nW.A09[i] = true;
        c08750nW.invalidateSelf();
    }

    public final void A09(int i) {
        C08750nW c08750nW = this.A03;
        c08750nW.A02 = i;
        if (c08750nW.A04 == 1) {
            c08750nW.A04 = 0;
        }
    }

    public final void A0C(Drawable drawable, float f, boolean z) {
        Drawable A01 = C08770nY.A01(this.A01, drawable, this.A00);
        A01.mutate();
        this.A04.A01(A01);
        C08750nW c08750nW = this.A03;
        c08750nW.A03++;
        A04(this);
        A07(this, 2);
        A06(this, f);
        if (z) {
            c08750nW.A03();
        }
        c08750nW.A03--;
        c08750nW.invalidateSelf();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A0F(C08780nZ c08780nZ) {
        this.A00 = c08780nZ;
        C08830nf c08830nf = this.A05;
        Drawable A2t = c08830nf.A2t();
        boolean z = A2t instanceof C08340me;
        if (c08780nZ.A04 == AnonymousClass003.A00) {
            if (z) {
                C08340me c08340me = (C08340me) A2t;
                C08770nY.A03(c08340me, c08780nZ);
                c08340me.A01 = c08780nZ.A03;
                c08340me.invalidateSelf();
            } else {
                c08830nf.A7W(C08770nY.A02(c08830nf.A7W(C08770nY.A00), c08780nZ));
            }
        } else if (z) {
            Drawable drawable = C08770nY.A00;
            c08830nf.A7W(((C08440mo) A2t).A01(drawable));
            drawable.setCallback(null);
        }
        for (int i = 0; i < ((C08450mp) this.A03).A04.length; i++) {
            InterfaceC08840ng A00 = A00(this, i);
            C08780nZ c08780nZ2 = this.A00;
            Resources resources = this.A01;
            while (true) {
                Object A2t2 = A00.A2t();
                if (A2t2 == A00 || !(A2t2 instanceof InterfaceC08840ng)) {
                    break;
                } else {
                    A00 = (InterfaceC08840ng) A2t2;
                }
            }
            Drawable A2t3 = A00.A2t();
            if (c08780nZ2 == null || c08780nZ2.A04 != AnonymousClass003.A01) {
                if (A2t3 instanceof InterfaceC08820ne) {
                    InterfaceC08820ne interfaceC08820ne = (InterfaceC08820ne) A2t3;
                    interfaceC08820ne.A7Q(false);
                    interfaceC08820ne.A7o(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    interfaceC08820ne.A7O(0, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    interfaceC08820ne.A7h(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    interfaceC08820ne.A7q(false);
                    interfaceC08820ne.A7j(false);
                    interfaceC08820ne.A7p(false);
                }
            } else if (A2t3 instanceof InterfaceC08820ne) {
                C08770nY.A03((InterfaceC08820ne) A2t3, c08780nZ2);
            } else if (A2t3 != 0) {
                A00.A7W(C08770nY.A00);
                A00.A7W(C08770nY.A00(resources, A2t3, c08780nZ2));
            }
        }
    }

    public C08760nX(C08790na c08790na) {
        ColorDrawable colorDrawable = new ColorDrawable(0);
        this.A02 = colorDrawable;
        AnonymousClass148.A00();
        this.A01 = c08790na.A01;
        this.A00 = c08790na.A07;
        C08440mo c08440mo = new C08440mo(colorDrawable);
        this.A04 = c08440mo;
        Drawable[] drawableArr = new Drawable[(AnonymousClass000.A1T(null) ? 1 : 0) + 1 + 6];
        A03(null, null, this, drawableArr, 0);
        A03(null, c08790na.A04, this, drawableArr, 1);
        C15e c15e = c08790na.A02;
        c08440mo.setColorFilter(null);
        AnonymousClass148.A00();
        if (c15e == null) {
            AnonymousClass148.A00();
        } else {
            C08430mn c08430mn = new C08430mn(c08440mo, c15e);
            AnonymousClass148.A00();
            c08440mo = c08430mn;
        }
        drawableArr[2] = c08440mo;
        A03(null, c08790na.A05, this, drawableArr, 3);
        A03(null, c08790na.A06, this, drawableArr, 4);
        A03(null, c08790na.A03, this, drawableArr, 5);
        C08750nW c08750nW = new C08750nW(drawableArr);
        this.A03 = c08750nW;
        c08750nW.A02 = 300;
        if (c08750nW.A04 == 1) {
            c08750nW.A04 = 0;
        }
        C08830nf c08830nf = new C08830nf(C08770nY.A02(c08750nW, this.A00));
        this.A05 = c08830nf;
        c08830nf.mutate();
        A05(this);
        AnonymousClass148.A00();
    }

    public static C08430mn A01(C08760nX c08760nX, int i) {
        InterfaceC08840ng A00 = A00(c08760nX, i);
        if (A00 instanceof C08430mn) {
            return (C08430mn) A00;
        }
        C15e c15e = C15e.A08;
        Drawable A7W = A00.A7W(C08770nY.A00);
        AnonymousClass148.A00();
        if (A7W != null) {
            C08430mn c08430mn = new C08430mn(A7W, c15e);
            AnonymousClass148.A00();
            A7W = c08430mn;
        } else {
            AnonymousClass148.A00();
        }
        A00.A7W(A7W);
        C0G7.A02(A7W, "Parent has no child drawable!");
        return (C08430mn) A7W;
    }

    public final C08780nZ A08() {
        return this.A00;
    }

    public C08760nX(Resources resources, Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4, Drawable drawable5, Drawable drawable6, C15e c15e, C15e c15e2, C15e c15e3, C15e c15e4, C15e c15e5, C08780nZ c08780nZ, List list, int i) {
        int size;
        ColorDrawable colorDrawable = new ColorDrawable(0);
        this.A02 = colorDrawable;
        AnonymousClass148.A00();
        this.A01 = resources;
        this.A00 = c08780nZ;
        C08440mo c08440mo = new C08440mo(colorDrawable);
        this.A04 = c08440mo;
        int i2 = 1;
        int i3 = ((list == null || (size = list.size()) == 0) ? 1 : size) + (AnonymousClass000.A1T(drawable4) ? 1 : 0);
        Drawable[] drawableArr = new Drawable[i3 + 6];
        A03(drawable, null, this, drawableArr, 0);
        A03(drawable3, c15e3, this, drawableArr, 1);
        c08440mo.setColorFilter(null);
        AnonymousClass148.A00();
        if (c15e != null) {
            C08430mn c08430mn = new C08430mn(c08440mo, c15e);
            AnonymousClass148.A00();
            c08440mo = c08430mn;
        } else {
            AnonymousClass148.A00();
        }
        drawableArr[2] = c08440mo;
        A03(drawable5, c15e4, this, drawableArr, 3);
        A03(drawable6, c15e5, this, drawableArr, 4);
        A03(drawable2, c15e2, this, drawableArr, 5);
        if (i3 > 0) {
            if (list != null) {
                Iterator it = list.iterator();
                i2 = 0;
                while (it.hasNext()) {
                    A03((Drawable) it.next(), null, this, drawableArr, i2 + 6);
                    i2++;
                }
            }
            if (drawable4 != null) {
                A03(drawable4, null, this, drawableArr, i2 + 6);
            }
        }
        C08750nW c08750nW = new C08750nW(drawableArr);
        this.A03 = c08750nW;
        c08750nW.A02 = i;
        if (c08750nW.A04 == 1) {
            c08750nW.A04 = 0;
        }
        C08830nf c08830nf = new C08830nf(C08770nY.A02(c08750nW, this.A00));
        this.A05 = c08830nf;
        c08830nf.mutate();
        A05(this);
        AnonymousClass148.A00();
    }
}
