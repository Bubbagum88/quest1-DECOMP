package com.oculus.panelapp.anytimeui.bar.callbar;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.os.Handler;
import com.oculus.ocui.OCButton;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CallBarSharedUtils.kt */
@Metadata
/* loaded from: classes.dex */
public final class CallBarSharedUtils {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @JvmStatic
    public static final void startButtonPulseAnimation(@Nullable OCButton oCButton) {
        Companion.startButtonPulseAnimation(oCButton);
    }

    /* compiled from: CallBarSharedUtils.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final void startButtonPulseAnimation(@Nullable OCButton oCButton) {
            ObjectAnimator objectAnimatorOfFloat = ObjectAnimator.ofFloat(oCButton, "alpha", 1.0f, 0.6f);
            Intrinsics.checkNotNullExpressionValue(objectAnimatorOfFloat, "ofFloat(button, \"alpha\", 1f, 0.6f)");
            final ObjectAnimator objectAnimator = objectAnimatorOfFloat;
            objectAnimator.setDuration(1000L);
            ObjectAnimator objectAnimatorOfFloat2 = ObjectAnimator.ofFloat(oCButton, "alpha", 0.6f, 1.0f);
            Intrinsics.checkNotNullExpressionValue(objectAnimatorOfFloat2, "ofFloat(button, \"alpha\", 0.6f, 1.0f)");
            final ObjectAnimator objectAnimator2 = objectAnimatorOfFloat2;
            objectAnimator2.setDuration(1000L);
            objectAnimator.addListener(new AnimatorListenerAdapter() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.CallBarSharedUtils$Companion$startButtonPulseAnimation$1
                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public void onAnimationEnd(@NotNull Animator animation) {
                    Intrinsics.checkNotNullParameter(animation, "animation");
                    Handler handler = new Handler();
                    final ValueAnimator valueAnimator = objectAnimator2;
                    handler.post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.CallBarSharedUtils$Companion$startButtonPulseAnimation$1$onAnimationEnd$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            valueAnimator.start();
                        }
                    });
                }
            });
            objectAnimator2.addListener(new AnimatorListenerAdapter() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.CallBarSharedUtils$Companion$startButtonPulseAnimation$2
                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public void onAnimationEnd(@NotNull Animator animation) {
                    Intrinsics.checkNotNullParameter(animation, "animation");
                    Handler handler = new Handler();
                    final ValueAnimator valueAnimator = objectAnimator;
                    handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.CallBarSharedUtils$Companion$startButtonPulseAnimation$2$onAnimationEnd$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            valueAnimator.start();
                        }
                    }, 1000L);
                }
            });
            objectAnimator.start();
        }
    }
}
