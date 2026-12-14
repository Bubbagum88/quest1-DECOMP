package X;

import android.content.res.AssetManager;
import android.graphics.Typeface;
import android.text.TextPaint;
import android.text.style.MetricAffectingSpan;

/* renamed from: X.0NR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NR extends MetricAffectingSpan implements C0IV {
    public final int A00;
    public final int A01;
    public final AssetManager A02;
    public final String A03;
    public final String A04;

    @Override // android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
        int i = this.A00;
        int i2 = this.A01;
        String str = this.A03;
        Typeface A02 = C0Ij.A02(this.A02, textPaint.getTypeface(), this.A04, i, i2);
        textPaint.setFontFeatureSettings(str);
        textPaint.setTypeface(A02);
        textPaint.setSubpixelText(true);
    }

    @Override // android.text.style.MetricAffectingSpan
    public final void updateMeasureState(TextPaint textPaint) {
        int i = this.A00;
        int i2 = this.A01;
        String str = this.A03;
        Typeface A02 = C0Ij.A02(this.A02, textPaint.getTypeface(), this.A04, i, i2);
        textPaint.setFontFeatureSettings(str);
        textPaint.setTypeface(A02);
        textPaint.setSubpixelText(true);
    }

    public C0NR(AssetManager assetManager, String str, String str2, int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A03 = str;
        this.A04 = str2;
        this.A02 = assetManager;
    }
}
