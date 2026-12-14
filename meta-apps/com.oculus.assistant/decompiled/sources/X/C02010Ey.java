package X;

import android.util.Log;

/* renamed from: X.0Ey, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02010Ey implements InterfaceC02230Mc {
    @Override // X.InterfaceC02230Mc
    public final void A5g(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // X.InterfaceC02230Mc
    public final void A5h(String str, String str2, Throwable th) {
        StringBuilder A0O = AnonymousClass000.A0O("category=");
        A0O.append(str);
        A0O.append(", message=");
        A0O.append(str2);
        if (th != null) {
            A0O.append(", cause=");
            A0O.append(th.toString());
        }
        Log.e("Security-LocalReporter", A0O.toString());
    }
}
