package X;

import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.net.NetworkRequest;
import android.util.Log;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1eP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31081eP extends ConnectivityManager.NetworkCallback {
    public static NetworkCapabilities A00;
    public static Boolean A01;
    public static boolean A02;
    public static final C31081eP A03 = new C31081eP();
    public static final Object A04 = new Object();
    public static final Map<C2O1<AbstractC31421ez, C2RN>, NetworkRequest> A05 = new LinkedHashMap();

    public static /* synthetic */ C2RN A01(ConnectivityManager connectivityManager, C2O1 c2o1) {
        C2RN c2rn;
        synchronized (A04) {
            Map<C2O1<AbstractC31421ez, C2RN>, NetworkRequest> map = A05;
            map.remove(c2o1);
            if (map.isEmpty()) {
                C31661fW.A01();
                connectivityManager.unregisterNetworkCallback(A03);
                A01 = null;
                A00 = null;
                A02 = false;
            }
            c2rn = C2RN.A00;
        }
        return c2rn;
    }

    public static final C1Hd<C2RN> A02(ConnectivityManager connectivityManager, NetworkRequest networkRequest, C2O1<? super AbstractC31421ez, C2RN> c2o1) {
        synchronized (A04) {
            Map<C2O1<AbstractC31421ez, C2RN>, NetworkRequest> map = A05;
            if (map.isEmpty()) {
                C31661fW.A01();
                try {
                    connectivityManager.registerDefaultNetworkCallback(A03);
                } catch (SecurityException e) {
                    C31661fW.A01();
                    Log.e(AbstractC31191ec.A00, "NetworkRequestConstraintController couldn't register callback", e);
                    c2o1.ABE(new C31201ed(7));
                    return new C03970Gw(11);
                }
            } else if (A02 && A01 != null) {
                C31661fW.A01();
                NetworkCapabilities networkCapabilities = A00;
                Boolean bool = A01;
                C12060fs.A0O(bool);
                c2o1.ABE((bool.booleanValue() || !networkRequest.canBeSatisfiedBy(networkCapabilities)) ? new C31201ed(7) : C31241eh.A00);
            }
            map.put(c2o1, networkRequest);
        }
        return new C0JA(connectivityManager, 0, c2o1);
    }

    public static final void A03() {
        ArrayList arrayList = new ArrayList();
        synchronized (A04) {
            if (!A02 || A01 == null) {
                C31661fW.A01();
                return;
            }
            for (Map.Entry<C2O1<AbstractC31421ez, C2RN>, NetworkRequest> entry : A05.entrySet()) {
                C2O1<AbstractC31421ez, C2RN> key = entry.getKey();
                NetworkRequest value = entry.getValue();
                NetworkCapabilities networkCapabilities = A00;
                Boolean bool = A01;
                C12060fs.A0O(bool);
                arrayList.add(new C12230gM(key, (bool.booleanValue() || !value.canBeSatisfiedBy(networkCapabilities)) ? new C31201ed(7) : C31241eh.A00));
            }
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                C12230gM c12230gM = (C12230gM) it.next();
                ((C2O1) c12230gM.first).ABE(c12230gM.second);
            }
        }
    }

    @Override // android.net.ConnectivityManager.NetworkCallback
    public final void onBlockedStatusChanged(Network network, boolean z) {
        C31661fW.A01();
        synchronized (A04) {
            Boolean bool = A01;
            Boolean boolValueOf = Boolean.valueOf(z);
            if (boolValueOf.equals(bool)) {
                return;
            }
            A01 = boolValueOf;
            A03();
        }
    }

    @Override // android.net.ConnectivityManager.NetworkCallback
    public final void onCapabilitiesChanged(Network network, NetworkCapabilities networkCapabilities) {
        C12060fs.A0P(networkCapabilities, 1);
        C31661fW.A01();
        synchronized (A04) {
            A00 = networkCapabilities;
            A02 = true;
        }
        A03();
    }

    @Override // android.net.ConnectivityManager.NetworkCallback
    public final void onLost(Network network) {
        C31661fW.A01();
        synchronized (A04) {
            A00 = null;
            Iterator<C2O1<AbstractC31421ez, C2RN>> it = A05.keySet().iterator();
            while (it.hasNext()) {
                it.next().ABE(new C31201ed(7));
            }
        }
    }
}
