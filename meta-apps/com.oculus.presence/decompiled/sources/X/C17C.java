package X;

import java.util.concurrent.CancellationException;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function1;

/* renamed from: X.17C, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C17C extends CoroutineContext.Element {
    public static final C17D A00 = C17D.A00;

    void A1P(CancellationException cancellationException);

    CancellationException A29();

    C1Ab A3b(Function1 function1, boolean z, boolean z2);

    boolean A3c();

    static C17C A00(CoroutineContext coroutineContext) {
        return (C17C) coroutineContext.get(A00);
    }
}
