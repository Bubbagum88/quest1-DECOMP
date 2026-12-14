package X;

import android.graphics.BlurMaskFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.view.View;

/* renamed from: X.1Ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14531Ft {
    public float A00;
    public int A01;
    public Paint A02;
    public View A03;
    public final Path A04 = new Path();

    public C14531Ft(View view, int i) {
        this.A03 = view;
        this.A01 = i;
        Paint paint = new Paint();
        this.A02 = paint;
        paint.setColor(this.A01);
        this.A02.setAntiAlias(true);
        this.A02.setStyle(Paint.Style.STROKE);
        this.A02.setStrokeWidth(10.0f);
        this.A02.setMaskFilter(new BlurMaskFilter(5.0f, BlurMaskFilter.Blur.NORMAL));
    }
}
