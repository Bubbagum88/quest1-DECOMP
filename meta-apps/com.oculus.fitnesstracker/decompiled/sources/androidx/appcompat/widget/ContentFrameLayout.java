package androidx.appcompat.widget;

import X.AnonymousClass001;
import X.C006308l;
import X.C06920gn;
import X.C09460on;
import X.C0p3;
import X.C10410qX;
import X.InterfaceC10150q6;
import X.InterfaceC10550ql;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.widget.FrameLayout;

/* loaded from: classes2.dex */
public class ContentFrameLayout extends FrameLayout {
    public InterfaceC10550ql A00;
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
        TypedValue A0H = C06920gn.A0H();
        this.A01 = A0H;
        return A0H;
    }

    public TypedValue getFixedHeightMinor() {
        TypedValue typedValue = this.A02;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue A0H = C06920gn.A0H();
        this.A02 = A0H;
        return A0H;
    }

    public TypedValue getFixedWidthMajor() {
        TypedValue typedValue = this.A03;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue A0H = C06920gn.A0H();
        this.A03 = A0H;
        return A0H;
    }

    public TypedValue getFixedWidthMinor() {
        TypedValue typedValue = this.A04;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue A0H = C06920gn.A0H();
        this.A04 = A0H;
        return A0H;
    }

    public TypedValue getMinWidthMajor() {
        TypedValue typedValue = this.A05;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue A0H = C06920gn.A0H();
        this.A05 = A0H;
        return A0H;
    }

    public TypedValue getMinWidthMinor() {
        TypedValue typedValue = this.A06;
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue A0H = C06920gn.A0H();
        this.A06 = A0H;
        return A0H;
    }

    public void setAttachListener(InterfaceC10550ql interfaceC10550ql) {
        this.A00 = interfaceC10550ql;
    }

    public ContentFrameLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A07 = AnonymousClass001.A04();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        InterfaceC10550ql interfaceC10550ql = this.A00;
        if (interfaceC10550ql != null) {
            C0p3 c0p3 = ((C10410qX) interfaceC10550ql).A00;
            InterfaceC10150q6 interfaceC10150q6 = c0p3.A0K;
            if (interfaceC10150q6 != null) {
                interfaceC10150q6.A29();
            }
            if (c0p3.A09 != null) {
                c0p3.A08.getDecorView().removeCallbacks(c0p3.A0N);
                if (c0p3.A09.isShowing()) {
                    try {
                        c0p3.A09.dismiss();
                    } catch (IllegalArgumentException unused) {
                    }
                }
                c0p3.A09 = null;
            }
            C006308l c006308l = c0p3.A0L;
            if (c006308l != null) {
                c006308l.A00();
            }
            C09460on c09460on = c0p3.A0J(0).A0A;
            if (c09460on != null) {
                c09460on.close();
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
            android.util.DisplayMetrics r6 = X.AnonymousClass001.A06(r0)
            int r1 = r6.widthPixels
            int r0 = r6.heightPixels
            boolean r10 = X.AnonymousClass001.A0i(r1, r0)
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
