package com.facebook.imagepipeline.systrace;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoSystrace.kt */
@Metadata
/* loaded from: classes.dex */
public final class FrescoSystrace {

    @NotNull
    public static final FrescoSystrace INSTANCE = new FrescoSystrace();

    @JvmField
    @NotNull
    public static final ArgsBuilder NO_OP_ARGS_BUILDER = new NoOpArgsBuilder();

    @Nullable
    private static Systrace _instance;

    /* compiled from: FrescoSystrace.kt */
    @Metadata
    public interface ArgsBuilder {
    }

    /* compiled from: FrescoSystrace.kt */
    @Metadata
    private static final class NoOpArgsBuilder implements ArgsBuilder {
    }

    /* compiled from: FrescoSystrace.kt */
    @Metadata
    public interface Systrace {
        void beginSection(@NotNull String str);

        void endSection();

        boolean isTracing();
    }

    private FrescoSystrace() {
    }

    @JvmStatic
    public static final void beginSection(@NotNull String name) {
        Intrinsics.checkNotNullParameter(name, "name");
        INSTANCE.getInstance().beginSection(name);
    }

    @JvmStatic
    public static final void endSection() {
        INSTANCE.getInstance().endSection();
    }

    @JvmStatic
    public static final boolean isTracing() {
        return INSTANCE.getInstance().isTracing();
    }

    private final Systrace getInstance() {
        DefaultFrescoSystrace defaultFrescoSystrace;
        Systrace systrace = _instance;
        if (systrace != null) {
            return systrace;
        }
        synchronized (FrescoSystrace.class) {
            defaultFrescoSystrace = new DefaultFrescoSystrace();
            FrescoSystrace frescoSystrace = INSTANCE;
            _instance = defaultFrescoSystrace;
        }
        return defaultFrescoSystrace;
    }
}
