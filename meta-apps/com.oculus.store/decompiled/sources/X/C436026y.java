package X;

import android.graphics.Color;
import android.text.TextPaint;
import android.text.style.CharacterStyle;
import android.text.style.UpdateAppearance;

/* renamed from: X.26y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C436026y extends CharacterStyle implements UpdateAppearance, AnonymousClass270 {
    public final float A00;

    public C436026y(float f) {
        this.A00 = f;
    }

    @Override // android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
        C12060fs.A0P(textPaint, 0);
        float fAlpha = Color.alpha(textPaint.getColor());
        float f = this.A00;
        textPaint.setAlpha(AbstractC11200eN.A01(fAlpha * f));
        if (textPaint.bgColor != 0) {
            textPaint.bgColor = Color.argb(AbstractC11200eN.A01(Color.alpha(r0) * f), Color.red(textPaint.bgColor), Color.green(textPaint.bgColor), Color.blue(textPaint.bgColor));
        }
    }
}
