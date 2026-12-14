package kotlin.collections;

import java.util.Arrays;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata(xs = "kotlin/collections/ArraysKt")
/* loaded from: classes.dex */
public class ArraysKt___ArraysJvmKt extends ArraysKt__ArraysKt {
    @NotNull
    public static final <T> List<T> asList(@NotNull T[] tArr) {
        Intrinsics.$WrCheckParameter_V1_4(tArr, 0);
        List<T> asList = Arrays.asList(tArr);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(asList);
        return asList;
    }

    public static final <T> void fill(@NotNull T[] tArr, T t, int i, int i2) {
        Arrays.fill(tArr, i, i2, t);
    }
}
