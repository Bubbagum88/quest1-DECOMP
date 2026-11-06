package X;

import java.net.InetSocketAddress;
import java.net.Proxy;

/* renamed from: X.1NW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NW {
    public final InetSocketAddress A00;
    public final Proxy A01;
    public final C1MH A02;

    public C1NW(InetSocketAddress inetSocketAddress, Proxy proxy, C1MH c1mh) {
        if (inetSocketAddress == null) {
            throw new NullPointerException("inetSocketAddress == null");
        }
        this.A02 = c1mh;
        this.A01 = proxy;
        this.A00 = inetSocketAddress;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C1NW) {
            C1NW c1nw = (C1NW) obj;
            if (c1nw.A02.equals(this.A02) && c1nw.A01.equals(this.A01) && c1nw.A00.equals(this.A00)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Route{");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0t(sbA0o);
    }
}
