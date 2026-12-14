package kotlinx.coroutines;

import kotlin.Metadata;
import kotlin.Result;
import kotlin.coroutines.Continuation;
import kotlinx.coroutines.internal.DispatchedContinuation;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class DebugStringsKt {
    @NotNull
    public static final String toDebugString(@NotNull Continuation<?> continuation) {
        Object failure;
        if (continuation instanceof DispatchedContinuation) {
            return continuation.toString();
        }
        try {
            failure = continuation + '@' + Integer.toHexString(System.identityHashCode(continuation));
        } catch (Throwable th) {
            failure = new Result.Failure(th);
        }
        if (Result.m7exceptionOrNullimpl(failure) != null) {
            failure = ((Object) continuation.getClass().getName()) + '@' + Integer.toHexString(System.identityHashCode(continuation));
        }
        return (String) failure;
    }
}
