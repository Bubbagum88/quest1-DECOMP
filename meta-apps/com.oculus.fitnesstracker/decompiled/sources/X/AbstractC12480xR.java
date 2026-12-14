package X;

/* renamed from: X.0xR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12480xR extends AbstractC12590xh {
    public AbstractC12480xR(InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        if (interfaceC12550xa != null && interfaceC12550xa.getContext() != C12340ws.A00) {
            throw AnonymousClass000.A0E("Coroutines with restricted suspension must have EmptyCoroutineContext");
        }
    }

    @Override // X.InterfaceC12550xa
    public final InterfaceC12520xX getContext() {
        return C12340ws.A00;
    }
}
