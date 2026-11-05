package com.oculus.metacam.common.logging;

import android.util.Log;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;

/* compiled from: ALog.kt */
@Metadata
/* loaded from: classes.dex */
public final class ALog {

    @NotNull
    public static final ALog INSTANCE = new ALog();

    @NotNull
    private static final String TAG = "MetaCam";

    private ALog() {
    }

    public void v(@NotNull Class<?> cls, @NotNull String msg, @NotNull Object... args) {
        Intrinsics.checkNotNullParameter(cls, "cls");
        Intrinsics.checkNotNullParameter(msg, "msg");
        Intrinsics.checkNotNullParameter(args, "args");
        String strCreateTag = createTag(cls);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArrCopyOf = Arrays.copyOf(args, args.length);
        String str = String.format(msg, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
        Log.v(strCreateTag, str);
    }

    public void d(@NotNull Class<?> cls, @NotNull String msg, @NotNull Object... args) {
        Intrinsics.checkNotNullParameter(cls, "cls");
        Intrinsics.checkNotNullParameter(msg, "msg");
        Intrinsics.checkNotNullParameter(args, "args");
        String strCreateTag = createTag(cls);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArrCopyOf = Arrays.copyOf(args, args.length);
        String str = String.format(msg, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
        Log.d(strCreateTag, str);
    }

    public void i(@NotNull Class<?> cls, @NotNull String msg, @NotNull Object... args) {
        Intrinsics.checkNotNullParameter(cls, "cls");
        Intrinsics.checkNotNullParameter(msg, "msg");
        Intrinsics.checkNotNullParameter(args, "args");
        String strCreateTag = createTag(cls);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArrCopyOf = Arrays.copyOf(args, args.length);
        String str = String.format(msg, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
        Log.i(strCreateTag, str);
    }

    public void w(@NotNull Class<?> cls, @NotNull String msg, @NotNull Object... args) {
        Intrinsics.checkNotNullParameter(cls, "cls");
        Intrinsics.checkNotNullParameter(msg, "msg");
        Intrinsics.checkNotNullParameter(args, "args");
        String strCreateTag = createTag(cls);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArrCopyOf = Arrays.copyOf(args, args.length);
        String str = String.format(msg, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
        Log.w(strCreateTag, str);
    }

    public void e(@NotNull Class<?> cls, @NotNull String msg, @NotNull Object... args) {
        Intrinsics.checkNotNullParameter(cls, "cls");
        Intrinsics.checkNotNullParameter(msg, "msg");
        Intrinsics.checkNotNullParameter(args, "args");
        String strCreateTag = createTag(cls);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArrCopyOf = Arrays.copyOf(args, args.length);
        String str = String.format(msg, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
        Log.e(strCreateTag, str);
    }

    public void e(@NotNull Class<?> cls, @NotNull Throwable tr, @NotNull String msg, @NotNull Object... args) {
        Intrinsics.checkNotNullParameter(cls, "cls");
        Intrinsics.checkNotNullParameter(tr, "tr");
        Intrinsics.checkNotNullParameter(msg, "msg");
        Intrinsics.checkNotNullParameter(args, "args");
        String strCreateTag = createTag(cls);
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        Object[] objArrCopyOf = Arrays.copyOf(args, args.length);
        String str = String.format(msg, Arrays.copyOf(objArrCopyOf, objArrCopyOf.length));
        Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
        Log.e(strCreateTag, str, tr);
    }

    private final String createTag(Class<?> cls) {
        return "MetaCam (" + cls.getSimpleName() + ')';
    }
}
