package com.oculus.metacam.common.logging;

import android.util.Log;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public interface WithALog {
    @NotNull
    Class<?> getLabel();

    void logV(@NotNull String str, @NotNull Object... objArr);

    @Metadata
    public static final class DefaultImpls {
        public static void logD(@NotNull WithALog withALog, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            ALog.INSTANCE.d(withALog.getLabel(), str, Arrays.copyOf(objArr, objArr.length));
        }

        public static void logE(@NotNull WithALog withALog, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            ALog.INSTANCE.e(withALog.getLabel(), str, Arrays.copyOf(objArr, objArr.length));
        }

        public static void logE(@NotNull WithALog withALog, @NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(th, 1);
            Intrinsics.$WrCheckParameter_V1_4(str, 2);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 3);
            ALog aLog = ALog.INSTANCE;
            Class<?> label = withALog.getLabel();
            Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
            Intrinsics.$WrCheckParameter_V1_4(label, 0);
            Intrinsics.$WrCheckParameter_V1_4(copyOf, 3);
            String createTag = ALog.createTag(aLog, label);
            Object[] copyOf2 = Arrays.copyOf(copyOf, copyOf.length);
            String format = String.format(str, Arrays.copyOf(copyOf2, copyOf2.length));
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(format);
            Log.e(createTag, format, th);
        }

        public static void logV(@NotNull WithALog withALog, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            ALog aLog = ALog.INSTANCE;
            Class<?> label = withALog.getLabel();
            Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
            Intrinsics.$WrCheckParameter_V1_4(label, 0);
            Intrinsics.$WrCheckParameter_V1_4(copyOf, 2);
            ALog.createTag(aLog, label);
            Object[] copyOf2 = Arrays.copyOf(copyOf, copyOf.length);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(String.format(str, Arrays.copyOf(copyOf2, copyOf2.length)));
        }

        public static void logW(@NotNull WithALog withALog, @NotNull String str, @NotNull Object... objArr) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
            ALog aLog = ALog.INSTANCE;
            Class<?> label = withALog.getLabel();
            Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
            Intrinsics.$WrCheckParameter_V1_4(label, 0);
            Intrinsics.$WrCheckParameter_V1_4(copyOf, 2);
            String createTag = ALog.createTag(aLog, label);
            Object[] copyOf2 = Arrays.copyOf(copyOf, copyOf.length);
            String format = String.format(str, Arrays.copyOf(copyOf2, copyOf2.length));
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(format);
            Log.w(createTag, format);
        }
    }
}
