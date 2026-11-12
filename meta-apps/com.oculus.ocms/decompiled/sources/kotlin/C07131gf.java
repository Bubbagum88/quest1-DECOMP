package kotlin;

import java.net.InetSocketAddress;
import java.net.Proxy;

/* renamed from: X.1gf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07131gf {
    public final InetSocketAddress A00;
    public final Proxy A01;
    public final C06661fc A02;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C07131gf)) {
            return false;
        }
        C07131gf c07131gf = (C07131gf) obj;
        return this.A02.equals(c07131gf.A02) && this.A01.equals(c07131gf.A01) && this.A00.equals(c07131gf.A00);
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Route{");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("}", sbA0Y);
    }

    public C07131gf(InetSocketAddress inetSocketAddress, Proxy proxy, C06661fc c06661fc) {
        String str;
        if (proxy == null) {
            str = "proxy == null";
        } else {
            if (inetSocketAddress != null) {
                this.A02 = c06661fc;
                this.A01 = proxy;
                this.A00 = inetSocketAddress;
                return;
            }
            str = "inetSocketAddress == null";
        }
        throw AnonymousClass000.A0I(str);
    }
}
