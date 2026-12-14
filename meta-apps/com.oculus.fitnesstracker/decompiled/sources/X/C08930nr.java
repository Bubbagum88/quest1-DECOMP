package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.util.AttributeSet;
import android.view.View;

/* renamed from: X.0nr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08930nr {
    public C08740nV A00;
    public C08740nV A01;
    public C08740nV A02;
    public final View A03;
    public final C08700nR A04 = C08700nR.A00();

    public final void A03() {
        this.A01 = null;
        A02();
        A02();
    }

    public static ColorStateList A00(C08930nr c08930nr) {
        C08740nV c08740nV = c08930nr.A00;
        if (c08740nV != null) {
            return c08740nV.A00;
        }
        return null;
    }

    public static PorterDuff.Mode A01(C08930nr c08930nr) {
        C08740nV c08740nV = c08930nr.A00;
        if (c08740nV != null) {
            return c08740nV.A01;
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x003c, code lost:
    
        if (r2.A03 == false) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02() {
        /*
            r5 = this;
            android.view.View r4 = r5.A03
            android.graphics.drawable.Drawable r3 = r4.getBackground()
            if (r3 == 0) goto L45
            X.0nV r0 = r5.A01
            if (r0 == 0) goto L46
            X.0nV r2 = r5.A02
            if (r2 != 0) goto L17
            X.0nV r2 = new X.0nV
            r2.<init>()
            r5.A02 = r2
        L17:
            r1 = 0
            r2.A00 = r1
            r0 = 0
            r2.A02 = r0
            r2.A01 = r1
            r2.A03 = r0
            android.content.res.ColorStateList r0 = r4.getBackgroundTintList()
            r1 = 1
            if (r0 == 0) goto L2c
            r2.A02 = r1
            r2.A00 = r0
        L2c:
            android.graphics.PorterDuff$Mode r0 = r4.getBackgroundTintMode()
            if (r0 == 0) goto L36
            r2.A03 = r1
            r2.A01 = r0
        L36:
            boolean r0 = r2.A02
            if (r0 != 0) goto L3e
            boolean r0 = r2.A03
            if (r0 == 0) goto L46
        L3e:
            int[] r0 = r4.getDrawableState()
            X.C08670nO.A01(r3, r2, r0)
        L45:
            return
        L46:
            X.0nV r2 = r5.A00
            if (r2 != 0) goto L3e
            X.0nV r2 = r5.A01
            if (r2 == 0) goto L45
            goto L3e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08930nr.A02():void");
    }

    public final void A04(int i) {
        ColorStateList A02;
        C08700nR c08700nR = this.A04;
        if (c08700nR != null) {
            Context context = this.A03.getContext();
            synchronized (c08700nR) {
                A02 = c08700nR.A00.A02(context, i);
            }
            if (A02 != null) {
                C08740nV c08740nV = this.A01;
                if (c08740nV == null) {
                    c08740nV = new C08740nV();
                    this.A01 = c08740nV;
                }
                c08740nV.A00 = A02;
                c08740nV.A02 = true;
                A02();
                A02();
            }
        }
        this.A01 = null;
        A02();
        A02();
    }

    public final void A05(ColorStateList colorStateList) {
        C08740nV c08740nV = this.A00;
        if (c08740nV == null) {
            c08740nV = new C08740nV();
            this.A00 = c08740nV;
        }
        c08740nV.A00 = colorStateList;
        c08740nV.A02 = true;
        A02();
    }

    public final void A06(PorterDuff.Mode mode) {
        C08740nV c08740nV = this.A00;
        if (c08740nV == null) {
            c08740nV = new C08740nV();
            this.A00 = c08740nV;
        }
        c08740nV.A01 = mode;
        c08740nV.A03 = true;
        A02();
    }

    public final void A07(AttributeSet attributeSet, int i) {
        ColorStateList A02;
        View view = this.A03;
        Context context = view.getContext();
        int[] iArr = C08960nv.A0P;
        C08690nQ A00 = C08690nQ.A00(context, attributeSet, iArr, i, 0);
        TypedArray typedArray = A00.A02;
        C08V.A05(context, typedArray, attributeSet, view, iArr, i);
        try {
            if (typedArray.hasValue(0)) {
                int resourceId = typedArray.getResourceId(0, -1);
                C08700nR c08700nR = this.A04;
                synchronized (c08700nR) {
                    A02 = c08700nR.A00.A02(context, resourceId);
                }
                if (A02 != null) {
                    C08740nV c08740nV = this.A01;
                    if (c08740nV == null) {
                        c08740nV = new C08740nV();
                        this.A01 = c08740nV;
                    }
                    c08740nV.A00 = A02;
                    c08740nV.A02 = true;
                    A02();
                }
            }
            if (typedArray.hasValue(1)) {
                view.setBackgroundTintList(A00.A01(1));
            }
            if (typedArray.hasValue(2)) {
                view.setBackgroundTintMode(C08590nG.A00(null, typedArray.getInt(2, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }

    public C08930nr(View view) {
        this.A03 = view;
    }
}
