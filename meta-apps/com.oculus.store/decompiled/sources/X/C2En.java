package X;

import android.R;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.Layout;
import android.text.Spannable;
import android.text.SpannableString;
import android.text.Spanned;
import android.text.TextPaint;
import android.text.TextUtils;
import android.text.method.LinkMovementMethod;
import android.text.util.Linkify;
import android.view.KeyEvent;
import android.view.ViewGroup;
import android.widget.TextView;
import com.facebook.react.views.text.PreparedLayout;
import com.facebook.systrace.Systrace;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.2En, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2En extends C2FG implements InterfaceC425822n {
    public static final Method A0G;
    public static final ViewGroup.LayoutParams A0H = new ViewGroup.LayoutParams(0, 0);
    public int A00;
    public Spannable A01;
    public TextUtils.TruncateAt A02;
    public C2AZ A03;
    public PreparedLayout A04;
    public boolean A05;
    public boolean A06;
    public float A07;
    public float A08;
    public float A09;
    public float A0A;
    public int A0B;
    public Spanned A0C;
    public C45102Dd A0D;
    public boolean A0E;
    public final float A0F;

    static {
        Method method = null;
        if (Build.VERSION.SDK_INT >= 35) {
            try {
                method = TextView.class.getMethod("setUseBoundsForWidth", Boolean.TYPE);
            } catch (NoSuchMethodException unused) {
            }
        }
        A0G = method;
    }

    public C2En(Context context) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        super(context, null, R.attr.textViewStyle);
        this.A03 = C2AZ.A04;
        this.A0F = getTextSize();
        A02();
    }

    private int A00(Layout layout) {
        int availableVerticalSpace = getAvailableVerticalSpace();
        if (layout.getHeight() >= availableVerticalSpace) {
            return 0;
        }
        int gravity = getGravity() & 112;
        if (gravity == 80) {
            return availableVerticalSpace - layout.getHeight();
        }
        if (gravity == 16) {
            return (availableVerticalSpace - layout.getHeight()) / 2;
        }
        return 0;
    }

    private void A01() {
        float f = this.A07;
        if (!Float.isNaN(f)) {
            setTextSize(0, f);
        }
        float f2 = this.A08;
        if (Float.isNaN(f2)) {
            return;
        }
        super.setLetterSpacing(f2);
    }

    private void A02() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        this.A0B = Integer.MAX_VALUE;
        this.A05 = false;
        this.A00 = 0;
        this.A06 = false;
        this.A0E = false;
        this.A02 = TextUtils.TruncateAt.END;
        this.A07 = Float.NaN;
        this.A0A = Float.NaN;
        this.A09 = Float.NaN;
        this.A08 = 0.0f;
        this.A03 = C2AZ.A04;
        this.A01 = null;
        this.A0C = null;
        this.A0D = null;
        this.A04 = null;
        Method method = A0G;
        if (method != null) {
            try {
                method.invoke(this, false);
            } catch (ReflectiveOperationException e) {
                AbstractC25841Lg.A08("ReactNative", "Could not disable useBoundsForWidth on ReactTextView", e);
            }
        }
    }

    private void A03(Canvas canvas, Layout layout, Spannable spannable, C2QQ[] c2qqArr, boolean z, boolean z2) {
        int length = c2qqArr.length;
        if (length != 0) {
            canvas.save();
            int i = 0;
            canvas.translate(getCompoundPaddingLeft(), getExtendedPaddingTop() + (z2 ? A00(layout) : 0));
            do {
                C2QQ c2qq = c2qqArr[i];
                int spanStart = spannable.getSpanStart(c2qq);
                int spanEnd = spannable.getSpanEnd(c2qq);
                if (!z) {
                    c2qq.A00(canvas, layout, spanStart, spanEnd);
                }
                i++;
            } while (i < length);
            canvas.restore();
        }
    }

    private void A04(C45102Dd c45102Dd) {
        this.A0D = c45102Dd;
        if (c45102Dd != null) {
            C45082Db.A0E(getPaint(), this.A0F);
            A01();
            TextPaint paint = getPaint();
            Context context = getContext();
            C45082Db.A0C(context.getAssets(), paint, c45102Dd, AbstractC45092Dc.A00(context));
        }
    }

    private int getAvailableVerticalSpace() {
        return (getHeight() - getExtendedPaddingTop()) - getExtendedPaddingBottom();
    }

    private int getLineBreakStyleCompat() {
        if (Build.VERSION.SDK_INT >= 33) {
            return getLineBreakStyle();
        }
        return 0;
    }

    private int getLineBreakWordStyleCompat() {
        if (Build.VERSION.SDK_INT >= 33) {
            return getLineBreakWordStyle();
        }
        return 0;
    }

    public final void A05() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        A02();
        if (getParent() != null) {
            ((ViewGroup) getParent()).removeView(this);
        }
        if (getBackground() instanceof C2Fd) {
            Drawable background = getBackground();
            C12060fs.A0Y(background, "null cannot be cast to non-null type com.facebook.react.uimanager.drawable.CompositeBackgroundDrawable");
            setBackground(((C2Fd) background).A04);
        }
        setBreakStrategy(0);
        setMovementMethod(getDefaultMovementMethod());
        setJustificationMode(0);
        setLayoutParams(A0H);
        super.setText((CharSequence) null);
        C45082Db.A0E(getPaint(), this.A0F);
        A01();
        setGravity(8388659);
        setNumberOfLines(this.A0B);
        this.A05 = this.A05;
        this.A00 = this.A00;
        setTextIsSelectable(this.A06);
        setIncludeFontPadding(true);
        setEnabled(true);
        this.A00 = 0;
        this.A02 = this.A02;
        setEnabled(true);
        int i = Build.VERSION.SDK_INT;
        setFocusable(16);
        setImportantForAccessibility(1);
        setHyphenationFrequency(0);
        if (i >= 33) {
            setLineBreakStyle(0);
            setLineBreakWordStyle(0);
        }
        A06();
    }

    public final void A06() {
        setEllipsize((this.A0B == Integer.MAX_VALUE || this.A05) ? null : this.A02);
    }

    @Override // X.InterfaceC425822n
    public final int AJT(float f, float f2) {
        int i;
        int i2;
        CharSequence text = getText();
        int id = getId();
        int i3 = (int) f;
        int i4 = (int) f2;
        Layout layout = getLayout();
        if (layout != null) {
            int lineForVertical = layout.getLineForVertical(i4);
            int lineLeft = (int) layout.getLineLeft(lineForVertical);
            int lineRight = (int) layout.getLineRight(lineForVertical);
            if ((text instanceof Spanned) && i3 >= lineLeft && i3 <= lineRight) {
                Spanned spanned = (Spanned) text;
                try {
                    int offsetForHorizontal = layout.getOffsetForHorizontal(lineForVertical, i3);
                    int i5 = 0;
                    if (this.A04 != null) {
                        C2QX[] c2qxArr = (C2QX[]) spanned.getSpans(offsetForHorizontal, offsetForHorizontal, C2QX.class);
                        if (c2qxArr != null) {
                            int length = text.length();
                            while (i5 < c2qxArr.length) {
                                int spanStart = spanned.getSpanStart(c2qxArr[i5]);
                                int spanEnd = spanned.getSpanEnd(c2qxArr[i5]);
                                if (spanEnd >= offsetForHorizontal && (i2 = spanEnd - spanStart) <= length) {
                                    id = this.A04.reactTags[c2qxArr[i5].A00];
                                    length = i2;
                                }
                                i5++;
                            }
                            return id;
                        }
                    } else {
                        C2QW[] c2qwArr = (C2QW[]) spanned.getSpans(offsetForHorizontal, offsetForHorizontal, C2QW.class);
                        if (c2qwArr != null) {
                            int length2 = text.length();
                            while (i5 < c2qwArr.length) {
                                int spanStart2 = spanned.getSpanStart(c2qwArr[i5]);
                                int spanEnd2 = spanned.getSpanEnd(c2qwArr[i5]);
                                if (spanEnd2 >= offsetForHorizontal && (i = spanEnd2 - spanStart2) <= length2) {
                                    id = c2qwArr[i5].A00;
                                    length2 = i;
                                }
                                i5++;
                            }
                            return id;
                        }
                    }
                } catch (ArrayIndexOutOfBoundsException e) {
                    AbstractC25841Lg.A05("ReactNative", AbstractC10410d4.A0G("Crash in HorizontalMeasurementProvider: ", e.getMessage()));
                }
            }
        }
        return id;
    }

    /* JADX WARN: Removed duplicated region for block: B:51:0x00d3  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean dispatchHoverEvent(android.view.MotionEvent r10) {
        /*
            r9 = this;
            android.view.View$AccessibilityDelegate r0 = X.AbstractC45422Fe.A00(r9)
            if (r0 == 0) goto Ldc
            X.2Gc r7 = X.AbstractC45422Fe.A01(r9)
            boolean r0 = r7 instanceof X.AbstractC45362Es
            if (r0 == 0) goto Ldc
            X.2Es r7 = (X.AbstractC45362Es) r7
            android.view.accessibility.AccessibilityManager r1 = r7.A05
            boolean r0 = r1.isEnabled()
            if (r0 == 0) goto Ld3
            boolean r0 = r1.isTouchExplorationEnabled()
            if (r0 == 0) goto Ld3
            int r1 = r10.getAction()
            r0 = 7
            r6 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 == r0) goto L3c
            r0 = 9
            if (r1 == r0) goto L3c
            r0 = 10
            if (r1 != r0) goto Ld3
            int r1 = r7.A01
            if (r1 == r6) goto Ld3
            r7.A01 = r6
            r0 = 256(0x100, float:3.59E-43)
            X.AbstractC45362Es.A06(r7, r1, r0)
        L3a:
            r0 = 1
        L3b:
            return r0
        L3c:
            float r4 = r10.getX()
            float r8 = r10.getY()
            r3 = r7
            X.2Er r3 = (X.C2Er) r3
            boolean r0 = r3 instanceof X.C45352Eq
            if (r0 == 0) goto Ld0
            X.2Eq r3 = (X.C45352Eq) r3
            X.2HH r2 = r3.A00
            r5 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r2 == 0) goto L65
            java.util.List<X.2Q4> r0 = r2.A00
            int r0 = r0.size()
            if (r0 == 0) goto L65
            android.view.View r1 = r3.A01
            boolean r0 = r1 instanceof android.widget.TextView
            if (r0 != 0) goto L78
            boolean r0 = r1 instanceof com.facebook.react.views.text.PreparedLayoutTextView
            if (r0 != 0) goto L78
        L65:
            int r1 = r7.A01
            if (r1 == r5) goto L75
            r7.A01 = r5
            r0 = 128(0x80, float:1.8E-43)
            X.AbstractC45362Es.A06(r7, r5, r0)
            r0 = 256(0x100, float:3.59E-43)
            X.AbstractC45362Es.A06(r7, r1, r0)
        L75:
            if (r5 == r6) goto Ld3
            goto L3a
        L78:
            int r0 = r1.getPaddingLeft()
            float r0 = (float) r0
            float r4 = r4 - r0
            int r0 = r1.getPaddingTop()
            float r0 = (float) r0
            float r8 = r8 - r0
            int r0 = r1.getScrollX()
            float r0 = (float) r0
            float r4 = r4 + r0
            int r0 = r1.getScrollY()
            float r0 = (float) r0
            float r8 = r8 + r0
            android.text.Layout r1 = X.C45352Eq.A00(r3)
            if (r1 == 0) goto L65
            int r0 = (int) r8
            int r0 = r1.getLineForVertical(r0)
            int r0 = r1.getOffsetForHorizontal(r0, r4)
            java.lang.Object r1 = X.C45352Eq.A02(r3, r0, r0)
            if (r1 == 0) goto L65
            android.text.Spanned r0 = X.C45352Eq.A01(r3)
            if (r0 == 0) goto L65
            int r4 = r0.getSpanStart(r1)
            int r3 = r0.getSpanEnd(r1)
            java.util.List<X.2Q4> r0 = r2.A00
            java.util.Iterator r2 = r0.iterator()
        Lb9:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L65
            java.lang.Object r1 = r2.next()
            X.2Q4 r1 = (X.C2Q4) r1
            int r0 = r1.A02
            if (r0 != r4) goto Lb9
            int r0 = r1.A00
            if (r0 != r3) goto Lb9
            int r5 = r1.A01
            goto L65
        Ld0:
            r5 = -2147483648(0xffffffff80000000, float:-0.0)
            goto L65
        Ld3:
            boolean r1 = super.dispatchHoverEvent(r10)
            r0 = 0
            if (r1 == 0) goto L3b
            goto L3a
        Ldc:
            boolean r0 = super.dispatchHoverEvent(r10)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2En.dispatchHoverEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.view.View
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        C45492Gc c45492GcA01 = AbstractC45422Fe.A01(this);
        return (c45492GcA01 != null && getMovementMethod() == null && (c45492GcA01 instanceof C45352Eq) && ((AbstractC45362Es) c45492GcA01).A0L(keyEvent)) || super.dispatchKeyEvent(keyEvent);
    }

    public int getGravityHorizontal() {
        return getGravity() & 8388615;
    }

    public C2AZ getOverflow() {
        return this.A03;
    }

    public PreparedLayout getPreparedLayout() {
        return this.A04;
    }

    public Spannable getSpanned() {
        return this.A01;
    }

    @Override // android.widget.TextView, android.view.View
    public final boolean hasOverlappingRendering() {
        return false;
    }

    @Override // android.widget.TextView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        boolean z = false;
        if (this.A06) {
            setTextIsSelectable(false);
            z = true;
        }
        setTextIsSelectable(z);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onDraw(Canvas canvas) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Layout layout;
        Systrace.A02(8192L, "ReactTextView.onDraw");
        try {
            Spannable spannable = this.A01;
            if (this.A05 && spannable != null && this.A0E) {
                this.A0E = false;
                Spanned spanned = this.A0C;
                if (spanned == null) {
                    this.A0C = new SpannableString(spannable);
                } else {
                    for (C47732Qw c47732Qw : (C47732Qw[]) spannable.getSpans(0, spannable.length(), C47732Qw.class)) {
                        spannable.removeSpan(c47732Qw);
                    }
                    for (C47732Qw c47732Qw2 : (C47732Qw[]) spanned.getSpans(0, spanned.length(), C47732Qw.class)) {
                        spannable.setSpan(c47732Qw2, spanned.getSpanStart(c47732Qw2), spanned.getSpanEnd(c47732Qw2), spanned.getSpanFlags(c47732Qw2));
                    }
                    A04(this.A0D);
                }
                float width = getWidth();
                Integer num = C1VU.A01;
                C45082Db.A0D(Layout.Alignment.ALIGN_NORMAL, spannable, getPaint(), num, num, width, getHeight(), this.A0A, this.A09, this.A0B, getBreakStrategy(), getHyphenationFrequency(), getLineBreakStyleCompat(), getLineBreakWordStyleCompat(), getJustificationMode(), getIncludeFontPadding());
                setText(spannable);
            }
            C2AZ c2az = this.A03;
            C2AZ c2az2 = C2AZ.A04;
            if (c2az != c2az2) {
                C12060fs.A0P(canvas, 1);
                C45392Fa.A06(canvas, this, null);
            }
            if (spannable == null || (layout = getLayout()) == null) {
                super.onDraw(canvas);
            } else {
                C2QQ[] c2qqArr = (C2QQ[]) spannable.getSpans(0, spannable.length(), C2QQ.class);
                if (this.A03 == c2az2 && !this.A06 && getMovementMethod() == null) {
                    getPaint().setColor(getCurrentTextColor());
                    getPaint().drawableState = getDrawableState();
                    A03(canvas, layout, spannable, c2qqArr, true, true);
                    canvas.save();
                    canvas.translate(getCompoundPaddingLeft(), getExtendedPaddingTop() + A00(layout));
                    layout.draw(canvas);
                    canvas.restore();
                    A03(canvas, layout, spannable, c2qqArr, false, true);
                } else if (c2qqArr.length > 0) {
                    A03(canvas, layout, spannable, c2qqArr, true, false);
                    super.onDraw(canvas);
                    A03(canvas, layout, spannable, c2qqArr, false, false);
                } else {
                    super.onDraw(canvas);
                }
            }
            Systrace.A01(8192L);
        } catch (Throwable th) {
            try {
                Systrace.A01(8192L);
                throw th;
            } catch (Throwable th2) {
                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                throw th;
            }
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        super.onFocusChanged(z, i, rect);
        C45492Gc c45492GcA01 = AbstractC45422Fe.A01(this);
        if (c45492GcA01 != null && (c45492GcA01 instanceof C45352Eq) && getMovementMethod() == null) {
            AbstractC45362Es abstractC45362Es = (AbstractC45362Es) c45492GcA01;
            int i2 = abstractC45362Es.A02;
            if (i2 != Integer.MIN_VALUE) {
                AbstractC45362Es.A0B(abstractC45362Es, i2);
            }
            if (z) {
                AbstractC45362Es.A0A(rect, abstractC45362Es, i);
            }
        }
    }

    @Override // X.C2FG, android.widget.TextView, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // X.C2FG, android.widget.TextView, android.view.View
    public final void onMeasure(int i, int i2) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Systrace.A02(8192L, "ReactTextView.onMeasure");
        try {
            super.onMeasure(i, i2);
            Systrace.A01(8192L);
        } catch (Throwable th) {
            try {
                Systrace.A01(8192L);
                throw th;
            } catch (Throwable th2) {
                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                throw th;
            }
        }
    }

    @Override // android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.A05) {
            if (i == i3 && i2 == i4) {
                return;
            }
            this.A0E = true;
        }
    }

    public void setAdjustFontSizeToFit(boolean z) {
        this.A05 = z;
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        C45392Fa.A0F(this, Integer.valueOf(i));
    }

    public void setBorderRadius(float f) {
        C45392Fa.A0B(this, AnonymousClass003.A0N(f), EnumC45952Ir.values()[0]);
    }

    public void setBorderStyle(String str) {
        C45392Fa.A0C(this, str == null ? null : C2K8.A00(str));
    }

    @Override // android.widget.TextView
    public void setBreakStrategy(int i) {
        super.setBreakStrategy(i);
        this.A0E = true;
    }

    public void setEllipsizeLocation(TextUtils.TruncateAt truncateAt) {
        this.A02 = truncateAt;
    }

    public void setFontSize(float f) {
        this.A07 = (float) Math.ceil(this.A05 ? AbstractC46112Ji.A02(f, Float.NaN) : AbstractC46112Ji.A01(f));
        A01();
    }

    public void setGravityHorizontal(int i) {
        if (i == 0) {
            i = 8388611;
        }
        setGravity(i | (getGravity() & (-8388616)));
    }

    public void setGravityVertical(int i) {
        if (i == 0) {
            i = 48;
        }
        setGravity(i | (getGravity() & (-113)));
    }

    @Override // android.widget.TextView
    public void setHyphenationFrequency(int i) {
        super.setHyphenationFrequency(i);
        this.A0E = true;
    }

    @Override // android.widget.TextView
    public void setIncludeFontPadding(boolean z) {
        super.setIncludeFontPadding(z);
        this.A0E = true;
    }

    @Override // android.widget.TextView
    public void setLetterSpacing(float f) {
        if (Float.isNaN(f)) {
            return;
        }
        this.A08 = AbstractC46112Ji.A01(f) / this.A07;
        A01();
    }

    @Override // android.widget.TextView
    public void setLineBreakStyle(int i) {
        super.setLineBreakStyle(i);
        this.A0E = true;
    }

    @Override // android.widget.TextView
    public void setLineBreakWordStyle(int i) {
        super.setLineBreakWordStyle(i);
        this.A0E = true;
    }

    public void setLinkifyMask(int i) {
        this.A00 = i;
    }

    public void setMinimumFontScale(float f) {
        this.A09 = f;
        this.A0E = true;
    }

    @Deprecated
    public void setMinimumFontSize(float f) {
        this.A0A = f;
        this.A0E = true;
    }

    public void setNumberOfLines(int i) {
        if (i == 0) {
            i = Integer.MAX_VALUE;
        }
        this.A0B = i;
        setMaxLines(i);
        this.A0E = true;
    }

    public void setOverflow(String str) {
        this.A03 = C2AY.A00(C2AZ.A04, str);
        invalidate();
    }

    public void setPreparedLayout(PreparedLayout preparedLayout) {
        this.A04 = preparedLayout;
    }

    public void setSpanned(Spannable spannable) {
        this.A01 = spannable;
        this.A0C = null;
        this.A0E = true;
    }

    public void setText(C2MA c2ma) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Systrace.A02(8192L, "ReactTextView.setText(ReactTextUpdate)");
        try {
            if (getLayoutParams() == null) {
                setLayoutParams(A0H);
            }
            Spanned spannableString = c2ma.A04;
            if (this.A00 > 0) {
                if (!(spannableString instanceof Spannable)) {
                    spannableString = new SpannableString(spannableString);
                }
                Linkify.addLinks((Spannable) spannableString, this.A00);
                setMovementMethod(LinkMovementMethod.getInstance());
            }
            A04(c2ma.A05);
            setText(spannableString);
            int i = c2ma.A02;
            if (i != getGravityHorizontal()) {
                setGravityHorizontal(i);
            }
            int breakStrategy = getBreakStrategy();
            int i2 = c2ma.A03;
            if (breakStrategy != i2) {
                setBreakStrategy(i2);
            }
            int justificationMode = getJustificationMode();
            int i3 = c2ma.A01;
            if (justificationMode != i3) {
                setJustificationMode(i3);
            }
            requestLayout();
            Systrace.A01(8192L);
        } catch (Throwable th) {
            try {
                Systrace.A01(8192L);
                throw th;
            } catch (Throwable th2) {
                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                throw th;
            }
        }
    }

    @Override // android.widget.TextView
    public void setTextIsSelectable(boolean z) {
        this.A06 = z;
        super.setTextIsSelectable(z);
    }
}
