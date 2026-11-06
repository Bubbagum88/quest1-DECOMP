package X;

import android.graphics.Color;
import android.graphics.DashPathEffect;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.Shader;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.2Di, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C45152Di extends AbstractC45162Dj {
    public float A00;
    public int A01;
    public int A02;
    public Path A03;
    public float[] A04;
    public float[] A05;
    public float[] A06;

    public C45152Di(ReadableMap readableMap) {
        Path path;
        float[] fArrA00;
        super(readableMap);
        if (!readableMap.hasKey("d") || (fArrA00 = AbstractC46742Mi.A00(readableMap.getArray("d"))) == null) {
            path = null;
        } else {
            path = new Path();
            path.moveTo(0.0f, 0.0f);
            int i = 0;
            while (i < fArrA00.length) {
                int i2 = i + 1;
                int i3 = (int) fArrA00[i];
                if (i3 != 0) {
                    if (i3 == 1) {
                        path.close();
                        i = i2;
                    } else if (i3 == 2) {
                        int i4 = i + 2;
                        float f = fArrA00[i2];
                        float f2 = super.A02;
                        i += 3;
                        path.lineTo(f * f2, fArrA00[i4] * f2);
                    } else if (i3 == 3) {
                        float f3 = fArrA00[i2];
                        float f4 = super.A02;
                        float f5 = fArrA00[i + 2] * f4;
                        float f6 = fArrA00[i + 3] * f4;
                        float f7 = fArrA00[i + 4] * f4;
                        int i5 = i + 6;
                        float f8 = fArrA00[i + 5] * f4;
                        i += 7;
                        path.cubicTo(f3 * f4, f5, f6, f7, f8, fArrA00[i5] * f4);
                    } else {
                        if (i3 != 4) {
                            throw new C20370wX(AbstractC10410d4.A0C("Unrecognized drawing instruction ", i3));
                        }
                        float f9 = fArrA00[i2];
                        float f10 = super.A02;
                        float f11 = f9 * f10;
                        float f12 = fArrA00[i + 2] * f10;
                        float f13 = fArrA00[i + 3] * f10;
                        float degrees = (float) Math.toDegrees(fArrA00[i + 4]);
                        int i6 = i + 6;
                        float degrees2 = (float) Math.toDegrees(fArrA00[i + 5]);
                        i += 7;
                        boolean z = fArrA00[i6] == 1.0f;
                        float f14 = degrees2 - degrees;
                        if (Math.abs(f14) >= 360.0f) {
                            path.addCircle(f11, f12, f13, !z ? Path.Direction.CCW : Path.Direction.CW);
                        } else {
                            float f15 = f14 % 360.0f;
                            f15 = f15 < 0.0f ? f15 + 360.0f : f15;
                            if (!z && f15 < 360.0f) {
                                f15 = (-1.0f) * (360.0f - f15);
                            }
                            path.arcTo(new RectF(f11 - f13, f12 - f13, f11 + f13, f12 + f13), degrees, f15);
                        }
                    }
                } else {
                    int i7 = i + 2;
                    float f16 = fArrA00[i2];
                    float f17 = super.A02;
                    i += 3;
                    path.moveTo(f16 * f17, fArrA00[i7] * f17);
                }
            }
        }
        this.A03 = path;
        this.A05 = readableMap.hasKey("stroke") ? AbstractC46742Mi.A00(readableMap.getArray("stroke")) : null;
        this.A00 = 1.0f;
        this.A02 = 1;
        this.A06 = readableMap.hasKey("strokeDash") ? AbstractC46742Mi.A00(readableMap.getArray("strokeDash")) : null;
        this.A04 = readableMap.hasKey("fill") ? AbstractC46742Mi.A00(readableMap.getArray("fill")) : null;
        this.A00 = (float) (readableMap.hasKey("strokeWidth") ? readableMap.getDouble("strokeWidth") : 1.0d);
        this.A01 = readableMap.hasKey("strokeCap") ? readableMap.getInt("strokeCap") : 0;
        this.A02 = readableMap.hasKey("strokeJoin") ? readableMap.getInt("strokeJoin") : 1;
    }

    public final boolean A02(Paint paint, float f) {
        int length;
        int[] iArr;
        float[] fArr;
        float[] fArr2 = this.A04;
        int i = 0;
        if (fArr2 != null && (length = fArr2.length) > 0) {
            paint.reset();
            paint.setFlags(1);
            paint.setStyle(Paint.Style.FILL);
            int i2 = (int) fArr2[0];
            if (i2 == 0) {
                paint.setARGB((int) (length > 4 ? fArr2[4] * f * 255.0f : 255.0f * f), (int) (fArr2[1] * 255.0f), (int) (fArr2[2] * 255.0f), (int) (fArr2[3] * 255.0f));
                return true;
            }
            if (i2 != 1) {
                AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0K("ART: Color type ", " not supported!", i2));
                return true;
            }
            if (length >= 5) {
                float f2 = fArr2[1];
                float f3 = super.A02;
                float f4 = f2 * f3;
                float f5 = fArr2[2] * f3;
                float f6 = fArr2[3] * f3;
                float f7 = fArr2[4] * f3;
                int i3 = (length - 5) / 5;
                if (i3 > 0) {
                    iArr = new int[i3];
                    fArr = new float[i3];
                    do {
                        fArr[i] = fArr2[(i3 * 4) + 5 + i];
                        int i4 = i * 4;
                        iArr[i] = Color.argb((int) (255.0f * fArr2[i4 + 8]), (int) (fArr2[i4 + 5] * 255.0f), (int) (fArr2[i4 + 6] * 255.0f), (int) (fArr2[i4 + 7] * 255.0f));
                        i++;
                    } while (i < i3);
                } else {
                    iArr = null;
                    fArr = null;
                }
                C12060fs.A0O(iArr);
                paint.setShader(new LinearGradient(f4, f5, f6, f7, iArr, fArr, Shader.TileMode.CLAMP));
                return true;
            }
            AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0C("[ARTShapeShadowNode setupFillPaint] expects 5 elements, received ", length));
        }
        return false;
    }

    public final boolean A03(Paint paint, float f) {
        float[] fArr;
        int length;
        Paint.Cap cap;
        Paint.Join join;
        float f2;
        int length2;
        float f3 = this.A00;
        int i = 0;
        if (f3 == 0.0f || (fArr = this.A05) == null || (length = fArr.length) == 0) {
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
                throw new C20370wX(AbstractC10410d4.A0K("strokeCap ", " unrecognized", i2));
            }
            cap = Paint.Cap.SQUARE;
        }
        paint.setStrokeCap(cap);
        int i3 = this.A02;
        if (i3 == 0) {
            join = Paint.Join.MITER;
        } else if (i3 == 1) {
            join = Paint.Join.ROUND;
        } else {
            if (i3 != 2) {
                throw new C20370wX(AbstractC10410d4.A0K("strokeJoin ", " unrecognized", i3));
            }
            join = Paint.Join.BEVEL;
        }
        paint.setStrokeJoin(join);
        float f4 = super.A02;
        paint.setStrokeWidth(f3 * f4);
        if (length > 3) {
            f2 = fArr[3] * f;
            f = 255.0f;
        } else {
            f2 = 255.0f;
        }
        paint.setARGB((int) (f2 * f), (int) (fArr[0] * 255.0f), (int) (fArr[1] * 255.0f), (int) (fArr[2] * 255.0f));
        float[] fArr2 = this.A06;
        if (fArr2 != null && (length2 = fArr2.length) > 0) {
            float[] fArr3 = new float[length2];
            do {
                fArr3[i] = fArr2[i] * f4;
                i++;
            } while (i < length2);
            paint.setPathEffect(new DashPathEffect(fArr3, 0.0f));
        }
        return true;
    }
}
