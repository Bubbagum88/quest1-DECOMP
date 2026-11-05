package com.facebook.fresco.urimod;

import android.net.Uri;
import com.facebook.drawee.drawable.ScalingUtils;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: UriModifierInterface.kt */
@Metadata
/* loaded from: classes.dex */
public interface UriModifierInterface {
    @NotNull
    Uri modifyUri(@NotNull Uri uri, @Nullable Dimensions dimensions, @NotNull ScalingUtils.ScaleType scaleType);
}
