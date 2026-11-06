package com.facebook.react.views.text;

import X.AbstractC11200eN;
import X.AbstractC45362Es;
import X.AbstractC45422Fe;
import X.AnonymousClass000;
import X.C12060fs;
import X.C2AZ;
import X.C2IG;
import X.C2Q1;
import X.C2QX;
import X.C45352Eq;
import X.C45492Gc;
import X.InterfaceC425822n;
import X.InterfaceC48202Sv;
import android.graphics.Paint;
import android.graphics.Rect;
import android.text.Layout;
import android.text.Spanned;
import android.text.style.ClickableSpan;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import java.util.List;

/* loaded from: classes.dex */
public final class PreparedLayoutTextView extends ViewGroup implements InterfaceC425822n {
    public static final Paint A05 = new Paint();
    public C2AZ A00;
    public PreparedLayout A01;
    public C2Q1 A02;
    public Integer A03;
    public List<? extends ClickableSpan> A04;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(IILjava/lang/Class<TT;>;)TT; */
    /* JADX WARN: Removed duplicated region for block: B:19:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00b6 A[PHI: r1
  0x00b6: PHI (r1v3 int) = (r1v2 int), (r1v5 int) binds: [B:54:0x00b3, B:45:0x009d] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object A00(java.lang.Class r12, int r13, int r14) {
        /*
            r11 = this;
            int r0 = r11.getPaddingLeft()
            int r13 = r13 - r0
            int r2 = r11.getPaddingTop()
            com.facebook.react.views.text.PreparedLayout r1 = r11.A01
            if (r1 == 0) goto L5d
            float r0 = r1.verticalOffset
            int r0 = X.AbstractC11200eN.A01(r0)
            int r2 = r2 + r0
            int r14 = r14 - r2
            r2 = -1
            android.text.Layout r3 = r1.layout
            if (r3 == 0) goto L5d
            int r4 = r3.getLineForVertical(r14)
            android.text.Layout$Alignment r1 = r3.getAlignment()
            android.text.Layout$Alignment r0 = android.text.Layout.Alignment.ALIGN_CENTER
            if (r1 != r0) goto L38
            float r1 = r3.getLineLeft(r4)
            float r0 = r3.getLineRight(r4)
        L2e:
            float r2 = (float) r13
            int r1 = (r2 > r1 ? 1 : (r2 == r1 ? 0 : -1))
            if (r1 < 0) goto L5d
            int r0 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r0 > 0) goto L5d
            goto L58
        L38:
            int r0 = r3.getParagraphDirection(r4)
            if (r0 != r2) goto L4e
            int r0 = r3.getWidth()
            float r1 = (float) r0
            float r0 = r3.getLineMax(r4)
            float r1 = r1 - r0
            int r0 = r3.getParagraphRight(r4)
            float r0 = (float) r0
            goto L2e
        L4e:
            int r0 = r3.getParagraphLeft(r4)
            float r1 = (float) r0
            float r0 = r3.getLineMax(r4)
            goto L2e
        L58:
            int r8 = r3.getOffsetForHorizontal(r4, r2)     // Catch: java.lang.ArrayIndexOutOfBoundsException -> L5d
            goto L5e
        L5d:
            r8 = -1
        L5e:
            r10 = 0
            if (r8 >= 0) goto L62
            return r10
        L62:
            com.facebook.react.views.text.PreparedLayout r0 = r11.A01
            if (r0 == 0) goto L81
            android.text.Layout r0 = r0.layout
            if (r0 == 0) goto L81
            java.lang.CharSequence r7 = r0.getText()
        L6e:
            boolean r0 = r7 instanceof android.text.Spanned
            if (r0 == 0) goto Lc3
            android.text.Spanned r7 = (android.text.Spanned) r7
            if (r7 == 0) goto Lc3
            java.lang.Object[] r9 = r7.getSpans(r8, r8, r12)
            X.C12060fs.A0O(r9)
            int r6 = r9.length
            if (r6 != 0) goto L83
            return r10
        L81:
            r7 = r10
            goto L6e
        L83:
            r0 = 2
            if (r6 > r0) goto Lbb
            r5 = 0
        L87:
            r4 = r9[r5]
            int r3 = r7.getSpanFlags(r4)
            r2 = r3 & 18
            if (r2 != 0) goto Laf
            r0 = r3 & 17
            if (r0 != 0) goto Laf
            int r0 = r7.getSpanStart(r4)
            int r1 = r0 + 1
        L9b:
            r0 = r3 & 34
            if (r0 != 0) goto Lb6
            int r0 = r7.getSpanEnd(r4)
            int r0 = r0 + (-1)
        La5:
            if (r8 < r1) goto Laa
            if (r8 > r0) goto Laa
            return r4
        Laa:
            int r5 = r5 + 1
            if (r5 < r6) goto L87
            return r10
        Laf:
            int r1 = r7.getSpanStart(r4)
            if (r2 != 0) goto Lb6
            goto L9b
        Lb6:
            int r0 = r7.getSpanEnd(r4)
            goto La5
        Lbb:
            java.lang.String r1 = "Check failed."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        Lc3:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.PreparedLayoutTextView.A00(java.lang.Class, int, int):java.lang.Object");
    }

    @Override // X.InterfaceC425822n
    public final int AJT(float f, float f2) {
        C2QX c2qx = (C2QX) A00(C2QX.class, AbstractC11200eN.A01(f), AbstractC11200eN.A01(f2));
        if (c2qx != null) {
            int i = c2qx.A00;
            PreparedLayout preparedLayout = this.A01;
            if (preparedLayout != null) {
                return preparedLayout.reactTags[i];
            }
        }
        return getId();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchHoverEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return super.dispatchHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        C12060fs.A0P(keyEvent, 0);
        C45492Gc c45492GcA01 = AbstractC45422Fe.A01(this);
        return ((c45492GcA01 instanceof C45352Eq) && ((AbstractC45362Es) c45492GcA01).A0L(keyEvent)) || super.dispatchKeyEvent(keyEvent);
    }

    public final C2AZ getOverflow() {
        return this.A00;
    }

    public final PreparedLayout getPreparedLayout() {
        return this.A01;
    }

    public final Integer getSelectionColor() {
        return this.A03;
    }

    public final CharSequence getText() {
        PreparedLayout preparedLayout = this.A01;
        if (preparedLayout != null) {
            return preparedLayout.sourceText;
        }
        return null;
    }

    @Override // android.view.View
    public final boolean hasOverlappingRendering() {
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x005d A[PHI: r5 r7
  0x005d: PHI (r5v4 android.text.Spanned) = (r5v2 android.text.Spanned), (r5v5 android.text.Spanned) binds: [B:25:0x005b, B:23:0x0057] A[DONT_GENERATE, DONT_INLINE]
  0x005d: PHI (r7v2 X.2QQ[]) = (r7v0 X.2QQ[]), (r7v4 X.2QQ[]) binds: [B:25:0x005b, B:23:0x0057] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[RETURN, SYNTHETIC] */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onDraw(android.graphics.Canvas r10) {
        /*
            r9 = this;
            r6 = 0
            X.C12060fs.A0P(r10, r6)
            X.2AZ r1 = r9.A00
            X.2AZ r0 = X.C2AZ.A04
            if (r1 == r0) goto Le
            r0 = 0
            X.C45392Fa.A06(r10, r9, r0)
        Le:
            super.onDraw(r10)
            int r0 = r9.getPaddingLeft()
            float r2 = (float) r0
            int r0 = r9.getPaddingTop()
            float r1 = (float) r0
            com.facebook.react.views.text.PreparedLayout r0 = r9.A01
            if (r0 == 0) goto L7a
            float r0 = r0.verticalOffset
        L21:
            float r1 = r1 + r0
            r10.translate(r2, r1)
            com.facebook.react.views.text.PreparedLayout r0 = r9.A01
            r1 = 0
            if (r0 == 0) goto Ld2
            android.text.Layout r8 = r0.layout
            if (r8 == 0) goto Ld2
            X.2Q1 r0 = r9.A02
            if (r0 == 0) goto L3f
            android.graphics.Paint r2 = com.facebook.react.views.text.PreparedLayoutTextView.A05
            java.lang.Integer r0 = r9.A03
            if (r0 == 0) goto L6e
            int r0 = r0.intValue()
        L3c:
            r2.setColor(r0)
        L3f:
            java.lang.CharSequence r5 = r8.getText()
            boolean r0 = r5 instanceof android.text.Spanned
            if (r0 == 0) goto L6c
            android.text.Spanned r5 = (android.text.Spanned) r5
            if (r5 == 0) goto L59
            int r2 = r5.length()
            java.lang.Class<X.2QQ> r0 = X.C2QQ.class
            java.lang.Object[] r7 = r5.getSpans(r6, r2, r0)
            X.2QQ[] r7 = (X.C2QQ[]) r7
            if (r7 != 0) goto L5d
        L59:
            X.2QQ[] r7 = new X.C2QQ[r6]
            if (r5 == 0) goto L7c
        L5d:
            int r3 = r7.length
            r2 = 0
        L5f:
            if (r2 >= r3) goto L7c
            r0 = r7[r2]
            r5.getSpanStart(r0)
            r5.getSpanEnd(r0)
            int r2 = r2 + 1
            goto L5f
        L6c:
            r5 = r1
            goto L59
        L6e:
            android.content.Context r0 = r9.getContext()
            X.C12060fs.A0L(r0)
            int r0 = X.C2K9.A00(r0)
            goto L3c
        L7a:
            r0 = 0
            goto L21
        L7c:
            int r3 = android.os.Build.VERSION.SDK_INT
            r2 = 34
            X.2Q1 r0 = r9.A02
            if (r3 < r2) goto La3
            if (r0 == 0) goto L88
            android.graphics.Path r1 = r0.A02
        L88:
            android.graphics.Paint r0 = com.facebook.react.views.text.PreparedLayoutTextView.A05
            X.C2LC.A00(r10, r0, r1, r8)
        L8d:
            if (r5 == 0) goto Ld2
            int r4 = r7.length
            r3 = 0
        L91:
            if (r3 >= r4) goto Lad
            r2 = r7[r3]
            int r1 = r5.getSpanStart(r2)
            int r0 = r5.getSpanEnd(r2)
            r2.A00(r10, r8, r1, r0)
            int r3 = r3 + 1
            goto L91
        La3:
            if (r0 == 0) goto La7
            android.graphics.Path r1 = r0.A02
        La7:
            android.graphics.Paint r0 = com.facebook.react.views.text.PreparedLayoutTextView.A05
            r8.draw(r10, r1, r0, r6)
            goto L8d
        Lad:
            int r1 = r5.length()
            java.lang.Class<X.2Rk> r0 = X.InterfaceC47862Rk.class
            java.lang.Object[] r1 = r5.getSpans(r6, r1, r0)
            X.2Rk[] r1 = (X.InterfaceC47862Rk[]) r1
            X.C12060fs.A0O(r1)
            int r0 = r1.length
            if (r0 == 0) goto Ld2
            java.lang.System.nanoTime()
            r0 = r1[r6]
            r5.getSpanStart(r0)
            r5.getSpanEnd(r0)
            java.lang.String r1 = "onDraw"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        Ld2:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.PreparedLayoutTextView.onDraw(android.graphics.Canvas):void");
    }

    @Override // android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        if (!this.A04.isEmpty() && !z) {
            this.A02 = null;
            invalidate();
        }
        super.onFocusChanged(z, i, rect);
        C45492Gc c45492GcA01 = AbstractC45422Fe.A01(this);
        if (c45492GcA01 == null || !(c45492GcA01 instanceof C45352Eq)) {
            return;
        }
        AbstractC45362Es abstractC45362Es = (AbstractC45362Es) c45492GcA01;
        int i2 = abstractC45362Es.A02;
        if (i2 != Integer.MIN_VALUE) {
            AbstractC45362Es.A0B(abstractC45362Es, i2);
        }
        if (z) {
            AbstractC45362Es.A0A(rect, abstractC45362Es, i);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        InterfaceC48202Sv[] interfaceC48202SvArr;
        Spanned spanned;
        Layout layout;
        C12060fs.A0P(motionEvent, 0);
        if (!isEnabled()) {
            return super.onTouchEvent(motionEvent);
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 3) {
            PreparedLayout preparedLayout = this.A01;
            CharSequence text = null;
            if (preparedLayout != null && (layout = preparedLayout.layout) != null) {
                text = layout.getText();
            }
            if (!(text instanceof Spanned) || (spanned = (Spanned) text) == null || (interfaceC48202SvArr = (InterfaceC48202Sv[]) spanned.getSpans(0, spanned.length(), InterfaceC48202Sv.class)) == null) {
                interfaceC48202SvArr = new InterfaceC48202Sv[0];
            }
            if (0 < interfaceC48202SvArr.length) {
                throw AnonymousClass000.A0a("onTouchEvent");
            }
            this.A02 = null;
            invalidate();
            return false;
        }
        int x = (int) motionEvent.getX();
        int y = (int) motionEvent.getY();
        A00(InterfaceC48202Sv.class, x, y);
        if (this.A04.isEmpty()) {
            return super.onTouchEvent(motionEvent);
        }
        ClickableSpan clickableSpan = (ClickableSpan) A00(ClickableSpan.class, x, y);
        if (clickableSpan == null) {
            this.A02 = null;
            invalidate();
            return super.onTouchEvent(motionEvent);
        }
        if (actionMasked == 1) {
            this.A02 = null;
            invalidate();
            if (!(clickableSpan instanceof C2IG)) {
                clickableSpan.onClick(this);
            }
        }
        return true;
    }

    @Override // android.view.View
    public final void onVisibilityChanged(View view, int i) {
        C12060fs.A0P(view, 0);
        super.onVisibilityChanged(view, i);
    }

    public final void setOverflow(C2AZ c2az) {
        C12060fs.A0P(c2az, 0);
        if (this.A00 != c2az) {
            this.A00 = c2az;
            invalidate();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:26:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00bc  */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.util.List<? extends android.text.style.ClickableSpan>] */
    /* JADX WARN: Type inference failed for: r4v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setPreparedLayout(com.facebook.react.views.text.PreparedLayout r7) {
        /*
            r6 = this;
            com.facebook.react.views.text.PreparedLayout r0 = r6.A01
            boolean r0 = X.C12060fs.areEqual(r0, r7)
            if (r0 != 0) goto Lc5
            r5 = 0
            if (r7 == 0) goto L4a
            android.text.Layout r0 = r7.layout
            r4 = 0
            X.C12060fs.A0P(r0, r4)
            java.lang.CharSequence r3 = r0.getText()
            boolean r0 = r3 instanceof android.text.Spanned
            if (r0 == 0) goto L4b
            android.text.Spanned r3 = (android.text.Spanned) r3
            if (r3 == 0) goto L4b
            int r1 = r3.length()
            java.lang.Class<X.2Sw> r0 = X.InterfaceC48212Sw.class
            java.lang.Object[] r2 = r3.getSpans(r4, r1, r0)
            X.2Sw[] r2 = (X.InterfaceC48212Sw[]) r2
            X.C12060fs.A0O(r2)
            int r0 = r2.length
            if (r0 == 0) goto L4b
            android.text.SpannableString r1 = new android.text.SpannableString
            r1.<init>(r3)
            r0 = r2[r4]
            r1.getSpanStart(r0)
            r1.getSpanEnd(r0)
            r1.getSpanFlags(r0)
            r1.removeSpan(r0)
            java.lang.String r1 = "clone"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L4a:
            r7 = r5
        L4b:
            X.2Q1 r4 = r6.A02
            if (r4 == 0) goto Lb9
            if (r7 == 0) goto Lb3
            com.facebook.react.views.text.PreparedLayout r0 = r6.A01
            if (r0 == 0) goto L5d
            android.text.Layout r0 = r0.layout
            if (r0 == 0) goto L5d
            java.lang.CharSequence r5 = r0.getText()
        L5d:
            java.lang.String r1 = java.lang.String.valueOf(r5)
            android.text.Layout r0 = r7.layout
            java.lang.CharSequence r0 = r0.getText()
            java.lang.String r0 = r0.toString()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lb3
            android.text.Layout r3 = r7.layout
            int r2 = r4.A01
            int r1 = r4.A00
            android.graphics.Path r0 = r4.A02
            r3.getSelectionPath(r2, r1, r0)
        L7c:
            android.text.Layout r0 = r7.layout
            if (r0 == 0) goto Lbc
            java.lang.CharSequence r5 = r0.getText()
            if (r5 == 0) goto Lbc
            boolean r0 = r5 instanceof android.text.Spanned
            if (r0 == 0) goto Lbc
            java.util.ArrayList r4 = new java.util.ArrayList
            r4.<init>()
            r3 = 0
        L90:
            int r0 = r5.length()
            if (r3 >= r0) goto Lbe
            r2 = r5
            android.text.Spanned r2 = (android.text.Spanned) r2
            int r1 = r5.length()
            java.lang.Class<android.text.style.ClickableSpan> r0 = android.text.style.ClickableSpan.class
            int r1 = r2.nextSpanTransition(r3, r1, r0)
            java.lang.Object[] r0 = r2.getSpans(r3, r1, r0)
            X.C12060fs.A0L(r0)
            java.util.List r0 = java.util.Arrays.asList(r0)
            r4.addAll(r0)
            r3 = r1
            goto L90
        Lb3:
            r0 = 0
            r6.A02 = r0
            r6.invalidate()
        Lb9:
            if (r7 == 0) goto Lbc
            goto L7c
        Lbc:
            X.0hc r4 = X.C12890hc.A00
        Lbe:
            r6.A04 = r4
            r6.A01 = r7
            r6.invalidate()
        Lc5:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.PreparedLayoutTextView.setPreparedLayout(com.facebook.react.views.text.PreparedLayout):void");
    }

    public final void setSelectionColor(Integer num) {
        this.A03 = num;
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }
}
