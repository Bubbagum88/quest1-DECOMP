package X;

import kotlin.Unit;
import kotlin.jvm.functions.Function1;

/* renamed from: X.18U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18U extends C19W {
    public final Function1 A00;

    @Override // kotlin.jvm.functions.Function1
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        A00((Throwable) obj);
        return Unit.INSTANCE;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("InvokeOnCancel[");
        C02000zV.A1I(this.A00.getClass(), this, A0o);
        return AnonymousClass000.A0l(A0o, ']');
    }

    public C18U(Function1 function1) {
        this.A00 = function1;
    }
}
