package X;

import kotlin.Unit;

/* renamed from: X.18Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18Z extends C19T {
    public final C17M A00;
    public final /* synthetic */ C18R A01;

    public C18Z(C18R c18r, C17M c17m) {
        this.A01 = c18r;
        this.A00 = c17m;
    }

    @Override // kotlin.jvm.functions.Function1
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        A00((Throwable) obj);
        return Unit.INSTANCE;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("RemoveReceiveOnCancel[");
        A0o.append(this.A00);
        return AnonymousClass000.A0l(A0o, ']');
    }
}
