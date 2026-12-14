package X;

import android.util.Log;

/* renamed from: X.0fB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fB implements InterfaceC01160rV {
    @Override // X.InterfaceC01160rV
    public final void A5R(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // X.InterfaceC01160rV
    public final void A5S(String str, String str2, Throwable th) {
        StringBuilder A0o = AnonymousClass000.A0o("category=");
        A0o.append(str);
        A0o.append(", message=");
        A0o.append(str2);
        if (th != null) {
            A0o.append(", cause=");
            AnonymousClass002.A1H(th, A0o);
        }
        Log.e("Security-LocalReporter", A0o.toString());
    }
}
