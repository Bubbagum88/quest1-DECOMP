package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.WorkerThread;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.IAccountAccessor;
import java.util.Collections;
import java.util.Set;

/* renamed from: X.4f0, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4f0 implements C4eg, InterfaceC17584fe {

    @Nullable
    public IAccountAccessor A00 = null;

    @Nullable
    public Set<Scope> A01 = null;
    public boolean A02 = false;
    public final C4fI A03;
    public final C4fH<?> A04;
    public final /* synthetic */ C4ez A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C4f0(C4fI c4fI, C4fI c4fI2, C4fH<?> c4fH) {
        this.A05 = c4fH;
        this.A03 = c4fI;
        this.A04 = c4fI2;
    }

    @Override // kotlin.InterfaceC17584fe
    public final void A6s(@NonNull final ConnectionResult connectionResult) {
        this.A05.A04.post(new Runnable() { // from class: X.4f7
            public static final String __redex_internal_original_name = "zabt";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                C4f0 c4f0 = this;
                C4ey<?> c4ey = c4f0.A05.A07.get(c4f0.A04);
                if (c4ey != null) {
                    ConnectionResult connectionResult2 = connectionResult;
                    if (!AnonymousClass001.A1P(connectionResult2.A01)) {
                        c4ey.A0A(connectionResult2, null);
                        return;
                    }
                    c4f0.A02 = true;
                    C4fI c4fI = c4f0.A03;
                    if (c4fI.A85()) {
                        IAccountAccessor iAccountAccessor = c4f0.A00;
                        if (iAccountAccessor != null) {
                            c4fI.A48(iAccountAccessor, c4f0.A01);
                            return;
                        }
                        return;
                    }
                    try {
                        C4f6 c4f6 = (C4f6) c4fI;
                        c4fI.A48(null, c4f6.A85() ? c4f6.A01 : Collections.emptySet());
                    } catch (SecurityException e) {
                        Log.e("GoogleApiManager", "Failed to get service from broker. ", e);
                        C4ew c4ew = (C4ew) c4fI;
                        c4ew.A0N = "Failed to get service from broker.";
                        c4ew.disconnect();
                        c4ey.A0A(new ConnectionResult(null, null, 1, 10), null);
                    }
                }
            }
        });
    }

    @Override // kotlin.C4eg
    @WorkerThread
    public final void AA0(ConnectionResult connectionResult) {
        C4ey<?> c4ey = this.A05.A07.get(this.A04);
        if (c4ey != null) {
            C11902qj.A00(c4ey.A0B.A04);
            Object obj = c4ey.A03;
            String A0U = AnonymousClass001.A0U(obj);
            String valueOf = String.valueOf(connectionResult);
            StringBuilder A06 = AnonymousClass002.A06(C17194Xx.A04(A0U) + 25 + C17194Xx.A04(valueOf));
            A06.append("onSignInFailed for ");
            A06.append(A0U);
            A06.append(" with ");
            C4ew c4ew = (C4ew) obj;
            c4ew.A0N = AnonymousClass001.A0Z(valueOf, A06);
            c4ew.disconnect();
            c4ey.A0A(connectionResult, null);
        }
    }
}
