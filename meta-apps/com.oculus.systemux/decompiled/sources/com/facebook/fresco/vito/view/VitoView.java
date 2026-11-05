package com.facebook.fresco.vito.view;

import android.net.Uri;
import android.view.View;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.impl.VitoViewImpl2;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VitoView.kt */
@Metadata
/* loaded from: classes.dex */
public final class VitoView {

    @NotNull
    public static final VitoView INSTANCE = new VitoView();

    private VitoView() {
    }

    @JvmStatic
    public static final void show(@Nullable Uri uri, @NotNull Object callerContext, @NotNull View target) {
        Intrinsics.checkNotNullParameter(callerContext, "callerContext");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoView vitoView = INSTANCE;
        show(ImageSourceProvider.forUri(uri), callerContext, target);
    }

    @JvmStatic
    public static final void show(@NotNull ImageSource imageSource, @NotNull Object callerContext, @NotNull View target) {
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(callerContext, "callerContext");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoViewImpl2.show(imageSource, ImageOptions.Companion.defaults(), callerContext, null, target);
    }

    @JvmStatic
    public static final void show(@Nullable Uri uri, @NotNull ImageOptions imageOptions, @NotNull View target) {
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoView vitoView = INSTANCE;
        show(ImageSourceProvider.forUri(uri), imageOptions, target);
    }

    @JvmStatic
    public static final void show(@NotNull ImageSource imageSource, @NotNull ImageOptions imageOptions, @NotNull View target) {
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoViewImpl2.show(imageSource, imageOptions, null, null, target);
    }

    @JvmStatic
    public static final void show(@NotNull ImageSource imageSource, @NotNull ImageOptions imageOptions, @Nullable Object obj, @NotNull View target) {
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoViewImpl2.show(imageSource, imageOptions, obj, null, target);
    }

    @JvmStatic
    public static final void show(@NotNull VitoImageRequest vitoImageRequest, @Nullable Object obj, @Nullable ImageListener imageListener, @NotNull View target) {
        Intrinsics.checkNotNullParameter(vitoImageRequest, "vitoImageRequest");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoViewImpl2.show(vitoImageRequest, obj, imageListener, target);
    }
}
