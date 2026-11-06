package X;

import android.os.Build;
import android.text.PrecomputedText;
import android.text.TextDirectionHeuristic;
import android.text.TextPaint;
import android.text.TextUtils;
import java.util.Arrays;

/* renamed from: X.2Do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45212Do {
    public final int A00;
    public final int A01;
    public final PrecomputedText.Params A02;
    public final TextDirectionHeuristic A03;
    public final TextPaint A04;

    public C45212Do(PrecomputedText.Params params) {
        this.A04 = params.getTextPaint();
        this.A03 = params.getTextDirection();
        this.A00 = params.getBreakStrategy();
        this.A01 = params.getHyphenationFrequency();
        this.A02 = Build.VERSION.SDK_INT < 29 ? null : params;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C45212Do) {
                C45212Do c45212Do = (C45212Do) obj;
                if (this.A00 == c45212Do.A00 && this.A01 == c45212Do.A01) {
                    TextPaint textPaint = this.A04;
                    float textSize = textPaint.getTextSize();
                    TextPaint textPaint2 = c45212Do.A04;
                    if (textSize == textPaint2.getTextSize() && textPaint.getTextScaleX() == textPaint2.getTextScaleX() && textPaint.getTextSkewX() == textPaint2.getTextSkewX() && textPaint.getLetterSpacing() == textPaint2.getLetterSpacing() && TextUtils.equals(textPaint.getFontFeatureSettings(), textPaint2.getFontFeatureSettings()) && textPaint.getFlags() == textPaint2.getFlags() && textPaint.getTextLocales().equals(textPaint2.getTextLocales())) {
                        if (textPaint.getTypeface() == null) {
                            if (textPaint2.getTypeface() == null) {
                            }
                        } else if (!textPaint.getTypeface().equals(textPaint2.getTypeface())) {
                            return false;
                        }
                        if (this.A03 == c45212Do.A03) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        TextPaint textPaint = this.A04;
        return Arrays.hashCode(new Object[]{Float.valueOf(textPaint.getTextSize()), Float.valueOf(textPaint.getTextScaleX()), Float.valueOf(textPaint.getTextSkewX()), Float.valueOf(textPaint.getLetterSpacing()), Integer.valueOf(textPaint.getFlags()), textPaint.getTextLocales(), textPaint.getTypeface(), Boolean.valueOf(textPaint.isElegantTextHeight()), this.A03, Integer.valueOf(this.A00), Integer.valueOf(this.A01)});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("{");
        StringBuilder sbA0o2 = AnonymousClass000.A0o("textSize=");
        TextPaint textPaint = this.A04;
        sbA0o2.append(textPaint.getTextSize());
        AnonymousClass001.A1L(sbA0o, sbA0o2);
        StringBuilder sbA0o3 = AnonymousClass000.A0o(", textScaleX=");
        sbA0o3.append(textPaint.getTextScaleX());
        AnonymousClass001.A1L(sbA0o, sbA0o3);
        StringBuilder sbA0o4 = AnonymousClass000.A0o(", textSkewX=");
        sbA0o4.append(textPaint.getTextSkewX());
        AnonymousClass001.A1L(sbA0o, sbA0o4);
        StringBuilder sbA0o5 = AnonymousClass000.A0o(", letterSpacing=");
        sbA0o5.append(textPaint.getLetterSpacing());
        AnonymousClass001.A1L(sbA0o, sbA0o5);
        AbstractC10410d4.A0l(", elegantTextHeight=", sbA0o, textPaint.isElegantTextHeight());
        StringBuilder sbA0o6 = AnonymousClass000.A0o(", textLocale=");
        sbA0o6.append(textPaint.getTextLocales());
        AnonymousClass001.A1L(sbA0o, sbA0o6);
        StringBuilder sbA0o7 = AnonymousClass000.A0o(", typeface=");
        sbA0o7.append(textPaint.getTypeface());
        AnonymousClass001.A1L(sbA0o, sbA0o7);
        AbstractC10410d4.A0i(", variationSettings=", textPaint.getFontVariationSettings(), sbA0o);
        StringBuilder sbA0o8 = AnonymousClass000.A0o(", textDir=");
        sbA0o8.append(this.A03);
        AnonymousClass001.A1L(sbA0o, sbA0o8);
        AbstractC10410d4.A0j(", breakStrategy=", sbA0o, this.A00);
        AbstractC10410d4.A0j(", hyphenationFrequency=", sbA0o, this.A01);
        return AnonymousClass002.A0t(sbA0o);
    }
}
