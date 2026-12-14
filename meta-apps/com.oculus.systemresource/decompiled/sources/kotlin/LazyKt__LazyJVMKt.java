package kotlin;

import kotlin.Result;

/* compiled from: LazyJVM.kt */
@Metadata
/* loaded from: classes.dex */
public final class LazyKt__LazyJVMKt {
    @SinceKotlin(version = "1.3")
    @PublishedApi
    public static void throwOnFailure(Object obj) {
        if (obj instanceof Result.Failure) {
            throw ((Result.Failure) obj).exception;
        }
    }
}
