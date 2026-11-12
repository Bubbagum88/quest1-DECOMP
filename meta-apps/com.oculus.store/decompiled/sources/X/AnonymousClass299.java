package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.299, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass299 extends Drawable implements InterfaceC48112Sl {
    public int A02;
    public int A03;
    public int A04;
    public long A07;
    public C2TF A08;
    public HashMap<String, String> A0A;
    public int A0B;
    public int A0C;
    public int A05 = 80;
    public final Paint A0E = new Paint(1);
    public final Matrix A0D = new Matrix();
    public final Rect A0F = AnonymousClass000.A0G();
    public final RectF A0G = AnonymousClass000.A0H();
    public int A06 = -1;
    public int A00 = -1;
    public int A01 = -1;
    public String A09 = "none";

    public AnonymousClass299() {
        this.A0A = AnonymousClass000.A0w();
        this.A0A = AnonymousClass000.A0w();
        invalidateSelf();
        this.A07 = -1L;
        invalidateSelf();
    }

    private void A00(Canvas canvas, String str, String str2, int i) {
        String strA0G = AbstractC10410d4.A0G(str, ": ");
        Paint paint = this.A0E;
        float fMeasureText = paint.measureText(strA0G);
        float fMeasureText2 = paint.measureText(str2);
        paint.setColor(1711276032);
        int i2 = this.A0B;
        int i3 = this.A0C;
        canvas.drawRect(i2 - 4, i3 + 8, i2 + fMeasureText + fMeasureText2 + 4.0f, i3 + this.A02 + 8, paint);
        paint.setColor(-1);
        canvas.drawText(strA0G, this.A0B, this.A0C, paint);
        paint.setColor(i);
        canvas.drawText(str2, this.A0B + fMeasureText, this.A0C, paint);
        this.A0C += this.A02;
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        Rect bounds = getBounds();
        Paint paint = this.A0E;
        paint.setStyle(Paint.Style.STROKE);
        paint.setStrokeWidth(2.0f);
        paint.setColor(-26624);
        canvas.drawRect(bounds.left, bounds.top, bounds.right, bounds.bottom, paint);
        Paint.Style style = Paint.Style.FILL;
        paint.setStyle(style);
        paint.setColor(0);
        canvas.drawRect(bounds.left, bounds.top, bounds.right, bounds.bottom, paint);
        paint.setStyle(style);
        paint.setStrokeWidth(0.0f);
        paint.setColor(-1);
        this.A0B = this.A03;
        this.A0C = this.A04;
        A00(canvas, "ID", this.A09, -1);
        Object[] objArrA1Z = AnonymousClass001.A1Z(Integer.valueOf(bounds.width()), bounds.height());
        Locale locale = Locale.US;
        A00(canvas, "D", String.format(locale, "%dx%d", objArrA1Z), -1);
        if (bounds.height() > 0) {
            A00(canvas, "DAR", String.valueOf(Float.valueOf(bounds.width() / bounds.height())), -1);
        }
        int i = this.A06;
        int i2 = this.A00;
        C2TF c2tf = this.A08;
        int iWidth = getBounds().width();
        int iHeight = getBounds().height();
        int i3 = -65536;
        if (iWidth > 0 && iHeight > 0 && i > 0 && i2 > 0) {
            if (c2tf != null) {
                Rect rect = this.A0F;
                rect.top = 0;
                rect.left = 0;
                rect.right = iWidth;
                rect.bottom = iHeight;
                Matrix matrix = this.A0D;
                matrix.reset();
                c2tf.AAF(matrix, rect, 0.0f, 0.0f, i, i2);
                RectF rectF = this.A0G;
                rectF.top = 0.0f;
                rectF.left = 0.0f;
                rectF.right = i;
                rectF.bottom = i2;
                matrix.mapRect(rectF);
                int iWidth2 = (int) rectF.width();
                int iHeight2 = (int) rectF.height();
                iWidth = Math.min(iWidth, iWidth2);
                iHeight = Math.min(iHeight, iHeight2);
            }
            float f = iWidth;
            float f2 = f * 0.1f;
            float f3 = f * 0.5f;
            float f4 = iHeight;
            float f5 = 0.1f * f4;
            float f6 = f4 * 0.5f;
            int iAbs = Math.abs(i - iWidth);
            int iAbs2 = Math.abs(i2 - iHeight);
            float f7 = iAbs;
            if (f7 < f2 && iAbs2 < f5) {
                i3 = -16711936;
            } else if (f7 < f3 && iAbs2 < f6) {
                i3 = -256;
            }
        }
        A00(canvas, "I", String.format(locale, "%dx%d", AnonymousClass001.A1Z(Integer.valueOf(this.A06), this.A00)), i3);
        int i4 = this.A00;
        if (i4 > 0) {
            A00(canvas, "IAR", String.valueOf(Float.valueOf(this.A06 / i4)), -1);
        }
        A00(canvas, "I", String.format(locale, "%d KiB", AnonymousClass001.A1Y(this.A01 / 1024)), -1);
        C2TF c2tf2 = this.A08;
        if (c2tf2 != null) {
            A00(canvas, "scale", String.valueOf(c2tf2), -1);
        }
        long j = this.A07;
        if (j >= 0) {
            A00(canvas, "t", String.format(locale, "%d ms", Long.valueOf(j)), -1);
        }
        Iterator itA0u = AnonymousClass001.A0u(this.A0A);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            A00(canvas, AnonymousClass001.A0m(entryA0x), (String) entryA0x.getValue(), -1);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        int iMin = Math.min(40, Math.max(10, Math.min(rect.width() / 8, rect.height() / 9)));
        this.A0E.setTextSize(iMin);
        int i = iMin + 8;
        this.A02 = i;
        int i2 = this.A05;
        if (i2 == 80) {
            this.A02 = -i;
        }
        this.A03 = rect.left + 10;
        this.A04 = i2 == 80 ? rect.bottom - 10 : rect.top + 20;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }
}
