package X;

import android.os.Build;
import android.text.PrecomputedText;
import android.text.TextDirectionHeuristic;
import android.text.TextPaint;
import java.util.Arrays;

/* renamed from: X.075, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass075 {
    public final PrecomputedText.Params A00;
    public final int A01;
    public final int A02;
    public final TextDirectionHeuristic A03;
    public final TextPaint A04;

    /* JADX WARN: Code restructure failed: missing block: B:26:0x007a, code lost:
    
        if (r2.getTypeface() != null) goto L28;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r7) {
        /*
            r6 = this;
            r5 = 1
            if (r7 == r6) goto L93
            boolean r0 = r7 instanceof X.AnonymousClass075
            r4 = 0
            if (r0 == 0) goto L7c
            X.075 r7 = (X.AnonymousClass075) r7
            int r1 = r6.A01
            int r0 = r7.A01
            if (r1 != r0) goto L7c
            int r1 = r6.A02
            int r0 = r7.A02
            if (r1 != r0) goto L7c
            android.text.TextPaint r3 = r6.A04
            float r1 = r3.getTextSize()
            android.text.TextPaint r2 = r7.A04
            float r0 = r2.getTextSize()
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 != 0) goto L7c
            float r1 = r3.getTextScaleX()
            float r0 = r2.getTextScaleX()
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 != 0) goto L7c
            float r1 = r3.getTextSkewX()
            float r0 = r2.getTextSkewX()
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 != 0) goto L7c
            float r1 = r3.getLetterSpacing()
            float r0 = r2.getLetterSpacing()
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 != 0) goto L7c
            java.lang.String r1 = r3.getFontFeatureSettings()
            java.lang.String r0 = r2.getFontFeatureSettings()
            boolean r0 = android.text.TextUtils.equals(r1, r0)
            if (r0 == 0) goto L7c
            int r1 = r3.getFlags()
            int r0 = r2.getFlags()
            if (r1 != r0) goto L7c
            android.os.LocaleList r1 = r3.getTextLocales()
            android.os.LocaleList r0 = r2.getTextLocales()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            android.graphics.Typeface r0 = r3.getTypeface()
            if (r0 != 0) goto L7d
            android.graphics.Typeface r0 = r2.getTypeface()
            if (r0 == 0) goto L8c
        L7c:
            return r4
        L7d:
            android.graphics.Typeface r1 = r3.getTypeface()
            android.graphics.Typeface r0 = r2.getTypeface()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L8c
            return r4
        L8c:
            android.text.TextDirectionHeuristic r1 = r6.A03
            android.text.TextDirectionHeuristic r0 = r7.A03
            if (r1 == r0) goto L93
            return r4
        L93:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass075.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        TextPaint textPaint = this.A04;
        return Arrays.hashCode(new Object[]{Float.valueOf(textPaint.getTextSize()), Float.valueOf(textPaint.getTextScaleX()), Float.valueOf(textPaint.getTextSkewX()), Float.valueOf(textPaint.getLetterSpacing()), Integer.valueOf(textPaint.getFlags()), textPaint.getTextLocales(), textPaint.getTypeface(), Boolean.valueOf(textPaint.isElegantTextHeight()), this.A03, Integer.valueOf(this.A01), Integer.valueOf(this.A02)});
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("{");
        StringBuilder A0h2 = AnonymousClass000.A0h("textSize=");
        TextPaint textPaint = this.A04;
        A0h2.append(textPaint.getTextSize());
        AnonymousClass000.A14(A0h2, A0h);
        StringBuilder A0h3 = AnonymousClass000.A0h(", textScaleX=");
        A0h3.append(textPaint.getTextScaleX());
        AnonymousClass000.A14(A0h3, A0h);
        StringBuilder A0h4 = AnonymousClass000.A0h(", textSkewX=");
        A0h4.append(textPaint.getTextSkewX());
        AnonymousClass000.A14(A0h4, A0h);
        StringBuilder A0h5 = AnonymousClass000.A0h(", letterSpacing=");
        A0h5.append(textPaint.getLetterSpacing());
        AnonymousClass000.A14(A0h5, A0h);
        A0h.append(C000200j.A0O(", elegantTextHeight=", textPaint.isElegantTextHeight()));
        A0h.append(AnonymousClass000.A0M(textPaint.getTextLocales(), AnonymousClass000.A0g(", textLocale=")));
        A0h.append(AnonymousClass000.A0M(textPaint.getTypeface(), AnonymousClass000.A0h(", typeface=")));
        A0h.append(AnonymousClass000.A0P(textPaint.getFontVariationSettings(), AnonymousClass000.A0g(", variationSettings=")));
        A0h.append(AnonymousClass000.A0M(this.A03, AnonymousClass000.A0h(", textDir=")));
        A0h.append(C000200j.A0C(", breakStrategy=", this.A01));
        A0h.append(C000200j.A0C(", hyphenationFrequency=", this.A02));
        return AnonymousClass000.A0P("}", A0h);
    }

    public AnonymousClass075(PrecomputedText.Params params) {
        this.A04 = params.getTextPaint();
        this.A03 = params.getTextDirection();
        this.A01 = params.getBreakStrategy();
        this.A02 = params.getHyphenationFrequency();
        this.A00 = Build.VERSION.SDK_INT < 29 ? null : params;
    }
}
