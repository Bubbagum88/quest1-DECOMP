package com.facebook.fresco.vito.source;

import android.net.Uri;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageSourceProvider.kt */
@Metadata
/* loaded from: classes.dex */
public final class ImageSourceProvider {

    @NotNull
    public static final ImageSourceProvider INSTANCE = new ImageSourceProvider();

    private ImageSourceProvider() {
    }

    @JvmStatic
    @NotNull
    public static final ImageSource emptySource() {
        return EmptyImageSource.INSTANCE;
    }

    @JvmStatic
    @NotNull
    public static final ImageSource forUri(@Nullable Uri uri) {
        if (uri == null) {
            ImageSourceProvider imageSourceProvider = INSTANCE;
            return emptySource();
        }
        return new SingleImageSource(uri);
    }

    @JvmStatic
    @NotNull
    public static final ImageSource forUri(@Nullable String str) {
        if (str == null) {
            ImageSourceProvider imageSourceProvider = INSTANCE;
            return emptySource();
        }
        Uri uri = Uri.parse(str);
        Intrinsics.checkNotNullExpressionValue(uri, "parse(uriString)");
        return new SingleImageSource(uri);
    }
}
