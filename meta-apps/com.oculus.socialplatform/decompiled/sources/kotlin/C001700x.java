package kotlin;

/* renamed from: X.00x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001700x extends C05v<Void> implements AnonymousClass145 {
    public InterfaceC067413f A00;
    public final InterfaceC068013t<?> A01;

    @Override // kotlin.AnonymousClass139
    public final void clear() {
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return true;
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        return i & 2;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.dispose();
    }

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        this.A01.onComplete();
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        this.A01.onError(th);
    }

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A01.onSubscribe(this);
        }
    }

    public C001700x(InterfaceC068013t<?> interfaceC068013t) {
        this.A01 = interfaceC068013t;
    }

    @Override // kotlin.AnonymousClass139
    public final /* bridge */ /* synthetic */ Object poll() throws Exception {
        return null;
    }
}
