package X;

import kotlin.Result;
import kotlin.coroutines.Continuation;

/* renamed from: X.18V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18V {
    public static final String A00(Continuation continuation) {
        Object failure;
        if (continuation instanceof C18G) {
            return continuation.toString();
        }
        try {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(continuation);
            A0z.append('@');
            failure = AnonymousClass000.A0k(C02000zV.A0r(continuation), A0z);
        } catch (Throwable th) {
            failure = new Result.Failure(th);
        }
        if (Result.m64exceptionOrNullimpl(failure) != null) {
            StringBuilder A0z2 = AnonymousClass001.A0z();
            A0z2.append((Object) AnonymousClass000.A0i(continuation));
            A0z2.append('@');
            failure = AnonymousClass000.A0k(C02000zV.A0r(continuation), A0z2);
        }
        return (String) failure;
    }
}
