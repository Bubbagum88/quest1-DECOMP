package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.util.AttributeSet;
import android.view.View;

/* renamed from: X.2Gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45482Gb {
    public C2O6 A00;
    public C2O6 A01;
    public C2O6 A02;
    public final View A03;
    public final C2J0 A04 = C2J0.A00();

    public C45482Gb(View view) {
        this.A03 = view;
    }

    public static ColorStateList A00(C45482Gb c45482Gb) {
        C2O6 c2o6 = c45482Gb.A00;
        if (c2o6 != null) {
            return c2o6.A00;
        }
        return null;
    }

    public static PorterDuff.Mode A01(C45482Gb c45482Gb) {
        C2O6 c2o6 = c45482Gb.A00;
        if (c2o6 != null) {
            return c2o6.A01;
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0046  */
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
            X.2O6 r0 = r5.A01
            if (r0 == 0) goto L46
            X.2O6 r2 = r5.A02
            if (r2 != 0) goto L17
            X.2O6 r2 = new X.2O6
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
            X.C2F9.A01(r3, r2, r0)
        L45:
            return
        L46:
            X.2O6 r2 = r5.A00
            if (r2 != 0) goto L3e
            X.2O6 r2 = r5.A01
            if (r2 == 0) goto L45
            goto L3e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45482Gb.A02():void");
    }

    public final void A03() {
        this.A01 = null;
        A02();
        A02();
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0015  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(int r4) {
        /*
            r3 = this;
            X.2J0 r2 = r3.A04
            if (r2 == 0) goto L15
            android.view.View r0 = r3.A03
            android.content.Context r1 = r0.getContext()
            monitor-enter(r2)
            X.2F9 r0 = r2.A00     // Catch: java.lang.Throwable -> L12
            android.content.res.ColorStateList r0 = r0.A02(r1, r4)     // Catch: java.lang.Throwable -> L12
            goto L19
        L12:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L12
            throw r0
        L15:
            r0 = 0
            r3.A01 = r0
            goto L2c
        L19:
            monitor-exit(r2)
            if (r0 == 0) goto L15
            X.2O6 r1 = r3.A01
            if (r1 != 0) goto L27
            X.2O6 r1 = new X.2O6
            r1.<init>()
            r3.A01 = r1
        L27:
            r1.A00 = r0
            r0 = 1
            r1.A02 = r0
        L2c:
            r3.A02()
            r3.A02()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45482Gb.A04(int):void");
    }

    public final void A05(ColorStateList colorStateList) {
        C2O6 c2o6 = this.A00;
        if (c2o6 == null) {
            c2o6 = new C2O6();
            this.A00 = c2o6;
        }
        c2o6.A00 = colorStateList;
        c2o6.A02 = true;
        A02();
    }

    public final void A06(PorterDuff.Mode mode) {
        C2O6 c2o6 = this.A00;
        if (c2o6 == null) {
            c2o6 = new C2O6();
            this.A00 = c2o6;
        }
        c2o6.A01 = mode;
        c2o6.A03 = true;
        A02();
    }

    public final void A07(AttributeSet attributeSet, int i) {
        ColorStateList colorStateListA02;
        View view = this.A03;
        Context context = view.getContext();
        int[] iArr = C2IT.A0N;
        C2HL c2hl = new C2HL(context, context.obtainStyledAttributes(attributeSet, iArr, i, 0));
        TypedArray typedArray = c2hl.A02;
        AbstractC45422Fe.A04(context, typedArray, attributeSet, view, iArr, i);
        try {
            if (typedArray.hasValue(0)) {
                int resourceId = typedArray.getResourceId(0, -1);
                C2J0 c2j0 = this.A04;
                synchronized (c2j0) {
                    colorStateListA02 = c2j0.A00.A02(context, resourceId);
                }
                if (colorStateListA02 != null) {
                    C2O6 c2o6 = this.A01;
                    if (c2o6 == null) {
                        c2o6 = new C2O6();
                        this.A01 = c2o6;
                    }
                    c2o6.A00 = colorStateListA02;
                    c2o6.A02 = true;
                    A02();
                }
            }
            if (typedArray.hasValue(1)) {
                view.setBackgroundTintList(c2hl.A01(1));
            }
            if (typedArray.hasValue(2)) {
                view.setBackgroundTintMode(C2IC.A00(null, typedArray.getInt(2, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }
}
