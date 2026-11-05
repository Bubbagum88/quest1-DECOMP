package com.facebook.imagepipeline.animated.factory;

import com.facebook.cache.common.CacheKey;
import com.facebook.common.executors.SerialExecutorService;
import com.facebook.imagepipeline.bitmaps.PlatformBitmapFactory;
import com.facebook.imagepipeline.cache.AnimatedCache;
import com.facebook.imagepipeline.cache.CountingMemoryCache;
import com.facebook.imagepipeline.core.ExecutorSupplier;
import com.facebook.imagepipeline.image.CloseableImage;
import java.lang.reflect.Constructor;
import java.util.concurrent.ExecutorService;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AnimatedFactoryProvider.kt */
@Metadata
/* loaded from: classes.dex */
public final class AnimatedFactoryProvider {

    @NotNull
    public static final AnimatedFactoryProvider INSTANCE = new AnimatedFactoryProvider();

    @Nullable
    private static AnimatedFactory impl;
    private static boolean implLoaded;

    private AnimatedFactoryProvider() {
    }

    @JvmStatic
    @Nullable
    public static final AnimatedFactory getAnimatedFactory(@Nullable PlatformBitmapFactory platformBitmapFactory, @Nullable ExecutorSupplier executorSupplier, @Nullable CountingMemoryCache<CacheKey, CloseableImage> countingMemoryCache, @NotNull AnimatedCache animatedCache, boolean z, @Nullable ExecutorService executorService) {
        Intrinsics.checkNotNullParameter(animatedCache, "animatedCache");
        if (!implLoaded) {
            try {
                Constructor<?> constructor = Class.forName("com.facebook.fresco.animation.factory.AnimatedFactoryV2Impl").getConstructor(PlatformBitmapFactory.class, ExecutorSupplier.class, CountingMemoryCache.class, AnimatedCache.class, Boolean.TYPE, SerialExecutorService.class);
                AnimatedFactoryProvider animatedFactoryProvider = INSTANCE;
                Object objNewInstance = constructor.newInstance(platformBitmapFactory, executorSupplier, countingMemoryCache, animatedCache, Boolean.valueOf(z), executorService);
                Intrinsics.checkNotNull(objNewInstance, "null cannot be cast to non-null type com.facebook.imagepipeline.animated.factory.AnimatedFactory");
                impl = (AnimatedFactory) objNewInstance;
            } catch (Throwable unused) {
            }
            if (impl != null) {
                AnimatedFactoryProvider animatedFactoryProvider2 = INSTANCE;
                implLoaded = true;
            }
        }
        return impl;
    }
}
