package kotlin;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.BitmapDrawable;
import androidx.annotation.VisibleForTesting;
import com.oculus.qplclient.Utils;
import java.lang.ref.WeakReference;
import javax.annotation.Nullable;

/* renamed from: X.46m, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C46m extends C46l {

    @Nullable
    public WeakReference<Bitmap> A00;
    public boolean A01;

    @Nullable
    public RectF A02;

    @Nullable
    public final Bitmap A03;
    public final Paint A04;
    public final Paint A05;

    public C46m(Resources resources, @Nullable Bitmap bitmap, @Nullable Paint paint) {
        super(new BitmapDrawable(resources, bitmap));
        Paint paint2 = new Paint();
        this.A04 = paint2;
        Paint paint3 = new Paint(1);
        this.A05 = paint3;
        this.A02 = null;
        this.A03 = bitmap;
        if (paint != null) {
            paint2.set(paint);
        }
        paint2.setFlags(1);
        paint3.setStyle(Paint.Style.STROKE);
        this.A01 = false;
    }

    @Override // kotlin.C46l
    public final void A00() {
        super.A00();
        if (this.A01) {
            return;
        }
        RectF rectF = this.A02;
        if (rectF == null) {
            rectF = new RectF();
            this.A02 = rectF;
        }
        this.A0O.mapRect(rectF, this.A0J);
    }

    @Override // kotlin.C46l
    @VisibleForTesting
    public final boolean A02() {
        return super.A02() && this.A03 != null;
    }

    @Override // kotlin.C46l, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C47B.A00();
        if (A02()) {
            A00();
            A01();
            WeakReference<Bitmap> weakReference = this.A00;
            if (weakReference == null || weakReference.get() != this.A03) {
                Bitmap bitmap = this.A03;
                this.A00 = new WeakReference<>(bitmap);
                Paint paint = this.A04;
                Shader.TileMode tileMode = Shader.TileMode.CLAMP;
                paint.setShader(new BitmapShader(bitmap, tileMode, tileMode));
                super.A04 = true;
            }
            if (super.A04) {
                this.A04.getShader().setLocalMatrix(this.A0O);
                super.A04 = false;
            }
            Paint paint2 = this.A04;
            paint2.setFilterBitmap(super.A05);
            int save = canvas.save();
            canvas.concat(this.A0F);
            if (this.A01 || this.A02 == null) {
                canvas.drawPath(this.A0S, paint2);
            } else {
                int save2 = canvas.save();
                canvas.clipRect(this.A02);
                canvas.drawPath(this.A0S, paint2);
                canvas.restoreToCount(save2);
            }
            float f = this.A0A;
            if (f > Utils.MEMORY_PRESSURE_0) {
                Paint paint3 = this.A05;
                paint3.setStrokeWidth(f);
                paint3.setColor(C14372xb.A00(this.A0B, paint2.getAlpha()));
                canvas.drawPath(this.A0R, paint3);
            }
            canvas.restoreToCount(save);
        } else {
            super.draw(canvas);
        }
        C47B.A00();
    }

    @Override // kotlin.C46l, android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        super.setAlpha(i);
        Paint paint = this.A04;
        if (i != paint.getAlpha()) {
            paint.setAlpha(i);
            super.setAlpha(i);
            invalidateSelf();
        }
    }

    @Override // kotlin.C46l, android.graphics.drawable.Drawable
    public final void setColorFilter(@Nullable ColorFilter colorFilter) {
        super.setColorFilter(colorFilter);
        this.A04.setColorFilter(colorFilter);
    }
}
