package com.oculus.panelapp.assistant.attentionui;

import android.animation.Animator;
import android.animation.AnimatorSet;
import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.annotation.SuppressLint;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.DecelerateInterpolator;
import com.oculus.panelapp.assistant.animation.listeners.AnimStartListener;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AnimationFactory.kt */
@Metadata
@SuppressLint({"NewApi"})
/* loaded from: classes.dex */
public final class AnimationFactory {

    @NotNull
    public static final AnimationFactory INSTANCE = new AnimationFactory();

    private AnimationFactory() {
    }

    @NotNull
    public final Animator createResizeAnimation(@NotNull final ViewGroup view, @Nullable final Integer num, @Nullable final Integer num2, long j) {
        Intrinsics.checkNotNullParameter(view, "view");
        ValueAnimator valueAnimatorCreateValueAnimation = num != null ? createValueAnimation(new Function1<ValueAnimator, Unit>() { // from class: com.oculus.panelapp.assistant.attentionui.AnimationFactory.createResizeAnimation.1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(ValueAnimator valueAnimator) {
                invoke2(valueAnimator);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@NotNull ValueAnimator it) {
                Intrinsics.checkNotNullParameter(it, "it");
                it.setIntValues(view.getMeasuredWidth(), num.intValue());
            }
        }, new Function1<ValueAnimator, Unit>() { // from class: com.oculus.panelapp.assistant.attentionui.AnimationFactory.createResizeAnimation.2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(ValueAnimator valueAnimator) {
                invoke2(valueAnimator);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@NotNull ValueAnimator it) {
                Intrinsics.checkNotNullParameter(it, "it");
                Object animatedValue = it.getAnimatedValue();
                Intrinsics.checkNotNull(animatedValue, "null cannot be cast to non-null type kotlin.Int");
                int iIntValue = ((Integer) animatedValue).intValue();
                ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
                Intrinsics.checkNotNullExpressionValue(layoutParams, "view.layoutParams");
                layoutParams.width = iIntValue;
                view.requestLayout();
            }
        }) : null;
        ValueAnimator valueAnimatorCreateValueAnimation2 = num2 != null ? createValueAnimation(new Function1<ValueAnimator, Unit>() { // from class: com.oculus.panelapp.assistant.attentionui.AnimationFactory.createResizeAnimation.3
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(ValueAnimator valueAnimator) {
                invoke2(valueAnimator);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@NotNull ValueAnimator it) {
                Intrinsics.checkNotNullParameter(it, "it");
                it.setIntValues(view.getMeasuredHeight(), num2.intValue());
            }
        }, new Function1<ValueAnimator, Unit>() { // from class: com.oculus.panelapp.assistant.attentionui.AnimationFactory.createResizeAnimation.4
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(ValueAnimator valueAnimator) {
                invoke2(valueAnimator);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@NotNull ValueAnimator it) {
                Intrinsics.checkNotNullParameter(it, "it");
                Object animatedValue = it.getAnimatedValue();
                Intrinsics.checkNotNull(animatedValue, "null cannot be cast to non-null type kotlin.Int");
                int iIntValue = ((Integer) animatedValue).intValue();
                ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
                Intrinsics.checkNotNullExpressionValue(layoutParams, "view.layoutParams");
                layoutParams.height = iIntValue;
                view.requestLayout();
            }
        }) : null;
        ArrayList arrayList = new ArrayList();
        if (valueAnimatorCreateValueAnimation != null) {
            arrayList.add(valueAnimatorCreateValueAnimation);
        }
        if (valueAnimatorCreateValueAnimation2 != null) {
            arrayList.add(valueAnimatorCreateValueAnimation2);
        }
        AnimatorSet animatorSet = new AnimatorSet();
        animatorSet.setDuration(j);
        animatorSet.playTogether(arrayList);
        return animatorSet;
    }

    private final ValueAnimator createValueAnimation(final Function1<? super ValueAnimator, Unit> function1, final Function1<? super ValueAnimator, Unit> function12) {
        final ValueAnimator valueAnimator = ValueAnimator.ofInt(0, 0);
        valueAnimator.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.AnimationFactory.createValueAnimation.1
            @Override // java.lang.Runnable
            public final void run() {
                Function1<ValueAnimator, Unit> function13 = function1;
                ValueAnimator valueAnimator2 = valueAnimator;
                Intrinsics.checkNotNullExpressionValue(valueAnimator2, "valueAnimator");
                function13.invoke(valueAnimator2);
            }
        }));
        valueAnimator.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.oculus.panelapp.assistant.attentionui.AnimationFactory.createValueAnimation.2
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(@NotNull ValueAnimator it) {
                Intrinsics.checkNotNullParameter(it, "it");
                Function1<ValueAnimator, Unit> function13 = function12;
                ValueAnimator valueAnimator2 = valueAnimator;
                Intrinsics.checkNotNullExpressionValue(valueAnimator2, "valueAnimator");
                function13.invoke(valueAnimator2);
            }
        });
        Intrinsics.checkNotNullExpressionValue(valueAnimator, "valueAnimator");
        return valueAnimator;
    }

    @NotNull
    public final Animator createFadeInAnimation(@NotNull View view, long j) {
        Intrinsics.checkNotNullParameter(view, "view");
        ObjectAnimator objectAnimatorOfFloat = ObjectAnimator.ofFloat(view, "alpha", view.getAlpha(), 1.0f);
        objectAnimatorOfFloat.setDuration(j);
        objectAnimatorOfFloat.setInterpolator(new DecelerateInterpolator());
        Intrinsics.checkNotNullExpressionValue(objectAnimatorOfFloat, "ofFloat(view, \"alpha\", v…erateInterpolator()\n    }");
        return objectAnimatorOfFloat;
    }

    @NotNull
    public final Animator createFadeOutAnimation(@NotNull ViewGroup view, long j) {
        Intrinsics.checkNotNullParameter(view, "view");
        ObjectAnimator objectAnimatorOfFloat = ObjectAnimator.ofFloat(view, "alpha", view.getAlpha(), 0.0f);
        objectAnimatorOfFloat.setDuration(j);
        objectAnimatorOfFloat.setInterpolator(new DecelerateInterpolator());
        Intrinsics.checkNotNullExpressionValue(objectAnimatorOfFloat, "ofFloat(view, \"alpha\", v…erateInterpolator()\n    }");
        return objectAnimatorOfFloat;
    }

    @NotNull
    public final AnimatorSet createPlayTogetherAnimationSet(@NotNull Animator... anim) {
        Intrinsics.checkNotNullParameter(anim, "anim");
        AnimatorSet animatorSet = new AnimatorSet();
        animatorSet.playTogether(ArraysKt.asList(anim));
        return animatorSet;
    }

    @NotNull
    public final AnimatorSet createPlaySequentiallyAnimationSet(@NotNull Animator... anim) {
        Intrinsics.checkNotNullParameter(anim, "anim");
        AnimatorSet animatorSet = new AnimatorSet();
        animatorSet.playSequentially(ArraysKt.asList(anim));
        return animatorSet;
    }
}
