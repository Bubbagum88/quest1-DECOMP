package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Shader;
import android.view.View;

/* renamed from: X.2Ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45772Ht extends View {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float[] A04;
    public int[] A05;
    public final Paint A06;

    public C45772Ht(Context context) {
        super(context);
        this.A05 = new int[]{0, 0};
        this.A06 = new Paint();
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        C45392Fa.A06(canvas, this, null);
        super.onDraw(canvas);
        Paint paint = this.A06;
        paint.setShader(new LinearGradient(this.A02 * getWidth(), this.A03 * getHeight(), this.A00 * getWidth(), this.A01 * getHeight(), this.A05, this.A04, Shader.TileMode.CLAMP));
        canvas.drawPaint(paint);
    }

    public final void setColors(int[] iArr) {
        C12060fs.A0P(iArr, 0);
        this.A05 = iArr;
    }

    public final void setEndX(float f) {
        this.A00 = f;
    }

    public final void setEndY(float f) {
        this.A01 = f;
    }

    public final void setLocations(float[] fArr) {
        this.A04 = fArr;
    }

    public final void setStartX(float f) {
        this.A02 = f;
    }

    public final void setStartY(float f) {
        this.A03 = f;
    }
}
