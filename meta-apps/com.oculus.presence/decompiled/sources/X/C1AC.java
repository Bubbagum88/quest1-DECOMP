package X;

import android.os.Handler;
import android.os.Looper;
import kotlin.Result;

/* renamed from: X.1AC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AC {
    public static final C19L A00;

    static {
        Object failure;
        Object A0l;
        try {
            A0l = AnonymousClass002.A0l(Looper.getMainLooper(), null, Handler.class.getDeclaredMethod("createAsync", Looper.class));
        } catch (Throwable th) {
            failure = new Result.Failure(th);
        }
        if (A0l == null) {
            throw AnonymousClass001.A0l("null cannot be cast to non-null type android.os.Handler");
        }
        failure = new C18d((Handler) A0l, null, false);
        A00 = (C19L) (failure instanceof Result.Failure ? null : failure);
    }
}
