package com.oculus.metacam.common.logging;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: WithALog.kt */
@Metadata
/* loaded from: classes.dex */
public interface WithALog {
    @NotNull
    Class<?> getLabel();

    void logD(@NotNull String str, @NotNull Object... objArr);

    void logE(@NotNull String str, @NotNull Object... objArr);

    void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr);

    void logI(@NotNull String str, @NotNull Object... objArr);

    void logV(@NotNull String str, @NotNull Object... objArr);

    void logW(@NotNull String str, @NotNull Object... objArr);

    /* compiled from: WithALog.kt */
    @Metadata
    public static final class DefaultImpls {
        @NotNull
        public static Class<?> getLabel(@NotNull WithALog withALog) {
            return withALog.getClass();
        }

        public static void logV(@NotNull WithALog withALog, @NotNull String msg, @NotNull Object... args) {
            Intrinsics.checkNotNullParameter(msg, "msg");
            Intrinsics.checkNotNullParameter(args, "args");
            ALog.INSTANCE.v(withALog.getLabel(), msg, Arrays.copyOf(args, args.length));
        }

        public static void logD(@NotNull WithALog withALog, @NotNull String msg, @NotNull Object... args) {
            Intrinsics.checkNotNullParameter(msg, "msg");
            Intrinsics.checkNotNullParameter(args, "args");
            ALog.INSTANCE.d(withALog.getLabel(), msg, Arrays.copyOf(args, args.length));
        }

        public static void logI(@NotNull WithALog withALog, @NotNull String msg, @NotNull Object... args) {
            Intrinsics.checkNotNullParameter(msg, "msg");
            Intrinsics.checkNotNullParameter(args, "args");
            ALog.INSTANCE.i(withALog.getLabel(), msg, Arrays.copyOf(args, args.length));
        }

        public static void logW(@NotNull WithALog withALog, @NotNull String msg, @NotNull Object... args) {
            Intrinsics.checkNotNullParameter(msg, "msg");
            Intrinsics.checkNotNullParameter(args, "args");
            ALog.INSTANCE.w(withALog.getLabel(), msg, Arrays.copyOf(args, args.length));
        }

        public static void logE(@NotNull WithALog withALog, @NotNull String msg, @NotNull Object... args) {
            Intrinsics.checkNotNullParameter(msg, "msg");
            Intrinsics.checkNotNullParameter(args, "args");
            ALog.INSTANCE.e(withALog.getLabel(), msg, Arrays.copyOf(args, args.length));
        }

        public static void logE(@NotNull WithALog withALog, @NotNull Throwable tr, @NotNull String msg, @NotNull Object... args) {
            Intrinsics.checkNotNullParameter(tr, "tr");
            Intrinsics.checkNotNullParameter(msg, "msg");
            Intrinsics.checkNotNullParameter(args, "args");
            ALog.INSTANCE.e(withALog.getLabel(), tr, msg, Arrays.copyOf(args, args.length));
        }
    }
}
