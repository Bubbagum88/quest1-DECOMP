package com.oculus.panelapp.bugreporter.common;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.ocui.R;
import com.oculus.panelapp.bugreporter.databinding.BugReportCameraRollImageBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageTile.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ImageTile extends ConstraintLayout {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImageTile(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void initialize(@NotNull BugReportCameraRollImageBinding binding) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(binding, "binding");
        binding.imageContainer.setClipToOutline(true);
        final Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.ocimagecard_inner_zoom);
        animationLoadAnimation.reset();
        binding.image.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.bugreporter.common.ImageTile.initialize.1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@NotNull View view, @NotNull MotionEvent event) {
                Intrinsics.checkNotNullParameter(view, "view");
                Intrinsics.checkNotNullParameter(event, "event");
                int actionMasked = event.getActionMasked();
                if (actionMasked == 9) {
                    view.startAnimation(animationLoadAnimation);
                    return false;
                }
                if (actionMasked != 10) {
                    return false;
                }
                view.clearAnimation();
                return false;
            }
        });
    }
}
