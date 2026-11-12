package X;

import android.content.res.AssetManager;
import android.graphics.Typeface;
import android.text.TextPaint;
import android.text.style.MetricAffectingSpan;

/* renamed from: X.2Dm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45192Dm extends MetricAffectingSpan implements AnonymousClass270 {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final int A05;
    public final AssetManager A06;

    public C45192Dm(AssetManager assetManager, String str, String str2, String str3, int i, int i2, int i3) {
        this.A00 = i;
        this.A01 = i2;
        this.A03 = str;
        this.A04 = str2;
        this.A02 = str3;
        this.A06 = assetManager;
        this.A05 = i3;
    }

    @Override // android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
        C12060fs.A0P(textPaint, 0);
        int i = this.A00;
        int i2 = this.A01;
        String str = this.A03;
        String str2 = this.A04;
        String str3 = this.A02;
        AssetManager assetManager = this.A06;
        Typeface typefaceA03 = AbstractC45092Dc.A03(AbstractC45092Dc.A02(assetManager, textPaint.getTypeface(), str3, i, i2), this.A05);
        textPaint.setFontFeatureSettings(str);
        textPaint.setTypeface(typefaceA03);
        AbstractC45092Dc.A05(textPaint, str2);
        textPaint.setSubpixelText(true);
        textPaint.setLinearText(true);
    }

    @Override // android.text.style.MetricAffectingSpan
    public final void updateMeasureState(TextPaint textPaint) {
        C12060fs.A0P(textPaint, 0);
        int i = this.A00;
        int i2 = this.A01;
        String str = this.A03;
        String str2 = this.A04;
        String str3 = this.A02;
        AssetManager assetManager = this.A06;
        Typeface typefaceA03 = AbstractC45092Dc.A03(AbstractC45092Dc.A02(assetManager, textPaint.getTypeface(), str3, i, i2), this.A05);
        textPaint.setFontFeatureSettings(str);
        textPaint.setTypeface(typefaceA03);
        AbstractC45092Dc.A05(textPaint, str2);
        textPaint.setSubpixelText(true);
        textPaint.setLinearText(true);
    }
}
