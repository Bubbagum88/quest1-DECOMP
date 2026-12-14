package X;

import android.view.animation.Interpolator;
import android.widget.OverScroller;
import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;

/* renamed from: X.0gt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC06970gt implements Runnable {
    public static final String __redex_internal_original_name = "RecyclerView$ViewFlinger";
    public int A00;
    public int A01;
    public Interpolator A02;
    public OverScroller A03;
    public boolean A04;
    public boolean A05;
    public final /* synthetic */ RecyclerView A06;

    public final void A01(int i, int i2, Interpolator interpolator, int i3) {
        int height;
        int i4 = i3;
        if (i3 == Integer.MIN_VALUE) {
            int abs = Math.abs(i);
            int abs2 = Math.abs(i2);
            boolean z = abs > abs2;
            RecyclerView recyclerView = this.A06;
            if (z) {
                height = recyclerView.getWidth();
            } else {
                height = recyclerView.getHeight();
                abs = abs2;
            }
            i4 = Math.min((int) (((abs / height) + 1.0f) * 300.0f), RecyclerView.MAX_SCROLL_DURATION);
        }
        if (interpolator == null) {
            interpolator = RecyclerView.sQuinticInterpolator;
        }
        if (this.A02 != interpolator) {
            this.A02 = interpolator;
            this.A03 = new OverScroller(this.A06.getContext(), interpolator);
        }
        this.A01 = 0;
        this.A00 = 0;
        this.A06.setScrollState(2);
        this.A03.startScroll(0, 0, i, i2, i4);
        A00();
    }

    public RunnableC06970gt(RecyclerView recyclerView) {
        this.A06 = recyclerView;
        Interpolator interpolator = RecyclerView.sQuinticInterpolator;
        this.A02 = interpolator;
        this.A04 = false;
        this.A05 = false;
        this.A03 = new OverScroller(recyclerView.getContext(), interpolator);
    }

    public final void A00() {
        if (this.A04) {
            this.A05 = true;
            return;
        }
        RecyclerView recyclerView = this.A06;
        recyclerView.removeCallbacks(this);
        recyclerView.postOnAnimation(this);
    }

    @Override // java.lang.Runnable
    public final void run() {
        int i;
        int i2;
        boolean awakenScrollBars;
        int i3;
        RecyclerView recyclerView = this.A06;
        if (recyclerView.mLayout == null) {
            recyclerView.removeCallbacks(this);
            this.A03.abortAnimation();
            return;
        }
        this.A05 = false;
        this.A04 = true;
        recyclerView.consumePendingUpdateOperations();
        OverScroller overScroller = this.A03;
        if (overScroller.computeScrollOffset()) {
            int currX = overScroller.getCurrX();
            int currY = overScroller.getCurrY();
            int i4 = currX - this.A00;
            int i5 = currY - this.A01;
            this.A00 = currX;
            this.A01 = currY;
            int[] iArr = recyclerView.mReusableIntPair;
            iArr[0] = 0;
            iArr[1] = 0;
            if (recyclerView.dispatchNestedPreScroll(i4, i5, iArr, null, 1)) {
                int[] iArr2 = recyclerView.mReusableIntPair;
                i4 -= iArr2[0];
                i5 -= iArr2[1];
            }
            if (recyclerView.getOverScrollMode() != 2) {
                recyclerView.considerReleasingGlowsOnScroll(i4, i5);
            }
            if (recyclerView.mAdapter != null) {
                int[] iArr3 = recyclerView.mReusableIntPair;
                iArr3[0] = 0;
                iArr3[1] = 0;
                recyclerView.scrollStep(i4, i5, iArr3);
                int[] iArr4 = recyclerView.mReusableIntPair;
                i = iArr4[0];
                i2 = iArr4[1];
                i4 -= i;
                i5 -= i2;
                AbstractC07010gx abstractC07010gx = recyclerView.mLayout.mSmoothScroller;
                if (abstractC07010gx != null && !abstractC07010gx.A04 && abstractC07010gx.A05) {
                    int A00 = recyclerView.mState.A00();
                    if (A00 == 0) {
                        abstractC07010gx.A01();
                    } else {
                        if (abstractC07010gx.A00 >= A00) {
                            abstractC07010gx.A00 = A00 - 1;
                        }
                        abstractC07010gx.A02(i, i2);
                    }
                }
            } else {
                i = 0;
                i2 = 0;
            }
            if (!recyclerView.mItemDecorations.isEmpty()) {
                recyclerView.invalidate();
            }
            int[] iArr5 = recyclerView.mReusableIntPair;
            iArr5[0] = 0;
            iArr5[1] = 0;
            recyclerView.dispatchNestedScroll(i, i2, i4, i5, null, 1, iArr5);
            int[] iArr6 = recyclerView.mReusableIntPair;
            int i6 = i4 - iArr6[0];
            int i7 = i5 - iArr6[1];
            if (i != 0 || i2 != 0) {
                recyclerView.dispatchOnScrolled(i, i2);
            }
            awakenScrollBars = recyclerView.awakenScrollBars();
            if (!awakenScrollBars) {
                recyclerView.invalidate();
            }
            boolean z = overScroller.isFinished() || ((AnonymousClass000.A1S(overScroller.getCurrX(), overScroller.getFinalX()) || i6 != 0) && (AnonymousClass000.A1S(overScroller.getCurrY(), overScroller.getFinalY()) || i7 != 0));
            AbstractC07010gx abstractC07010gx2 = recyclerView.mLayout.mSmoothScroller;
            if ((abstractC07010gx2 == null || !abstractC07010gx2.A04) && z) {
                if (recyclerView.getOverScrollMode() != 2) {
                    int currVelocity = (int) overScroller.getCurrVelocity();
                    if (i6 < 0) {
                        i3 = -currVelocity;
                    } else {
                        i3 = 0;
                        if (i6 > 0) {
                            i3 = currVelocity;
                        }
                    }
                    if (i7 < 0) {
                        currVelocity = -currVelocity;
                    } else if (i7 <= 0) {
                        currVelocity = 0;
                    }
                    recyclerView.absorbGlows(i3, currVelocity);
                }
                if (RecyclerView.ALLOW_THREAD_GAP_WORK) {
                    C07040h1 c07040h1 = recyclerView.mPrefetchRegistry;
                    int[] iArr7 = c07040h1.A03;
                    if (iArr7 != null) {
                        Arrays.fill(iArr7, -1);
                    }
                    c07040h1.A00 = 0;
                }
            } else {
                A00();
                RunnableC06980gu runnableC06980gu = recyclerView.mGapWorker;
                if (runnableC06980gu != null) {
                    runnableC06980gu.A01(recyclerView, i, i2);
                }
            }
        }
        AbstractC07010gx abstractC07010gx3 = recyclerView.mLayout.mSmoothScroller;
        if (abstractC07010gx3 != null && abstractC07010gx3.A04) {
            abstractC07010gx3.A02(0, 0);
        }
        this.A04 = false;
        if (this.A05) {
            recyclerView.removeCallbacks(this);
            recyclerView.postOnAnimation(this);
        } else {
            recyclerView.setScrollState(0);
            recyclerView.stopNestedScroll(1);
        }
    }
}
