package X;

import kotlin.coroutines.CoroutineContext;

/* renamed from: X.141, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass141 {
    public static final AnonymousClass144 A00(final CoroutineContext coroutineContext) {
        if (coroutineContext.get(C17C.A00) == null) {
            coroutineContext = coroutineContext.plus(new C17Z(null));
        }
        return new AnonymousClass144(coroutineContext) { // from class: X.142
            public final CoroutineContext A00;

            @Override // X.AnonymousClass144
            public final CoroutineContext getCoroutineContext() {
                return this.A00;
            }

            public final String toString() {
                StringBuilder A0o = AnonymousClass000.A0o("CoroutineScope(coroutineContext=");
                A0o.append(this.A00);
                return AnonymousClass000.A0l(A0o, ')');
            }

            {
                this.A00 = coroutineContext;
            }
        };
    }
}
