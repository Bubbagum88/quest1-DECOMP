package X;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.29P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29P extends C2B1 {
    public int A00;
    public Integer A01;
    public final Paint A02;
    public final Path A03;
    public final Path A04;
    public final RectF A05;
    public final float[] A06;
    public final float[] A07;
    public final RectF A08;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C29P(Drawable drawable) {
        super(drawable);
        AbstractC28951ad.A02(drawable, "Drawable cannot be null");
        this.A01 = C1VU.A00;
        this.A08 = AnonymousClass000.A0H();
        this.A07 = new float[8];
        this.A06 = new float[8];
        this.A02 = new Paint(1);
        this.A00 = 0;
        this.A04 = AnonymousClass000.A0F();
        this.A03 = AnonymousClass000.A0F();
        this.A05 = AnonymousClass000.A0H();
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        this.A08.set(getBounds());
        int iIntValue = this.A01.intValue();
        if (iIntValue != 0) {
            if (iIntValue == 1) {
                int iSave = canvas.save();
                canvas.clipPath(this.A04);
                super.draw(canvas);
                canvas.restoreToCount(iSave);
                return;
            }
            return;
        }
        super.draw(canvas);
        Paint paint = this.A02;
        paint.setStyle(Paint.Style.FILL);
        paint.setColor(this.A00);
        paint.setStrokeWidth(0.0f);
        paint.setFilterBitmap(false);
        Path path = this.A04;
        path.setFillType(Path.FillType.EVEN_ODD);
        canvas.drawPath(path, paint);
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        Path path = this.A04;
        path.reset();
        Path path2 = this.A03;
        path2.reset();
        RectF rectF = this.A05;
        rectF.set(getBounds());
        rectF.inset(0.0f, 0.0f);
        if (this.A01 == C1VU.A00) {
            path.addRect(rectF, Path.Direction.CW);
        }
        float[] fArr = this.A07;
        Path.Direction direction = Path.Direction.CW;
        path.addRoundRect(rectF, fArr, direction);
        rectF.inset(-0.0f, -0.0f);
        float f = 0.0f / 2.0f;
        rectF.inset(f, f);
        int i = 0;
        while (true) {
            float[] fArr2 = this.A06;
            if (i >= fArr2.length) {
                path2.addRoundRect(rectF, fArr2, direction);
                float f2 = (-0.0f) / 2.0f;
                rectF.inset(f2, f2);
                return;
            }
            fArr2[i] = (fArr[i] + 0.0f) - f;
            i++;
        }
    }
}
