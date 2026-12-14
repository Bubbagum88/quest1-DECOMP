package X;

import android.graphics.DashPathEffect;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.Shader;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0se, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11420se extends AbstractC11440sh {
    public float A00;
    public int A01;
    public int A02;
    public Path A03;
    public float[] A04;
    public float[] A05;
    public float[] A06;

    public final boolean A03(Paint paint, float f) {
        int length;
        float[] fArr;
        float[] fArr2 = this.A04;
        int i = 0;
        if (fArr2 == null || (length = fArr2.length) <= 0) {
            return false;
        }
        paint.reset();
        paint.setFlags(1);
        paint.setStyle(Paint.Style.FILL);
        int i2 = (int) fArr2[0];
        if (i2 == 0) {
            paint.setARGB((int) (length > 4 ? fArr2[4] * f * 255.0f : f * 255.0f), (int) (fArr2[1] * 255.0f), (int) (fArr2[2] * 255.0f), (int) (fArr2[3] * 255.0f));
            return true;
        }
        if (i2 != 1) {
            C0GF.A06("ReactNative", C000200j.A07(i2, "ART: Color type ", " not supported!"));
        } else {
            if (length < 5) {
                C0GF.A06("ReactNative", C000200j.A0C("[ARTShapeShadowNode setupFillPaint] expects 5 elements, received ", length));
                return false;
            }
            float f2 = fArr2[1];
            float f3 = super.A02;
            float f4 = f2 * f3;
            float f5 = fArr2[2] * f3;
            float f6 = fArr2[3] * f3;
            float f7 = fArr2[4] * f3;
            int i3 = (length - 5) / 5;
            int[] iArr = null;
            if (i3 > 0) {
                iArr = new int[i3];
                fArr = new float[i3];
                do {
                    iArr[i] = C06910gm.A0F(fArr2, fArr, i3, i);
                    i++;
                } while (i < i3);
            } else {
                fArr = null;
            }
            paint.setShader(new LinearGradient(f4, f5, f6, f7, iArr, fArr, Shader.TileMode.CLAMP));
        }
        return true;
    }

    public final boolean A04(Paint paint, float f) {
        float[] fArr;
        int length;
        Paint.Cap cap;
        String str;
        Paint.Join join;
        int length2;
        float f2 = this.A00;
        int i = 0;
        if (f2 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || (fArr = this.A05) == null || (length = fArr.length) == 0) {
            return false;
        }
        paint.reset();
        paint.setFlags(1);
        paint.setStyle(Paint.Style.STROKE);
        int i2 = this.A01;
        if (i2 == 0) {
            cap = Paint.Cap.BUTT;
        } else if (i2 == 1) {
            cap = Paint.Cap.ROUND;
        } else {
            if (i2 != 2) {
                str = "strokeCap ";
                throw C000200j.A01(str, " unrecognized", i2);
            }
            cap = Paint.Cap.SQUARE;
        }
        paint.setStrokeCap(cap);
        i2 = this.A02;
        if (i2 == 0) {
            join = Paint.Join.MITER;
        } else if (i2 == 1) {
            join = Paint.Join.ROUND;
        } else {
            if (i2 != 2) {
                str = "strokeJoin ";
                throw C000200j.A01(str, " unrecognized", i2);
            }
            join = Paint.Join.BEVEL;
        }
        paint.setStrokeJoin(join);
        float f3 = super.A02;
        paint.setStrokeWidth(f2 * f3);
        paint.setARGB((int) (length > 3 ? fArr[3] * f * 255.0f : f * 255.0f), (int) (fArr[0] * 255.0f), (int) (fArr[1] * 255.0f), (int) (fArr[2] * 255.0f));
        float[] fArr2 = this.A06;
        if (fArr2 != null && (length2 = fArr2.length) > 0) {
            float[] fArr3 = new float[length2];
            do {
                fArr3[i] = fArr2[i] * f3;
                i++;
            } while (i < length2);
            paint.setPathEffect(new DashPathEffect(fArr3, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER));
        }
        return true;
    }

    public C11420se(ReadableMap readableMap) {
        super(readableMap);
        Path path;
        float[] A01;
        this.A00 = 1.0f;
        this.A02 = 1;
        if (!readableMap.hasKey("d") || (A01 = C11460sr.A01(readableMap.getArray("d"))) == null) {
            path = null;
        } else {
            path = new Path();
            path.moveTo(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            int i = 0;
            while (i < A01.length) {
                int i2 = i + 1;
                int i3 = (int) A01[i];
                if (i3 != 0) {
                    if (i3 == 1) {
                        path.close();
                        i = i2;
                    } else if (i3 == 2) {
                        int i4 = i2 + 1;
                        float f = A01[i2];
                        float f2 = super.A02;
                        i = i4 + 1;
                        path.lineTo(f * f2, A01[i4] * f2);
                    } else if (i3 == 3) {
                        i = C06910gm.A06(path, A01, super.A02, A01[i2], i2 + 1);
                    } else {
                        if (i3 != 4) {
                            throw new C0QY(C000200j.A0C("Unrecognized drawing instruction ", i3));
                        }
                        int i5 = i2 + 1;
                        float f3 = A01[i2];
                        float f4 = super.A02;
                        float f5 = f3 * f4;
                        int i6 = i5 + 1;
                        float f6 = A01[i5] * f4;
                        float f7 = A01[i6] * f4;
                        float degrees = (float) Math.toDegrees(A01[r0]);
                        int i7 = i6 + 1 + 1 + 1;
                        float degrees2 = (float) Math.toDegrees(A01[r10]);
                        i = i7 + 1;
                        boolean z = A01[i7] != 1.0f;
                        float f8 = degrees2 - degrees;
                        if (Math.abs(f8) >= 360.0f) {
                            path.addCircle(f5, f6, f7, z ? Path.Direction.CCW : Path.Direction.CW);
                        } else {
                            float f9 = f8 % 360.0f;
                            f9 = f9 < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? f9 + 360.0f : f9;
                            if (z && f9 < 360.0f) {
                                f9 = (360.0f - f9) * (-1.0f);
                            }
                            path.arcTo(new RectF(f5 - f7, f6 - f7, f5 + f7, f6 + f7), degrees, f9);
                        }
                    }
                } else {
                    int i8 = i2 + 1;
                    float f10 = A01[i2];
                    float f11 = super.A02;
                    i = i8 + 1;
                    path.moveTo(f10 * f11, A01[i8] * f11);
                }
            }
        }
        this.A03 = path;
        this.A05 = readableMap.hasKey("stroke") ? C11460sr.A01(readableMap.getArray("stroke")) : null;
        this.A06 = readableMap.hasKey("strokeDash") ? C11460sr.A01(readableMap.getArray("strokeDash")) : null;
        this.A04 = readableMap.hasKey("fill") ? C11460sr.A01(readableMap.getArray("fill")) : null;
        this.A00 = (float) (readableMap.hasKey("strokeWidth") ? readableMap.getDouble("strokeWidth") : 1.0f);
        this.A01 = readableMap.hasKey("strokeCap") ? readableMap.getInt("strokeCap") : 0;
        this.A02 = readableMap.hasKey("strokeJoin") ? readableMap.getInt("strokeJoin") : 1;
    }
}
