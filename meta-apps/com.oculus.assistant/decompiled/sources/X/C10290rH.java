package X;

import android.content.Context;
import android.util.Log;
import com.oculus.metacam.client.MetaCamClient$MetaCamCastStateListener;
import com.oculus.metacam.client.MetaCamClient$MetaCamLivestreamStateListener;
import java.util.Iterator;
import java.util.Set;
import kotlin.jvm.internal.IDxRImplShape16S0000000_1;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* renamed from: X.0rH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10290rH {
    public static final /* synthetic */ InterfaceC004703n[] A0A = {new C00D(C10290rH.class, "isCasting", "isCasting()Z"), new C00D(C10290rH.class, "isLivestreaming", "isLivestreaming()Z")};
    public final Context A00;
    public final C0mm A01;
    public final MetaCamClient$MetaCamLivestreamStateListener A03;
    public final Set A05;
    public final C04D A06;
    public final C04D A07;
    public final C10350rV A08;
    public final C10340rU A09;
    public final Set A04 = C0S9.A0n();
    public final MetaCamClient$MetaCamCastStateListener A02 = new MetaCamClient$MetaCamCastStateListener(this);

    public final void A00(InterfaceC10420rk interfaceC10420rk) {
        C0mm c0mm = this.A01;
        synchronized (c0mm.A07) {
            if (c0mm.A02 == null) {
                c0mm.A08.add(interfaceC10420rk);
            } else {
                interfaceC10420rk.A4H();
            }
        }
    }

    public C10290rH(Context context) {
        Context applicationContext = context.getApplicationContext();
        C02940Rv.A03(applicationContext);
        this.A00 = applicationContext;
        this.A08 = new C10350rV(context, new IDxRImplShape16S0000000_1(this, 0));
        final boolean z = false;
        this.A06 = new C04D(z) { // from class: X.0rJ
            @Override // X.C04D
            public final void A00(Object obj, Object obj2, InterfaceC004703n interfaceC004703n) {
                boolean A1S = C0S9.A1S(obj2);
                boolean A1S2 = C0S9.A1S(obj);
                StringBuilder A0O = AnonymousClass000.A0O("Notifying ");
                Set set = C10290rH.this.A04;
                A0O.append(set.size());
                A0O.append(" CastStateListeners: isCasting previously is ");
                A0O.append(A1S2);
                A0O.append(", now is ");
                A0O.append(A1S);
                Log.v("MetaCamClient", A0O.toString());
                synchronized (set) {
                    Iterator it = set.iterator();
                    if (it.hasNext()) {
                        it.next();
                        throw AnonymousClass000.A0B("onChange");
                    }
                }
            }
        };
        this.A05 = C0S9.A0n();
        this.A03 = new MetaCamClient$MetaCamLivestreamStateListener(this);
        this.A09 = new C10340rU(context, new IDxRImplShape16S0000000_1(this, 1));
        this.A07 = new C04D(z) { // from class: X.0rI
            @Override // X.C04D
            public final void A00(Object obj, Object obj2, InterfaceC004703n interfaceC004703n) {
                boolean A1S = C0S9.A1S(obj2);
                boolean A1S2 = C0S9.A1S(obj);
                StringBuilder A0O = AnonymousClass000.A0O("Notifying ");
                Set set = C10290rH.this.A05;
                A0O.append(set.size());
                A0O.append(" LivestreamStateListeners: isLivestream previously is ");
                A0O.append(A1S2);
                A0O.append(", now is ");
                A0O.append(A1S);
                Log.v("MetaCamClient", A0O.toString());
                synchronized (set) {
                    Iterator it = set.iterator();
                    if (it.hasNext()) {
                        it.next();
                        throw AnonymousClass000.A0B("onChange");
                    }
                }
            }
        };
        this.A01 = new C0mm(context, new KtLambdaShape0S0000000(8));
    }
}
