package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0q9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17110q9 extends AbstractC31751fg implements InterfaceC17130qB {
    public static final C17110q9 A00 = new C17110q9();

    public C17110q9() {
        super(InterfaceC17130qB.A00);
    }

    @Override // X.InterfaceC17130qB
    public final InterfaceC31881ft A27(AbstractC31711fc abstractC31711fc) {
        return C17120qA.A00;
    }

    @Override // X.InterfaceC17130qB
    public final void A2P(CancellationException cancellationException) {
    }

    @Override // X.InterfaceC17130qB
    public final CancellationException A62() {
        throw AnonymousClass000.A0Y("This job is always active");
    }

    /* JADX WARN: Incorrect types in method signature: (ZZLX/2O1<-Ljava/lang/Throwable;LX/2RN;>;)LX/0qe; */
    @Override // X.InterfaceC17130qB
    public final InterfaceC17360qe ABP(C2O1 c2o1, boolean z, boolean z2) {
        return C17120qA.A00;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2O1<-Ljava/lang/Throwable;LX/2RN;>;)LX/0qe; */
    @Override // X.InterfaceC17130qB
    public final void ABQ(C2O1 c2o1) {
    }

    @Override // X.InterfaceC17130qB
    public final Object AC9(InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        throw AnonymousClass000.A0q("This job is always active");
    }

    @Override // X.InterfaceC17130qB
    public final void AMw() {
    }

    @Override // X.InterfaceC17130qB
    public final boolean isActive() {
        return true;
    }

    @Override // X.InterfaceC17130qB
    public final boolean isCancelled() {
        return false;
    }

    public final String toString() {
        return "NonCancellable";
    }
}
