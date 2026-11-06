package X;

/* renamed from: X.0px, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17040px extends Exception {
    public final Throwable cause;

    public C17040px(Throwable th, InterfaceC31911fw interfaceC31911fw, AbstractC32091gH abstractC32091gH) {
        super(AnonymousClass002.A0l(interfaceC31911fw, " threw an exception, context = ", AnonymousClass000.A0n(abstractC32091gH, "Coroutine dispatcher ")), th);
        this.cause = th;
    }

    @Override // java.lang.Throwable
    public final Throwable getCause() {
        return this.cause;
    }
}
