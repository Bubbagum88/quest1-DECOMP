package androidx.fragment.app;

import android.animation.Animator;
import android.animation.AnimatorInflater;
import android.animation.AnimatorListenerAdapter;
import android.content.Context;
import android.content.res.Resources;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import android.view.animation.AnimationSet;
import android.view.animation.AnimationUtils;
import android.view.animation.Transformation;
import androidx.annotation.NonNull;
import androidx.core.os.CancellationSignal;
import androidx.core.view.OneShotPreDrawListener;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentManager;
import com.oculus.metacam.R;

/* loaded from: classes.dex */
public class FragmentAnim {

    /* renamed from: androidx.fragment.app.FragmentAnim$1, reason: invalid class name */
    public class AnonymousClass1 implements CancellationSignal.OnCancelListener {
        public final /* synthetic */ Fragment val$fragment;

        public AnonymousClass1(Fragment fragment) {
            this.val$fragment = fragment;
        }

        @Override // androidx.core.os.CancellationSignal.OnCancelListener
        public void onCancel() {
            Fragment fragment = this.val$fragment;
            View animatingAway = fragment.getAnimatingAway();
            if (animatingAway != null) {
                fragment.setAnimatingAway(null);
                animatingAway.clearAnimation();
            }
            fragment.setAnimator(null);
        }
    }

    /* renamed from: androidx.fragment.app.FragmentAnim$2, reason: invalid class name */
    public class AnonymousClass2 implements Animation.AnimationListener {
        public final /* synthetic */ FragmentManager.AnonymousClass2 val$callback;
        public final /* synthetic */ ViewGroup val$container;
        public final /* synthetic */ Fragment val$fragment;
        public final /* synthetic */ CancellationSignal val$signal;

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationRepeat(Animation animation) {
        }

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationStart(Animation animation) {
        }

        public AnonymousClass2(ViewGroup viewGroup, Fragment fragment, FragmentManager.AnonymousClass2 anonymousClass2, CancellationSignal cancellationSignal) {
            this.val$container = viewGroup;
            this.val$fragment = fragment;
            this.val$callback = anonymousClass2;
            this.val$signal = cancellationSignal;
        }

        @Override // android.view.animation.Animation.AnimationListener
        public void onAnimationEnd(Animation animation) {
            this.val$container.post(new Runnable() { // from class: androidx.fragment.app.FragmentAnim.2.1
                @Override // java.lang.Runnable
                public void run() {
                    AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                    Fragment fragment = anonymousClass2.val$fragment;
                    if (fragment.getAnimatingAway() != null) {
                        fragment.setAnimatingAway(null);
                        anonymousClass2.val$callback.onComplete(fragment, anonymousClass2.val$signal);
                    }
                }
            });
        }
    }

    /* renamed from: androidx.fragment.app.FragmentAnim$3, reason: invalid class name */
    public class AnonymousClass3 extends AnimatorListenerAdapter {
        public final /* synthetic */ FragmentManager.AnonymousClass2 val$callback;
        public final /* synthetic */ ViewGroup val$container;
        public final /* synthetic */ Fragment val$fragment;
        public final /* synthetic */ CancellationSignal val$signal;
        public final /* synthetic */ View val$viewToAnimate;

        public AnonymousClass3(ViewGroup viewGroup, View view, Fragment fragment, FragmentManager.AnonymousClass2 anonymousClass2, CancellationSignal cancellationSignal) {
            this.val$container = viewGroup;
            this.val$viewToAnimate = view;
            this.val$fragment = fragment;
            this.val$callback = anonymousClass2;
            this.val$signal = cancellationSignal;
        }

        @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
        public void onAnimationEnd(Animator animator) {
            ViewGroup viewGroup = this.val$container;
            View view = this.val$viewToAnimate;
            viewGroup.endViewTransition(view);
            Fragment fragment = this.val$fragment;
            Fragment.AnimationInfo animationInfo = fragment.mAnimationInfo;
            Animator animator2 = animationInfo == null ? null : animationInfo.mAnimator;
            fragment.setAnimator(null);
            if (animator2 == null || viewGroup.indexOfChild(view) >= 0) {
                return;
            }
            this.val$callback.onComplete(fragment, this.val$signal);
        }
    }

    public static class AnimationOrAnimator {
        public final Animation animation;
        public final Animator animator;

        public AnimationOrAnimator(Animator animator) {
            this.animation = null;
            this.animator = animator;
            if (animator == null) {
                throw new IllegalStateException("Animator cannot be null");
            }
        }

        public AnimationOrAnimator(Animation animation) {
            this.animation = animation;
            this.animator = null;
            if (animation == null) {
                throw new IllegalStateException("Animation cannot be null");
            }
        }
    }

    public static class EndViewTransitionAnimation extends AnimationSet implements Runnable {
        public boolean mAnimating;
        public final View mChild;
        public boolean mEnded;
        public final ViewGroup mParent;
        public boolean mTransitionEnded;

        public EndViewTransitionAnimation(@NonNull Animation animation, @NonNull ViewGroup viewGroup, @NonNull View view) {
            super(false);
            this.mAnimating = true;
            this.mParent = viewGroup;
            this.mChild = view;
            addAnimation(animation);
            this.mParent.post(this);
        }

        @Override // android.view.animation.AnimationSet, android.view.animation.Animation
        public boolean getTransformation(long j, @NonNull Transformation transformation) {
            this.mAnimating = true;
            if (this.mEnded) {
                return !this.mTransitionEnded;
            }
            if (!super.getTransformation(j, transformation)) {
                this.mEnded = true;
                OneShotPreDrawListener.add(this.mParent, this);
            }
            return true;
        }

        @Override // android.view.animation.Animation
        public boolean getTransformation(long j, @NonNull Transformation transformation, float f) {
            this.mAnimating = true;
            if (this.mEnded) {
                return !this.mTransitionEnded;
            }
            if (!super.getTransformation(j, transformation, f)) {
                this.mEnded = true;
                OneShotPreDrawListener.add(this.mParent, this);
            }
            return true;
        }

        @Override // java.lang.Runnable
        public void run() {
            if (!this.mEnded && this.mAnimating) {
                this.mAnimating = false;
                this.mParent.post(this);
            } else {
                this.mParent.endViewTransition(this.mChild);
                this.mTransitionEnded = true;
            }
        }
    }

    public static void animateRemoveFragment(@NonNull Fragment fragment, @NonNull AnimationOrAnimator animationOrAnimator, @NonNull FragmentManager.AnonymousClass2 anonymousClass2) {
        View view = fragment.mView;
        ViewGroup viewGroup = fragment.mContainer;
        viewGroup.startViewTransition(view);
        CancellationSignal cancellationSignal = new CancellationSignal();
        cancellationSignal.setOnCancelListener(new AnonymousClass1(fragment));
        anonymousClass2.onStart(fragment, cancellationSignal);
        Animation animation = animationOrAnimator.animation;
        if (animation != null) {
            EndViewTransitionAnimation endViewTransitionAnimation = new EndViewTransitionAnimation(animation, viewGroup, view);
            fragment.setAnimatingAway(fragment.mView);
            endViewTransitionAnimation.setAnimationListener(new AnonymousClass2(viewGroup, fragment, anonymousClass2, cancellationSignal));
            fragment.mView.startAnimation(endViewTransitionAnimation);
            return;
        }
        Animator animator = animationOrAnimator.animator;
        fragment.setAnimator(animator);
        animator.addListener(new AnonymousClass3(viewGroup, view, fragment, anonymousClass2, cancellationSignal));
        animator.setTarget(fragment.mView);
        animator.start();
    }

    public static AnimationOrAnimator loadAnimation(@NonNull Context context, @NonNull Fragment fragment, boolean z, boolean z2) {
        int exitAnim;
        Fragment.AnimationInfo animationInfo = fragment.mAnimationInfo;
        int i = animationInfo == null ? 0 : animationInfo.mNextTransition;
        if (z2) {
            if (z) {
                exitAnim = fragment.getPopEnterAnim();
            } else {
                exitAnim = fragment.getPopExitAnim();
            }
        } else if (z) {
            exitAnim = fragment.getEnterAnim();
        } else {
            exitAnim = fragment.getExitAnim();
        }
        boolean z3 = false;
        fragment.setAnimations(0, 0, 0, 0);
        ViewGroup viewGroup = fragment.mContainer;
        if (viewGroup != null && viewGroup.getTag(R.id.visible_removing_fragment_view_tag) != null) {
            fragment.mContainer.setTag(R.id.visible_removing_fragment_view_tag, null);
        }
        ViewGroup viewGroup2 = fragment.mContainer;
        if (viewGroup2 != null && viewGroup2.getLayoutTransition() != null) {
            return null;
        }
        if (0 != 0) {
            return new AnimationOrAnimator((Animation) null);
        }
        if (0 != 0) {
            return new AnimationOrAnimator((Animator) null);
        }
        if (exitAnim == 0 && i != 0) {
            if (i == 4097) {
                exitAnim = z ? R.animator.fragment_open_enter : R.animator.fragment_open_exit;
            } else if (i == 4099) {
                exitAnim = z ? R.animator.fragment_fade_enter : R.animator.fragment_fade_exit;
            } else if (i != 8194) {
                exitAnim = -1;
            } else {
                exitAnim = z ? R.animator.fragment_close_enter : R.animator.fragment_close_exit;
            }
        }
        if (exitAnim != 0) {
            boolean equals = "anim".equals(context.getResources().getResourceTypeName(exitAnim));
            if (equals) {
                try {
                    Animation loadAnimation = AnimationUtils.loadAnimation(context, exitAnim);
                    if (loadAnimation != null) {
                        return new AnimationOrAnimator(loadAnimation);
                    }
                    z3 = true;
                } catch (Resources.NotFoundException e) {
                    throw e;
                } catch (RuntimeException unused) {
                }
            }
            if (!z3) {
                try {
                    Animator loadAnimator = AnimatorInflater.loadAnimator(context, exitAnim);
                    if (loadAnimator != null) {
                        return new AnimationOrAnimator(loadAnimator);
                    }
                } catch (RuntimeException e2) {
                    if (!equals) {
                        Animation loadAnimation2 = AnimationUtils.loadAnimation(context, exitAnim);
                        if (loadAnimation2 != null) {
                            return new AnimationOrAnimator(loadAnimation2);
                        }
                    } else {
                        throw e2;
                    }
                }
            }
        }
        return null;
    }
}
