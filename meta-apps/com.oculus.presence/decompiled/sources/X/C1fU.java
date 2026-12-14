package X;

import android.os.IBinder;
import android.util.Log;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.api.internal.zact;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.zav;
import com.google.android.gms.signin.internal.zak;
import java.util.Set;

/* renamed from: X.1fU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fU implements Runnable {
    public static final String __redex_internal_original_name = "zacr";
    public final /* synthetic */ zact A00;
    public final /* synthetic */ zak A01;

    public C1fU(zact zactVar, zak zakVar) {
        this.A00 = zactVar;
        this.A01 = zakVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        zact zactVar = this.A00;
        zak zakVar = this.A01;
        ConnectionResult connectionResult = zakVar.A01;
        if (connectionResult.A01 == 0) {
            zav zavVar = zakVar.A02;
            C0xF.A01(zavVar);
            connectionResult = zavVar.A02;
            if (connectionResult.A01 == 0) {
                InterfaceC04411iI interfaceC04411iI = zactVar.A00;
                IBinder iBinder = zavVar.A01;
                IAccountAccessor asInterface = iBinder == null ? null : IAccountAccessor.Stub.asInterface(iBinder);
                Set set = zactVar.A06;
                C03461fT c03461fT = (C03461fT) interfaceC04411iI;
                if (asInterface == null || set == null) {
                    Log.wtf("GoogleApiManager", "Received null response from onSignInSuccess", new Exception());
                    c03461fT.A77(ConnectionResult.A00(4));
                } else {
                    c03461fT.A00 = asInterface;
                    c03461fT.A01 = set;
                    if (c03461fT.A02) {
                        c03461fT.A03.A2v(asInterface, set);
                    }
                }
                zactVar.A01.A1h();
            }
            Log.wtf("SignInCoordinator", "Sign-in succeeded with resolve account failure: ".concat(String.valueOf(connectionResult)), new Exception());
        }
        zactVar.A00.A77(connectionResult);
        zactVar.A01.A1h();
    }
}
