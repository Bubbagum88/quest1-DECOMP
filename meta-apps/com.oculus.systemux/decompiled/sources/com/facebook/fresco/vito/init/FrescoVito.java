package com.facebook.fresco.vito.init;

import com.facebook.callercontext.CallerContextVerifier;
import com.facebook.common.executors.UiThreadImmediateExecutorService;
import com.facebook.common.internal.Supplier;
import com.facebook.common.internal.Suppliers;
import com.facebook.fresco.vito.core.DefaultFrescoVitoConfig;
import com.facebook.fresco.vito.core.FrescoVitoConfig;
import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.core.VitoImagePerfListener;
import com.facebook.fresco.vito.core.impl.BaseVitoImagePerfListener;
import com.facebook.fresco.vito.core.impl.DefaultImageDecodeOptionsProviderImpl;
import com.facebook.fresco.vito.core.impl.ImagePipelineUtilsImpl;
import com.facebook.fresco.vito.nativecode.NativeCircularBitmapRounding;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.provider.impl.DefaultFrescoVitoProvider;
import com.facebook.fresco.vito.provider.impl.NoOpCallerContextVerifier;
import com.facebook.imagepipeline.core.ImagePipeline;
import com.facebook.imagepipeline.core.ImagePipelineFactory;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoVito.kt */
@Metadata
/* loaded from: classes.dex */
public final class FrescoVito {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static boolean isInitialized;

    @JvmStatic
    @JvmOverloads
    public static final synchronized void initialize() {
        Companion.initialize();
    }

    /* compiled from: FrescoVito.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @JvmStatic
        @JvmOverloads
        public final void initialize() {
            initialize$default(this, null, null, null, null, null, null, null, null, 255, null);
        }

        private Companion() {
        }

        public static /* synthetic */ void initialize$default(Companion companion, ImagePipeline imagePipeline, Executor executor, Executor executor2, Supplier supplier, Supplier supplier2, FrescoVitoConfig frescoVitoConfig, CallerContextVerifier callerContextVerifier, VitoImagePerfListener vitoImagePerfListener, int i, Object obj) {
            ImagePipeline imagePipeline2;
            Executor executorForLightweightBackgroundTasks;
            UiThreadImmediateExecutorService uiThreadImmediateExecutorService;
            Supplier BOOLEAN_TRUE;
            if ((i & 1) != 0) {
                imagePipeline2 = ImagePipelineFactory.getInstance().getImagePipeline();
                Intrinsics.checkNotNullExpressionValue(imagePipeline2, "getInstance().imagePipeline");
            } else {
                imagePipeline2 = imagePipeline;
            }
            if ((i & 2) != 0) {
                executorForLightweightBackgroundTasks = imagePipeline2.getConfig().getExecutorSupplier().forLightweightBackgroundTasks();
                Intrinsics.checkNotNullExpressionValue(executorForLightweightBackgroundTasks, "imagePipeline.config.exe…htweightBackgroundTasks()");
            } else {
                executorForLightweightBackgroundTasks = executor;
            }
            if ((i & 4) != 0) {
                UiThreadImmediateExecutorService uiThreadImmediateExecutorService2 = UiThreadImmediateExecutorService.getInstance();
                Intrinsics.checkNotNullExpressionValue(uiThreadImmediateExecutorService2, "getInstance()");
                uiThreadImmediateExecutorService = uiThreadImmediateExecutorService2;
            } else {
                uiThreadImmediateExecutorService = executor2;
            }
            Supplier supplier3 = (i & 8) != 0 ? null : supplier;
            if ((i & 16) != 0) {
                BOOLEAN_TRUE = Suppliers.BOOLEAN_TRUE;
                Intrinsics.checkNotNullExpressionValue(BOOLEAN_TRUE, "BOOLEAN_TRUE");
            } else {
                BOOLEAN_TRUE = supplier2;
            }
            companion.initialize(imagePipeline2, executorForLightweightBackgroundTasks, uiThreadImmediateExecutorService, supplier3, BOOLEAN_TRUE, (i & 32) != 0 ? new DefaultFrescoVitoConfig(null, 1, null) : frescoVitoConfig, (i & 64) != 0 ? NoOpCallerContextVerifier.INSTANCE : callerContextVerifier, (i & 128) != 0 ? new BaseVitoImagePerfListener() : vitoImagePerfListener);
        }

        @JvmStatic
        @JvmOverloads
        public final synchronized void initialize(@NotNull ImagePipeline imagePipeline, @NotNull Executor lightweightBackgroundThreadExecutor, @NotNull Executor uiThreadExecutor, @Nullable Supplier<Boolean> supplier, @NotNull Supplier<Boolean> useNativeCode, @NotNull FrescoVitoConfig vitoConfig, @NotNull CallerContextVerifier callerContextVerifier, @NotNull VitoImagePerfListener vitoImagePerfListener) {
            Intrinsics.checkNotNullParameter(imagePipeline, "imagePipeline");
            Intrinsics.checkNotNullParameter(lightweightBackgroundThreadExecutor, "lightweightBackgroundThreadExecutor");
            Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
            Intrinsics.checkNotNullParameter(useNativeCode, "useNativeCode");
            Intrinsics.checkNotNullParameter(vitoConfig, "vitoConfig");
            Intrinsics.checkNotNullParameter(callerContextVerifier, "callerContextVerifier");
            Intrinsics.checkNotNullParameter(vitoImagePerfListener, "vitoImagePerfListener");
            if (FrescoVito.isInitialized) {
                return;
            }
            initialize(new DefaultFrescoVitoProvider(vitoConfig, imagePipeline, createImagePipelineUtils$default(this, useNativeCode, null, 2, null), lightweightBackgroundThreadExecutor, uiThreadExecutor, supplier, callerContextVerifier, vitoImagePerfListener));
        }

        public final synchronized void initialize(@NotNull FrescoVitoProvider.Implementation providerImplementation) {
            Intrinsics.checkNotNullParameter(providerImplementation, "providerImplementation");
            if (FrescoVito.isInitialized) {
                return;
            }
            FrescoVitoProvider.setImplementation(providerImplementation);
            FrescoVito.isInitialized = true;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public static /* synthetic */ ImagePipelineUtils createImagePipelineUtils$default(Companion companion, Supplier supplier, Supplier BOOLEAN_FALSE, int i, Object obj) {
            if ((i & 2) != 0) {
                BOOLEAN_FALSE = Suppliers.BOOLEAN_FALSE;
                Intrinsics.checkNotNullExpressionValue(BOOLEAN_FALSE, "BOOLEAN_FALSE");
            }
            return companion.createImagePipelineUtils(supplier, BOOLEAN_FALSE);
        }

        @NotNull
        public final ImagePipelineUtils createImagePipelineUtils(@NotNull Supplier<Boolean> useNativeRounding, @NotNull Supplier<Boolean> useFastNativeRounding) {
            Intrinsics.checkNotNullParameter(useNativeRounding, "useNativeRounding");
            Intrinsics.checkNotNullParameter(useFastNativeRounding, "useFastNativeRounding");
            Boolean bool = useNativeRounding.get();
            Intrinsics.checkNotNullExpressionValue(bool, "useNativeRounding.get()");
            return new ImagePipelineUtilsImpl(new DefaultImageDecodeOptionsProviderImpl(bool.booleanValue() ? new NativeCircularBitmapRounding(useFastNativeRounding) : null));
        }
    }
}
