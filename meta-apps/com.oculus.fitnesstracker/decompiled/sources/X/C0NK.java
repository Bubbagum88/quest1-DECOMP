package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.Layout;
import android.text.Spannable;
import android.text.Spanned;
import android.text.TextUtils;
import android.text.method.LinkMovementMethod;
import android.text.util.Linkify;
import android.view.ViewGroup;

/* renamed from: X.0NK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NK extends C09030o2 implements InterfaceC008809o {
    public static final ViewGroup.LayoutParams A0C = new ViewGroup.LayoutParams(0, 0);
    public int A00;
    public TextUtils.TruncateAt A01;
    public boolean A02;
    public int A03;
    public int A04;
    public Spannable A05;
    public C05820ds A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public final int A0A;
    public final int A0B;

    @Override // android.widget.TextView, android.view.View
    public final boolean hasOverlappingRendering() {
        return false;
    }

    private void A00() {
        C05820ds c05820ds = this.A06;
        if (c05820ds != null) {
            c05820ds.A00.setBackground(null);
            c05820ds.A00 = null;
            c05820ds.A01 = null;
        }
        this.A06 = new C05820ds(this);
        this.A04 = 0;
        this.A03 = Integer.MAX_VALUE;
        this.A02 = false;
        this.A00 = 0;
        this.A09 = false;
        this.A01 = TextUtils.TruncateAt.END;
        this.A05 = null;
    }

    public final void A02() {
        setEllipsize((this.A03 == Integer.MAX_VALUE || this.A02) ? null : this.A01);
    }

    public final void A03(float f, int i) {
        C05820ds.A00(this.A06).A0D(f, i);
    }

    public final void A04(int i, float f) {
        C05820ds.A00(this.A06).A0E(i, f);
    }

    public final void A05(int i, float f, float f2) {
        C05820ds.A00(this.A06).A0F(i, f, f2);
    }

    public Spannable getSpanned() {
        return this.A05;
    }

    @Override // android.widget.TextView, android.view.View, android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        if (this.A07 && (getText() instanceof Spanned)) {
            Spanned spanned = (Spanned) getText();
            for (C0NH c0nh : (C0NH[]) spanned.getSpans(0, spanned.length(), C0NH.class)) {
                if (((C01200Bt) c0nh).A01 == drawable) {
                    invalidate();
                }
            }
        }
        super.invalidateDrawable(drawable);
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        this.A06.A02(i);
    }

    public void setBorderRadius(float f) {
        this.A06.A01(f);
    }

    public void setBorderStyle(String str) {
        C05820ds.A00(this.A06).A0G(str);
    }

    public void setGravityHorizontal(int i) {
        if (i == 0) {
            i = this.A0A;
        }
        setGravity(i | (getGravity() & (-8) & (-8388616)));
    }

    public void setGravityVertical(int i) {
        if (i == 0) {
            i = this.A0B;
        }
        setGravity(i | (getGravity() & (-113)));
    }

    public void setNumberOfLines(int i) {
        if (i == 0) {
            i = Integer.MAX_VALUE;
        }
        this.A03 = i;
        setSingleLine(AnonymousClass000.A1O(i));
        setMaxLines(this.A03);
    }

    public void setText(C0IY c0iy) {
        this.A07 = c0iy.A0C;
        if (getLayoutParams() == null) {
            setLayoutParams(A0C);
        }
        Spannable spannable = c0iy.A0B;
        int i = this.A00;
        if (i > 0) {
            Linkify.addLinks(spannable, i);
            setMovementMethod(LinkMovementMethod.getInstance());
        }
        setText(spannable);
        float f = c0iy.A02;
        float f2 = c0iy.A04;
        float f3 = c0iy.A03;
        float f4 = c0iy.A01;
        if (f != -1.0f && f4 != -1.0f && f3 != -1.0f && f4 != -1.0f) {
            setPadding((int) Math.floor(f), (int) Math.floor(f2), (int) Math.floor(f3), (int) Math.floor(f4));
        }
        int i2 = c0iy.A09;
        int i3 = this.A04;
        if (i3 != i2) {
            this.A04 = i2;
            i3 = i2;
        }
        setGravityHorizontal(i3);
        int breakStrategy = getBreakStrategy();
        int i4 = c0iy.A0A;
        if (breakStrategy != i4) {
            setBreakStrategy(i4);
        }
        int justificationMode = getJustificationMode();
        int i5 = c0iy.A06;
        if (justificationMode != i5) {
            setJustificationMode(i5);
        }
        requestLayout();
    }

    @Override // android.widget.TextView
    public void setTextIsSelectable(boolean z) {
        this.A09 = z;
        super.setTextIsSelectable(z);
    }

    @Override // android.widget.TextView, android.view.View
    public final boolean verifyDrawable(Drawable drawable) {
        if (this.A07 && (getText() instanceof Spanned)) {
            Spanned spanned = (Spanned) getText();
            for (C0NH c0nh : (C0NH[]) spanned.getSpans(0, spanned.length(), C0NH.class)) {
                if (((C01200Bt) c0nh).A01 == drawable) {
                    return true;
                }
            }
        }
        return super.verifyDrawable(drawable);
    }

    public C0NK(Context context) {
        super(context);
        this.A0A = getGravity() & 8388615;
        this.A0B = getGravity() & 112;
        A00();
    }

    private C06650ft getReactContext() {
        return (C06650ft) getContext();
    }

    public final void A01() {
        A00();
        setBreakStrategy(0);
        setMovementMethod(getDefaultMovementMethod());
        setJustificationMode(0);
        setLayoutParams(A0C);
        super.setText((CharSequence) null);
        setGravityHorizontal(this.A0A);
        setGravityVertical(this.A0B);
        setNumberOfLines(this.A03);
        this.A02 = this.A02;
        this.A00 = this.A00;
        setTextIsSelectable(this.A09);
        setIncludeFontPadding(true);
        setEnabled(true);
        this.A00 = 0;
        this.A01 = this.A01;
        setEnabled(true);
        setFocusable(16);
        setHyphenationFrequency(0);
        A02();
    }

    @Override // X.InterfaceC008809o
    public final int A6q(float f, float f2) {
        int i;
        CharSequence text = getText();
        int id = getId();
        int i2 = (int) f;
        int i3 = (int) f2;
        Layout layout = getLayout();
        if (layout != null) {
            int lineForVertical = layout.getLineForVertical(i3);
            int lineLeft = (int) layout.getLineLeft(lineForVertical);
            int lineRight = (int) layout.getLineRight(lineForVertical);
            if ((text instanceof Spanned) && i2 >= lineLeft && i2 <= lineRight) {
                Spanned spanned = (Spanned) text;
                try {
                    int offsetForHorizontal = layout.getOffsetForHorizontal(lineForVertical, i2);
                    C0NL[] c0nlArr = (C0NL[]) spanned.getSpans(offsetForHorizontal, offsetForHorizontal, C0NL.class);
                    if (c0nlArr != null) {
                        int length = text.length();
                        for (int i4 = 0; i4 < c0nlArr.length; i4++) {
                            int spanStart = spanned.getSpanStart(c0nlArr[i4]);
                            int spanEnd = spanned.getSpanEnd(c0nlArr[i4]);
                            if (spanEnd >= offsetForHorizontal && (i = spanEnd - spanStart) <= length) {
                                id = c0nlArr[i4].A00;
                                length = i;
                            }
                        }
                    }
                } catch (ArrayIndexOutOfBoundsException e) {
                    C0GF.A05("ReactNative", C000200j.A0N("Crash in HorizontalMeasurementProvider: ", e));
                }
            }
        }
        return id;
    }

    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e2, code lost:
    
        if (r5 != Integer.MIN_VALUE) goto L19;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean dispatchHoverEvent(android.view.MotionEvent r11) {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0NK.dispatchHoverEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.widget.TextView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        setTextIsSelectable(this.A09);
        if (this.A07 && (getText() instanceof Spanned)) {
            Spanned spanned = (Spanned) getText();
            for (C0NH c0nh : (C0NH[]) spanned.getSpans(0, spanned.length(), C0NH.class)) {
                c0nh.A02();
            }
        }
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        if (this.A07 && (getText() instanceof Spanned)) {
            Spanned spanned = (Spanned) getText();
            for (C0NH c0nh : (C0NH[]) spanned.getSpans(0, spanned.length(), C0NH.class)) {
                c0nh.A03();
            }
        }
    }

    @Override // android.view.View
    public final void onFinishTemporaryDetach() {
        super.onFinishTemporaryDetach();
        if (this.A07 && (getText() instanceof Spanned)) {
            Spanned spanned = (Spanned) getText();
            for (C0NH c0nh : (C0NH[]) spanned.getSpans(0, spanned.length(), C0NH.class)) {
                c0nh.A04();
            }
        }
    }

    @Override // android.view.View
    public final void onStartTemporaryDetach() {
        super.onStartTemporaryDetach();
        if (this.A07 && (getText() instanceof Spanned)) {
            Spanned spanned = (Spanned) getText();
            for (C0NH c0nh : (C0NH[]) spanned.getSpans(0, spanned.length(), C0NH.class)) {
                c0nh.A05();
            }
        }
    }

    public void setAdjustFontSizeToFit(boolean z) {
        this.A02 = z;
    }

    public void setEllipsizeLocation(TextUtils.TruncateAt truncateAt) {
        this.A01 = truncateAt;
    }

    public void setLinkifyMask(int i) {
        this.A00 = i;
    }

    public void setNotifyOnInlineViewLayout(boolean z) {
        this.A08 = z;
    }

    public void setSpanned(Spannable spannable) {
        this.A05 = spannable;
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x00c1, code lost:
    
        if (r19 <= r2) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x012d, code lost:
    
        if (r9 != false) goto L50;
     */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00be  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00d5  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0118 A[SYNTHETIC] */
    @Override // X.C09030o2, android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayout(boolean r22, int r23, int r24, int r25, int r26) {
        /*
            Method dump skipped, instructions count: 425
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0NK.onLayout(boolean, int, int, int, int):void");
    }
}
