package X;

/* renamed from: X.1bY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29501bY extends AbstractC31141eW {
    public AbstractC29501bY(InterfaceC17170qF<Object> interfaceC17170qF) {
        super(interfaceC17170qF);
        if (interfaceC17170qF != null && interfaceC17170qF.A6G() != C31781fj.A00) {
            throw new IllegalArgumentException("Coroutines with restricted suspension must have EmptyCoroutineContext");
        }
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return C31781fj.A00;
    }
}
