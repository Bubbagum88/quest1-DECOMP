package X;

import android.content.Context;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.2Fh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45452Fh extends Drawable {
    public int A00;
    public Path A01;
    public RectF A03;
    public C45642Hd A04;
    public C2GV A05;
    public C2IX A06;
    public final Context A08;
    public final Paint A09;
    public boolean A07 = true;
    public RectF A02 = new RectF();

    public C45452Fh(Context context, C45642Hd c45642Hd, C2GV c2gv) {
        this.A08 = context;
        this.A05 = c2gv;
        this.A04 = c45642Hd;
        Paint paint = new Paint(1);
        paint.setStyle(Paint.Style.FILL);
        paint.setColor(this.A00);
        this.A09 = paint;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0084  */
    @Override // android.graphics.drawable.Drawable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void draw(android.graphics.Canvas r15) {
        /*
            Method dump skipped, instructions count: 526
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45452Fh.draw(android.graphics.Canvas):void");
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int alpha = this.A09.getAlpha();
        if (alpha == 255) {
            return -1;
        }
        return (1 > alpha || alpha >= 255) ? -2 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void invalidateSelf() {
        this.A07 = true;
        super.invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        this.A07 = true;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        AbstractC11200eN.A02(this.A09, this, i / 255.0f, this.A00);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }
}
