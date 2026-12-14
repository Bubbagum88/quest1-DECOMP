package kotlin;

import java.io.IOException;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.SocketAddress;
import java.net.SocketException;
import java.net.UnknownHostException;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.NoSuchElementException;

/* loaded from: classes2.dex */
public final class Xq {
    public int A00;
    public int A01;
    public List<Proxy> A03;
    public InetSocketAddress A04;
    public Proxy A05;
    public final YU A07;
    public final Xx A08;
    public List<InetSocketAddress> A02 = Collections.emptyList();
    public final List<Xs> A06 = AnonymousClass00.A0P();

    public final Xs A00() throws IOException {
        boolean contains;
        String str;
        int i;
        if (this.A00 >= this.A02.size()) {
            int i2 = this.A01;
            List<Proxy> list = this.A03;
            if (i2 >= list.size()) {
                List<Xs> list2 = this.A06;
                if (!list2.isEmpty()) {
                    return list2.remove(0);
                }
                throw new NoSuchElementException();
            }
            if (this.A01 >= list.size()) {
                StringBuilder A0N = AnonymousClass00.A0N("No route to ");
                A0N.append(this.A07.A0A.A02);
                A0N.append("; exhausted proxy configurations: ");
                throw new SocketException(AnonymousClass00.A0F(list, A0N));
            }
            int i3 = this.A01;
            this.A01 = i3 + 1;
            Proxy proxy = list.get(i3);
            this.A02 = AnonymousClass00.A0P();
            if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
                aO aOVar = this.A07.A0A;
                str = aOVar.A02;
                i = aOVar.A00;
            } else {
                SocketAddress address = proxy.address();
                if (!(address instanceof InetSocketAddress)) {
                    throw AnonymousClass00.A08(AnonymousClass00.A0F(address.getClass(), AnonymousClass00.A0N("Proxy.address() is not an InetSocketAddress: ")));
                }
                InetSocketAddress inetSocketAddress = (InetSocketAddress) address;
                InetAddress address2 = inetSocketAddress.getAddress();
                str = address2 == null ? inetSocketAddress.getHostName() : address2.getHostAddress();
                i = inetSocketAddress.getPort();
            }
            if (i < 1 || i > 65535) {
                StringBuilder A0N2 = AnonymousClass00.A0N("No route to ");
                C0122Wf.A0P(str, A0N2);
                A0N2.append(i);
                throw new SocketException(AnonymousClass00.A0G("; port is out of range", A0N2));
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
            StringBuilder A0N3 = AnonymousClass00.A0N("No route to ");
            A0N3.append(this.A07.A0A.A02);
            A0N3.append("; exhausted inet socket addresses: ");
            throw new SocketException(AnonymousClass00.A0F(this.A02, A0N3));
        }
        List<InetSocketAddress> list3 = this.A02;
        int i5 = this.A00;
        this.A00 = i5 + 1;
        InetSocketAddress inetSocketAddress2 = list3.get(i5);
        this.A04 = inetSocketAddress2;
        Xs xs = new Xs(inetSocketAddress2, this.A05, this.A07);
        Xx xx = this.A08;
        synchronized (xx) {
            contains = xx.A00.contains(xs);
        }
        if (!contains) {
            return xs;
        }
        this.A06.add(xs);
        return A00();
    }

    public Xq(YU yu, Xx xx) {
        List<Proxy> A04;
        this.A03 = Collections.emptyList();
        this.A07 = yu;
        this.A08 = xx;
        aO aOVar = yu.A0A;
        Proxy proxy = yu.A00;
        if (proxy != null) {
            A04 = Collections.singletonList(proxy);
        } else {
            List<Proxy> select = yu.A01.select(aOVar.A0B());
            A04 = (select == null || select.isEmpty()) ? Zr.A04(Proxy.NO_PROXY) : C0122Wf.A0I(select);
        }
        this.A03 = A04;
        this.A01 = 0;
    }
}
