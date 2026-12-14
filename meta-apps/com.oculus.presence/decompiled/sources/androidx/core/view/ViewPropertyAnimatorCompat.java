package androidx.core.view;

import X.AnonymousClass000;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.view.View;
import android.view.animation.Interpolator;
import java.lang.ref.WeakReference;

/* loaded from: classes.dex */
public final class ViewPropertyAnimatorCompat {
    public static final int LISTENER_TAG_ID = 2113929216;
    public WeakReference mView;
    public Runnable mStartAction = null;
    public Runnable mEndAction = null;
    public int mOldLayerType = -1;

    public class ViewPropertyAnimatorListenerApi14 implements ViewPropertyAnimatorListener {
        public boolean mAnimEndCalled;
        public ViewPropertyAnimatorCompat mVpa;

        @Override // androidx.core.view.ViewPropertyAnimatorListener
        public void onAnimationStart(View view) {
            ViewPropertyAnimatorListener viewPropertyAnimatorListener;
            this.mAnimEndCalled = false;
            if (this.mVpa.mOldLayerType > -1) {
                view.setLayerType(2, null);
            }
            ViewPropertyAnimatorCompat viewPropertyAnimatorCompat = this.mVpa;
            Runnable runnable = viewPropertyAnimatorCompat.mStartAction;
            if (runnable != null) {
                viewPropertyAnimatorCompat.mStartAction = null;
                runnable.run();
            }
            Object tag = view.getTag(ViewPropertyAnimatorCompat.LISTENER_TAG_ID);
            if (!(tag instanceof ViewPropertyAnimatorListener) || (viewPropertyAnimatorListener = (ViewPropertyAnimatorListener) tag) == null) {
                return;
            }
            viewPropertyAnimatorListener.onAnimationStart(view);
        }

        @Override // androidx.core.view.ViewPropertyAnimatorListener
        public void onAnimationCancel(View view) {
            ViewPropertyAnimatorListener viewPropertyAnimatorListener;
            Object tag = view.getTag(ViewPropertyAnimatorCompat.LISTENER_TAG_ID);
            if (!(tag instanceof ViewPropertyAnimatorListener) || (viewPropertyAnimatorListener = (ViewPropertyAnimatorListener) tag) == null) {
                return;
            }
            viewPropertyAnimatorListener.onAnimationCancel(view);
        }

        @Override // androidx.core.view.ViewPropertyAnimatorListener
        public void onAnimationEnd(View view) {
            ViewPropertyAnimatorListener viewPropertyAnimatorListener;
            ViewPropertyAnimatorCompat viewPropertyAnimatorCompat = this.mVpa;
            int i = viewPropertyAnimatorCompat.mOldLayerType;
            if (i > -1) {
                view.setLayerType(i, null);
                viewPropertyAnimatorCompat = this.mVpa;
                viewPropertyAnimatorCompat.mOldLayerType = -1;
            }
            Runnable runnable = viewPropertyAnimatorCompat.mEndAction;
            if (runnable != null) {
                viewPropertyAnimatorCompat.mEndAction = null;
                runnable.run();
            }
            Object tag = view.getTag(ViewPropertyAnimatorCompat.LISTENER_TAG_ID);
            if ((tag instanceof ViewPropertyAnimatorListener) && (viewPropertyAnimatorListener = (ViewPropertyAnimatorListener) tag) != null) {
                viewPropertyAnimatorListener.onAnimationEnd(view);
            }
            this.mAnimEndCalled = true;
        }

        public ViewPropertyAnimatorListenerApi14(ViewPropertyAnimatorCompat viewPropertyAnimatorCompat) {
            this.mVpa = viewPropertyAnimatorCompat;
        }
    }

    public ViewPropertyAnimatorCompat(View view) {
        this.mView = new WeakReference(view);
    }

    private void setListenerInternal(final View view, final ViewPropertyAnimatorListener viewPropertyAnimatorListener) {
        view.animate().setListener(viewPropertyAnimatorListener != null ? new AnimatorListenerAdapter() { // from class: androidx.core.view.ViewPropertyAnimatorCompat.1
            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationCancel(Animator animator) {
                viewPropertyAnimatorListener.onAnimationCancel(view);
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationEnd(Animator animator) {
                viewPropertyAnimatorListener.onAnimationEnd(view);
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationStart(Animator animator) {
                viewPropertyAnimatorListener.onAnimationStart(view);
            }
        } : null);
    }

    public ViewPropertyAnimatorCompat alpha(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().alpha(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat alphaBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().alphaBy(f);
        }
        return this;
    }

    public void cancel() {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().cancel();
        }
    }

    public long getDuration() {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            return A0M.animate().getDuration();
        }
        return 0L;
    }

    public Interpolator getInterpolator() {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            return (Interpolator) A0M.animate().getInterpolator();
        }
        return null;
    }

    public long getStartDelay() {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            return A0M.animate().getStartDelay();
        }
        return 0L;
    }

    public ViewPropertyAnimatorCompat rotation(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().rotation(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat rotationBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().rotationBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat rotationX(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().rotationX(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat rotationXBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().rotationXBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat rotationY(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().rotationY(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat rotationYBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().rotationYBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat scaleX(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().scaleX(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat scaleXBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().scaleXBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat scaleY(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().scaleY(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat scaleYBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().scaleYBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat setDuration(long j) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().setDuration(j);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat setInterpolator(Interpolator interpolator) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().setInterpolator(interpolator);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat setListener(ViewPropertyAnimatorListener viewPropertyAnimatorListener) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            setListenerInternal(A0M, viewPropertyAnimatorListener);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat setStartDelay(long j) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().setStartDelay(j);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat setUpdateListener(final ViewPropertyAnimatorUpdateListener viewPropertyAnimatorUpdateListener) {
        final View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().setUpdateListener(viewPropertyAnimatorUpdateListener != null ? new ValueAnimator.AnimatorUpdateListener() { // from class: androidx.core.view.ViewPropertyAnimatorCompat.2
                @Override // android.animation.ValueAnimator.AnimatorUpdateListener
                public void onAnimationUpdate(ValueAnimator valueAnimator) {
                    viewPropertyAnimatorUpdateListener.onAnimationUpdate(A0M);
                }
            } : null);
        }
        return this;
    }

    public void start() {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().start();
        }
    }

    public ViewPropertyAnimatorCompat translationX(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().translationX(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat translationXBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().translationXBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat translationY(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().translationY(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat translationYBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().translationYBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat translationZ(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().translationZ(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat translationZBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().translationZBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat withEndAction(Runnable runnable) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().withEndAction(runnable);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat withLayer() {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().withLayer();
        }
        return this;
    }

    public ViewPropertyAnimatorCompat withStartAction(Runnable runnable) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().withStartAction(runnable);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat x(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().x(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat xBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().xBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat y(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().y(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat yBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().yBy(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat z(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().z(f);
        }
        return this;
    }

    public ViewPropertyAnimatorCompat zBy(float f) {
        View A0M = AnonymousClass000.A0M(this);
        if (A0M != null) {
            A0M.animate().zBy(f);
        }
        return this;
    }
}
