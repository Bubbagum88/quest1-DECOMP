package X;

import android.content.Context;
import android.content.Intent;
import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;
import android.os.Handler;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.assistant.sdk.apis.network.NetworkApi;
import com.facebook.debug.tracer.Tracer;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0fL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05920fL {
    public ConnectivityManager.NetworkCallback A00;
    public final Context A01;
    public final ConnectivityManager A02;
    public final Set A05 = new CopyOnWriteArraySet();
    public final Handler A03 = C0S9.A0F();
    public final C05q A04 = new C05q(new InterfaceC02120Gl() { // from class: X.0hf
        @Override // X.InterfaceC02120Gl
        public final void A4l(Context context, Intent intent, InterfaceC013709y interfaceC013709y) {
            C05920fL.A00(C05920fL.this, null);
        }
    }, "android.net.conn.CONNECTIVITY_CHANGE");

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001b, code lost:
    
        if (r1 != 5) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(X.C05920fL r4, X.C08670mv r5) {
        /*
            android.net.ConnectivityManager r0 = r4.A02
            android.net.NetworkInfo r1 = r0.getActiveNetworkInfo()
            r3 = 3
            r2 = 2
            r0 = 1
            if (r1 == 0) goto L25
            int r1 = r1.getType()
            if (r1 == 0) goto L23
            if (r1 == r0) goto L21
            if (r1 == r2) goto L23
            if (r1 == r3) goto L23
            r0 = 4
            if (r1 == r0) goto L23
            r0 = 5
            if (r1 == r0) goto L23
        L1d:
            A01(r4, r5, r3)
            return
        L21:
            r3 = 1
            goto L1d
        L23:
            r3 = 2
            goto L1d
        L25:
            r3 = 0
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05920fL.A00(X.0fL, X.0mv):void");
    }

    public final int A02() {
        int i;
        NetworkCapabilities networkCapabilities;
        Tracer.A02("NetworkUtil.getNetworkStatus");
        C0LX.A0F("OacrNetworkUtil", "getNetworkStatus");
        try {
            ConnectivityManager connectivityManager = this.A02;
            if (connectivityManager.getActiveNetwork() == null || (networkCapabilities = connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork())) == null || !networkCapabilities.hasCapability(12)) {
                i = 0;
            } else {
                i = 1;
                if (!networkCapabilities.hasTransport(1)) {
                    i = 3;
                    if (networkCapabilities.hasTransport(0)) {
                        i = 2;
                    }
                }
            }
            return i;
        } finally {
            Tracer.A00();
        }
    }

    public C05920fL(Context context) {
        ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
        this.A02 = connectivityManager;
        if (connectivityManager == null) {
            C0LX.A0G("OacrNetworkUtil", "Unable to get ConnectivityManager");
        }
        this.A01 = context;
    }

    public static void A01(C05920fL c05920fL, C08670mv c08670mv, int i) {
        C0LX.A0E(Integer.valueOf(i), "OacrNetworkUtil", "new network status %s");
        if (c08670mv != null) {
            AssistantClient assistantClient = c08670mv.A00;
            if (assistantClient.A02 == EnumC06880iE.RUNNING) {
                NetworkApi.setNetworkStatus(assistantClient, i);
                return;
            }
            return;
        }
        Iterator it = c05920fL.A05.iterator();
        while (it.hasNext()) {
            AssistantClient assistantClient2 = ((C08670mv) it.next()).A00;
            if (assistantClient2.A02 == EnumC06880iE.RUNNING) {
                NetworkApi.setNetworkStatus(assistantClient2, i);
            }
        }
    }
}
