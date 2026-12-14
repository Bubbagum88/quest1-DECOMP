package kotlin;

import android.os.IBinder;
import android.util.Log;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.api.internal.zact;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.zav;
import com.google.android.gms.signin.internal.zak;
import java.util.Set;

/* renamed from: X.4ed, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ed implements Runnable {
    public static final String __redex_internal_original_name = "zacr";
    public final /* synthetic */ zact A00;
    public final /* synthetic */ zak A01;

    public C4ed(zact zactVar, zak zakVar) {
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
            C11902qj.A01(zavVar);
            connectionResult = zavVar.A02;
            if (connectionResult.A01 == 0) {
                C4eg c4eg = zactVar.A00;
                IBinder iBinder = zavVar.A01;
                IAccountAccessor asInterface = iBinder == null ? null : IAccountAccessor.Stub.asInterface(iBinder);
                Set<Scope> set = zactVar.A06;
                C4f0 c4f0 = (C4f0) c4eg;
                if (asInterface == null || set == null) {
                    Log.wtf("GoogleApiManager", "Received null response from onSignInSuccess", new Exception());
                    c4f0.AA0(ConnectionResult.A00(4));
                } else {
                    c4f0.A00 = asInterface;
                    c4f0.A01 = set;
                    if (c4f0.A02) {
                        c4f0.A03.A48(asInterface, set);
                    }
                }
                zactVar.A01.disconnect();
            }
            String valueOf = String.valueOf(connectionResult);
            String.valueOf(valueOf);
            Log.wtf("SignInCoordinator", "Sign-in succeeded with resolve account failure: ".concat(String.valueOf(valueOf)), new Exception());
        }
        zactVar.A00.AA0(connectionResult);
        zactVar.A01.disconnect();
    }
}
