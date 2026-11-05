package com.facebook.fresco.urimod;

import android.net.Uri;
import com.facebook.drawee.drawable.ScalingUtils;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: UriModifierInterface.kt */
@Metadata
/* loaded from: classes.dex */
public final class NopUriModifier implements UriModifierInterface {

    @NotNull
    public static final NopUriModifier INSTANCE = new NopUriModifier();

    @Override // com.facebook.fresco.urimod.UriModifierInterface
    @NotNull
    public Uri modifyUri(@NotNull Uri uri, @Nullable Dimensions dimensions, @NotNull ScalingUtils.ScaleType scaleType) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intrinsics.checkNotNullParameter(scaleType, "scaleType");
        return uri;
    }

    private NopUriModifier() {
    }
}
