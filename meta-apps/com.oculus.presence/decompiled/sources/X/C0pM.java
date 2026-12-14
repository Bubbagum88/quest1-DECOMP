package X;

import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.SocketAddress;
import java.net.SocketException;
import java.net.UnknownHostException;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0pM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pM {
    public int A00;
    public int A01;
    public List A03;
    public InetSocketAddress A04;
    public Proxy A05;
    public final C0qA A07;
    public final C0pO A08;
    public List A02 = Collections.emptyList();
    public final List A06 = AnonymousClass000.A0v();

    public final C0pc A00() {
        boolean contains;
        String str;
        int i;
        if (this.A00 >= this.A02.size()) {
            int i2 = this.A01;
            List list = this.A03;
            if (i2 >= list.size()) {
                List list2 = this.A06;
                if (!list2.isEmpty()) {
                    return (C0pc) list2.remove(0);
                }
                throw AnonymousClass000.A18();
            }
            if (this.A01 >= list.size()) {
                StringBuilder A0o = AnonymousClass000.A0o("No route to ");
                A0o.append(this.A07.A09.A02);
                A0o.append("; exhausted proxy configurations: ");
                throw new SocketException(AnonymousClass000.A0j(list, A0o));
            }
            int i3 = this.A01;
            this.A01 = i3 + 1;
            Proxy proxy = (Proxy) list.get(i3);
            this.A02 = AnonymousClass000.A0v();
            if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
                C00930pn c00930pn = this.A07.A09;
                str = c00930pn.A02;
                i = c00930pn.A00;
            } else {
                SocketAddress address = proxy.address();
                if (!(address instanceof InetSocketAddress)) {
                    throw AnonymousClass000.A0X(AnonymousClass000.A0j(address.getClass(), AnonymousClass000.A0o("Proxy.address() is not an InetSocketAddress: ")));
                }
                InetSocketAddress inetSocketAddress = (InetSocketAddress) address;
                InetAddress address2 = inetSocketAddress.getAddress();
                str = address2 == null ? inetSocketAddress.getHostName() : address2.getHostAddress();
                i = inetSocketAddress.getPort();
            }
            if (i < 1 || i > 65535) {
                StringBuilder A0o2 = AnonymousClass000.A0o("No route to ");
                A0o2.append(str);
                A0o2.append(":");
                A0o2.append(i);
                throw new SocketException(AnonymousClass000.A0k("; port is out of range", A0o2));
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
            StringBuilder A0o3 = AnonymousClass000.A0o("No route to ");
            A0o3.append(this.A07.A09.A02);
            A0o3.append("; exhausted inet socket addresses: ");
            throw new SocketException(AnonymousClass000.A0j(this.A02, A0o3));
        }
        List list3 = this.A02;
        int i5 = this.A00;
        this.A00 = i5 + 1;
        InetSocketAddress inetSocketAddress2 = (InetSocketAddress) list3.get(i5);
        this.A04 = inetSocketAddress2;
        C0pc c0pc = new C0pc(inetSocketAddress2, this.A05, this.A07);
        C0pO c0pO = this.A08;
        synchronized (c0pO) {
            contains = c0pO.A00.contains(c0pc);
        }
        if (!contains) {
            return c0pc;
        }
        this.A06.add(c0pc);
        return A00();
    }

    public C0pM(C0qA c0qA, C0pO c0pO) {
        this.A03 = Collections.emptyList();
        this.A07 = c0qA;
        this.A08 = c0pO;
        List<Proxy> select = c0qA.A00.select(c0qA.A09.A0B());
        this.A03 = (select == null || select.isEmpty()) ? C0pY.A04(Proxy.NO_PROXY) : Collections.unmodifiableList(AnonymousClass003.A0X(select));
        this.A01 = 0;
    }
}
