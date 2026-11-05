package com.facebook.fresco.vito.provider;

import com.facebook.common.logging.FLog;
import com.facebook.fresco.vito.core.FrescoController2;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoVitoProvider.kt */
@Metadata
/* loaded from: classes.dex */
public final class FrescoVitoProvider {

    @NotNull
    public static final FrescoVitoProvider INSTANCE = new FrescoVitoProvider();

    @Nullable
    private static Implementation _implementation;

    /* compiled from: FrescoVitoProvider.kt */
    @Metadata
    public interface Implementation {
        @NotNull
        FrescoController2 getController();

        @NotNull
        VitoImagePipeline getImagePipeline();
    }

    private FrescoVitoProvider() {
    }

    @JvmStatic
    @NotNull
    public static final synchronized FrescoController2 getController() {
        FrescoVitoProvider frescoVitoProvider = INSTANCE;
        return getImplementation().getController();
    }

    @JvmStatic
    @NotNull
    public static final synchronized VitoImagePipeline getImagePipeline() {
        FrescoVitoProvider frescoVitoProvider = INSTANCE;
        return getImplementation().getImagePipeline();
    }

    @JvmStatic
    @NotNull
    public static final synchronized Implementation getImplementation() {
        Implementation implementation;
        implementation = _implementation;
        if (implementation == null) {
            throw new RuntimeException("Fresco context provider must be set");
        }
        return implementation;
    }

    @JvmStatic
    public static final synchronized void setImplementation(@NotNull Implementation implementation) {
        Intrinsics.checkNotNullParameter(implementation, "implementation");
        if (_implementation != null) {
            FLog.e("FrescoVitoProvider", "Fresco Vito already initialized! Vito must be initialized only once.");
        }
        FrescoVitoProvider frescoVitoProvider = INSTANCE;
        _implementation = implementation;
    }
}
