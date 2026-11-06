package X;

import android.graphics.Matrix;
import android.graphics.RectF;
import android.graphics.Shader;
import android.os.Build;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.26C, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C26C extends C29M {
    public static final boolean A04 = AnonymousClass002.A1P(Build.VERSION.SDK_INT, 31);
    public float A00;
    public Shader.TileMode A01;
    public final Matrix A02;
    public final RectF A03;

    public C26C(C1H7 c1h7) {
        super(c1h7);
        this.A01 = Shader.TileMode.CLAMP;
        this.A03 = AnonymousClass000.A0H();
        this.A02 = new Matrix();
    }

    public void A02() {
    }

    public final float getBlurRadius() {
        return this.A00;
    }

    public final Shader.TileMode getBlurTileMode() {
        return this.A01;
    }

    public final RectF getGlobalRectWithTransforms() {
        Matrix matrix = this.A02;
        matrix.reset();
        transformMatrixToGlobal(matrix);
        RectF rectF = this.A03;
        rectF.set(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this));
        matrix.mapRect(rectF);
        return rectF;
    }

    public final Matrix getTransformMatrix() {
        Matrix matrix = this.A02;
        matrix.set(getMatrix());
        transformMatrixToGlobal(matrix);
        return matrix;
    }

    public final Matrix getTransformMatrixInverted() {
        Matrix transformMatrix = getTransformMatrix();
        Matrix matrix = this.A02;
        transformMatrix.invert(matrix);
        return matrix;
    }

    public abstract void setBlurOpacity(float f);

    public final void setBlurRadius(float f) {
        this.A00 = f;
    }

    public final void setBlurTileMode(Shader.TileMode tileMode) {
        C12060fs.A0P(tileMode, 0);
        this.A01 = tileMode;
    }

    public abstract void setContextLabel(String str);

    public abstract void setEnableBlurCaptureCropping(boolean z);

    public abstract void setEnableOpacityIsolation(boolean z);

    public abstract void setMaskBorderRadius(float f);

    public abstract void setProgressiveConfig(ReadableMap readableMap);

    public abstract void setRadius(float f);

    public abstract void setTileMode(Shader.TileMode tileMode);
}
