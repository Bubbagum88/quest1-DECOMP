package com.facebook.fresco.vito.provider.impl;

import com.facebook.callercontext.CallerContextVerifier;
import com.facebook.common.internal.Supplier;
import com.facebook.fresco.vito.core.FrescoController2;
import com.facebook.fresco.vito.core.FrescoVitoConfig;
import com.facebook.fresco.vito.core.FrescoVitoPrefetcher;
import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.core.VitoImagePerfListener;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import com.facebook.fresco.vito.core.impl.FrescoController2Impl;
import com.facebook.fresco.vito.core.impl.FrescoVitoPrefetcherImpl;
import com.facebook.fresco.vito.core.impl.HierarcherImpl;
import com.facebook.fresco.vito.core.impl.VitoImagePipelineImpl;
import com.facebook.fresco.vito.core.impl.debug.DefaultDebugOverlayFactory2;
import com.facebook.fresco.vito.core.impl.debug.NoOpDebugOverlayFactory2;
import com.facebook.fresco.vito.drawable.ArrayVitoDrawableFactory;
import com.facebook.fresco.vito.drawable.BitmapDrawableFactory;
import com.facebook.fresco.vito.draweesupport.DrawableFactoryWrapper;
import com.facebook.fresco.vito.options.ImageOptionsDrawableFactory;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.imagepipeline.core.ImagePipeline;
import com.facebook.imagepipeline.core.ImagePipelineFactory;
import com.facebook.imagepipeline.drawable.DrawableFactory;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DefaultFrescoVitoProvider.kt */
@Metadata
/* loaded from: classes.dex */
public final class DefaultFrescoVitoProvider implements FrescoVitoProvider.Implementation {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final FrescoController2 frescoController;

    @NotNull
    private final FrescoVitoConfig frescoVitoConfig;

    @NotNull
    private final FrescoVitoPrefetcher frescoVitoPrefetcher;

    @NotNull
    private final VitoImagePipeline vitoImagePipeline;

    public DefaultFrescoVitoProvider(@NotNull FrescoVitoConfig frescoVitoConfig, @NotNull ImagePipeline imagePipeline, @NotNull ImagePipelineUtils imagePipelineUtils, @NotNull Executor lightweightBackgroundThreadExecutor, @NotNull Executor uiThreadExecutor, @Nullable Supplier<Boolean> supplier, @NotNull CallerContextVerifier callerContextVerifier, @NotNull VitoImagePerfListener vitoImagePerfListener) {
        NoOpDebugOverlayFactory2 noOpDebugOverlayFactory2;
        Intrinsics.checkNotNullParameter(frescoVitoConfig, "frescoVitoConfig");
        Intrinsics.checkNotNullParameter(imagePipeline, "imagePipeline");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        Intrinsics.checkNotNullParameter(lightweightBackgroundThreadExecutor, "lightweightBackgroundThreadExecutor");
        Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
        Intrinsics.checkNotNullParameter(callerContextVerifier, "callerContextVerifier");
        Intrinsics.checkNotNullParameter(vitoImagePerfListener, "vitoImagePerfListener");
        this.frescoVitoConfig = frescoVitoConfig;
        if (!ImagePipelineFactory.hasBeenInitialized()) {
            throw new RuntimeException("Fresco must be initialized before DefaultFrescoVitoProvider can be used!");
        }
        this.frescoVitoPrefetcher = new FrescoVitoPrefetcherImpl(imagePipeline, imagePipelineUtils, callerContextVerifier);
        this.vitoImagePipeline = new VitoImagePipelineImpl(imagePipeline, imagePipelineUtils);
        FrescoVitoConfig frescoVitoConfig2 = this.frescoVitoConfig;
        HierarcherImpl hierarcherImpl = new HierarcherImpl(Companion.createDefaultDrawableFactory());
        VitoImagePipeline vitoImagePipeline = this.vitoImagePipeline;
        if (supplier != null) {
            noOpDebugOverlayFactory2 = new DefaultDebugOverlayFactory2(supplier);
        } else {
            noOpDebugOverlayFactory2 = new NoOpDebugOverlayFactory2();
        }
        this.frescoController = new FrescoController2Impl(frescoVitoConfig2, hierarcherImpl, lightweightBackgroundThreadExecutor, uiThreadExecutor, vitoImagePipeline, null, noOpDebugOverlayFactory2, null, vitoImagePerfListener);
    }

    @Override // com.facebook.fresco.vito.provider.FrescoVitoProvider.Implementation
    @NotNull
    public FrescoController2 getController() {
        return this.frescoController;
    }

    @Override // com.facebook.fresco.vito.provider.FrescoVitoProvider.Implementation
    @NotNull
    public VitoImagePipeline getImagePipeline() {
        return this.vitoImagePipeline;
    }

    /* compiled from: DefaultFrescoVitoProvider.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final ImageOptionsDrawableFactory createDefaultDrawableFactory() {
            ArrayVitoDrawableFactory arrayVitoDrawableFactory;
            DrawableFactory animatedDrawableFactory = ImagePipelineFactory.getInstance().getAnimatedDrawableFactory(null);
            BitmapDrawableFactory bitmapDrawableFactory = new BitmapDrawableFactory();
            if (animatedDrawableFactory == null) {
                return bitmapDrawableFactory;
            }
            if (animatedDrawableFactory instanceof ImageOptionsDrawableFactory) {
                arrayVitoDrawableFactory = new ArrayVitoDrawableFactory(bitmapDrawableFactory, (ImageOptionsDrawableFactory) animatedDrawableFactory);
            } else {
                arrayVitoDrawableFactory = new ArrayVitoDrawableFactory(bitmapDrawableFactory, new DrawableFactoryWrapper(animatedDrawableFactory));
            }
            return arrayVitoDrawableFactory;
        }
    }
}
