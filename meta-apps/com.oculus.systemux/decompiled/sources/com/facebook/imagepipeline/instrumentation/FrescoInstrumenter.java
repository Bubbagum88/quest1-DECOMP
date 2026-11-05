package com.facebook.imagepipeline.instrumentation;

import com.facebook.infer.annotation.PropagatesNullable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoInstrumenter.kt */
@Metadata
/* loaded from: classes.dex */
public final class FrescoInstrumenter {

    @NotNull
    public static final FrescoInstrumenter INSTANCE = new FrescoInstrumenter();

    @Nullable
    private static volatile Instrumenter instance;

    /* compiled from: FrescoInstrumenter.kt */
    @Metadata
    public interface Instrumenter {
        @Nullable
        Runnable decorateRunnable(@NotNull Runnable runnable, @NotNull String str);

        boolean isTracing();

        void markFailure(@NotNull Object obj, @NotNull Throwable th);

        @Nullable
        Object onBeforeSubmitWork(@NotNull String str);

        @Nullable
        Object onBeginWork(@NotNull Object obj, @Nullable String str);

        void onEndWork(@NotNull Object obj);
    }

    private FrescoInstrumenter() {
    }

    @JvmStatic
    public static final boolean isTracing() {
        Instrumenter instrumenter = instance;
        if (instrumenter == null) {
            return false;
        }
        return instrumenter.isTracing();
    }

    @JvmStatic
    @Nullable
    public static final Object onBeforeSubmitWork(@Nullable String str) {
        Instrumenter instrumenter = instance;
        if (instrumenter == null || str == null) {
            return null;
        }
        return instrumenter.onBeforeSubmitWork(str);
    }

    @JvmStatic
    @Nullable
    public static final Object onBeginWork(@Nullable Object obj, @Nullable String str) {
        Instrumenter instrumenter = instance;
        if (instrumenter == null || obj == null) {
            return null;
        }
        return instrumenter.onBeginWork(obj, str);
    }

    @JvmStatic
    public static final void onEndWork(@Nullable Object obj) {
        Instrumenter instrumenter = instance;
        if (instrumenter == null || obj == null) {
            return;
        }
        instrumenter.onEndWork(obj);
    }

    @JvmStatic
    public static final void markFailure(@Nullable Object obj, @NotNull Throwable th) {
        Intrinsics.checkNotNullParameter(th, "th");
        Instrumenter instrumenter = instance;
        if (instrumenter == null || obj == null) {
            return;
        }
        instrumenter.markFailure(obj, th);
    }

    @JvmStatic
    @Nullable
    public static final Runnable decorateRunnable(@PropagatesNullable @Nullable Runnable runnable, @Nullable String str) {
        Instrumenter instrumenter = instance;
        if (instrumenter == null || runnable == null) {
            return runnable;
        }
        if (str == null) {
            str = "";
        }
        return instrumenter.decorateRunnable(runnable, str);
    }
}
