package com.oculus.panelapp.people.util;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.annotation.SuppressLint;
import android.view.View;
import android.view.animation.AccelerateInterpolator;
import com.oculus.qplclient.Utils;
import com.oculus.systemdialog.CommonSystemDialogActions;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0007\n\u0000\u001a*\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0010\b\u0002\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0001\u0018\u00010\u0007H\u0007\u001a*\u0010\b\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0010\b\u0002\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0001\u0018\u00010\u0007H\u0007\u001a2\u0010\t\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u0004\u001a\u00020\u00052\u0010\b\u0002\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0001\u0018\u00010\u0007H\u0007¨\u0006\f"}, d2 = {"fadeInAndShowView", "", "view", "Landroid/view/View;", "time", "", CommonSystemDialogActions.DONE, "Lkotlin/Function0;", "fadeOutAndHideView", "slideY", "y", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AnimationUtilsKt {
    @SuppressLint({"NewApi"})
    public static final void fadeInAndShowView(@NotNull final View view, long j, @Nullable final C2Sy<C2TX> c2Sy) {
        C2PO.A0K(view, 0);
        view.animate().setDuration(j).alpha(1.0f).setInterpolator(new AccelerateInterpolator()).setListener(new AnimatorListenerAdapter() { // from class: com.oculus.panelapp.people.util.AnimationUtilsKt$fadeInAndShowView$1
            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationEnd(@NotNull Animator animation) {
                C2Sy<C2TX> c2Sy2 = c2Sy;
                if (c2Sy2 != null) {
                    c2Sy2.invoke();
                }
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationStart(@NotNull Animator animation) {
                view.setVisibility(0);
            }
        }).start();
    }

    @SuppressLint({"NewApi"})
    public static final void fadeOutAndHideView(@NotNull final View view, long j, @Nullable final C2Sy<C2TX> c2Sy) {
        C2PO.A0K(view, 0);
        view.animate().setDuration(j).alpha(Utils.MEMORY_PRESSURE_0).setInterpolator(new AccelerateInterpolator()).setListener(new AnimatorListenerAdapter() { // from class: com.oculus.panelapp.people.util.AnimationUtilsKt$fadeOutAndHideView$1
            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationStart(@NotNull Animator animation) {
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationEnd(@NotNull Animator animation) {
                view.setVisibility(8);
                C2Sy<C2TX> c2Sy2 = c2Sy;
                if (c2Sy2 != null) {
                    c2Sy2.invoke();
                }
            }
        }).start();
    }

    @SuppressLint({"NewApi"})
    public static final void slideY(@NotNull View view, float f, long j, @Nullable final C2Sy<C2TX> c2Sy) {
        C2PO.A0K(view, 0);
        view.animate().setDuration(j).translationY(f).setInterpolator(new AccelerateInterpolator()).setListener(new AnimatorListenerAdapter() { // from class: com.oculus.panelapp.people.util.AnimationUtilsKt$slideY$1
            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationStart(@NotNull Animator animation) {
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public void onAnimationEnd(@NotNull Animator animation) {
                C2Sy<C2TX> c2Sy2 = c2Sy;
                if (c2Sy2 != null) {
                    c2Sy2.invoke();
                }
            }
        }).start();
    }

    public static /* synthetic */ void fadeInAndShowView$default(View view, long j, C2Sy c2Sy, int i, Object obj) {
        if ((i & 4) != 0) {
            c2Sy = null;
        }
        fadeInAndShowView(view, j, c2Sy);
    }

    public static /* synthetic */ void fadeOutAndHideView$default(View view, long j, C2Sy c2Sy, int i, Object obj) {
        if ((i & 4) != 0) {
            c2Sy = null;
        }
        fadeOutAndHideView(view, j, c2Sy);
    }

    public static /* synthetic */ void slideY$default(View view, float f, long j, C2Sy c2Sy, int i, Object obj) {
        if ((i & 8) != 0) {
            c2Sy = null;
        }
        slideY(view, f, j, c2Sy);
    }
}
