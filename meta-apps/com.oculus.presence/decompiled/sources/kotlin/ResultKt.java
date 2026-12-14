package kotlin;

import X.AnonymousClass000;
import kotlin.Result;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ResultKt {
    public static final Object createFailure(Throwable th) {
        Intrinsics.A03(th, 0);
        return new Result.Failure(th);
    }

    public static final Object getOrElse(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        return m64exceptionOrNullimpl != null ? function1.invoke(m64exceptionOrNullimpl) : obj;
    }

    public static final Object map(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        return AnonymousClass000.A1T(obj instanceof Result.Failure ? 1 : 0) ? function1.invoke(obj) : obj;
    }

    public static final Object mapCatching(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        if (!AnonymousClass000.A1T(obj instanceof Result.Failure ? 1 : 0)) {
            return obj;
        }
        try {
            return function1.invoke(obj);
        } catch (Throwable th) {
            return new Result.Failure(th);
        }
    }

    public static final Object onFailure(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl != null) {
            function1.invoke(m64exceptionOrNullimpl);
        }
        return obj;
    }

    public static final Object onSuccess(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        if (AnonymousClass000.A1T(obj instanceof Result.Failure ? 1 : 0)) {
            function1.invoke(obj);
        }
        return obj;
    }

    public static final Object recover(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        return m64exceptionOrNullimpl != null ? function1.invoke(m64exceptionOrNullimpl) : obj;
    }

    public static final Object recoverCatching(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl == null) {
            return obj;
        }
        try {
            return function1.invoke(m64exceptionOrNullimpl);
        } catch (Throwable th) {
            return new Result.Failure(th);
        }
    }

    public static final Object runCatching(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        try {
            return function1.invoke(obj);
        } catch (Throwable th) {
            return new Result.Failure(th);
        }
    }

    public static final Object getOrDefault(Object obj, Object obj2) {
        return obj instanceof Result.Failure ? obj2 : obj;
    }

    public static final void throwOnFailure(Object obj) {
        if (obj instanceof Result.Failure) {
            throw ((Result.Failure) obj).exception;
        }
    }

    public static final Object fold(Object obj, Function1 function1, Function1 function12) {
        AnonymousClass000.A1N(function1, function12);
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        return m64exceptionOrNullimpl == null ? function1.invoke(obj) : function12.invoke(m64exceptionOrNullimpl);
    }

    public static final Object getOrThrow(Object obj) {
        throwOnFailure(obj);
        return obj;
    }

    public static final Object runCatching(Function0 function0) {
        Intrinsics.A03(function0, 0);
        try {
            return function0.invoke();
        } catch (Throwable th) {
            return new Result.Failure(th);
        }
    }
}
