package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.DashPathEffect;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.2Fi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45462Fi extends Drawable {
    public RectF A03;
    public C2GV A04;
    public C2IX A05;
    public Integer A06;
    public final Paint A07;
    public final Path A08;
    public final Context A09;
    public float A00 = 0.0f;
    public int A02 = -16777216;
    public float A01 = 0.0f;

    public C45462Fi(Context context, C2GV c2gv, Integer num) {
        this.A09 = context;
        this.A04 = c2gv;
        this.A06 = num;
        Paint paint = new Paint(1);
        paint.setStyle(Paint.Style.STROKE);
        paint.setColor(-16777216);
        paint.setStrokeWidth(0.0f);
        paint.setPathEffect(null);
        this.A07 = paint;
        this.A03 = AnonymousClass000.A0H();
        this.A08 = AnonymousClass000.A0F();
    }

    public static final float A00(float f, float f2, float f3) {
        if (f != 0.0f) {
            return f + (f2 * 0.5f) + f3;
        }
        return 0.0f;
    }

    public static final DashPathEffect A01(Integer num, float f) {
        int iIntValue = num.intValue();
        if (iIntValue == 0) {
            return null;
        }
        if (iIntValue == 1) {
            f *= 3.0f;
        } else if (iIntValue != 2) {
            throw C03580Fe.A00();
        }
        return new DashPathEffect(new float[]{f, f, f, f}, 0.0f);
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.A01 != 0.0f) {
            Path path = this.A08;
            path.reset();
            C2GV c2gv = this.A04;
            this.A05 = c2gv != null ? c2gv.A00(this.A09, AbstractC46112Ji.A00(getBounds().width()), AbstractC46112Ji.A00(getBounds().height()), getLayoutDirection()) : null;
            RectF rectF = this.A03;
            rectF.set(getBounds());
            float f = rectF.top;
            float f2 = ((this.A01 * 0.5f) + this.A00) - 0.8f;
            rectF.top = f - f2;
            rectF.bottom += f2;
            rectF.left -= f2;
            rectF.right += f2;
            C2IX c2ix = this.A05;
            if (c2ix == null || !c2ix.A00()) {
                path.addRect(rectF, Path.Direction.CW);
            } else {
                C46022Iz c46022IzA00 = c2ix.A02.A00();
                C2IX c2ix2 = this.A05;
                C46022Iz c46022IzA002 = c2ix2 != null ? c2ix2.A03.A00() : new C46022Iz(0.0f, 0.0f);
                C2IX c2ix3 = this.A05;
                C46022Iz c46022IzA003 = c2ix3 != null ? c2ix3.A00.A00() : new C46022Iz(0.0f, 0.0f);
                C2IX c2ix4 = this.A05;
                C46022Iz c46022IzA004 = c2ix4 != null ? c2ix4.A01.A00() : new C46022Iz(0.0f, 0.0f);
                float f3 = c46022IzA00.A00;
                float f4 = this.A01;
                float f5 = this.A00;
                float fA00 = A00(f3, f4, f5);
                float fA002 = A00(c46022IzA00.A01, f4, f5);
                float fA003 = A00(c46022IzA002.A00, f4, f5);
                float fA004 = A00(c46022IzA002.A01, f4, f5);
                float fA005 = A00(c46022IzA004.A00, f4, f5);
                float fA006 = A00(c46022IzA004.A01, f4, f5);
                float fA007 = A00(c46022IzA003.A00, f4, f5);
                float[] fArr = {fA00, fA002, fA003, fA004, 0.0f, 0.0f, 0.0f, A00(c46022IzA003.A01, f4, f5)};
                AnonymousClass003.A1H(fArr, fA005, fA006, fA007);
                path.addRoundRect(rectF, fArr, Path.Direction.CW);
            }
            canvas.drawPath(path, this.A07);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int alpha = this.A07.getAlpha();
        if (alpha == 255) {
            return -1;
        }
        return (1 > alpha || alpha >= 255) ? -2 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        AbstractC11200eN.A02(this.A07, this, i / 255.0f, this.A02);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        this.A07.setColorFilter(colorFilter);
        invalidateSelf();
    }
}
