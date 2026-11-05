package com.oculus.panelapp.destinationui.utils;

import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.widget.ImageView;
import androidx.core.content.ContextCompat;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BackgroundImageHelper.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BackgroundImageHelper {

    @NotNull
    public static final BackgroundImageHelper INSTANCE = new BackgroundImageHelper();

    private BackgroundImageHelper() {
    }

    public static /* synthetic */ void updateBackgroundImage$default(BackgroundImageHelper backgroundImageHelper, String str, ImageView imageView, DestinationUiPanelApp destinationUiPanelApp, boolean z, int i, Object obj) {
        if ((i & 8) != 0) {
            z = false;
        }
        backgroundImageHelper.updateBackgroundImage(str, imageView, destinationUiPanelApp, z);
    }

    public final void updateBackgroundImage(@Nullable String str, @NotNull ImageView backgroundView, @NotNull DestinationUiPanelApp panelApp, boolean z) {
        float f;
        Intrinsics.checkNotNullParameter(backgroundView, "backgroundView");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        boolean z2 = panelApp.isControlBarEnabled() && z;
        float panelBorderRadiusPx = OCConstants.getPanelBorderRadiusPx(panelApp.getContext());
        float f2 = 0.0f;
        if (z2) {
            f = 0.0f;
        } else {
            f = panelBorderRadiusPx;
            f2 = f;
        }
        Drawable drawable = ContextCompat.getDrawable(panelApp.getContext(), R.drawable.gradient);
        Intrinsics.checkNotNull(drawable, "null cannot be cast to non-null type android.graphics.drawable.GradientDrawable");
        GradientDrawable gradientDrawable = (GradientDrawable) drawable;
        gradientDrawable.setCornerRadii(new float[]{panelBorderRadiusPx, panelBorderRadiusPx, panelBorderRadiusPx, panelBorderRadiusPx, f2, f2, f, f});
        VitoView.show(ImageSourceProvider.forUri(str), ImageOptions.Companion.create().overlay(gradientDrawable).round(RoundingOptions.Companion.forCornerRadii(panelBorderRadiusPx, panelBorderRadiusPx, f2, f)).build(), panelApp.getContext(), backgroundView);
    }
}
