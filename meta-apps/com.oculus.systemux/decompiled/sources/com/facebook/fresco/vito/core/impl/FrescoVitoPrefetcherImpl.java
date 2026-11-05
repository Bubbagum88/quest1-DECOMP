package com.facebook.fresco.vito.core.impl;

import com.facebook.callercontext.CallerContextVerifier;
import com.facebook.fresco.vito.core.FrescoVitoPrefetcher;
import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.imagepipeline.core.ImagePipeline;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoVitoPrefetcherImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class FrescoVitoPrefetcherImpl implements FrescoVitoPrefetcher {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final Throwable NULL_IMAGE_MESSAGE = new NullPointerException("No image to prefetch.");

    @Nullable
    private final CallerContextVerifier callerContextVerifier;

    @NotNull
    private final ImagePipeline imagePipeline;

    @NotNull
    private final ImagePipelineUtils imagePipelineUtils;

    public FrescoVitoPrefetcherImpl(@NotNull ImagePipeline imagePipeline, @NotNull ImagePipelineUtils imagePipelineUtils, @Nullable CallerContextVerifier callerContextVerifier) {
        Intrinsics.checkNotNullParameter(imagePipeline, "imagePipeline");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        this.imagePipeline = imagePipeline;
        this.imagePipelineUtils = imagePipelineUtils;
        this.callerContextVerifier = callerContextVerifier;
    }

    /* compiled from: FrescoVitoPrefetcherImpl.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
