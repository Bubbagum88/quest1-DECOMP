package X;

import java.util.concurrent.CancellationException;
import kotlin.Unit;

/* renamed from: X.18a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18a extends C19S implements C17Y {
    public final C18K A00;

    @Override // kotlin.jvm.functions.Function1
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        A07((Throwable) obj);
        return Unit.INSTANCE;
    }

    public C18a(C18K c18k) {
        this.A00 = c18k;
    }

    @Override // X.C17Y
    public final boolean A1U(Throwable th) {
        C18K A08 = A08();
        if (A08 instanceof AnonymousClass148) {
            return false;
        }
        if (!(th instanceof CancellationException)) {
            if (!C18K.A0A(th, A08)) {
                return false;
            }
            if ((A08 instanceof C17Z) && !((C17Z) A08).A00) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C17Y
    public final C17C A2k() {
        return A08();
    }
}
