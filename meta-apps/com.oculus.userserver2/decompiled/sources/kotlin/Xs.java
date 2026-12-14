package kotlin;

import java.net.InetSocketAddress;
import java.net.Proxy;

/* loaded from: classes2.dex */
public final class Xs {
    public final InetSocketAddress A00;
    public final Proxy A01;
    public final YU A02;

    public final boolean equals(Object obj) {
        if (!(obj instanceof Xs)) {
            return false;
        }
        Xs xs = (Xs) obj;
        return this.A02.equals(xs.A02) && this.A01.equals(xs.A01) && this.A00.equals(xs.A00);
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Route{");
        A0N.append(this.A00);
        return AnonymousClass00.A0G("}", A0N);
    }

    public Xs(InetSocketAddress inetSocketAddress, Proxy proxy, YU yu) {
        String str;
        if (proxy == null) {
            str = "proxy == null";
        } else {
            if (inetSocketAddress != null) {
                this.A02 = yu;
                this.A01 = proxy;
                this.A00 = inetSocketAddress;
                return;
            }
            str = "inetSocketAddress == null";
        }
        throw AnonymousClass00.A0B(str);
    }
}
