package X;

import android.animation.Animator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.view.animation.Interpolator;
import android.view.animation.LinearInterpolator;

/* renamed from: X.2G3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2G3 extends Drawable implements Animatable {
    public static final Interpolator A06 = new LinearInterpolator();
    public static final Interpolator A07 = new Interpolator() { // from class: X.2NT
        public static final float[] A02 = {0.0f, 1.0E-4f, 2.0E-4f, 5.0E-4f, 9.0E-4f, 0.0014f, 0.002f, 0.0027f, 0.0036f, 0.0046f, 0.0058f, 0.0071f, 0.0085f, 0.0101f, 0.0118f, 0.0137f, 0.0158f, 0.018f, 0.0205f, 0.0231f, 0.0259f, 0.0289f, 0.0321f, 0.0355f, 0.0391f, 0.043f, 0.0471f, 0.0514f, 0.056f, 0.0608f, 0.066f, 0.0714f, 0.0771f, 0.083f, 0.0893f, 0.0959f, 0.1029f, 0.1101f, 0.1177f, 0.1257f, 0.1339f, 0.1426f, 0.1516f, 0.161f, 0.1707f, 0.1808f, 0.1913f, 0.2021f, 0.2133f, 0.2248f, 0.2366f, 0.2487f, 0.2611f, 0.2738f, 0.2867f, 0.2998f, 0.3131f, 0.3265f, 0.34f, 0.3536f, 0.3673f, 0.381f, 0.3946f, 0.4082f, 0.4217f, 0.4352f, 0.4485f, 0.4616f, 0.4746f, 0.4874f, 0.5f, 0.5124f, 0.5246f, 0.5365f, 0.5482f, 0.5597f, 0.571f, 0.582f, 0.5928f, 0.6033f, 0.6136f, 0.6237f, 0.6335f, 0.6431f, 0.6525f, 0.6616f, 0.6706f, 0.6793f, 0.6878f, 0.6961f, 0.7043f, 0.7122f, 0.7199f, 0.7275f, 0.7349f, 0.7421f, 0.7491f, 0.7559f, 0.7626f, 0.7692f, 0.7756f, 0.7818f, 0.7879f, 0.7938f, 0.7996f, 0.8053f, 0.8108f, 0.8162f, 0.8215f, 0.8266f, 0.8317f, 0.8366f, 0.8414f, 0.8461f, 0.8507f, 0.8551f, 0.8595f, 0.8638f, 0.8679f, 0.872f, 0.876f, 0.8798f, 0.8836f, 0.8873f, 0.8909f, 0.8945f, 0.8979f, 0.9013f, 0.9046f, 0.9078f, 0.9109f, 0.9139f, 0.9169f, 0.9198f, 0.9227f, 0.9254f, 0.9281f, 0.9307f, 0.9333f, 0.9358f, 0.9382f, 0.9406f, 0.9429f, 0.9452f, 0.9474f, 0.9495f, 0.9516f, 0.9536f, 0.9556f, 0.9575f, 0.9594f, 0.9612f, 0.9629f, 0.9646f, 0.9663f, 0.9679f, 0.9695f, 0.971f, 0.9725f, 0.9739f, 0.9753f, 0.9766f, 0.9779f, 0.9791f, 0.9803f, 0.9815f, 0.9826f, 0.9837f, 0.9848f, 0.9858f, 0.9867f, 0.9877f, 0.9885f, 0.9894f, 0.9902f, 0.991f, 0.9917f, 0.9924f, 0.9931f, 0.9937f, 0.9944f, 0.9949f, 0.9955f, 0.996f, 0.9964f, 0.9969f, 0.9973f, 0.9977f, 0.998f, 0.9984f, 0.9986f, 0.9989f, 0.9991f, 0.9993f, 0.9995f, 0.9997f, 0.9998f, 0.9999f, 0.9999f, 1.0f, 1.0f};
        public final float[] A01 = A02;
        public final float A00 = 1.0f / 200.0f;

        @Override // android.animation.TimeInterpolator
        public final float getInterpolation(float f) {
            if (f >= 1.0f) {
                return 1.0f;
            }
            if (f <= 0.0f) {
                return 0.0f;
            }
            float[] fArr = this.A01;
            int iMin = Math.min((int) (200.0f * f), 199);
            float f2 = this.A00;
            float f3 = (f - (iMin * f2)) / f2;
            float f4 = fArr[iMin];
            return f4 + (f3 * (fArr[iMin + 1] - f4));
        }
    };
    public static final int[] A08 = {-16777216};
    public float A00;
    public float A01;
    public Animator A02;
    public Resources A03;
    public boolean A04;
    public final C2H3 A05;

    public C2G3(Context context) {
        context.getClass();
        this.A03 = context.getResources();
        C2H3 c2h3 = new C2H3();
        this.A05 = c2h3;
        int[] iArr = A08;
        c2h3.A0G = iArr;
        c2h3.A0C = 0;
        c2h3.A0D = iArr[0];
        c2h3.A08 = 2.5f;
        c2h3.A0J.setStrokeWidth(2.5f);
        invalidateSelf();
        final C2H3 c2h32 = this.A05;
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: X.2Je
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                float fA01 = AnonymousClass001.A01(valueAnimator.getAnimatedValue());
                C2G3 c2g3 = this;
                C2H3 c2h33 = c2h32;
                c2g3.A01(c2h33, fA01);
                c2g3.A02(c2h33, fA01, false);
                c2g3.invalidateSelf();
            }
        });
        valueAnimatorOfFloat.setRepeatCount(-1);
        valueAnimatorOfFloat.setRepeatMode(1);
        valueAnimatorOfFloat.setInterpolator(A06);
        valueAnimatorOfFloat.addListener(new Animator.AnimatorListener() { // from class: X.2IY
            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationCancel(Animator animator) {
            }

            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationEnd(Animator animator) {
            }

            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationRepeat(Animator animator) {
                C2G3 c2g3 = this;
                C2H3 c2h33 = c2h32;
                c2g3.A02(c2h33, 1.0f, true);
                c2h33.A07 = c2h33.A04;
                c2h33.A05 = c2h33.A01;
                c2h33.A06 = c2h33.A03;
                int i = c2h33.A0C + 1;
                int[] iArr2 = c2h33.A0G;
                int length = i % iArr2.length;
                c2h33.A0C = length;
                c2h33.A0D = iArr2[length];
                if (!c2g3.A04) {
                    c2g3.A01 += 1.0f;
                    return;
                }
                c2g3.A04 = false;
                animator.cancel();
                animator.setDuration(1332L);
                animator.start();
                if (c2h33.A0F) {
                    c2h33.A0F = false;
                }
            }

            @Override // android.animation.Animator.AnimatorListener
            public final void onAnimationStart(Animator animator) {
                this.A01 = 0.0f;
            }
        });
        this.A02 = valueAnimatorOfFloat;
    }

    public final void A00(int i) {
        float f = 10.0f;
        float f2 = 5.0f;
        float f3 = 7.5f;
        float f4 = 2.5f;
        if (i == 0) {
            f = 12.0f;
            f2 = 6.0f;
            f3 = 11.0f;
            f4 = 3.0f;
        }
        C2H3 c2h3 = this.A05;
        float f5 = this.A03.getDisplayMetrics().density;
        float f6 = f4 * f5;
        c2h3.A08 = f6;
        c2h3.A0J.setStrokeWidth(f6);
        c2h3.A02 = f3 * f5;
        c2h3.A0C = 0;
        c2h3.A0D = c2h3.A0G[0];
        c2h3.A0B = (int) (f * f5);
        c2h3.A0A = (int) (f2 * f5);
        invalidateSelf();
    }

    public final void A01(C2H3 c2h3, float f) {
        int i;
        if (f > 0.75f) {
            float f2 = (f - 0.75f) / 0.25f;
            int[] iArr = c2h3.A0G;
            int i2 = c2h3.A0C;
            int i3 = iArr[i2];
            int i4 = iArr[(i2 + 1) % iArr.length];
            i = ((((i3 >> 24) & 255) + ((int) ((((i4 >> 24) & 255) - r8) * f2))) << 24) | ((((i3 >> 16) & 255) + ((int) ((((i4 >> 16) & 255) - r7) * f2))) << 16) | ((((i3 >> 8) & 255) + ((int) ((((i4 >> 8) & 255) - r6) * f2))) << 8) | ((i3 & 255) + ((int) (f2 * ((i4 & 255) - r4))));
        } else {
            i = c2h3.A0G[c2h3.A0C];
        }
        c2h3.A0D = i;
    }

    public final void A02(C2H3 c2h3, float f, boolean z) {
        float interpolation;
        float interpolation2;
        if (this.A04) {
            A01(c2h3, f);
            float f2 = c2h3.A06;
            float fFloor = (float) (Math.floor(f2 / 0.8f) + 1.0d);
            float f3 = c2h3.A07;
            float f4 = c2h3.A05;
            c2h3.A04 = f3 + (((f4 - 0.01f) - f3) * f);
            c2h3.A01 = f4;
            c2h3.A03 = f2 + ((fFloor - f2) * f);
            return;
        }
        if (f != 1.0f || z) {
            float f5 = c2h3.A06;
            if (f < 0.5f) {
                interpolation2 = c2h3.A07;
                interpolation = (A07.getInterpolation(f / 0.5f) * 0.79f) + 0.01f + interpolation2;
            } else {
                interpolation = c2h3.A07 + 0.79f;
                interpolation2 = interpolation - (((1.0f - A07.getInterpolation((f - 0.5f) / 0.5f)) * 0.79f) + 0.01f);
            }
            float f6 = f5 + (0.20999998f * f);
            float f7 = (f + this.A01) * 216.0f;
            c2h3.A04 = interpolation2;
            c2h3.A01 = interpolation;
            c2h3.A03 = f6;
            this.A00 = f7;
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        Rect bounds = getBounds();
        canvas.save();
        canvas.rotate(this.A00, bounds.exactCenterX(), bounds.exactCenterY());
        C2H3 c2h3 = this.A05;
        RectF rectF = c2h3.A0K;
        float f = c2h3.A02;
        float fMin = (c2h3.A08 / 2.0f) + f;
        if (f <= 0.0f) {
            fMin = (Math.min(bounds.width(), bounds.height()) / 2.0f) - Math.max((c2h3.A0B * c2h3.A00) / 2.0f, c2h3.A08 / 2.0f);
        }
        rectF.set(bounds.centerX() - fMin, bounds.centerY() - fMin, bounds.centerX() + fMin, bounds.centerY() + fMin);
        float f2 = c2h3.A04;
        float f3 = c2h3.A03;
        float f4 = (f2 + f3) * 360.0f;
        float f5 = ((c2h3.A01 + f3) * 360.0f) - f4;
        Paint paint = c2h3.A0J;
        paint.setColor(c2h3.A0D);
        paint.setAlpha(c2h3.A09);
        float f6 = c2h3.A08 / 2.0f;
        rectF.inset(f6, f6);
        canvas.drawCircle(rectF.centerX(), rectF.centerY(), rectF.width() / 2.0f, c2h3.A0I);
        float f7 = -f6;
        rectF.inset(f7, f7);
        canvas.drawArc(rectF, f4, f5, false, paint);
        if (c2h3.A0F) {
            Path path = c2h3.A0E;
            if (path == null) {
                Path pathA0F = AnonymousClass000.A0F();
                c2h3.A0E = pathA0F;
                pathA0F.setFillType(Path.FillType.EVEN_ODD);
            } else {
                path.reset();
            }
            float fMin2 = Math.min(rectF.width(), rectF.height()) / 2.0f;
            float f8 = (c2h3.A0B * c2h3.A00) / 2.0f;
            c2h3.A0E.moveTo(0.0f, 0.0f);
            c2h3.A0E.lineTo(c2h3.A0B * c2h3.A00, 0.0f);
            Path path2 = c2h3.A0E;
            float f9 = c2h3.A0B;
            float f10 = c2h3.A00;
            path2.lineTo((f9 * f10) / 2.0f, c2h3.A0A * f10);
            c2h3.A0E.offset((fMin2 + rectF.centerX()) - f8, rectF.centerY() + (c2h3.A08 / 2.0f));
            c2h3.A0E.close();
            Paint paint2 = c2h3.A0H;
            paint2.setColor(c2h3.A0D);
            paint2.setAlpha(c2h3.A09);
            canvas.save();
            canvas.rotate(f4 + f5, rectF.centerX(), rectF.centerY());
            canvas.drawPath(c2h3.A0E, paint2);
            canvas.restore();
        }
        canvas.restore();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A05.A09;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Animatable
    public final boolean isRunning() {
        return this.A02.isRunning();
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        this.A05.A09 = i;
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        this.A05.A0J.setColorFilter(colorFilter);
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Animatable
    public final void start() {
        long j;
        Animator animator = this.A02;
        animator.cancel();
        C2H3 c2h3 = this.A05;
        float f = c2h3.A04;
        c2h3.A07 = f;
        float f2 = c2h3.A01;
        c2h3.A05 = f2;
        c2h3.A06 = c2h3.A03;
        if (f2 != f) {
            this.A04 = true;
            j = 666;
        } else {
            c2h3.A0C = 0;
            c2h3.A0D = c2h3.A0G[0];
            c2h3.A07 = 0.0f;
            c2h3.A05 = 0.0f;
            c2h3.A06 = 0.0f;
            c2h3.A04 = 0.0f;
            c2h3.A01 = 0.0f;
            c2h3.A03 = 0.0f;
            j = 1332;
        }
        animator.setDuration(j);
        animator.start();
    }

    @Override // android.graphics.drawable.Animatable
    public final void stop() {
        this.A02.cancel();
        this.A00 = 0.0f;
        C2H3 c2h3 = this.A05;
        if (c2h3.A0F) {
            c2h3.A0F = false;
        }
        c2h3.A0C = 0;
        c2h3.A0D = c2h3.A0G[0];
        c2h3.A07 = 0.0f;
        c2h3.A05 = 0.0f;
        c2h3.A06 = 0.0f;
        c2h3.A04 = 0.0f;
        c2h3.A01 = 0.0f;
        c2h3.A03 = 0.0f;
        invalidateSelf();
    }
}
