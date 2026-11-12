package com.oculus.ocui.view.text;

import X.AbstractC45802Hw;
import X.AbstractC46452Kz;
import X.AbstractC46762Mk;
import X.C12060fs;
import X.C2RL;
import X.C2RM;
import X.C2TC;
import X.C46042Jb;
import X.C47922Rr;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Paint;
import android.util.AttributeSet;
import android.widget.TextView;
import com.oculus.ocui.view.button.OCButton;
import com.oculus.ocui.view.text.OCTextView;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class OCTextView extends TextView {
    public int A00;
    public C2TC A01;
    public final Runnable A02;

    public OCTextView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = -1;
        this.A01 = C2RM.A00;
        this.A02 = new Runnable() { // from class: X.2L9
            public static final String __redex_internal_original_name = "OCTextView$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                OCTextView oCTextView = this.A00;
                if (oCTextView.A01 instanceof C47262Oq) {
                    if (oCTextView instanceof OCButton) {
                        OCButton oCButton = (OCButton) oCTextView;
                        if (oCButton.isEnabled() && oCButton.isClickable() && !oCButton.A05) {
                            oCTextView.A01 = C2RL.A00;
                            oCTextView.setSelected(true);
                            return;
                        }
                    }
                    oCTextView.A01 = C2RM.A00;
                }
            }
        };
        A05(attributeSet, 0, 0);
    }

    private void A04() {
        removeCallbacks(this.A02);
        if ((this.A01 instanceof C2RL) && (this instanceof OCButton) && !isHovered()) {
            setSelected(false);
        }
        this.A01 = C2RM.A00;
    }

    private void A05(AttributeSet attributeSet, int i, int i2) {
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, AbstractC46452Kz.A0A, i, i2);
        int defaultLineHeightPx = getDefaultLineHeightPx();
        if (typedArrayObtainStyledAttributes.hasValue(1)) {
            defaultLineHeightPx = typedArrayObtainStyledAttributes.getDimensionPixelSize(1, defaultLineHeightPx);
        }
        if (typedArrayObtainStyledAttributes.getBoolean(2, true)) {
            int dimensionPixelSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(0, getDefaultFontSizePx());
            C47922Rr.A00();
            setTextSize(0, dimensionPixelSize);
            C47922Rr.A00();
            defaultLineHeightPx = defaultLineHeightPx;
        }
        Paint.FontMetrics fontMetrics = getPaint().getFontMetrics();
        C47922Rr.A00();
        setLineSpacing(defaultLineHeightPx - (fontMetrics.descent - fontMetrics.ascent), 1.0f);
        typedArrayObtainStyledAttributes.recycle();
    }

    private int getDefaultFontSizePx() {
        Context context = getContext();
        C12060fs.A0P(context, 0);
        return AbstractC45802Hw.A01(context, C46042Jb.A00, R.attr._name_removed__res_0x7f040410, 14);
    }

    private int getDefaultLineHeightPx() {
        Context context = getContext();
        C12060fs.A0P(context, 0);
        return AbstractC45802Hw.A01(context, C46042Jb.A00, R.attr._name_removed__res_0x7f040413, 20);
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        A04();
        super.onDetachedFromWindow();
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0040  */
    @Override // android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouchEvent(android.view.MotionEvent r4) {
        /*
            r3 = this;
            int r1 = r4.getActionMasked()
            if (r1 == 0) goto L44
            r0 = 1
            if (r1 == r0) goto L40
            r0 = 2
            if (r1 == r0) goto L14
            r0 = 3
            if (r1 == r0) goto L40
        Lf:
            boolean r0 = super.onTouchEvent(r4)
            return r0
        L14:
            X.2TC r2 = r3.A01
            boolean r0 = r2 instanceof X.C47262Oq
            if (r0 == 0) goto Lf
            X.2Oq r2 = (X.C47262Oq) r2
            float r1 = r4.getX()
            float r0 = r2.A00
            float r1 = r1 - r0
            float r1 = java.lang.Math.abs(r1)
            int r0 = r3.A00
            float r0 = (float) r0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 > 0) goto L40
            float r1 = r4.getY()
            float r0 = r2.A01
            float r1 = r1 - r0
            float r1 = java.lang.Math.abs(r1)
            int r0 = r3.A00
            float r0 = (float) r0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 <= 0) goto Lf
        L40:
            r3.A04()
            goto Lf
        L44:
            r3.A04()
            r1 = r3
            boolean r0 = r3 instanceof com.oculus.ocui.view.button.OCButton
            if (r0 == 0) goto Lf
            com.oculus.ocui.view.button.OCButton r1 = (com.oculus.ocui.view.button.OCButton) r1
            boolean r0 = r1.isEnabled()
            if (r0 == 0) goto Lf
            boolean r0 = r1.isClickable()
            if (r0 == 0) goto Lf
            boolean r0 = r1.A05
            if (r0 != 0) goto Lf
            int r0 = r3.A00
            if (r0 >= 0) goto L70
            android.content.Context r0 = r3.getContext()
            android.view.ViewConfiguration r0 = android.view.ViewConfiguration.get(r0)
            int r0 = r0.getScaledTouchSlop()
            r3.A00 = r0
        L70:
            float r2 = r4.getX()
            float r1 = r4.getY()
            X.2Oq r0 = new X.2Oq
            r0.<init>(r2, r1)
            r3.A01 = r0
            java.lang.Runnable r2 = r3.A02
            int r0 = android.view.ViewConfiguration.getLongPressTimeout()
            long r0 = (long) r0
            r3.postDelayed(r2, r0)
            goto Lf
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.view.text.OCTextView.onTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(AbstractC46762Mk.A00(getResources(), z));
    }

    public OCTextView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A00 = -1;
        this.A01 = C2RM.A00;
        this.A02 = new Runnable() { // from class: X.2L9
            public static final String __redex_internal_original_name = "OCTextView$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                OCTextView oCTextView = this.A00;
                if (oCTextView.A01 instanceof C47262Oq) {
                    if (oCTextView instanceof OCButton) {
                        OCButton oCButton = (OCButton) oCTextView;
                        if (oCButton.isEnabled() && oCButton.isClickable() && !oCButton.A05) {
                            oCTextView.A01 = C2RL.A00;
                            oCTextView.setSelected(true);
                            return;
                        }
                    }
                    oCTextView.A01 = C2RM.A00;
                }
            }
        };
        A05(attributeSet, i, 0);
    }

    public OCTextView(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A00 = -1;
        this.A01 = C2RM.A00;
        this.A02 = new Runnable() { // from class: X.2L9
            public static final String __redex_internal_original_name = "OCTextView$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                OCTextView oCTextView = this.A00;
                if (oCTextView.A01 instanceof C47262Oq) {
                    if (oCTextView instanceof OCButton) {
                        OCButton oCButton = (OCButton) oCTextView;
                        if (oCButton.isEnabled() && oCButton.isClickable() && !oCButton.A05) {
                            oCTextView.A01 = C2RL.A00;
                            oCTextView.setSelected(true);
                            return;
                        }
                    }
                    oCTextView.A01 = C2RM.A00;
                }
            }
        };
        A05(attributeSet, i, i2);
    }

    public OCTextView(Context context) {
        super(context);
        this.A00 = -1;
        this.A01 = C2RM.A00;
        this.A02 = new Runnable() { // from class: X.2L9
            public static final String __redex_internal_original_name = "OCTextView$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                OCTextView oCTextView = this.A00;
                if (oCTextView.A01 instanceof C47262Oq) {
                    if (oCTextView instanceof OCButton) {
                        OCButton oCButton = (OCButton) oCTextView;
                        if (oCButton.isEnabled() && oCButton.isClickable() && !oCButton.A05) {
                            oCTextView.A01 = C2RL.A00;
                            oCTextView.setSelected(true);
                            return;
                        }
                    }
                    oCTextView.A01 = C2RM.A00;
                }
            }
        };
        A05(null, 0, 0);
    }
}
