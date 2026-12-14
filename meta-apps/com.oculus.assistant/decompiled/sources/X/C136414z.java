package X;

import java.net.InetSocketAddress;
import java.net.Proxy;

/* renamed from: X.14z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C136414z {
    public final InetSocketAddress A00;
    public final Proxy A01;
    public final C132913o A02;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C136414z)) {
            return false;
        }
        C136414z c136414z = (C136414z) obj;
        return this.A02.equals(c136414z.A02) && this.A01.equals(c136414z.A01) && this.A00.equals(c136414z.A00);
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Route{");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("}", A0O);
    }

    public C136414z(InetSocketAddress inetSocketAddress, Proxy proxy, C132913o c132913o) {
        String str;
        if (proxy == null) {
            str = "proxy == null";
        } else {
            if (inetSocketAddress != null) {
                this.A02 = c132913o;
                this.A01 = proxy;
                this.A00 = inetSocketAddress;
                return;
            }
            str = "inetSocketAddress == null";
        }
        throw AnonymousClass000.A0B(str);
    }
}
