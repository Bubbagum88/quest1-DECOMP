package X;

import android.graphics.Paint;
import android.text.style.ReplacementSpan;

/* renamed from: X.2E2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2E2 extends ReplacementSpan {
    public final C45312Dy A02;
    public final Paint.FontMetricsInt A03 = new Paint.FontMetricsInt();
    public short A00 = -1;
    public float A01 = 1.0f;

    public C2E2(C45312Dy c45312Dy) {
        this.A02 = c45312Dy;
    }

    @Override // android.text.style.ReplacementSpan
    public final int getSize(Paint paint, CharSequence charSequence, int i, int i2, Paint.FontMetricsInt fontMetricsInt) {
        Paint.FontMetricsInt fontMetricsInt2 = this.A03;
        paint.getFontMetricsInt(fontMetricsInt2);
        float fAbs = Math.abs(fontMetricsInt2.descent - fontMetricsInt2.ascent) * 1.0f;
        C45312Dy c45312Dy = this.A02;
        this.A01 = fAbs / (C45312Dy.A00(c45312Dy).A01(14) != 0 ? r0.A04.getShort(r2 + r0.A00) : (short) 0);
        C2LY c2lyA00 = C45312Dy.A00(c45312Dy);
        int iA01 = c2lyA00.A01(14);
        if (iA01 != 0) {
            c2lyA00.A04.getShort(iA01 + c2lyA00.A00);
        }
        short s = (short) ((C45312Dy.A00(c45312Dy).A01(12) != 0 ? r4.A04.getShort(r2 + r4.A00) : (short) 0) * this.A01);
        this.A00 = s;
        if (fontMetricsInt != null) {
            fontMetricsInt.ascent = fontMetricsInt2.ascent;
            fontMetricsInt.descent = fontMetricsInt2.descent;
            fontMetricsInt.top = fontMetricsInt2.top;
            fontMetricsInt.bottom = fontMetricsInt2.bottom;
        }
        return s;
    }
}
