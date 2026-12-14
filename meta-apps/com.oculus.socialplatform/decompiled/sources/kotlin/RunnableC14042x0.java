package kotlin;

import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import com.oculus.qplclient.Utils;

/* renamed from: X.2x0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC14042x0 extends C14362xa implements Runnable {
    public static final String __redex_internal_original_name = "AutoRotateDrawable";

    @VisibleForTesting
    public float A00;
    public int A01;
    public boolean A02;
    public boolean A03;

    public RunnableC14042x0(Drawable drawable, int i) {
        super(drawable);
        this.A00 = Utils.MEMORY_PRESSURE_0;
        this.A03 = false;
        this.A01 = i;
        this.A02 = true;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A03 = false;
        this.A00 += (int) ((20.0f / this.A01) * 360.0f);
        invalidateSelf();
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        int save = canvas.save();
        Rect bounds = getBounds();
        int i = bounds.right - bounds.left;
        int i2 = bounds.bottom - bounds.top;
        float f = this.A00;
        if (!this.A02) {
            f = 360.0f - f;
        }
        canvas.rotate(f, r1 + (i >> 1), r3 + (i2 >> 1));
        super.draw(canvas);
        canvas.restoreToCount(save);
        if (this.A03) {
            return;
        }
        this.A03 = true;
        scheduleSelf(this, SystemClock.uptimeMillis() + 20);
    }
}
