package X;

import android.content.Context;
import android.graphics.BlurMaskFilter;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.2Fm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Fm extends Drawable {
    public C2GV A00;
    public final Paint A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final int A05;
    public final Context A06;

    public C2Fm(Context context, C2GV c2gv, float f, float f2, float f3, float f4, int i) {
        this.A06 = context;
        this.A05 = i;
        this.A02 = f;
        this.A03 = f2;
        this.A04 = f4;
        this.A00 = c2gv;
        Paint paint = new Paint();
        paint.setColor(i);
        float fA00 = AbstractC435026o.A00(f3 * 0.5f);
        if (fA00 > 0.0f) {
            paint.setMaskFilter(new BlurMaskFilter(fA00, BlurMaskFilter.Blur.NORMAL));
        }
        this.A01 = paint;
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C2IX c2ix;
        C12060fs.A0P(canvas, 0);
        float fA00 = AbstractC46112Ji.A00(getBounds().width());
        float fA002 = AbstractC46112Ji.A00(getBounds().height());
        C2GV c2gv = this.A00;
        if (c2gv != null) {
            C2IX c2ixA00 = c2gv.A00(this.A06, fA00, fA002, getLayoutDirection());
            C46022Iz c46022Iz = c2ixA00.A02;
            C46022Iz c46022Iz2 = new C46022Iz(AbstractC46112Ji.A01(c46022Iz.A00), AbstractC46112Ji.A01(c46022Iz.A01));
            C46022Iz c46022Iz3 = c2ixA00.A03;
            C46022Iz c46022Iz4 = new C46022Iz(AbstractC46112Ji.A01(c46022Iz3.A00), AbstractC46112Ji.A01(c46022Iz3.A01));
            C46022Iz c46022Iz5 = c2ixA00.A00;
            C46022Iz c46022Iz6 = new C46022Iz(AbstractC46112Ji.A01(c46022Iz5.A00), AbstractC46112Ji.A01(c46022Iz5.A01));
            C46022Iz c46022Iz7 = c2ixA00.A01;
            c2ix = new C2IX(c46022Iz2, c46022Iz4, c46022Iz6, new C46022Iz(AbstractC46112Ji.A01(c46022Iz7.A00), AbstractC46112Ji.A01(c46022Iz7.A01)));
        } else {
            c2ix = null;
        }
        float fA01 = AbstractC46112Ji.A01(this.A04);
        RectF rectF = new RectF(getBounds());
        float f = -fA01;
        rectF.inset(f, f);
        rectF.offset(AbstractC46112Ji.A01(this.A02), AbstractC46112Ji.A01(this.A03));
        int iSave = canvas.save();
        if (c2ix == null || !c2ix.A00()) {
            canvas.clipOutRect(getBounds());
            canvas.drawRect(rectF, this.A01);
        } else {
            RectF rectF2 = new RectF(getBounds());
            rectF2.inset(0.4f, 0.4f);
            Path path = new Path();
            C46022Iz c46022Iz8 = c2ix.A02;
            float f2 = c46022Iz8.A00;
            float f3 = c46022Iz8.A01;
            C46022Iz c46022Iz9 = c2ix.A03;
            float f4 = c46022Iz9.A00;
            float f5 = c46022Iz9.A01;
            C46022Iz c46022Iz10 = c2ix.A01;
            float f6 = c46022Iz10.A00;
            float f7 = c46022Iz10.A01;
            C46022Iz c46022Iz11 = c2ix.A00;
            float f8 = c46022Iz11.A00;
            float f9 = c46022Iz11.A01;
            float[] fArr = {f2, f3, f4, f5, f6, f7, f8, f9};
            Path.Direction direction = Path.Direction.CW;
            path.addRoundRect(rectF2, fArr, direction);
            canvas.clipOutPath(path);
            Path path2 = new Path();
            path2.addRoundRect(rectF, new float[]{C2NW.A00(f2, fA01), C2NW.A00(f3, fA01), C2NW.A00(f4, fA01), C2NW.A00(f5, fA01), C2NW.A00(f6, fA01), C2NW.A00(f7, fA01), C2NW.A00(f8, fA01), C2NW.A00(f9, fA01)}, direction);
            canvas.drawPath(path2, this.A01);
        }
        canvas.restoreToCount(iSave);
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int alpha = this.A01.getAlpha();
        if (alpha == 255) {
            return -1;
        }
        return (1 > alpha || alpha >= 255) ? -2 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        AbstractC11200eN.A02(this.A01, this, i / 255.0f, this.A05);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        this.A01.setColorFilter(colorFilter);
        invalidateSelf();
    }
}
