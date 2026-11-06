package X;

import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.os.SystemClock;
import android.os.Trace;
import com.facebook.react.panelapp.ConnectivityStateModule;

/* renamed from: X.2fF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52102fF extends ConnectivityManager.NetworkCallback {
    public final int $t;
    public final Object A00;

    public C52102fF(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // android.net.ConnectivityManager.NetworkCallback
    public final void onAvailable(Network network) {
        AnonymousClass039 anonymousClass039;
        switch (this.$t) {
            case 0:
                C12060fs.A0P(network, 0);
                C0IJ c0ij = (C0IJ) this.A00;
                C0IJ.A01(c0ij.A01.getNetworkCapabilities(network), c0ij);
                return;
            case 1:
                ConnectivityStateModule connectivityStateModule = (ConnectivityStateModule) this.A00;
                connectivityStateModule.A01 = true;
                ConnectivityStateModule.A01(connectivityStateModule);
                return;
            default:
                C07T c07t = (C07T) this.A00;
                if (c07t.A09) {
                    c07t.A09 = false;
                    long jElapsedRealtime = SystemClock.elapsedRealtime();
                    synchronized (c07t) {
                        if (jElapsedRealtime - c07t.A00 < c07t.A01) {
                            return;
                        }
                        c07t.A00 = jElapsedRealtime;
                        C03F c03f = c07t.A03;
                        if (c03f == null || (anonymousClass039 = c03f.A00.A0d) == null) {
                            return;
                        }
                        Trace.beginSection("HeroServicePlayerPool.retryStalledOrErroredPlayers");
                        try {
                            boolean z = anonymousClass039.A05.retryOnNetworkRestoredForegroundOnly;
                            for (AnonymousClass004 anonymousClass004 : anonymousClass039.A03.A04().values()) {
                                if (!z || anonymousClass004.A2b) {
                                    if (!anonymousClass004.A2S.isEmpty() || (anonymousClass004.A2B == 2 && anonymousClass004.A2F > 0 && SystemClock.elapsedRealtime() - anonymousClass004.A2F > anonymousClass004.A1y.retryOnNetworkRestoredStallThresholdMs)) {
                                        AnonymousClass004.A0k(anonymousClass004, "retryWithStop", new Object[0]);
                                        AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(28, 1, 0), anonymousClass004);
                                    }
                                }
                            }
                            return;
                        } finally {
                            Trace.endSection();
                        }
                    }
                }
                return;
        }
    }

    @Override // android.net.ConnectivityManager.NetworkCallback
    public final void onCapabilitiesChanged(Network network, NetworkCapabilities networkCapabilities) {
        if (this.$t != 0) {
            super.onCapabilitiesChanged(network, networkCapabilities);
        } else {
            C12060fs.A0P(networkCapabilities, 1);
            C0IJ.A01(networkCapabilities, (C0IJ) this.A00);
        }
    }

    @Override // android.net.ConnectivityManager.NetworkCallback
    public final void onLost(Network network) {
        switch (this.$t) {
            case 1:
                ConnectivityStateModule connectivityStateModule = (ConnectivityStateModule) this.A00;
                connectivityStateModule.A01 = false;
                ConnectivityStateModule.A01(connectivityStateModule);
                break;
            case 2:
                ((C07T) this.A00).A09 = true;
                break;
            default:
                super.onLost(network);
                break;
        }
    }
}
