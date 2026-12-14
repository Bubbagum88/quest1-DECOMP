package kotlin;

import android.os.Build;
import android.text.PrecomputedText;
import android.text.TextDirectionHeuristic;
import android.text.TextPaint;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.util.Arrays;

/* renamed from: X.092, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass092 {
    public final PrecomputedText.Params A00;
    public final int A01;
    public final int A02;

    @Nullable
    public final TextDirectionHeuristic A03;

    @NonNull
    public final TextPaint A04;

    /* JADX WARN: Code restructure failed: missing block: B:26:0x007a, code lost:
    
        if (r2.getTypeface() != null) goto L28;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(@androidx.annotation.Nullable java.lang.Object r7) {
        /*
            r6 = this;
            r5 = 1
            if (r7 == r6) goto L93
            boolean r0 = r7 instanceof kotlin.AnonymousClass092
            r4 = 0
            if (r0 == 0) goto L7c
            X.092 r7 = (kotlin.AnonymousClass092) r7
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass092.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        TextPaint textPaint = this.A04;
        return Arrays.hashCode(new Object[]{Float.valueOf(textPaint.getTextSize()), Float.valueOf(textPaint.getTextScaleX()), Float.valueOf(textPaint.getTextSkewX()), Float.valueOf(textPaint.getLetterSpacing()), Integer.valueOf(textPaint.getFlags()), textPaint.getTextLocales(), textPaint.getTypeface(), Boolean.valueOf(textPaint.isElegantTextHeight()), this.A03, Integer.valueOf(this.A01), Integer.valueOf(this.A02)});
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        StringBuilder A0j2 = AnonymousClass001.A0j("textSize=");
        TextPaint textPaint = this.A04;
        A0j2.append(textPaint.getTextSize());
        A0j.append(A0j2.toString());
        StringBuilder A0j3 = AnonymousClass001.A0j(", textScaleX=");
        A0j3.append(textPaint.getTextScaleX());
        A0j.append(A0j3.toString());
        StringBuilder A0j4 = AnonymousClass001.A0j(", textSkewX=");
        A0j4.append(textPaint.getTextSkewX());
        A0j.append(A0j4.toString());
        StringBuilder A0j5 = AnonymousClass001.A0j(", letterSpacing=");
        A0j5.append(textPaint.getLetterSpacing());
        A0j.append(A0j5.toString());
        A0j.append(C03K.A0H(", elegantTextHeight=", textPaint.isElegantTextHeight()));
        A0j.append(AnonymousClass001.A0W(textPaint.getTextLocales(), AnonymousClass001.A0i(", textLocale=")));
        A0j.append(AnonymousClass001.A0W(textPaint.getTypeface(), AnonymousClass001.A0j(", typeface=")));
        A0j.append(AnonymousClass001.A0Z(textPaint.getFontVariationSettings(), AnonymousClass001.A0i(", variationSettings=")));
        A0j.append(AnonymousClass001.A0W(this.A03, AnonymousClass001.A0j(", textDir=")));
        A0j.append(C03K.A03(", breakStrategy=", this.A01));
        A0j.append(C03K.A03(", hyphenationFrequency=", this.A02));
        return AnonymousClass001.A0Z("}", A0j);
    }

    @RequiresApi(28)
    public AnonymousClass092(@NonNull PrecomputedText.Params params) {
        this.A04 = params.getTextPaint();
        this.A03 = params.getTextDirection();
        this.A01 = params.getBreakStrategy();
        this.A02 = params.getHyphenationFrequency();
        this.A00 = Build.VERSION.SDK_INT < 29 ? null : params;
    }
}
