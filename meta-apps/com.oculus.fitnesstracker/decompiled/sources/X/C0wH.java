package X;

/* renamed from: X.0wH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wH extends C0wP implements C0wU {
    public final String A00;
    public final Throwable A01;

    public static final void A00(C0wH c0wH) {
        String A00;
        Throwable th = c0wH.A01;
        if (th == null) {
            throw AnonymousClass000.A0G("Module with the Main dispatcher is missing. Add dependency providing the Main dispatcher, e.g. 'kotlinx-coroutines-android' and ensure it has the same version as 'kotlinx-coroutines-core'");
        }
        String str = c0wH.A00;
        String str2 = "";
        if (str != null && (A00 = C0U5.A00(". ", str)) != null) {
            str2 = A00;
        }
        throw new IllegalStateException(C0U5.A00("Module with the Main dispatcher had failed to initialize", str2), th);
    }

    @Override // X.AbstractC12810y6
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Dispatchers.Main[missing");
        Throwable th = this.A01;
        A0h.append(th != null ? C0U5.A00(", cause=", th) : "");
        return C06910gm.A0o(A0h, ']');
    }

    public C0wH(Throwable th, String str) {
        this.A01 = th;
        this.A00 = str;
    }
}
