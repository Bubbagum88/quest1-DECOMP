package X;

import android.graphics.Paint;
import android.text.style.LineHeightSpan;

/* renamed from: X.2E6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2E6 implements LineHeightSpan, AnonymousClass270 {
    public final int A00;

    public C2E6(float f) {
        this.A00 = (int) Math.ceil(f);
    }

    @Override // android.text.style.LineHeightSpan
    public final void chooseHeight(CharSequence charSequence, int i, int i2, int i3, int i4, Paint.FontMetricsInt fontMetricsInt) {
        C12060fs.A0P(charSequence, 0);
        C12060fs.A0P(fontMetricsInt, 5);
        int i5 = this.A00;
        int i6 = fontMetricsInt.ascent;
        int i7 = fontMetricsInt.descent;
        double d = (i5 - ((-i6) + i7)) / 2.0f;
        int iCeil = i6 - ((int) Math.ceil(d));
        fontMetricsInt.ascent = iCeil;
        fontMetricsInt.descent = i7 + ((int) Math.floor(d));
        if (i == 0) {
            fontMetricsInt.top = iCeil;
        }
        if (i2 == charSequence.length()) {
            fontMetricsInt.bottom = fontMetricsInt.descent;
        }
    }
}
