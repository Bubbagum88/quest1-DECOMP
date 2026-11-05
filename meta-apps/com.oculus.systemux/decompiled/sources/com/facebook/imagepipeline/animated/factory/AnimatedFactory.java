package com.facebook.imagepipeline.animated.factory;

import android.content.Context;
import com.facebook.imagepipeline.decoder.ImageDecoder;
import com.facebook.imagepipeline.drawable.DrawableFactory;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: AnimatedFactory.kt */
@NotThreadSafe
@Metadata
/* loaded from: classes.dex */
public interface AnimatedFactory {
    @Nullable
    DrawableFactory getAnimatedDrawableFactory(@Nullable Context context);

    @Nullable
    ImageDecoder getGifDecoder();

    @Nullable
    ImageDecoder getWebPDecoder();
}
