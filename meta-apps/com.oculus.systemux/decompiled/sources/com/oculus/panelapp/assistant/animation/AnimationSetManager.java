package com.oculus.panelapp.assistant.animation;

import android.animation.Animator;
import android.animation.AnimatorSet;
import android.animation.ObjectAnimator;
import android.animation.PropertyValuesHolder;
import android.content.res.Resources;
import android.util.Log;
import android.util.Property;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.LinearInterpolator;
import androidx.annotation.DimenRes;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.animation.listeners.AnimStartListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimSuccessListener;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnimationSetManager {
    public static final int ANIMATION_DURATION = 500;
    private static final int FADE_DURATION = 200;
    private static final int SCALE_DURATION = 200;
    private static final int VIEW_SIZE_DURATION = 370;
    private static final float[] FADE_IN = {0.0f, 1.0f};
    private static final float[] FADE_OUT = {1.0f, 0.0f};
    private static final float[] SCALE_IN = {0.0f, 1.0f};
    private static final float[] SCALE_OUT = {1.0f, 0.0f};
    private final String TAG = AnimationSetManager.class.getSimpleName();
    private boolean mDebugAnimations = false;
    private AnimatorSet mContainerAnimator = new AnimatorSet();
    private final List<Animator> mPendingAnimations = new ArrayList();

    public void clearPendingAnimations() {
        this.mPendingAnimations.clear();
    }

    public ObjectAnimator enqueueFade(View view, boolean z) {
        return enqueueFade(this.mPendingAnimations, view, z);
    }

    public ObjectAnimator enqueueFade(View view, boolean z, int i) {
        return enqueueFade(this.mPendingAnimations, view, z, i, new float[0]);
    }

    private ObjectAnimator enqueueFade(List<Animator> list, View view, boolean z) {
        return enqueueFade(list, view, z, 200, new float[0]);
    }

    private ObjectAnimator enqueueFade(List<Animator> list, View view, boolean z, int i, float... fArr) {
        ObjectAnimator objectAnimatorCreateFade = createFade(view, z, i, fArr);
        list.add(objectAnimatorCreateFade);
        return objectAnimatorCreateFade;
    }

    public ObjectAnimator createFade(View view, boolean z) {
        return createFade(view, z, 200, new float[0]);
    }

    public ObjectAnimator createFade(final View view, boolean z, int i, float... fArr) {
        if (fArr == null || fArr.length == 0) {
            fArr = z ? FADE_IN : FADE_OUT;
        }
        ObjectAnimator objectAnimatorOfFloat = ObjectAnimator.ofFloat(view, (Property<View, Float>) View.ALPHA, fArr);
        objectAnimatorOfFloat.setDuration(i);
        if (z) {
            objectAnimatorOfFloat.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.animation.-$$Lambda$AnimationSetManager$qtgAc2cvifZUnJUSBpfj71QpHCs
                @Override // java.lang.Runnable
                public final void run() {
                    view.setVisibility(0);
                }
            }));
        }
        objectAnimatorOfFloat.setInterpolator(new LinearInterpolator());
        StringBuilder sb = new StringBuilder();
        sb.append("enqueueFade ");
        sb.append(z ? "fading in" : "fading out");
        log(objectAnimatorOfFloat, sb.toString());
        return objectAnimatorOfFloat;
    }

    public ObjectAnimator enqueueContinueFade(View view, boolean z) {
        return enqueueContinueFade(this.mPendingAnimations, view, z);
    }

    private ObjectAnimator enqueueContinueFade(List<Animator> list, View view, boolean z) {
        return enqueueContinueFade(list, view, z, 200);
    }

    private ObjectAnimator enqueueContinueFade(List<Animator> list, View view, boolean z, int i) {
        ObjectAnimator objectAnimatorCreateContinueFade = createContinueFade(view, z, i);
        list.add(objectAnimatorCreateContinueFade);
        return objectAnimatorCreateContinueFade;
    }

    public ObjectAnimator createContinueFade(View view, boolean z) {
        return createContinueFade(view, z, 200);
    }

    public ObjectAnimator createContinueFade(final View view, boolean z, int i) {
        ObjectAnimator objectAnimatorOfFloat;
        if (z) {
            objectAnimatorOfFloat = ObjectAnimator.ofFloat(view, (Property<View, Float>) View.ALPHA, view.getAlpha(), 1.0f);
            objectAnimatorOfFloat.setDuration((int) (i * (1.0f - view.getAlpha())));
            objectAnimatorOfFloat.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.animation.-$$Lambda$AnimationSetManager$GhhsKzhgxRTkGy_oBBYiKpwaTbw
                @Override // java.lang.Runnable
                public final void run() {
                    view.setVisibility(0);
                }
            }));
        } else {
            objectAnimatorOfFloat = ObjectAnimator.ofFloat(view, (Property<View, Float>) View.ALPHA, view.getAlpha(), 0.0f);
            objectAnimatorOfFloat.setDuration((int) (i * view.getAlpha()));
        }
        objectAnimatorOfFloat.setInterpolator(new LinearInterpolator());
        StringBuilder sb = new StringBuilder();
        sb.append("enqueueContinueFade ");
        sb.append(z ? "fading in" : "fading out");
        log(objectAnimatorOfFloat, sb.toString());
        return objectAnimatorOfFloat;
    }

    public ObjectAnimator enqueueScale(View view, boolean z) {
        return enqueueScale(this.mPendingAnimations, view, z);
    }

    public ObjectAnimator enqueueContinueScale(View view, boolean z) {
        return enqueueContinueScale(this.mPendingAnimations, view, z);
    }

    private ObjectAnimator enqueueScale(List<Animator> list, View view, boolean z) {
        return enqueueScale(list, view, z, 200, new float[0]);
    }

    private ObjectAnimator enqueueScale(List<Animator> list, View view, boolean z, int i, float... fArr) {
        if (fArr == null || fArr.length == 0) {
            fArr = z ? SCALE_IN : SCALE_OUT;
        }
        ObjectAnimator objectAnimatorOfPropertyValuesHolder = ObjectAnimator.ofPropertyValuesHolder(view, PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_X, fArr), PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_Y, fArr));
        objectAnimatorOfPropertyValuesHolder.setDuration(i);
        objectAnimatorOfPropertyValuesHolder.setInterpolator(new LinearInterpolator());
        list.add(objectAnimatorOfPropertyValuesHolder);
        StringBuilder sb = new StringBuilder();
        sb.append("enqueueScale ");
        sb.append(z ? "scale in" : "scale out");
        log(objectAnimatorOfPropertyValuesHolder, sb.toString());
        return objectAnimatorOfPropertyValuesHolder;
    }

    private ObjectAnimator enqueueContinueScale(List<Animator> list, View view, boolean z) {
        return enqueueContinueScale(list, view, z, 200);
    }

    private ObjectAnimator enqueueContinueScale(List<Animator> list, View view, boolean z, int i) {
        ObjectAnimator objectAnimatorOfPropertyValuesHolder;
        if (z) {
            objectAnimatorOfPropertyValuesHolder = ObjectAnimator.ofPropertyValuesHolder(view, PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_X, view.getScaleX(), 1.0f), PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_Y, view.getScaleY(), 1.0f));
            objectAnimatorOfPropertyValuesHolder.setDuration((int) (i * (1.0f - view.getScaleX())));
        } else {
            objectAnimatorOfPropertyValuesHolder = ObjectAnimator.ofPropertyValuesHolder(view, PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_X, view.getScaleX(), 0.0f), PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_Y, view.getScaleY(), 0.0f));
            objectAnimatorOfPropertyValuesHolder.setDuration((int) (i * (1.0f - view.getScaleX())));
        }
        objectAnimatorOfPropertyValuesHolder.setInterpolator(new LinearInterpolator());
        list.add(objectAnimatorOfPropertyValuesHolder);
        StringBuilder sb = new StringBuilder();
        sb.append("enqueueContinueScale ");
        sb.append(z ? "scale in" : "scale out");
        log(objectAnimatorOfPropertyValuesHolder, sb.toString());
        return objectAnimatorOfPropertyValuesHolder;
    }

    public ObjectAnimator enqueueFadeAndScale(View view, boolean z) {
        return enqueueFadeAndScale(this.mPendingAnimations, view, z);
    }

    public ObjectAnimator enqueueFadeAndScale(View view, boolean z, int i) {
        return enqueueFadeAndScale(this.mPendingAnimations, view, z, i, new float[0]);
    }

    public ObjectAnimator enqueueContinueFadeAndScale(View view, boolean z) {
        return enqueueContinueFadeAndScale(this.mPendingAnimations, view, z);
    }

    public ObjectAnimator enqueueContinueFadeAndScale(View view, boolean z, int i) {
        return enqueueContinueFadeAndScale(this.mPendingAnimations, view, z, i);
    }

    private ObjectAnimator enqueueFadeAndScale(List<Animator> list, View view, boolean z) {
        return enqueueFadeAndScale(list, view, z, 200, new float[0]);
    }

    private ObjectAnimator enqueueContinueFadeAndScale(List<Animator> list, View view, boolean z) {
        return enqueueContinueFadeAndScale(list, view, z, 200);
    }

    private ObjectAnimator enqueueFadeAndScale(List<Animator> list, View view, boolean z, int i, float... fArr) {
        if (fArr == null || fArr.length == 0) {
            fArr = z ? SCALE_IN : SCALE_OUT;
        }
        ObjectAnimator objectAnimatorOfPropertyValuesHolder = ObjectAnimator.ofPropertyValuesHolder(view, PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_X, fArr), PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_Y, fArr), PropertyValuesHolder.ofFloat((Property<?, Float>) View.ALPHA, fArr));
        objectAnimatorOfPropertyValuesHolder.setDuration(i);
        objectAnimatorOfPropertyValuesHolder.setInterpolator(new LinearInterpolator());
        list.add(objectAnimatorOfPropertyValuesHolder);
        StringBuilder sb = new StringBuilder();
        sb.append("enqueueFadeAndScale ");
        sb.append(z ? "in" : "out");
        log(objectAnimatorOfPropertyValuesHolder, sb.toString());
        return objectAnimatorOfPropertyValuesHolder;
    }

    private ObjectAnimator enqueueContinueFadeAndScale(List<Animator> list, View view, boolean z, int i) {
        ObjectAnimator objectAnimatorOfPropertyValuesHolder;
        if (z) {
            objectAnimatorOfPropertyValuesHolder = ObjectAnimator.ofPropertyValuesHolder(view, PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_X, view.getScaleX(), 1.0f), PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_Y, view.getScaleY(), 1.0f), PropertyValuesHolder.ofFloat((Property<?, Float>) View.ALPHA, view.getAlpha(), 1.0f));
            objectAnimatorOfPropertyValuesHolder.setDuration((int) (i * (1.0f - view.getScaleX())));
        } else {
            objectAnimatorOfPropertyValuesHolder = ObjectAnimator.ofPropertyValuesHolder(view, PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_X, view.getScaleX(), 0.0f), PropertyValuesHolder.ofFloat((Property<?, Float>) View.SCALE_Y, view.getScaleY(), 0.0f), PropertyValuesHolder.ofFloat((Property<?, Float>) View.ALPHA, view.getAlpha(), 0.0f));
            objectAnimatorOfPropertyValuesHolder.setDuration((int) (i * (1.0f - view.getScaleX())));
        }
        objectAnimatorOfPropertyValuesHolder.setInterpolator(new LinearInterpolator());
        list.add(objectAnimatorOfPropertyValuesHolder);
        StringBuilder sb = new StringBuilder();
        sb.append("enqueueContinueFadeAndScale ");
        sb.append(z ? "in" : "out");
        log(objectAnimatorOfPropertyValuesHolder, sb.toString());
        return objectAnimatorOfPropertyValuesHolder;
    }

    private Animator createViewHeight(List<Animator> list, final View view, final int i, final int i2) {
        final ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        return new ContinueValueAnimator<Integer>() { // from class: com.oculus.panelapp.assistant.animation.AnimationSetManager.1
            @Override // com.oculus.panelapp.assistant.animation.ContinueValueAnimator
            public void onUpdateValue(float f) {
                int iIntValue = getInitialValue().intValue();
                ViewGroup.LayoutParams layoutParams2 = layoutParams;
                layoutParams2.height = iIntValue + ((int) ((i - iIntValue) * f));
                view.setLayoutParams(layoutParams2);
                view.requestLayout();
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.panelapp.assistant.animation.ContinueValueAnimator
            public Integer onSetInitialValue(Animator animator) {
                int measuredHeight = view.getMeasuredHeight();
                long duration = animator.getDuration();
                int i3 = i;
                if (i3 > measuredHeight) {
                    animator.setDuration((duration * (r3 - measuredHeight)) / i2);
                } else if (i3 < measuredHeight) {
                    animator.setDuration((duration * measuredHeight) / i2);
                }
                return Integer.valueOf(measuredHeight);
            }
        }.getAnimator();
    }

    private Animator enqueueViewHeight(List<Animator> list, View view, int i, int i2) {
        Animator animatorCreateViewHeight = createViewHeight(list, view, i, i2);
        animatorCreateViewHeight.setDuration(370L);
        list.add(animatorCreateViewHeight);
        return animatorCreateViewHeight;
    }

    public Animator createViewHeight(View view, int i, int i2) {
        return createViewHeight(this.mPendingAnimations, view, i, i2);
    }

    public Animator enqueueViewHeight(View view, int i, int i2) {
        return enqueueViewHeight(this.mPendingAnimations, view, i, i2);
    }

    public Animator enqueueViewHeightRes(View view, int i, int i2) throws Resources.NotFoundException {
        Resources resources = view.getResources();
        return enqueueViewHeight(this.mPendingAnimations, view, resources.getDimensionPixelSize(i), resources.getDimensionPixelOffset(i2));
    }

    private Animator createViewWidth(List<Animator> list, final View view, final int i, final int i2) {
        final ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        return new ContinueValueAnimator<Integer>() { // from class: com.oculus.panelapp.assistant.animation.AnimationSetManager.2
            @Override // com.oculus.panelapp.assistant.animation.ContinueValueAnimator
            public void onUpdateValue(float f) {
                int iIntValue = getInitialValue().intValue();
                ViewGroup.LayoutParams layoutParams2 = layoutParams;
                layoutParams2.width = iIntValue + ((int) ((i - iIntValue) * f));
                view.setLayoutParams(layoutParams2);
                view.requestLayout();
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.panelapp.assistant.animation.ContinueValueAnimator
            public Integer onSetInitialValue(Animator animator) {
                int measuredWidth = view.getMeasuredWidth();
                long duration = animator.getDuration();
                int i3 = i;
                if (i3 > measuredWidth) {
                    animator.setDuration((duration * (r3 - measuredWidth)) / i2);
                } else if (i3 < measuredWidth) {
                    animator.setDuration((duration * measuredWidth) / i2);
                }
                return Integer.valueOf(measuredWidth);
            }
        }.getAnimator();
    }

    private Animator enqueueViewWidth(List<Animator> list, View view, int i, int i2) {
        Animator animatorCreateViewWidth = createViewWidth(list, view, i, i2);
        animatorCreateViewWidth.setDuration(370L);
        list.add(animatorCreateViewWidth);
        return animatorCreateViewWidth;
    }

    public Animator createViewWidth(View view, int i, int i2) {
        return createViewWidth(this.mPendingAnimations, view, i, i2);
    }

    public Animator enqueueViewWidth(View view, int i, int i2) {
        return enqueueViewWidth(this.mPendingAnimations, view, i, i2);
    }

    public Animator enqueueViewWidthRes(View view, @DimenRes int i, @DimenRes int i2) throws Resources.NotFoundException {
        Resources resources = view.getResources();
        return enqueueViewWidth(this.mPendingAnimations, view, resources.getDimensionPixelSize(i), resources.getDimensionPixelOffset(i2));
    }

    public Animator enqueue(Animator animator) {
        this.mPendingAnimations.add(animator);
        return animator;
    }

    public Animator enqueuePlayAnimationsTogether(Animator... animatorArr) {
        return enqueuePlayAnimationsTogether(this.mPendingAnimations, new ArrayList(Arrays.asList(animatorArr)));
    }

    private Animator enqueuePlayAnimationsTogether(List<Animator> list, List<Animator> list2) {
        AnimatorSet animatorSet = new AnimatorSet();
        animatorSet.playTogether(list2);
        list.add(animatorSet);
        return animatorSet;
    }

    public void cancel() {
        this.mContainerAnimator.cancel();
    }

    public AnimatorSet playPendingAnimations(String str) {
        return playPendingAnimations(str, null);
    }

    public AnimatorSet playPendingAnimations(String str, @Nullable AnimSuccessListener animSuccessListener) {
        cancel();
        this.mContainerAnimator = new AnimatorSet();
        this.mContainerAnimator.playSequentially(this.mPendingAnimations);
        this.mPendingAnimations.clear();
        log(this.mContainerAnimator, "playAnimationsSequentially: " + str);
        if (animSuccessListener != null) {
            this.mContainerAnimator.addListener(animSuccessListener);
        }
        this.mContainerAnimator.start();
        return this.mContainerAnimator;
    }

    public boolean isRunning() {
        AnimatorSet animatorSet = this.mContainerAnimator;
        return animatorSet != null && animatorSet.isRunning();
    }

    public int size() {
        return this.mPendingAnimations.size();
    }

    private void log(Animator animator, final String str) {
        if (this.mDebugAnimations) {
            animator.addListener(new Animator.AnimatorListener() { // from class: com.oculus.panelapp.assistant.animation.AnimationSetManager.3
                @Override // android.animation.Animator.AnimatorListener
                public void onAnimationStart(Animator animator2) {
                    Log.d(AnimationSetManager.this.TAG, str + " started.");
                }

                @Override // android.animation.Animator.AnimatorListener
                public void onAnimationEnd(Animator animator2) {
                    Log.d(AnimationSetManager.this.TAG, str + " ended.");
                }

                @Override // android.animation.Animator.AnimatorListener
                public void onAnimationCancel(Animator animator2) {
                    Log.d(AnimationSetManager.this.TAG, str + " cancelled.");
                }

                @Override // android.animation.Animator.AnimatorListener
                public void onAnimationRepeat(Animator animator2) {
                    Log.d(AnimationSetManager.this.TAG, str + " repeated.");
                }
            });
        }
    }

    public void setDebuggingEnabled(boolean z) {
        this.mDebugAnimations = z;
    }
}
