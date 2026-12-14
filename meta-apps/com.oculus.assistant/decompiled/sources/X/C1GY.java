package X;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.widget.CompoundButton;

/* renamed from: X.1GY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GY {
    public ColorStateList A00 = null;
    public PorterDuff.Mode A01 = null;
    public boolean A02 = false;
    public boolean A03 = false;
    public boolean A04;
    public final CompoundButton A05;

    public static final void A00(C1GY c1gy) {
        CompoundButton compoundButton = c1gy.A05;
        Drawable buttonDrawable = compoundButton.getButtonDrawable();
        if (buttonDrawable != null) {
            if (c1gy.A02 || c1gy.A03) {
                Drawable mutate = buttonDrawable.mutate();
                if (c1gy.A02) {
                    mutate.setTintList(c1gy.A00);
                }
                if (c1gy.A03) {
                    mutate.setTintMode(c1gy.A01);
                }
                if (mutate.isStateful()) {
                    mutate.setState(compoundButton.getDrawableState());
                }
                compoundButton.setButtonDrawable(mutate);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x004c A[Catch: all -> 0x006b, TryCatch #1 {all -> 0x006b, blocks: (B:3:0x0018, B:5:0x001e, B:8:0x0024, B:9:0x0045, B:11:0x004c, B:12:0x0053, B:14:0x005a, B:21:0x002f, B:23:0x0035, B:25:0x003b), top: B:2:0x0018 }] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x005a A[Catch: all -> 0x006b, TRY_LEAVE, TryCatch #1 {all -> 0x006b, blocks: (B:3:0x0018, B:5:0x001e, B:8:0x0024, B:9:0x0045, B:11:0x004c, B:12:0x0053, B:14:0x005a, B:21:0x002f, B:23:0x0035, B:25:0x003b), top: B:2:0x0018 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(android.util.AttributeSet r10, int r11) {
        /*
            r9 = this;
            android.widget.CompoundButton r3 = r9.A05
            android.content.Context r4 = r3.getContext()
            int[] r5 = X.C14561Ga.A0B
            r9 = 0
            r6 = r10
            r8 = r11
            X.1GA r2 = X.C1GA.A00(r4, r10, r5, r11, r9)
            r3.getContext()
            android.content.res.TypedArray r7 = r2.A02
            r3.saveAttributeDataForStyleable(r4, r5, r6, r7, r8, r9)
            r1 = 1
            boolean r0 = r7.hasValue(r1)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L2f
            int r0 = r7.getResourceId(r1, r9)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L2f
            r3.getContext()     // Catch: android.content.res.Resources.NotFoundException -> L2f java.lang.Throwable -> L6b
            android.graphics.drawable.Drawable r0 = X.C1GL.A00(r4, r0)     // Catch: android.content.res.Resources.NotFoundException -> L2f java.lang.Throwable -> L6b
            r3.setButtonDrawable(r0)     // Catch: android.content.res.Resources.NotFoundException -> L2f java.lang.Throwable -> L6b
            goto L45
        L2f:
            boolean r0 = r7.hasValue(r9)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L45
            int r0 = r7.getResourceId(r9, r9)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L45
            r3.getContext()     // Catch: java.lang.Throwable -> L6b
            android.graphics.drawable.Drawable r0 = X.C1GL.A00(r4, r0)     // Catch: java.lang.Throwable -> L6b
            r3.setButtonDrawable(r0)     // Catch: java.lang.Throwable -> L6b
        L45:
            r1 = 2
            boolean r0 = r7.hasValue(r1)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L53
            android.content.res.ColorStateList r0 = r2.A01(r1)     // Catch: java.lang.Throwable -> L6b
            r3.setButtonTintList(r0)     // Catch: java.lang.Throwable -> L6b
        L53:
            r1 = 3
            boolean r0 = r7.hasValue(r1)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L67
            r0 = -1
            int r1 = r7.getInt(r1, r0)     // Catch: java.lang.Throwable -> L6b
            r0 = 0
            android.graphics.PorterDuff$Mode r0 = X.C1GR.A00(r0, r1)     // Catch: java.lang.Throwable -> L6b
            r3.setButtonTintMode(r0)     // Catch: java.lang.Throwable -> L6b
        L67:
            r7.recycle()
            return
        L6b:
            r0 = move-exception
            r7.recycle()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1GY.A01(android.util.AttributeSet, int):void");
    }

    public C1GY(CompoundButton compoundButton) {
        this.A05 = compoundButton;
    }
}
