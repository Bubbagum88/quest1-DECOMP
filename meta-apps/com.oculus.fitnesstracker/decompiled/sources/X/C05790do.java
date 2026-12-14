package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.ColorFilter;
import android.graphics.Outline;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PathEffect;
import android.graphics.PointF;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Region;
import android.graphics.drawable.Drawable;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;
import java.util.Locale;

/* renamed from: X.0do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05790do extends Drawable {
    public int A03;
    public Path A04;
    public Path A05;
    public Path A06;
    public Path A07;
    public PointF A08;
    public PointF A09;
    public PointF A0A;
    public PointF A0B;
    public RectF A0C;
    public C08N A0D;
    public C08N A0E;
    public EnumC05780dn A0F;
    public Path A0H;
    public Path A0I;
    public RectF A0J;
    public RectF A0K;
    public RectF A0L;
    public C08N A0M;
    public float[] A0N;
    public final float A0O;
    public final Context A0P;
    public final Path A0R = new Path();
    public boolean A0G = false;
    public float A00 = Float.NaN;
    public final Paint A0Q = new Paint(1);
    public int A02 = 0;
    public int A01 = 255;

    public static int A02(int i, int i2) {
        if (i2 == 255) {
            return i;
        }
        if (i2 == 0) {
            return i & 16777215;
        }
        return (i & 16777215) | ((((i >>> 24) * (i2 + (i2 >> 7))) >> 8) << 24);
    }

    public final RectF A0C() {
        float A01 = A01(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 8);
        float A012 = A01(A01, 1);
        float A013 = A01(A01, 3);
        float A014 = A01(A01, 0);
        float A015 = A01(A01, 2);
        C08N c08n = this.A0M;
        if (c08n != null) {
            boolean z = this.A03 == 1;
            float[] fArr = c08n.A02;
            float f = fArr[4];
            float f2 = fArr[5];
            if (I18nUtil.A00().A01(this.A0P)) {
                if (!C08220k6.A00(f)) {
                    A014 = f;
                }
                if (!C08220k6.A00(f2)) {
                    A015 = f2;
                }
                float f3 = A014;
                if (z) {
                    f3 = A015;
                    A015 = A014;
                }
                A014 = f3;
            } else {
                float f4 = f2;
                if (!z) {
                    f4 = f;
                    f = f2;
                }
                if (!C08220k6.A00(f4)) {
                    A014 = f4;
                }
                if (!C08220k6.A00(f)) {
                    A015 = f;
                }
            }
        }
        return new RectF(A014, A012, A015, A013);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }

    private final float A00() {
        C08N c08n = this.A0M;
        if (c08n != null) {
            float f = c08n.A02[8];
            if (!C08220k6.A00(f)) {
                return f;
            }
        }
        return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    private final float A01(float f, int i) {
        C08N c08n = this.A0M;
        if (c08n != null) {
            float f2 = c08n.A02[i];
            if (!C08220k6.A00(f2)) {
                return f2;
            }
        }
        return f;
    }

    private void A03() {
        float f;
        float f2;
        if (this.A0G) {
            this.A0G = false;
            if (this.A06 == null) {
                this.A06 = new Path();
            }
            if (this.A04 == null) {
                this.A04 = new Path();
            }
            if (this.A07 == null) {
                this.A07 = new Path();
            }
            if (this.A0I == null) {
                this.A0I = new Path();
            }
            if (this.A05 == null) {
                this.A05 = new Path();
            }
            if (this.A0J == null) {
                this.A0J = new RectF();
            }
            if (this.A0C == null) {
                this.A0C = new RectF();
            }
            if (this.A0K == null) {
                this.A0K = new RectF();
            }
            if (this.A0L == null) {
                this.A0L = new RectF();
            }
            this.A06.reset();
            this.A04.reset();
            this.A07.reset();
            this.A0I.reset();
            this.A05.reset();
            this.A0J.set(getBounds());
            this.A0C.set(getBounds());
            this.A0K.set(getBounds());
            this.A0L.set(getBounds());
            RectF A0C = A0C();
            int A0B = A0B(0);
            int A0B2 = A0B(1);
            int A0B3 = A0B(2);
            int A0B4 = A0B(3);
            int A0B5 = A0B(8);
            if (Color.alpha(A0B) != 0 && Color.alpha(A0B2) != 0 && Color.alpha(A0B3) != 0 && Color.alpha(A0B4) != 0 && Color.alpha(A0B5) != 0) {
                RectF rectF = this.A0J;
                rectF.top += A0C.top;
                rectF.bottom -= A0C.bottom;
                rectF.left += A0C.left;
                rectF.right -= A0C.right;
            }
            RectF rectF2 = this.A0L;
            rectF2.top += A0C.top * 0.5f;
            rectF2.bottom -= A0C.bottom * 0.5f;
            rectF2.left += A0C.left * 0.5f;
            rectF2.right -= A0C.right * 0.5f;
            float A09 = A09();
            float A0A = A0A(AnonymousClass003.A00, A09);
            float A0A2 = A0A(AnonymousClass003.A01, A09);
            float A0A3 = A0A(AnonymousClass003.A0M, A09);
            float A0A4 = A0A(AnonymousClass003.A0C, A09);
            boolean A1S = AnonymousClass000.A1S(this.A03, 1);
            float A0A5 = A0A(AnonymousClass003.A0N, Float.NaN);
            float A0A6 = A0A(AnonymousClass003.A0O, Float.NaN);
            float A0A7 = A0A(AnonymousClass003.A0P, Float.NaN);
            float A0A8 = A0A(AnonymousClass003.A0Q, Float.NaN);
            if (I18nUtil.A00().A01(this.A0P)) {
                if (!C08220k6.A00(A0A5)) {
                    A0A = A0A5;
                }
                if (!C08220k6.A00(A0A6)) {
                    A0A2 = A0A6;
                }
                if (!C08220k6.A00(A0A7)) {
                    A0A3 = A0A7;
                }
                if (!C08220k6.A00(A0A8)) {
                    A0A4 = A0A8;
                }
                if (A1S) {
                    f = A0A2;
                    f2 = A0A4;
                    A0A4 = A0A3;
                }
                f = A0A;
                A0A = A0A2;
                f2 = A0A3;
            } else {
                float f3 = A0A6;
                float f4 = A0A8;
                if (!A1S) {
                    f3 = A0A5;
                    A0A5 = A0A6;
                    f4 = A0A7;
                    A0A7 = A0A8;
                }
                if (!C08220k6.A00(f3)) {
                    A0A = f3;
                }
                if (!C08220k6.A00(A0A5)) {
                    A0A2 = A0A5;
                }
                if (!C08220k6.A00(f4)) {
                    A0A3 = f4;
                }
                if (!C08220k6.A00(A0A7)) {
                    f = A0A;
                    A0A = A0A2;
                    f2 = A0A3;
                    A0A4 = A0A7;
                }
                f = A0A;
                A0A = A0A2;
                f2 = A0A3;
            }
            float f5 = A0C.left;
            float max = Math.max(f - f5, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float f6 = A0C.top;
            float max2 = Math.max(f - f6, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float f7 = A0C.right;
            float max3 = Math.max(A0A - f7, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float max4 = Math.max(A0A - f6, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float max5 = Math.max(A0A4 - f7, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float f8 = A0C.bottom;
            float max6 = Math.max(A0A4 - f8, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float max7 = Math.max(f2 - f5, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float max8 = Math.max(f2 - f8, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            Path.Direction direction = Path.Direction.CW;
            this.A06.addRoundRect(this.A0J, new float[]{max, max2, max3, max4, max5, max6, max7, max8}, direction);
            Path path = this.A04;
            RectF rectF3 = this.A0J;
            float f9 = rectF3.left;
            float f10 = this.A0O;
            path.addRoundRect(f9 - f10, rectF3.top - f10, rectF3.right + f10, rectF3.bottom + f10, new float[]{max, max2, max3, max4, max5, max6, max7, max8}, direction);
            this.A07.addRoundRect(this.A0C, new float[]{f, f, A0A, A0A, A0A4, A0A4, f2, f2}, direction);
            C08N c08n = this.A0M;
            float A00 = c08n != null ? c08n.A00(8) / 2.0f : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            float f11 = f + A00;
            float f12 = A0A + A00;
            float f13 = A0A4 + A00;
            float f14 = f2 + A00;
            this.A0I.addRoundRect(this.A0K, new float[]{f11, f11, f12, f12, f13, f13, f14, f14}, direction);
            Path path2 = this.A05;
            RectF rectF4 = this.A0L;
            float[] fArr = new float[8];
            float f15 = A0C.left;
            float f16 = f15 * 0.5f;
            AnonymousClass001.A0g(fArr, f - f16, f15 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? f / f15 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 0);
            float f17 = A0C.top;
            float f18 = f17 * 0.5f;
            AnonymousClass001.A0g(fArr, f - f18, f17 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? f / f17 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1);
            float f19 = A0C.right;
            float f20 = f19 * 0.5f;
            AnonymousClass001.A0g(fArr, A0A - f20, f19 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? A0A / f19 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 2);
            AnonymousClass001.A0g(fArr, A0A - f18, f17 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? A0A / f17 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 3);
            AnonymousClass001.A0g(fArr, A0A4 - f20, f19 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? A0A4 / f19 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 4);
            float f21 = A0C.bottom;
            float f22 = f21 * 0.5f;
            AnonymousClass001.A0g(fArr, A0A4 - f22, f21 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? A0A4 / f21 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 5);
            AnonymousClass001.A0g(fArr, f2 - f16, f15 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? f2 / f15 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 6);
            AnonymousClass001.A0g(fArr, f2 - f22, f21 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? f2 / f21 : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 7);
            path2.addRoundRect(rectF4, fArr, direction);
            PointF pointF = this.A0A;
            if (pointF == null) {
                pointF = new PointF();
                this.A0A = pointF;
            }
            RectF rectF5 = this.A0J;
            float f23 = rectF5.left;
            pointF.x = f23;
            float f24 = rectF5.top;
            pointF.y = f24 * 2.0f;
            double d = f23;
            double d2 = f24;
            double d3 = f24 + (max2 * 2.0f);
            RectF rectF6 = this.A0C;
            A06(pointF, d, d2, f23 + (max * 2.0f), d3, rectF6.left, rectF6.top, d, d2);
            PointF pointF2 = this.A08;
            if (pointF2 == null) {
                pointF2 = new PointF();
                this.A08 = pointF2;
            }
            RectF rectF7 = this.A0J;
            float f25 = rectF7.left;
            pointF2.x = f25;
            float f26 = rectF7.bottom;
            pointF2.y = f26 * (-2.0f);
            double d4 = f25;
            double d5 = f26;
            RectF rectF8 = this.A0C;
            A06(pointF2, d4, f26 - (max8 * 2.0f), f25 + (max7 * 2.0f), d5, rectF8.left, rectF8.bottom, d4, d5);
            PointF pointF3 = this.A0B;
            if (pointF3 == null) {
                pointF3 = new PointF();
                this.A0B = pointF3;
            }
            RectF rectF9 = this.A0J;
            float f27 = rectF9.right;
            pointF3.x = f27;
            float f28 = rectF9.top;
            pointF3.y = f28 * 2.0f;
            double d6 = f28;
            double d7 = f27;
            double d8 = f28 + (max4 * 2.0f);
            RectF rectF10 = this.A0C;
            A06(pointF3, f27 - (max3 * 2.0f), d6, d7, d8, rectF10.right, rectF10.top, d7, d6);
            PointF pointF4 = this.A09;
            if (pointF4 == null) {
                pointF4 = new PointF();
                this.A09 = pointF4;
            }
            RectF rectF11 = this.A0J;
            float f29 = rectF11.right;
            pointF4.x = f29;
            float f30 = rectF11.bottom;
            pointF4.y = f30 * (-2.0f);
            double d9 = f30 - (max6 * 2.0f);
            double d10 = f29;
            double d11 = f30;
            RectF rectF12 = this.A0C;
            A06(pointF4, f29 - (max5 * 2.0f), d9, d10, d11, rectF12.right, rectF12.bottom, d10, d11);
        }
    }

    private void A04(int i) {
        EnumC05780dn enumC05780dn = this.A0F;
        this.A0Q.setPathEffect(enumC05780dn != null ? EnumC05780dn.getPathEffect(enumC05780dn, i) : null);
    }

    private void A05(Canvas canvas, float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, int i) {
        if (i != 0) {
            if (this.A0H == null) {
                this.A0H = new Path();
            }
            Paint paint = this.A0Q;
            paint.setColor(i);
            this.A0H.reset();
            this.A0H.moveTo(f, f2);
            this.A0H.lineTo(f3, f4);
            this.A0H.lineTo(f5, f6);
            this.A0H.lineTo(f7, f8);
            this.A0H.lineTo(f, f2);
            canvas.drawPath(this.A0H, paint);
        }
    }

    public static void A06(PointF pointF, double d, double d2, double d3, double d4, double d5, double d6, double d7, double d8) {
        double d9 = (d + d3) / 2.0d;
        double d10 = (d2 + d4) / 2.0d;
        double d11 = d5 - d9;
        double d12 = d6 - d10;
        double abs = Math.abs(d3 - d) / 2.0d;
        double abs2 = Math.abs(d4 - d2) / 2.0d;
        double d13 = ((d8 - d10) - d12) / ((d7 - d9) - d11);
        double d14 = d12 - (d11 * d13);
        double d15 = abs2 * abs2;
        double d16 = abs * abs;
        double d17 = d15 + (d16 * d13 * d13);
        double d18 = abs * 2.0d * abs * d14 * d13;
        double d19 = (-(d16 * ((d14 * d14) - d15))) / d17;
        double d20 = d17 * 2.0d;
        double sqrt = ((-d18) / d20) - Math.sqrt(d19 + Math.pow(d18 / d20, 2.0d));
        double d21 = (d13 * sqrt) + d14;
        double d22 = sqrt + d9;
        double d23 = d21 + d10;
        if (Double.isNaN(d22) || Double.isNaN(d23)) {
            return;
        }
        pointF.x = (float) d22;
        pointF.y = (float) d23;
    }

    private final boolean A07() {
        float f = this.A00;
        if (!C08220k6.A00(f) && f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            return true;
        }
        float[] fArr = this.A0N;
        if (fArr != null) {
            for (float f2 : fArr) {
                if (!C08220k6.A00(f2) && f2 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    return true;
                }
            }
        }
        return false;
    }

    private boolean A08(int i) {
        C08N c08n = this.A0E;
        float A00 = c08n != null ? c08n.A00(i) : Float.NaN;
        C08N c08n2 = this.A0D;
        return (C08220k6.A00(A00) || C08220k6.A00(c08n2 != null ? c08n2.A00(i) : Float.NaN)) ? false : true;
    }

    private final int A0B(int i) {
        C08N c08n = this.A0E;
        float A00 = c08n != null ? c08n.A00(i) : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        C08N c08n2 = this.A0D;
        return ((((int) (c08n2 != null ? c08n2.A00(i) : 255.0f)) << 24) & (-16777216)) | (((int) A00) & 16777215);
    }

    public final float A09() {
        float f = this.A00;
        return C08220k6.A00(f) ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f;
    }

    public final float A0A(Integer num, float f) {
        float[] fArr = this.A0N;
        if (fArr != null) {
            float f2 = fArr[num.intValue()];
            if (!C08220k6.A00(f2)) {
                return f2;
            }
        }
        return f;
    }

    public final void A0D(float f, int i) {
        if (this.A0N == null) {
            float[] fArr = new float[8];
            this.A0N = fArr;
            Arrays.fill(fArr, Float.NaN);
        }
        float[] fArr2 = this.A0N;
        if (C0BW.A00(fArr2[i], f)) {
            return;
        }
        fArr2[i] = f;
        this.A0G = true;
        invalidateSelf();
    }

    public final void A0E(int i, float f) {
        C08N c08n = this.A0M;
        if (c08n == null) {
            c08n = new C08N(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            this.A0M = c08n;
        }
        if (C0BW.A00(c08n.A02[i], f)) {
            return;
        }
        c08n.A01(f, i);
        if (i == 0 || i == 1 || i == 2 || i == 3 || i == 4 || i == 5 || i == 8) {
            this.A0G = true;
        }
        invalidateSelf();
    }

    public final void A0F(int i, float f, float f2) {
        C08N c08n = this.A0E;
        if (c08n == null) {
            c08n = new C08N(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            this.A0E = c08n;
        }
        if (!C0BW.A00(c08n.A02[i], f)) {
            c08n.A01(f, i);
            invalidateSelf();
        }
        C08N c08n2 = this.A0D;
        if (c08n2 == null) {
            c08n2 = new C08N(255.0f);
            this.A0D = c08n2;
        }
        if (!C0BW.A00(c08n2.A02[i], f2)) {
            c08n2.A01(f2, i);
            invalidateSelf();
        }
        this.A0G = true;
    }

    public final void A0G(String str) {
        EnumC05780dn valueOf = str == null ? null : EnumC05780dn.valueOf(str.toUpperCase(Locale.US));
        if (this.A0F != valueOf) {
            this.A0F = valueOf;
            this.A0G = true;
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        int i;
        int i2;
        EnumC05780dn enumC05780dn = this.A0F;
        PathEffect pathEffect = enumC05780dn != null ? EnumC05780dn.getPathEffect(enumC05780dn, A00()) : null;
        Paint paint = this.A0Q;
        paint.setPathEffect(pathEffect);
        if (A07()) {
            A03();
            canvas.save();
            canvas.clipPath(this.A07, Region.Op.INTERSECT);
            int A02 = A02(this.A02, this.A01);
            if (Color.alpha(A02) != 0) {
                paint.setColor(A02);
                paint.setStyle(Paint.Style.FILL);
                canvas.drawPath(this.A04, paint);
            }
            RectF A0C = A0C();
            int A0B = A0B(0);
            int A0B2 = A0B(1);
            int A0B3 = A0B(2);
            int A0B4 = A0B(3);
            float f = A0C.top;
            if (f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || A0C.bottom > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || A0C.left > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || A0C.right > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                float A00 = A00();
                int A0B5 = A0B(8);
                if (f != A00 || A0C.bottom != A00 || A0C.left != A00 || A0C.right != A00 || A0B != A0B5 || A0B2 != A0B5 || A0B3 != A0B5 || A0B4 != A0B5) {
                    paint.setStyle(Paint.Style.FILL);
                    canvas.clipPath(this.A06, Region.Op.DIFFERENCE);
                    boolean z = this.A03 == 1;
                    int A0B6 = A0B(4);
                    int A0B7 = A0B(5);
                    if (I18nUtil.A00().A01(this.A0P)) {
                        if (A08(4)) {
                            A0B = A0B6;
                        }
                        if (A08(5)) {
                            A0B3 = A0B7;
                        }
                        i = A0B3;
                        if (!z) {
                            i = A0B;
                            A0B = A0B3;
                        }
                    } else {
                        int i3 = A0B7;
                        if (!z) {
                            i3 = A0B6;
                            A0B6 = A0B7;
                        }
                        boolean A08 = A08(4);
                        boolean A082 = A08(5);
                        boolean z2 = A082;
                        if (!z) {
                            z2 = A08;
                            A08 = A082;
                        }
                        if (z2) {
                            A0B = i3;
                        }
                        i = A0B;
                        A0B = A0B3;
                        if (A08) {
                            A0B = A0B6;
                        }
                    }
                    RectF rectF = this.A0C;
                    float f2 = rectF.left;
                    float f3 = rectF.right;
                    float f4 = rectF.top;
                    float f5 = rectF.bottom;
                    if (A0C.left > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        float f6 = this.A0O;
                        PointF pointF = this.A0A;
                        float f7 = pointF.x;
                        float f8 = pointF.y - f6;
                        PointF pointF2 = this.A08;
                        A05(canvas, f2, f4 - f6, f7, f8, pointF2.x, pointF2.y + f6, f2, f5 + f6, i);
                    }
                    if (A0C.top > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        float f9 = this.A0O;
                        PointF pointF3 = this.A0A;
                        float f10 = pointF3.x - f9;
                        float f11 = pointF3.y;
                        PointF pointF4 = this.A0B;
                        A05(canvas, f2 - f9, f4, f10, f11, pointF4.x + f9, pointF4.y, f3 + f9, f4, A0B2);
                    }
                    if (A0C.right > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        float f12 = this.A0O;
                        PointF pointF5 = this.A0B;
                        float f13 = pointF5.x;
                        float f14 = pointF5.y - f12;
                        PointF pointF6 = this.A09;
                        A05(canvas, f3, f4 - f12, f13, f14, pointF6.x, pointF6.y + f12, f3, f5 + f12, A0B);
                    }
                    if (A0C.bottom > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        float f15 = this.A0O;
                        PointF pointF7 = this.A08;
                        float f16 = pointF7.x - f15;
                        float f17 = pointF7.y;
                        PointF pointF8 = this.A09;
                        A05(canvas, f2 - f15, f5, f16, f17, pointF8.x + f15, pointF8.y, f3 + f15, f5, A0B4);
                    }
                } else if (A00 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    paint.setColor(A02(A0B5, this.A01));
                    paint.setStyle(Paint.Style.STROKE);
                    paint.setStrokeWidth(A00);
                    canvas.drawPath(this.A05, paint);
                }
            }
            canvas.restore();
            return;
        }
        paint.setStyle(Paint.Style.FILL);
        int A022 = A02(this.A02, this.A01);
        if (Color.alpha(A022) != 0) {
            paint.setColor(A022);
            canvas.drawRect(getBounds(), paint);
        }
        RectF A0C2 = A0C();
        int round = Math.round(A0C2.left);
        int round2 = Math.round(A0C2.top);
        int round3 = Math.round(A0C2.right);
        int round4 = Math.round(A0C2.bottom);
        if (round > 0 || round3 > 0 || round2 > 0 || round4 > 0) {
            Rect bounds = getBounds();
            int A0B8 = A0B(0);
            int A0B9 = A0B(1);
            int A0B10 = A0B(2);
            int A0B11 = A0B(3);
            boolean A1S = AnonymousClass000.A1S(this.A03, 1);
            int A0B12 = A0B(4);
            int A0B13 = A0B(5);
            if (I18nUtil.A00().A01(this.A0P)) {
                if (A08(4)) {
                    A0B8 = A0B12;
                }
                if (A08(5)) {
                    A0B10 = A0B13;
                }
                i2 = A0B10;
                if (!A1S) {
                    i2 = A0B8;
                    A0B8 = A0B10;
                }
            } else {
                int i4 = A0B13;
                if (!A1S) {
                    i4 = A0B12;
                    A0B12 = A0B13;
                }
                boolean A083 = A08(4);
                boolean A084 = A08(5);
                boolean z3 = A084;
                if (!A1S) {
                    z3 = A083;
                    A083 = A084;
                }
                if (z3) {
                    A0B8 = i4;
                }
                i2 = A0B8;
                A0B8 = A0B10;
                if (A083) {
                    A0B8 = A0B12;
                }
            }
            int i5 = bounds.left;
            int i6 = bounds.top;
            int i7 = i2;
            int i8 = A0B9;
            int i9 = A0B8;
            int i10 = A0B11;
            int i11 = (round4 > 0 ? i10 : -1) & (round > 0 ? i7 : -1) & (round2 > 0 ? i8 : -1) & (round3 > 0 ? i9 : -1);
            if (round <= 0) {
                i7 = 0;
            }
            if (round2 <= 0) {
                i8 = 0;
            }
            int i12 = i7 | i8;
            if (round3 <= 0) {
                i9 = 0;
            }
            int i13 = i12 | i9;
            if (round4 <= 0) {
                i10 = 0;
            }
            if (i11 != (i13 | i10) || i11 == 0) {
                paint.setAntiAlias(false);
                int width = bounds.width();
                int height = bounds.height();
                if (round > 0) {
                    float f18 = i5;
                    float f19 = i5 + round;
                    A05(canvas, f18, i6, f19, i6 + round2, f19, r12 - round4, f18, i6 + height, i2);
                }
                if (round2 > 0) {
                    float f20 = i6;
                    float f21 = i6 + round2;
                    A05(canvas, i5, f20, i5 + round, f21, r12 - round3, f21, i5 + width, f20, A0B9);
                }
                if (round3 > 0) {
                    int i14 = i5 + width;
                    float f22 = i14;
                    float f23 = i14 - round3;
                    A05(canvas, f22, i6, f22, i6 + height, f23, r0 - round4, f23, i6 + round2, A0B8);
                }
                if (round4 > 0) {
                    int i15 = i6 + height;
                    float f24 = i15;
                    float f25 = i15 - round4;
                    A05(canvas, i5, f24, i5 + width, f24, r0 - round3, f25, i5 + round, f25, A0B11);
                }
                paint.setAntiAlias(true);
                return;
            }
            if (Color.alpha(i11) != 0) {
                int i16 = bounds.right;
                int i17 = bounds.bottom;
                paint.setColor(i11);
                paint.setStyle(Paint.Style.STROKE);
                if (round > 0) {
                    Path path = this.A0R;
                    path.reset();
                    int round5 = Math.round(A0C2.left);
                    A04(round5);
                    paint.setStrokeWidth(round5);
                    float f26 = (round5 >> 1) + i5;
                    path.moveTo(f26, i6);
                    path.lineTo(f26, i17);
                    canvas.drawPath(path, paint);
                }
                if (round2 > 0) {
                    Path path2 = this.A0R;
                    path2.reset();
                    int round6 = Math.round(A0C2.top);
                    A04(round6);
                    paint.setStrokeWidth(round6);
                    float f27 = (round6 >> 1) + i6;
                    path2.moveTo(i5, f27);
                    path2.lineTo(i16, f27);
                    canvas.drawPath(path2, paint);
                }
                if (round3 > 0) {
                    Path path3 = this.A0R;
                    path3.reset();
                    int round7 = Math.round(A0C2.right);
                    A04(round7);
                    paint.setStrokeWidth(round7);
                    float f28 = i16 - (round7 >> 1);
                    path3.moveTo(f28, i6);
                    path3.lineTo(f28, i17);
                    canvas.drawPath(path3, paint);
                }
                if (round4 > 0) {
                    Path path4 = this.A0R;
                    path4.reset();
                    int round8 = Math.round(A0C2.bottom);
                    A04(round8);
                    paint.setStrokeWidth(round8);
                    float f29 = i17 - (round8 >> 1);
                    path4.moveTo(i5, f29);
                    path4.lineTo(i16, f29);
                    canvas.drawPath(path4, paint);
                }
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A01;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        int A02 = A02(this.A02, this.A01) >>> 24;
        if (A02 == 255) {
            return -1;
        }
        return A02 == 0 ? -2 : -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void getOutline(Outline outline) {
        float f = this.A00;
        if ((C08220k6.A00(f) || f <= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) && this.A0N == null) {
            outline.setRect(getBounds());
        } else {
            A03();
            outline.setConvexPath(this.A0I);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        if (i != this.A01) {
            this.A01 = i;
            invalidateSelf();
        }
    }

    public C05790do(Context context) {
        this.A0O = ReactFeatureFlags.enableCloseVisibleGapBetweenPaths ? 0.8f : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A0P = context;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.A0G = true;
    }
}
