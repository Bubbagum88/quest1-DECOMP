package X;

import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.SocketAddress;
import java.net.SocketException;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.NoSuchElementException;

/* renamed from: X.14L, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14L {
    public int A00;
    public int A01;
    public List A03;
    public InetSocketAddress A04;
    public Proxy A05;
    public final C132913o A07;
    public final C15Q A08;
    public List A02 = Collections.emptyList();
    public final List A06 = AnonymousClass000.A0R();

    public final C136414z A00() {
        boolean contains;
        String str;
        int i;
        if (this.A00 >= this.A02.size()) {
            int i2 = this.A01;
            List list = this.A03;
            if (i2 >= list.size()) {
                List list2 = this.A06;
                if (!list2.isEmpty()) {
                    return (C136414z) list2.remove(0);
                }
                throw new NoSuchElementException();
            }
            if (this.A01 >= list.size()) {
                StringBuilder A0O = AnonymousClass000.A0O("No route to ");
                A0O.append(this.A07.A09.A02);
                throw new SocketException(AnonymousClass000.A0D(list, "; exhausted proxy configurations: ", A0O));
            }
            int i3 = this.A01;
            this.A01 = i3 + 1;
            Proxy proxy = (Proxy) list.get(i3);
            this.A02 = AnonymousClass000.A0R();
            if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
                C132713m c132713m = this.A07.A09;
                str = c132713m.A02;
                i = c132713m.A00;
            } else {
                SocketAddress address = proxy.address();
                if (!(address instanceof InetSocketAddress)) {
                    throw AnonymousClass000.A09(AnonymousClass000.A0E(address.getClass(), AnonymousClass000.A0O("Proxy.address() is not an InetSocketAddress: ")));
                }
                InetSocketAddress inetSocketAddress = (InetSocketAddress) address;
                InetAddress address2 = inetSocketAddress.getAddress();
                str = address2 == null ? inetSocketAddress.getHostName() : address2.getHostAddress();
                i = inetSocketAddress.getPort();
            }
            if (i < 1 || i > 65535) {
                StringBuilder A0O2 = AnonymousClass000.A0O("No route to ");
                C0SA.A0c(str, A0O2);
                A0O2.append(i);
                throw new SocketException(AnonymousClass000.A0G("; port is out of range", A0O2));
            }
            if (proxy.type() == Proxy.Type.SOCKS) {
                this.A02.add(InetSocketAddress.createUnresolved(str, i));
            } else {
                if (str == null) {
                    throw new UnknownHostException("hostname == null");
                }
                List asList = Arrays.asList(InetAddress.getAllByName(str));
                int size = asList.size();
                for (int i4 = 0; i4 < size; i4++) {
                    this.A02.add(new InetSocketAddress((InetAddress) asList.get(i4), i));
                }
            }
            this.A00 = 0;
            this.A05 = proxy;
        }
        if (this.A00 >= this.A02.size()) {
            StringBuilder A0O3 = AnonymousClass000.A0O("No route to ");
            A0O3.append(this.A07.A09.A02);
            A0O3.append("; exhausted inet socket addresses: ");
            throw new SocketException(AnonymousClass000.A0E(this.A02, A0O3));
        }
        List list3 = this.A02;
        int i5 = this.A00;
        this.A00 = i5 + 1;
        InetSocketAddress inetSocketAddress2 = (InetSocketAddress) list3.get(i5);
        this.A04 = inetSocketAddress2;
        C136414z c136414z = new C136414z(inetSocketAddress2, this.A05, this.A07);
        C15Q c15q = this.A08;
        synchronized (c15q) {
            contains = c15q.A00.contains(c136414z);
        }
        if (!contains) {
            return c136414z;
        }
        this.A06.add(c136414z);
        return A00();
    }

    public C14L(C132913o c132913o, C15Q c15q) {
        this.A03 = Collections.emptyList();
        this.A07 = c132913o;
        this.A08 = c15q;
        List<Proxy> select = c132913o.A00.select(c132913o.A09.A0B());
        this.A03 = (select == null || select.isEmpty()) ? C132613l.A04(Proxy.NO_PROXY) : Collections.unmodifiableList(new ArrayList(select));
        this.A01 = 0;
    }
}
