package X;

import kotlin.Unit;

/* renamed from: X.18g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C022118g extends C19W {
    public final C1Ab A00;

    @Override // kotlin.jvm.functions.Function1
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        this.A00.dispose();
        return Unit.INSTANCE;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("DisposeOnCancel[");
        A0o.append(this.A00);
        return AnonymousClass000.A0l(A0o, ']');
    }

    public C022118g(C1Ab c1Ab) {
        this.A00 = c1Ab;
    }
}
