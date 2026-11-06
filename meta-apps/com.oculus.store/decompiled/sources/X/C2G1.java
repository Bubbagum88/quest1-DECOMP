package X;

import android.animation.ArgbEvaluator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.SweepGradient;
import android.util.TypedValue;
import android.view.View;
import android.view.animation.AnimationUtils;
import android.view.animation.LinearInterpolator;
import android.view.animation.PathInterpolator;
import com.oculus.store.R;

/* renamed from: X.2G1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2G1 extends View {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public float A07;
    public int A08;
    public int A09;
    public ValueAnimator A0A;
    public ValueAnimator A0B;
    public SweepGradient A0C;
    public SweepGradient A0D;
    public PathInterpolator A0E;
    public PathInterpolator A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public int[] A0J;
    public int[] A0K;
    public float A0L;
    public int A0M;
    public ValueAnimator A0N;
    public boolean A0O;
    public final ArgbEvaluator A0P;
    public final Paint A0Q;
    public final Paint A0R;
    public final Path A0S;
    public final RectF A0T;
    public final Matrix A0U;
    public final RectF A0V;
    public final float[] A0W;

    public C2G1(Context context, C2J9 c2j9) {
        super(context, null);
        this.A0S = new Path();
        this.A0T = new RectF();
        this.A0Q = new Paint(1);
        this.A0U = new Matrix();
        this.A0W = new float[]{0.0f, 0.25f, 0.5f, 0.75f};
        this.A0V = new RectF();
        this.A0R = new Paint(1);
        this.A0P = new ArgbEvaluator();
        this.A0G = true;
        this.A0O = false;
        this.A0I = false;
        this.A09 = 0;
        this.A00 = 0.0f;
        this.A01 = -1.0f;
        this.A0L = -1.0f;
        this.A02 = -1.0f;
        this.A03 = -1.0f;
        this.A04 = 0.0f;
        this.A05 = 0.0f;
        this.A06 = 0.0f;
        this.A08 = -1;
        this.A0M = 0;
        this.A0E = null;
        this.A0F = null;
        this.A07 = 0.0f;
        this.A0H = false;
        A06(c2j9);
        A04();
        int iA00 = AbstractC45802Hw.A00(getContext(), R.attr.ocProgressBarBackground, 438773543);
        Paint paint = this.A0Q;
        paint.setStyle(Paint.Style.FILL);
        paint.setColor(iA00);
        paint.setShadowLayer(0.0f, 0.0f, TypedValue.applyDimension(1, 4.0f, getResources().getDisplayMetrics()), iA00);
        Paint paint2 = this.A0R;
        paint2.setStyle(Paint.Style.STROKE);
        paint2.setStrokeCap(Paint.Cap.ROUND);
        paint2.setStrokeJoin(Paint.Join.MITER);
    }

    private void A00() {
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 360.0f);
        this.A0A = valueAnimatorOfFloat;
        valueAnimatorOfFloat.setDuration(3000L);
        this.A0A.setRepeatCount(-1);
        this.A0A.setRepeatMode(1);
        this.A0A.setInterpolator(new LinearInterpolator());
        this.A0A.addUpdateListener(new C30221cp(this, 5));
        this.A0A.start();
    }

    private void A01() {
        A02();
        final float f = this.A09 >= 100 ? 0.25f : 0.0f;
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        this.A0N = valueAnimatorOfFloat;
        valueAnimatorOfFloat.setDuration(6000L);
        this.A0N.setRepeatCount(-1);
        this.A0N.setRepeatMode(1);
        this.A0N.setInterpolator(new LinearInterpolator());
        this.A0N.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: X.2J1
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                C2G1 c2g1 = this.A01;
                float fFloatValue = (((Number) valueAnimator.getAnimatedValue()).floatValue() + f) % 1.0f;
                float interpolation = c2g1.A0F.getInterpolation(fFloatValue) * 6.0f;
                float interpolation2 = c2g1.A0E.getInterpolation(fFloatValue) * 6.0f;
                float f2 = interpolation % 1.0f;
                float fMax = Math.max(0.0f, Math.min(1.0f, interpolation2 - interpolation)) * 360.0f;
                c2g1.A05 = (((f2 * 360.0f) - 90.0f) + 90.0f) % 360.0f;
                c2g1.A06 = fMax;
                c2g1.invalidate();
            }
        });
        this.A0N.start();
    }

    private void A02() {
        ValueAnimator valueAnimator = this.A0N;
        if (valueAnimator != null) {
            valueAnimator.cancel();
            this.A0N = null;
        }
        this.A05 = 0.0f;
        this.A06 = 0.0f;
    }

    private void A03(boolean z) {
        ValueAnimator valueAnimator = this.A0B;
        if (valueAnimator != null) {
            valueAnimator.cancel();
        }
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(this.A07, z ? 1.0f : 0.0f);
        this.A0B = valueAnimatorOfFloat;
        valueAnimatorOfFloat.setDuration(200L);
        this.A0B.setInterpolator(new LinearInterpolator());
        this.A0B.addUpdateListener(new C30221cp(this, 4));
        this.A0B.start();
    }

    public final void A04() {
        Context context = getContext();
        int iA00 = AbstractC45802Hw.A00(context, R.attr.ocProgressBarFillStop1, -10206766);
        this.A0K = new int[]{iA00, AbstractC45802Hw.A00(context, R.attr.ocProgressBarFillStop2, -15430659), AbstractC45802Hw.A00(context, R.attr.ocProgressBarFillStop3, -626238), iA00};
        this.A0D = null;
        this.A0J = null;
        this.A0C = null;
        invalidate();
    }

    public final void A05(int i) {
        boolean z = this.A09 >= 100;
        boolean z2 = i >= 100;
        this.A09 = i;
        if (z != z2 && isAttachedToWindow()) {
            ValueAnimator valueAnimator = this.A0A;
            if (z2) {
                if (valueAnimator != null && valueAnimator.isRunning()) {
                    this.A0A.cancel();
                    this.A0A = null;
                }
                A03(true);
            } else {
                if (valueAnimator == null) {
                    A00();
                }
                A03(false);
            }
        }
        invalidate();
    }

    public final void A06(C2J9 c2j9) {
        Context context = getContext();
        int i = c2j9.diameterRes;
        int i2 = c2j9.mValue;
        C12060fs.A0P(context, 0);
        this.A0M = AbstractC45802Hw.A01(context, C46042Jb.A00, i, i2);
        this.A00 = AbstractC45802Hw.A01(context, r3, c2j9.barWidthRes, (int) (c2j9.mValue * 0.1f));
        requestLayout();
        invalidate();
    }

    public final void A07(boolean z) {
        if (this.A0O != z) {
            this.A0O = z;
            if (!z) {
                if (isAttachedToWindow()) {
                    A02();
                    invalidate();
                }
                this.A0F = null;
                this.A0E = null;
                return;
            }
            Context context = getContext();
            this.A0F = (PathInterpolator) AnimationUtils.loadInterpolator(context, R.anim._name_removed__res_0x7f010019);
            this.A0E = (PathInterpolator) AnimationUtils.loadInterpolator(context, R.anim._name_removed__res_0x7f010018);
            if (isAttachedToWindow()) {
                if (this.A0A == null) {
                    A00();
                }
                if (this.A07 > 0.0f) {
                    A03(false);
                }
                A01();
                invalidate();
            }
        }
    }

    @Override // android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (getVisibility() == 0) {
            if (this.A0A == null) {
                A00();
            }
            if (this.A0O && this.A0N == null) {
                A01();
            }
        }
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        ValueAnimator valueAnimator = this.A0A;
        if (valueAnimator != null) {
            valueAnimator.cancel();
            this.A0A = null;
        }
        ValueAnimator valueAnimator2 = this.A0B;
        if (valueAnimator2 != null) {
            valueAnimator2.cancel();
            this.A0B = null;
        }
        A02();
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x014b  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onDraw(android.graphics.Canvas r22) {
        /*
            Method dump skipped, instructions count: 571
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2G1.onDraw(android.graphics.Canvas):void");
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int i3 = this.A0M;
        if (i3 > 0) {
            int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(i3, 1073741824);
            super.onMeasure(iMakeMeasureSpec, iMakeMeasureSpec);
            return;
        }
        int size = View.MeasureSpec.getSize(i);
        int size2 = View.MeasureSpec.getSize(i2);
        if (size == 0 && size2 == 0) {
            super.onMeasure(i, i2);
            return;
        }
        if (size <= size2) {
            size = size2;
        }
        int iMakeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(size, 1073741824);
        super.onMeasure(iMakeMeasureSpec2, iMakeMeasureSpec2);
    }

    @Override // android.view.View
    public final void setVisibility(int i) {
        super.setVisibility(i);
        if (i == 0 && isAttachedToWindow()) {
            if (this.A0A == null) {
                A00();
            }
            if (this.A0O && this.A0N == null) {
                A01();
            }
        } else {
            ValueAnimator valueAnimator = this.A0A;
            if (valueAnimator != null) {
                valueAnimator.cancel();
                this.A0A = null;
            }
            A02();
        }
        invalidate();
    }
}
