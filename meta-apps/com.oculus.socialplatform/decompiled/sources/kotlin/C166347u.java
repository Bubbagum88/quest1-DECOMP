package kotlin;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.widget.CompoundButton;
import androidx.annotation.NonNull;

/* renamed from: X.47u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C166347u {
    public ColorStateList A00 = null;
    public PorterDuff.Mode A01 = null;
    public boolean A02 = false;
    public boolean A03 = false;
    public boolean A04;

    @NonNull
    public final CompoundButton A05;

    public static final void A00(C166347u c166347u) {
        CompoundButton compoundButton = c166347u.A05;
        Drawable buttonDrawable = compoundButton.getButtonDrawable();
        if (buttonDrawable != null) {
            if (c166347u.A02 || c166347u.A03) {
                Drawable mutate = buttonDrawable.mutate();
                if (c166347u.A02) {
                    mutate.setTintList(c166347u.A00);
                }
                if (c166347u.A03) {
                    mutate.setTintMode(c166347u.A01);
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
    public final void A01(@androidx.annotation.Nullable android.util.AttributeSet r11, int r12) {
        /*
            r10 = this;
            android.widget.CompoundButton r7 = r10.A05
            android.content.Context r4 = r7.getContext()
            int[] r8 = kotlin.C49M.A0B
            r3 = 0
            r6 = r11
            r9 = r12
            X.47Q r2 = kotlin.C47Q.A00(r4, r11, r8, r12, r3)
            r7.getContext()
            android.content.res.TypedArray r5 = r2.A02
            kotlin.C00890Ai.A04(r4, r5, r6, r7, r8, r9)
            r1 = 1
            boolean r0 = r5.hasValue(r1)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L2f
            int r0 = r5.getResourceId(r1, r3)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L2f
            r7.getContext()     // Catch: android.content.res.Resources.NotFoundException -> L2f java.lang.Throwable -> L6b
            android.graphics.drawable.Drawable r0 = kotlin.C165447g.A00(r4, r0)     // Catch: android.content.res.Resources.NotFoundException -> L2f java.lang.Throwable -> L6b
            r7.setButtonDrawable(r0)     // Catch: android.content.res.Resources.NotFoundException -> L2f java.lang.Throwable -> L6b
            goto L45
        L2f:
            boolean r0 = r5.hasValue(r3)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L45
            int r0 = r5.getResourceId(r3, r3)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L45
            r7.getContext()     // Catch: java.lang.Throwable -> L6b
            android.graphics.drawable.Drawable r0 = kotlin.C165447g.A00(r4, r0)     // Catch: java.lang.Throwable -> L6b
            r7.setButtonDrawable(r0)     // Catch: java.lang.Throwable -> L6b
        L45:
            r1 = 2
            boolean r0 = r5.hasValue(r1)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L53
            android.content.res.ColorStateList r0 = r2.A01(r1)     // Catch: java.lang.Throwable -> L6b
            r7.setButtonTintList(r0)     // Catch: java.lang.Throwable -> L6b
        L53:
            r1 = 3
            boolean r0 = r5.hasValue(r1)     // Catch: java.lang.Throwable -> L6b
            if (r0 == 0) goto L67
            r0 = -1
            int r1 = r5.getInt(r1, r0)     // Catch: java.lang.Throwable -> L6b
            r0 = 0
            android.graphics.PorterDuff$Mode r0 = kotlin.AnonymousClass473.A00(r0, r1)     // Catch: java.lang.Throwable -> L6b
            r7.setButtonTintMode(r0)     // Catch: java.lang.Throwable -> L6b
        L67:
            r5.recycle()
            return
        L6b:
            r0 = move-exception
            r5.recycle()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C166347u.A01(android.util.AttributeSet, int):void");
    }

    public C166347u(@NonNull CompoundButton compoundButton) {
        this.A05 = compoundButton;
    }
}
