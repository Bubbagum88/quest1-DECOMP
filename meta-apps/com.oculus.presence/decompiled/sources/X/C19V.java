package X;

import kotlin.Result;

/* renamed from: X.19V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19V {
    public static final boolean A00;

    static {
        Object failure;
        try {
            failure = Class.forName("android.os.Build");
        } catch (Throwable th) {
            failure = new Result.Failure(th);
        }
        A00 = Result.m68isSuccessimpl(failure);
    }
}
