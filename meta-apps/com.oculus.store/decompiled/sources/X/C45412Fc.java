package X;

import android.content.Context;
import android.graphics.BlurMaskFilter;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.2Fc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45412Fc extends Drawable {
    public C45642Hd A00;
    public C2GV A01;
    public final Context A02;
    public final float A03;
    public final float A04;
    public final float A05;
    public final float A06;
    public final int A07;
    public final Paint A08;

    public C45412Fc(Context context, C45642Hd c45642Hd, C2GV c2gv, float f, float f2, float f3, float f4, int i) {
        this.A02 = context;
        this.A07 = i;
        this.A04 = f;
        this.A05 = f2;
        this.A03 = f3;
        this.A06 = f4;
        this.A00 = c45642Hd;
        this.A01 = c2gv;
        Paint paint = new Paint();
        paint.setColor(i);
        float fA00 = AbstractC435026o.A00(f3 * 0.5f);
        if (fA00 > 0.0f) {
            paint.setMaskFilter(new BlurMaskFilter(fA00, BlurMaskFilter.Blur.NORMAL));
        }
        this.A08 = paint;
    }

    public static final float A00(Float f, float f2) {
        float fFloatValue = f2 - (f != null ? f.floatValue() : 0.0f);
        if (fFloatValue < 0.0f) {
            return 0.0f;
        }
        return fFloatValue;
    }

    public final void A01(C45642Hd c45642Hd) {
        this.A00 = c45642Hd;
    }

    public final void A02(C2GV c2gv) {
        this.A01 = c2gv;
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        RectF rectF;
        float[] fArr;
        float[] fArr2;
        C12060fs.A0P(canvas, 0);
        C2GV c2gv = this.A01;
        C2IX c2ix = null;
        if (c2gv != null) {
            C2IX c2ixA00 = c2gv.A00(this.A02, AbstractC46112Ji.A00(getBounds().width()), AbstractC46112Ji.A00(getBounds().height()), getLayoutDirection());
            if (c2ixA00.A00()) {
                C46022Iz c46022Iz = c2ixA00.A02;
                C46022Iz c46022Iz2 = new C46022Iz(AbstractC46112Ji.A01(c46022Iz.A00), AbstractC46112Ji.A01(c46022Iz.A01));
                C46022Iz c46022Iz3 = c2ixA00.A03;
                C46022Iz c46022Iz4 = new C46022Iz(AbstractC46112Ji.A01(c46022Iz3.A00), AbstractC46112Ji.A01(c46022Iz3.A01));
                C46022Iz c46022Iz5 = c2ixA00.A00;
                C46022Iz c46022Iz6 = new C46022Iz(AbstractC46112Ji.A01(c46022Iz5.A00), AbstractC46112Ji.A01(c46022Iz5.A01));
                C46022Iz c46022Iz7 = c2ixA00.A01;
                c2ix = new C2IX(c46022Iz2, c46022Iz4, c46022Iz6, new C46022Iz(AbstractC46112Ji.A01(c46022Iz7.A00), AbstractC46112Ji.A01(c46022Iz7.A01)));
            }
        }
        C45642Hd c45642Hd = this.A00;
        if (c45642Hd != null) {
            RectF rectFA00 = c45642Hd.A00(this.A02, getLayoutDirection());
            rectF = new RectF(AbstractC46112Ji.A01(rectFA00.left), AbstractC46112Ji.A01(rectFA00.top), AbstractC46112Ji.A01(rectFA00.right), AbstractC46112Ji.A01(rectFA00.bottom));
        } else {
            rectF = null;
        }
        RectF rectF2 = new RectF(getBounds().left + (rectF != null ? rectF.left : 0.0f), getBounds().top + (rectF != null ? rectF.top : 0.0f), getBounds().right - (rectF != null ? rectF.right : 0.0f), getBounds().bottom - (rectF != null ? rectF.bottom : 0.0f));
        float[] fArr3 = null;
        if (c2ix != null) {
            C46022Iz c46022Iz8 = c2ix.A02;
            float fA00 = A00(rectF != null ? Float.valueOf(rectF.left) : null, c46022Iz8.A00);
            float fA002 = A00(rectF != null ? Float.valueOf(rectF.top) : null, c46022Iz8.A01);
            C46022Iz c46022Iz9 = c2ix.A03;
            float fA003 = A00(rectF != null ? Float.valueOf(rectF.right) : null, c46022Iz9.A00);
            float fA004 = A00(rectF != null ? Float.valueOf(rectF.top) : null, c46022Iz9.A01);
            C46022Iz c46022Iz10 = c2ix.A01;
            float fA005 = A00(rectF != null ? Float.valueOf(rectF.right) : null, c46022Iz10.A00);
            float fA006 = A00(rectF != null ? Float.valueOf(rectF.bottom) : null, c46022Iz10.A01);
            C46022Iz c46022Iz11 = c2ix.A00;
            fArr3 = new float[]{fA00, fA002, fA003, fA004, fA005, fA006, A00(rectF != null ? Float.valueOf(rectF.left) : null, c46022Iz11.A00), A00(rectF != null ? Float.valueOf(rectF.bottom) : null, c46022Iz11.A01)};
        }
        float fA01 = AbstractC46112Ji.A01(this.A04);
        float fA012 = AbstractC46112Ji.A01(this.A05);
        float fA013 = AbstractC46112Ji.A01(this.A06);
        RectF rectF3 = new RectF(rectF2);
        if (2.0f * fA013 > rectF2.width()) {
            rectF3.setEmpty();
        } else {
            rectF3.inset(fA013, fA013);
        }
        rectF3.offset(fA01, fA012);
        float fA007 = AbstractC435026o.A00(this.A03);
        RectF rectF4 = new RectF(rectF3);
        rectF4.set(rectF2);
        float f = -fA007;
        rectF4.inset(f, f);
        rectF4.union(new RectF(rectF3));
        int iSave = canvas.save();
        if (fArr3 != null) {
            Path path = new Path();
            path.addRoundRect(rectF2, fArr3, Path.Direction.CW);
            canvas.clipPath(path);
            ArrayList arrayList = new ArrayList(fArr3.length);
            for (float f2 : fArr3) {
                arrayList.add(Float.valueOf(C2NW.A00(f2, -fA013)));
            }
            fArr2 = new float[arrayList.size()];
            Iterator it = arrayList.iterator();
            int i = 0;
            while (it.hasNext()) {
                fArr2[i] = ((Number) it.next()).floatValue();
                i++;
            }
            fArr = C2R6.A00;
        } else {
            canvas.clipRect(rectF2);
            fArr = C2R6.A00;
            fArr2 = fArr;
        }
        canvas.drawDoubleRoundRect(rectF4, fArr, rectF3, fArr2, this.A08);
        canvas.restoreToCount(iSave);
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int alpha = this.A08.getAlpha();
        if (alpha == 255) {
            return -1;
        }
        return (1 > alpha || alpha >= 255) ? -2 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        AbstractC11200eN.A02(this.A08, this, i / 255.0f, this.A07);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        this.A08.setColorFilter(colorFilter);
        invalidateSelf();
    }
}
