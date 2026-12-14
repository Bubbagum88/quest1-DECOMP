package X;

import android.util.Log;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.internal.IAccountAccessor;
import java.util.Collections;
import java.util.Set;

/* renamed from: X.1fT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03461fT implements InterfaceC04411iI, InterfaceC04421iJ {
    public IAccountAccessor A00 = null;
    public Set A01 = null;
    public boolean A02 = false;
    public final InterfaceC03951h2 A03;
    public final C1h4 A04;
    public final /* synthetic */ C03441fO A05;

    public C03461fT(InterfaceC03951h2 interfaceC03951h2, C1h4 c1h4, C03441fO c03441fO) {
        this.A05 = c03441fO;
        this.A03 = interfaceC03951h2;
        this.A04 = c1h4;
    }

    @Override // X.InterfaceC04421iJ
    public final void A4U(final ConnectionResult connectionResult) {
        this.A05.A04.post(new Runnable() { // from class: X.1fV
            public static final String __redex_internal_original_name = "zabt";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                C03461fT c03461fT = this;
                C1fP c1fP = (C1fP) c03461fT.A05.A07.get(c03461fT.A04);
                if (c1fP != null) {
                    ConnectionResult connectionResult2 = connectionResult;
                    if (!AnonymousClass000.A1T(connectionResult2.A01)) {
                        c1fP.A0B(connectionResult2, null);
                        return;
                    }
                    c03461fT.A02 = true;
                    InterfaceC03951h2 interfaceC03951h2 = c03461fT.A03;
                    if (interfaceC03951h2.A5X()) {
                        IAccountAccessor iAccountAccessor = c03461fT.A00;
                        if (iAccountAccessor != null) {
                            interfaceC03951h2.A2v(iAccountAccessor, c03461fT.A01);
                            return;
                        }
                        return;
                    }
                    try {
                        AbstractC03481fY abstractC03481fY = (AbstractC03481fY) interfaceC03951h2;
                        interfaceC03951h2.A2v(null, abstractC03481fY.A5X() ? abstractC03481fY.A01 : Collections.emptySet());
                    } catch (SecurityException e) {
                        Log.e("GoogleApiManager", "Failed to get service from broker. ", e);
                        C1fR c1fR = (C1fR) interfaceC03951h2;
                        c1fR.A0N = "Failed to get service from broker.";
                        c1fR.A1h();
                        c1fP.A0B(new ConnectionResult(null, null, 1, 10), null);
                    }
                }
            }
        });
    }

    @Override // X.InterfaceC04411iI
    public final void A77(ConnectionResult connectionResult) {
        C1fP c1fP = (C1fP) this.A05.A07.get(this.A04);
        if (c1fP != null) {
            C0xF.A00(c1fP.A0B.A04);
            Object obj = c1fP.A03;
            String A0i = AnonymousClass000.A0i(obj);
            String valueOf = String.valueOf(connectionResult);
            StringBuilder A0V = AnonymousClass003.A0V(A0i.length() + 25 + valueOf.length());
            A0V.append("onSignInFailed for ");
            A0V.append(A0i);
            A0V.append(" with ");
            C1fR c1fR = (C1fR) obj;
            c1fR.A0N = AnonymousClass000.A0k(valueOf, A0V);
            c1fR.A1h();
            c1fP.A0B(connectionResult, null);
        }
    }
}
