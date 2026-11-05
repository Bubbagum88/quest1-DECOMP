package com.oculus.common.frescoutil;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.view.View;
import android.widget.ImageView;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.secure.uriparser.SecureUriParser;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class FrescoUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);

    /* compiled from: FrescoUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final void show(@NotNull Context context, @NotNull ImageView view, @Nullable Uri uri, int i, int i2, @Nullable ImageListener imageListener, @Nullable ImageOptions imageOptions) {
            ImageOptions.Builder builderCreate;
            Unit unit;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(view, "view");
            if (imageOptions == null || (builderCreate = imageOptions.extend()) == null) {
                builderCreate = ImageOptions.Companion.create();
            }
            ImageOptions imageOptionsBuild = builderCreate.resize(ResizeOptions.Companion.forDimensions(i2, i)).build();
            if (uri != null) {
                VitoImagePipeline imagePipeline = FrescoVitoProvider.getImagePipeline();
                Resources resources = context.getResources();
                Intrinsics.checkNotNullExpressionValue(resources, "context.getResources()");
                VitoView.show(imagePipeline.createImageRequest(resources, ImageSourceProvider.forUri(uri), imageOptionsBuild), context, imageListener, view);
                unit = Unit.INSTANCE;
            } else {
                unit = null;
            }
            if (unit == null) {
                VitoView.show(uri, context, view);
            }
        }

        public final void show(@NotNull Context context, @NotNull ImageView view, @Nullable String str, int i, int i2, @Nullable ImageListener imageListener, @Nullable ImageOptions imageOptions) {
            Unit unit;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(view, "view");
            if (str != null) {
                FrescoUtil.Companion.show(context, view, SecureUriParser.parseEncodedRFC2396(str), i, i2, imageListener, imageOptions);
                unit = Unit.INSTANCE;
            } else {
                unit = null;
            }
            if (unit == null) {
                VitoView.show((Uri) null, context, view);
            }
        }

        public final void clear(@NotNull Context context, @NotNull View view) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(view, "view");
            VitoView.show((Uri) null, context, view);
        }
    }
}
