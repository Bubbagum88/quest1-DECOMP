package com.oculus.metacam.common.logging;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ALog {

    @NotNull
    public static final ALog INSTANCE = new ALog();

    public static final String createTag(ALog aLog, Class cls) {
        return "MetaCam (" + cls.getSimpleName() + ')';
    }

    public void d(@NotNull Class<?> cls, @NotNull String str, @NotNull Object... objArr) {
        Intrinsics.$WrCheckParameter_V1_4(cls, 0);
        Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
        String createTag = createTag(this, cls);
        Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
        String format = String.format(str, Arrays.copyOf(copyOf, copyOf.length));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(format);
        Log.d(createTag, format);
    }

    public void e(@NotNull Class<?> cls, @NotNull String str, @NotNull Object... objArr) {
        Intrinsics.$WrCheckParameter_V1_4(cls, 0);
        Intrinsics.$WrCheckParameter_V1_4(str, 1);
        Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
        String createTag = createTag(this, cls);
        Object[] copyOf = Arrays.copyOf(objArr, objArr.length);
        String format = String.format(str, Arrays.copyOf(copyOf, copyOf.length));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(format);
        Log.e(createTag, format);
    }
}
