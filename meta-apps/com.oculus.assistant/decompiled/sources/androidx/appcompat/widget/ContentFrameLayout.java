package androidx.appcompat.widget;

import X.AnonymousClass086;
import X.C0SA;
import X.C15181Ix;
import X.C1H8;
import X.C1HP;
import X.C1JB;
import X.InterfaceC14971Ib;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.widget.FrameLayout;

/* loaded from: classes2.dex */
public class ContentFrameLayout extends FrameLayout {
    public C1JB A00;
    public TypedValue A01;
    public TypedValue A02;
    public TypedValue A03;
    public TypedValue A04;
    public TypedValue A05;
    public TypedValue A06;
    public final Rect A07;

    public TypedValue getFixedHeightMajor() {
        TypedValue typedValue = this.A01;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        this.A01 = typedValue2;
        return typedValue2;
    }

    public TypedValue getFixedHeightMinor() {
        TypedValue typedValue = this.A02;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        this.A02 = typedValue2;
        return typedValue2;
    }

    public TypedValue getFixedWidthMajor() {
        TypedValue typedValue = this.A03;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        this.A03 = typedValue2;
        return typedValue2;
    }

    public TypedValue getFixedWidthMinor() {
        TypedValue typedValue = this.A04;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        this.A04 = typedValue2;
        return typedValue2;
    }

    public TypedValue getMinWidthMajor() {
        TypedValue typedValue = this.A05;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        this.A05 = typedValue2;
        return typedValue2;
    }

    public TypedValue getMinWidthMinor() {
        TypedValue typedValue = this.A06;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        this.A06 = typedValue2;
        return typedValue2;
    }

    public void setAttachListener(C1JB c1jb) {
        this.A00 = c1jb;
    }

    public ContentFrameLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A07 = C0SA.A08();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C1JB c1jb = this.A00;
        if (c1jb != null) {
            C1HP c1hp = ((C15181Ix) c1jb).A00;
            InterfaceC14971Ib interfaceC14971Ib = c1hp.A0K;
            if (interfaceC14971Ib != null) {
                interfaceC14971Ib.A1p();
            }
            if (c1hp.A09 != null) {
                c1hp.A08.getDecorView().removeCallbacks(c1hp.A0N);
                if (c1hp.A09.isShowing()) {
                    try {
                        c1hp.A09.dismiss();
                    } catch (IllegalArgumentException unused) {
                    }
                }
                c1hp.A09 = null;
            }
            AnonymousClass086 anonymousClass086 = c1hp.A0L;
            if (anonymousClass086 != null) {
                anonymousClass086.A00();
            }
            C1H8 c1h8 = c1hp.A0J(0).A0A;
            if (c1h8 != null) {
                c1h8.close();
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:44:? A[RETURN, SYNTHETIC] */
    @Override // android.widget.FrameLayout, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r12, int r13) {
        /*
            r11 = this;
            android.content.Context r0 = r11.getContext()
            android.util.DisplayMetrics r6 = X.C0S9.A0G(r0)
            int r1 = r6.widthPixels
            int r0 = r6.heightPixels
            boolean r10 = X.AnonymousClass000.A0k(r1, r0)
            int r7 = android.view.View.MeasureSpec.getMode(r12)
            int r4 = android.view.View.MeasureSpec.getMode(r13)
            r5 = 6
            r2 = 5
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r3 = 1073741824(0x40000000, float:2.0)
            if (r7 != r1) goto Lcf
            if (r10 == 0) goto Lcb
            android.util.TypedValue r8 = r11.A04
        L24:
            if (r8 == 0) goto Lcf
            int r0 = r8.type
            if (r0 == 0) goto Lcf
            if (r0 != r2) goto Lc0
            float r0 = r8.getDimension(r6)
        L30:
            int r9 = (int) r0
            if (r9 <= 0) goto Lcf
            android.graphics.Rect r0 = r11.A07
            int r8 = r0.left
            int r0 = r0.right
            int r8 = r8 + r0
            int r9 = r9 - r8
            int r0 = android.view.View.MeasureSpec.getSize(r12)
            int r0 = java.lang.Math.min(r9, r0)
            int r12 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r3)
            r9 = 1
        L48:
            if (r4 != r1) goto L71
            if (r10 == 0) goto Lbd
            android.util.TypedValue r4 = r11.A01
        L4e:
            if (r4 == 0) goto L71
            int r0 = r4.type
            if (r0 == 0) goto L71
            if (r0 != r2) goto Lb3
            float r0 = r4.getDimension(r6)
        L5a:
            int r8 = (int) r0
            if (r8 <= 0) goto L71
            android.graphics.Rect r0 = r11.A07
            int r4 = r0.top
            int r0 = r0.bottom
            int r4 = r4 + r0
            int r8 = r8 - r4
            int r0 = android.view.View.MeasureSpec.getSize(r13)
            int r0 = java.lang.Math.min(r8, r0)
            int r13 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r3)
        L71:
            super.onMeasure(r12, r13)
            int r4 = r11.getMeasuredWidth()
            android.view.View.MeasureSpec.makeMeasureSpec(r4, r3)
            if (r9 != 0) goto La3
            if (r7 != r1) goto La3
            if (r10 == 0) goto Lb0
            android.util.TypedValue r1 = r11.A06
        L83:
            if (r1 == 0) goto La3
            int r0 = r1.type
            if (r0 == 0) goto La3
            if (r0 != r2) goto La4
            float r0 = r1.getDimension(r6)
        L8f:
            int r2 = (int) r0
            if (r2 <= 0) goto L9a
            android.graphics.Rect r0 = r11.A07
            int r1 = r0.left
            int r0 = r0.right
            int r1 = r1 + r0
            int r2 = r2 - r1
        L9a:
            if (r4 >= r2) goto La3
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r2, r3)
            super.onMeasure(r0, r13)
        La3:
            return
        La4:
            if (r0 != r5) goto Lae
            int r0 = r6.widthPixels
            float r0 = (float) r0
            float r0 = r1.getFraction(r0, r0)
            goto L8f
        Lae:
            r2 = 0
            goto L9a
        Lb0:
            android.util.TypedValue r1 = r11.A05
            goto L83
        Lb3:
            if (r0 != r5) goto L71
            int r0 = r6.heightPixels
            float r0 = (float) r0
            float r0 = r4.getFraction(r0, r0)
            goto L5a
        Lbd:
            android.util.TypedValue r4 = r11.A02
            goto L4e
        Lc0:
            if (r0 != r5) goto Lcf
            int r0 = r6.widthPixels
            float r0 = (float) r0
            float r0 = r8.getFraction(r0, r0)
            goto L30
        Lcb:
            android.util.TypedValue r8 = r11.A03
            goto L24
        Lcf:
            r9 = 0
            goto L48
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ContentFrameLayout.onMeasure(int, int):void");
    }

    public ContentFrameLayout(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public ContentFrameLayout(Context context) {
        this(context, null);
    }
}
