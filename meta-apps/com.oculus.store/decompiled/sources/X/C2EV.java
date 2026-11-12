package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;

/* renamed from: X.2EV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EV extends C29M {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public final Paint A04;

    public C2EV(Context context) {
        super(context);
        Paint paint = new Paint();
        paint.setColor(-1);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_OUT));
        this.A04 = paint;
        setWillNotDraw(false);
    }

    public final float getClipMarginBottom() {
        return this.A00;
    }

    public final float getClipMarginLeft() {
        return this.A01;
    }

    public final float getClipMarginRight() {
        return this.A02;
    }

    public final float getClipMarginTop() {
        return this.A03;
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        super.onDraw(canvas);
        canvas.drawRect(this.A01, this.A03, AnonymousClass000.A00(this) - this.A02, AnonymousClass000.A01(this) - this.A00, this.A04);
    }

    public final void setClipMarginBottom(float f) {
        this.A00 = f;
        invalidate();
    }

    public final void setClipMarginLeft(float f) {
        this.A01 = f;
        invalidate();
    }

    public final void setClipMarginRight(float f) {
        this.A02 = f;
        invalidate();
    }

    public final void setClipMarginTop(float f) {
        this.A03 = f;
        invalidate();
    }
}
