package androidx.core.content.res;

import androidx.annotation.NonNull;
import com.oculus.systemresource.ui.memory.MemoryProcessView;

/* loaded from: classes.dex */
final class ViewingConditions {
    static final ViewingConditions DEFAULT;
    private final float mAw;
    private final float mC = 0.69f;
    private final float mFl;
    private final float mFlRoot;
    private final float mN;
    private final float mNbb;
    private final float mNcb;
    private final float[] mRgbD;
    private final float mZ;

    static {
        float[] fArr = CamUtils.WHITE_POINT_D65;
        double yFromLStar$133adb = CamUtils.yFromLStar$133adb();
        Double.isNaN(yFromLStar$133adb);
        float f = (float) ((yFromLStar$133adb * 63.66197723675813d) / 100.0d);
        float[][] fArr2 = CamUtils.XYZ_TO_CAM16RGB;
        float f2 = (fArr[0] * fArr2[0][0]) + (fArr[1] * fArr2[0][1]) + (fArr[2] * fArr2[0][2]);
        float f3 = (fArr[0] * fArr2[1][0]) + (fArr[1] * fArr2[1][1]) + (fArr[2] * fArr2[1][2]);
        float f4 = (fArr[0] * fArr2[2][0]) + (fArr[1] * fArr2[2][1]) + (fArr[2] * fArr2[2][2]);
        CamUtils.lerp$483d241b();
        float exp = (1.0f - (((float) Math.exp(((-f) - 42.0f) / 92.0f)) * 0.2777778f)) * 1.0f;
        double d = exp;
        if (d > 1.0d) {
            exp = 1.0f;
        } else if (d < 0.0d) {
            exp = MemoryProcessView.INVISIBLE_ALPHA;
        }
        float[] fArr3 = {(((100.0f / f2) * exp) + 1.0f) - exp, (((100.0f / f3) * exp) + 1.0f) - exp, (((100.0f / f4) * exp) + 1.0f) - exp};
        float f5 = 1.0f / ((5.0f * f) + 1.0f);
        float f6 = f5 * f5 * f5 * f5;
        float f7 = 1.0f - f6;
        double d2 = f;
        Double.isNaN(d2);
        float cbrt = (f6 * f) + (0.1f * f7 * f7 * ((float) Math.cbrt(d2 * 5.0d)));
        float yFromLStar$133adb2 = CamUtils.yFromLStar$133adb() / fArr[1];
        double d3 = yFromLStar$133adb2;
        float sqrt = ((float) Math.sqrt(d3)) + 1.48f;
        float pow = 0.725f / ((float) Math.pow(d3, 0.2d));
        double d4 = fArr3[0] * cbrt * f2;
        Double.isNaN(d4);
        double d5 = fArr3[1] * cbrt * f3;
        Double.isNaN(d5);
        double d6 = fArr3[2] * cbrt * f4;
        Double.isNaN(d6);
        float[] fArr4 = {(float) Math.pow(d4 / 100.0d, 0.42d), (float) Math.pow(d5 / 100.0d, 0.42d), (float) Math.pow(d6 / 100.0d, 0.42d)};
        float[] fArr5 = {(fArr4[0] * 400.0f) / (fArr4[0] + 27.13f), (fArr4[1] * 400.0f) / (fArr4[1] + 27.13f), (fArr4[2] * 400.0f) / (fArr4[2] + 27.13f)};
        DEFAULT = new ViewingConditions(yFromLStar$133adb2, ((fArr5[0] * 2.0f) + fArr5[1] + (fArr5[2] * 0.05f)) * pow, pow, pow, fArr3, cbrt, (float) Math.pow(cbrt, 0.25d), sqrt);
    }

    final float getAw() {
        return this.mAw;
    }

    final float getN() {
        return this.mN;
    }

    final float getNbb() {
        return this.mNbb;
    }

    final float getNcb() {
        return this.mNcb;
    }

    @NonNull
    final float[] getRgbD() {
        return this.mRgbD;
    }

    final float getFl() {
        return this.mFl;
    }

    final float getFlRoot() {
        return this.mFlRoot;
    }

    final float getZ() {
        return this.mZ;
    }

    private ViewingConditions(float f, float f2, float f3, float f4, float[] fArr, float f5, float f6, float f7) {
        this.mN = f;
        this.mAw = f2;
        this.mNbb = f3;
        this.mNcb = f4;
        this.mRgbD = fArr;
        this.mFl = f5;
        this.mFlRoot = f6;
        this.mZ = f7;
    }
}
