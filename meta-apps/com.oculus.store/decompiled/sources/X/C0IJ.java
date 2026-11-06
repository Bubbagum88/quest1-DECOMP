package X;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;
import android.os.Build;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0IJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IJ {
    public static final C0IL A06 = new C0IL();
    public static volatile C0IJ A07;
    public ConnectivityManager.NetworkCallback A00;
    public final ConnectivityManager A01;
    public final CopyOnWriteArraySet A02;
    public final Context A03;
    public volatile C0IK A04;
    public volatile Integer A05;

    public C0IJ(Context context) {
        this.A03 = context;
        C0IK c0ik = new C0IK();
        c0ik.A07 = null;
        c0ik.A08 = null;
        c0ik.A00 = null;
        c0ik.A05 = null;
        c0ik.A01 = null;
        c0ik.A03 = null;
        c0ik.A04 = null;
        c0ik.A02 = null;
        c0ik.A06 = null;
        this.A04 = c0ik;
        this.A02 = new CopyOnWriteArraySet();
        Object systemService = context.getSystemService("connectivity");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
        this.A01 = (ConnectivityManager) systemService;
    }

    public static final synchronized C0IJ A00(Context context) {
        return A06.A00(context);
    }

    public static final void A01(NetworkCapabilities networkCapabilities, C0IJ c0ij) {
        if (networkCapabilities != null) {
            c0ij.A04.A07 = Boolean.valueOf(networkCapabilities.hasTransport(4));
            c0ij.A04.A08 = Boolean.valueOf(networkCapabilities.hasTransport(1));
            c0ij.A04.A00 = Boolean.valueOf(networkCapabilities.hasTransport(0));
            c0ij.A04.A03 = Boolean.valueOf(!networkCapabilities.hasCapability(11));
            c0ij.A04.A04 = Boolean.valueOf(networkCapabilities.hasCapability(16));
            c0ij.A04.A02 = Boolean.valueOf(networkCapabilities.hasCapability(17));
            c0ij.A04.A05 = Boolean.valueOf(!networkCapabilities.hasCapability(18));
            int i = Build.VERSION.SDK_INT;
            if (i >= 31) {
                c0ij.A04.A01 = Boolean.valueOf(networkCapabilities.hasCapability(29));
                if (i >= 36) {
                    c0ij.A04.A06 = Boolean.valueOf(!networkCapabilities.hasCapability(37) && networkCapabilities.hasTransport(10));
                }
            }
            Integer num = c0ij.A05;
            int iHashCode = c0ij.A04.hashCode();
            if (num == null || num.intValue() != iHashCode) {
                Iterator it = c0ij.A02.iterator();
                C12060fs.A0L(it);
                if (it.hasNext()) {
                    it.next();
                    throw new NullPointerException("onNetworkPropertiesChanged");
                }
                c0ij.A05 = Integer.valueOf(c0ij.A04.hashCode());
            }
        }
    }
}
