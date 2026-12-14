package X;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.BitmapDrawable;
import com.facebook.react.uimanager.BaseViewManager;
import java.lang.ref.WeakReference;

/* renamed from: X.0mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08390mj extends AbstractC08380mi {
    public WeakReference A00;
    public boolean A01;
    public RectF A02;
    public final Bitmap A03;
    public final Paint A04;
    public final Paint A05;

    public C08390mj(Resources resources, Bitmap bitmap, Paint paint) {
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

    @Override // X.AbstractC08380mi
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

    @Override // X.AbstractC08380mi
    public final boolean A02() {
        return super.A02() && this.A03 != null;
    }

    @Override // X.AbstractC08380mi, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        AnonymousClass148.A00();
        if (A02()) {
            A00();
            A01();
            WeakReference weakReference = this.A00;
            if (weakReference == null || weakReference.get() != this.A03) {
                Bitmap bitmap = this.A03;
                this.A00 = new WeakReference(bitmap);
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
            if (f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                Paint paint3 = this.A05;
                paint3.setStrokeWidth(f);
                paint3.setColor(C08460mq.A00(this.A0B, paint2.getAlpha()));
                canvas.drawPath(this.A0R, paint3);
            }
            canvas.restoreToCount(save);
        } else {
            super.draw(canvas);
        }
        AnonymousClass148.A00();
    }

    @Override // X.AbstractC08380mi, android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        super.setAlpha(i);
        Paint paint = this.A04;
        if (i != paint.getAlpha()) {
            paint.setAlpha(i);
            super.setAlpha(i);
            invalidateSelf();
        }
    }

    @Override // X.AbstractC08380mi, android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        super.setColorFilter(colorFilter);
        this.A04.setColorFilter(colorFilter);
    }
}
