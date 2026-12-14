package X;

import android.R;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.graphics.Canvas;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.DimensionsUtils;

/* renamed from: X.0gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07020gy extends AbstractC07180hL implements InterfaceC07520hw {
    public float A00;
    public float A01;
    public int A02;
    public int A04;
    public int A05;
    public int A09;
    public int A0A;
    public RecyclerView A0B;
    public final int A0E;
    public final int A0F;
    public final int A0G;
    public final int A0H;
    public final int A0I;
    public final int A0J;
    public final ValueAnimator A0K;
    public final Drawable A0L;
    public final Drawable A0M;
    public final StateListDrawable A0N;
    public final StateListDrawable A0O;
    public final AbstractC07420hl A0P;
    public final Runnable A0Q;
    public static final int[] A0U = {R.attr.state_pressed};
    public static final int[] A0T = new int[0];
    public int A07 = 0;
    public int A06 = 0;
    public boolean A0D = false;
    public boolean A0C = false;
    public int A08 = 0;
    public int A03 = 0;
    public final int[] A0S = new int[2];
    public final int[] A0R = new int[2];

    /* JADX WARN: Removed duplicated region for block: B:15:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(int r5) {
        /*
            r4 = this;
            r2 = 2
            if (r5 != r2) goto L3b
            int r0 = r4.A08
            if (r0 == r2) goto L15
            android.graphics.drawable.StateListDrawable r1 = r4.A0O
            int[] r0 = X.C07020gy.A0U
            r1.setState(r0)
            androidx.recyclerview.widget.RecyclerView r1 = r4.A0B
            java.lang.Runnable r0 = r4.A0Q
            r1.removeCallbacks(r0)
        L15:
            A00(r4)
        L18:
            int r0 = r4.A08
            if (r0 != r2) goto L35
            if (r5 == r2) goto L32
            android.graphics.drawable.StateListDrawable r1 = r4.A0O
            int[] r0 = X.C07020gy.A0T
            r1.setState(r0)
            r0 = 1200(0x4b0, float:1.682E-42)
        L27:
            androidx.recyclerview.widget.RecyclerView r3 = r4.A0B
            java.lang.Runnable r2 = r4.A0Q
            r3.removeCallbacks(r2)
            long r0 = (long) r0
            r3.postDelayed(r2, r0)
        L32:
            r4.A08 = r5
            return
        L35:
            r0 = 1
            if (r5 != r0) goto L32
            r0 = 1500(0x5dc, float:2.102E-42)
            goto L27
        L3b:
            if (r5 != 0) goto L15
            androidx.recyclerview.widget.RecyclerView r0 = r4.A0B
            r0.invalidate()
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07020gy.A02(int):void");
    }

    public static final void A00(C07020gy c07020gy) {
        int i = c07020gy.A02;
        if (i != 0) {
            if (i != 3) {
                return;
            } else {
                c07020gy.A0K.cancel();
            }
        }
        c07020gy.A02 = 1;
        ValueAnimator valueAnimator = c07020gy.A0K;
        valueAnimator.setFloatValues(C06920gn.A01(valueAnimator.getAnimatedValue()), 1.0f);
        valueAnimator.setDuration(500L);
        valueAnimator.setStartDelay(0L);
        valueAnimator.start();
    }

    public static final boolean A01(C07020gy c07020gy, float f, float f2) {
        if (c07020gy.A0B.getLayoutDirection() != 1 ? f >= c07020gy.A07 - c07020gy.A0I : f <= c07020gy.A0I) {
            int i = c07020gy.A09;
            int i2 = c07020gy.A0A >> 1;
            if (f2 >= i - i2 && f2 <= i + i2) {
                return true;
            }
        }
        return false;
    }

    @Override // X.AbstractC07180hL
    public final void onDrawOver(Canvas canvas, RecyclerView recyclerView, C07060h3 c07060h3) {
        int i;
        int i2 = this.A07;
        RecyclerView recyclerView2 = this.A0B;
        if (i2 != recyclerView2.getWidth() || this.A06 != recyclerView2.getHeight()) {
            this.A07 = recyclerView2.getWidth();
            this.A06 = recyclerView2.getHeight();
            A02(0);
            return;
        }
        if (this.A02 != 0) {
            if (this.A0D) {
                int i3 = this.A07;
                int i4 = this.A0I;
                int i5 = i3 - i4;
                int i6 = this.A09;
                int i7 = this.A0A;
                int i8 = i6 - (i7 >> 1);
                StateListDrawable stateListDrawable = this.A0O;
                stateListDrawable.setBounds(0, 0, i4, i7);
                Drawable drawable = this.A0M;
                drawable.setBounds(0, 0, this.A0J, this.A06);
                if (recyclerView2.getLayoutDirection() == 1) {
                    drawable.draw(canvas);
                    canvas.translate(i4, i8);
                    canvas.scale(-1.0f, 1.0f);
                    stateListDrawable.draw(canvas);
                    canvas.scale(-1.0f, 1.0f);
                    i = -i4;
                } else {
                    canvas.translate(i5, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    drawable.draw(canvas);
                    canvas.translate(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, i8);
                    stateListDrawable.draw(canvas);
                    i = -i5;
                }
                canvas.translate(i, -i8);
            }
            if (this.A0C) {
                int i9 = this.A06;
                int i10 = this.A0E;
                int i11 = i9 - i10;
                int i12 = this.A04;
                int i13 = this.A05;
                StateListDrawable stateListDrawable2 = this.A0N;
                stateListDrawable2.setBounds(0, 0, i13, i10);
                Drawable drawable2 = this.A0L;
                drawable2.setBounds(0, 0, this.A07, this.A0F);
                canvas.translate(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, i11);
                drawable2.draw(canvas);
                canvas.translate(i12 - (i13 >> 1), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                stateListDrawable2.draw(canvas);
                canvas.translate(-r5, -i11);
            }
        }
    }

    public C07020gy(Drawable drawable, Drawable drawable2, StateListDrawable stateListDrawable, StateListDrawable stateListDrawable2, RecyclerView recyclerView, int i, int i2, int i3) {
        ValueAnimator ofFloat = ValueAnimator.ofFloat(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f);
        this.A0K = ofFloat;
        this.A02 = 0;
        this.A0Q = new Runnable() { // from class: X.0hB
            public static final String __redex_internal_original_name = "FastScroller$1";

            @Override // java.lang.Runnable
            public final void run() {
                C07020gy c07020gy = C07020gy.this;
                int i4 = c07020gy.A02;
                if (i4 == 1) {
                    c07020gy.A0K.cancel();
                } else if (i4 != 2) {
                    return;
                }
                c07020gy.A02 = 3;
                ValueAnimator valueAnimator = c07020gy.A0K;
                valueAnimator.setFloatValues(C06920gn.A01(valueAnimator.getAnimatedValue()), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                valueAnimator.setDuration(DimensionsUtils.DEFAULT_LANDSCAPE_HEIGHT);
                valueAnimator.start();
            }
        };
        this.A0P = new C07270hW(this);
        this.A0O = stateListDrawable;
        this.A0M = drawable;
        this.A0N = stateListDrawable2;
        this.A0L = drawable2;
        this.A0I = Math.max(i, stateListDrawable.getIntrinsicWidth());
        this.A0J = Math.max(i, drawable.getIntrinsicWidth());
        this.A0E = Math.max(i, stateListDrawable2.getIntrinsicWidth());
        this.A0F = Math.max(i, drawable2.getIntrinsicWidth());
        this.A0H = i2;
        this.A0G = i3;
        stateListDrawable.setAlpha(255);
        drawable.setAlpha(255);
        ofFloat.addListener(new AnimatorListenerAdapter() { // from class: X.0hJ
            public boolean A00 = false;

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationCancel(Animator animator) {
                this.A00 = true;
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationEnd(Animator animator) {
                if (this.A00) {
                    this.A00 = false;
                    return;
                }
                C07020gy c07020gy = C07020gy.this;
                if (C06920gn.A01(c07020gy.A0K.getAnimatedValue()) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    c07020gy.A02 = 0;
                    c07020gy.A02(0);
                } else {
                    c07020gy.A02 = 2;
                    c07020gy.A0B.invalidate();
                }
            }
        });
        ofFloat.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: X.0hA
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                int A01 = (int) (C06920gn.A01(valueAnimator.getAnimatedValue()) * 255.0f);
                C07020gy c07020gy = C07020gy.this;
                c07020gy.A0O.setAlpha(A01);
                c07020gy.A0M.setAlpha(A01);
                c07020gy.A0B.invalidate();
            }
        });
        RecyclerView recyclerView2 = this.A0B;
        if (recyclerView2 != recyclerView) {
            if (recyclerView2 != null) {
                recyclerView2.removeItemDecoration(this);
                this.A0B.removeOnItemTouchListener(this);
                this.A0B.removeOnScrollListener(this.A0P);
                this.A0B.removeCallbacks(this.A0Q);
            }
            this.A0B = recyclerView;
            recyclerView.addItemDecoration(this, -1);
            RecyclerView recyclerView3 = this.A0B;
            recyclerView3.addOnItemTouchListener(this);
            recyclerView3.addOnScrollListener(this.A0P);
        }
    }
}
