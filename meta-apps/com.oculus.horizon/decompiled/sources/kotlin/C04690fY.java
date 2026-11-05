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

/* renamed from: X.0fY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04690fY {
    public int A00;
    public int A01;
    public List<Proxy> A03;
    public InetSocketAddress A04;
    public Proxy A05;
    public final C04180eG A07;
    public final C0fW A08;
    public List<InetSocketAddress> A02 = Collections.emptyList();
    public final List<C0fO> A06 = AnonymousClass000.A0j();

    public final C0fO A00() throws IOException {
        boolean zContains;
        String hostName;
        int port;
        if (this.A00 >= this.A02.size()) {
            int i = this.A01;
            List<Proxy> list = this.A03;
            if (i >= list.size()) {
                List<C0fO> list2 = this.A06;
                if (!list2.isEmpty()) {
                    return list2.remove(0);
                }
                throw AnonymousClass001.A04();
            }
            if (this.A01 >= list.size()) {
                StringBuilder sbA0f = AnonymousClass000.A0f("No route to ");
                sbA0f.append(this.A07.A0A.A02);
                throw new SocketException(AnonymousClass000.A0R(list, "; exhausted proxy configurations: ", sbA0f));
            }
            int i2 = this.A01;
            this.A01 = i2 + 1;
            Proxy proxy = list.get(i2);
            this.A02 = AnonymousClass000.A0j();
            if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
                C0f3 c0f3 = this.A07.A0A;
                hostName = c0f3.A02;
                port = c0f3.A00;
            } else {
                SocketAddress socketAddressAddress = proxy.address();
                if (!(socketAddressAddress instanceof InetSocketAddress)) {
                    throw AnonymousClass000.A0H(AnonymousClass000.A0S(socketAddressAddress.getClass(), AnonymousClass000.A0f("Proxy.address() is not an InetSocketAddress: ")));
                }
                InetSocketAddress inetSocketAddress = (InetSocketAddress) socketAddressAddress;
                InetAddress address = inetSocketAddress.getAddress();
                hostName = address == null ? inetSocketAddress.getHostName() : address.getHostAddress();
                port = inetSocketAddress.getPort();
            }
            if (port < 1 || port > 65535) {
                StringBuilder sbA0f2 = AnonymousClass000.A0f("No route to ");
                sbA0f2.append(hostName);
                sbA0f2.append(":");
                sbA0f2.append(port);
                throw new SocketException(AnonymousClass000.A0U("; port is out of range", sbA0f2));
            }
            if (proxy.type() == Proxy.Type.SOCKS) {
                this.A02.add(InetSocketAddress.createUnresolved(hostName, port));
            } else {
                if (hostName == null) {
                    throw new UnknownHostException("hostname == null");
                }
                List listAsList = Arrays.asList(InetAddress.getAllByName(hostName));
                int size = listAsList.size();
                for (int i3 = 0; i3 < size; i3++) {
                    this.A02.add(new InetSocketAddress((InetAddress) listAsList.get(i3), port));
                }
            }
            this.A00 = 0;
            this.A05 = proxy;
        }
        if (this.A00 >= this.A02.size()) {
            StringBuilder sbA0f3 = AnonymousClass000.A0f("No route to ");
            sbA0f3.append(this.A07.A0A.A02);
            sbA0f3.append("; exhausted inet socket addresses: ");
            throw new SocketException(AnonymousClass000.A0S(this.A02, sbA0f3));
        }
        List<InetSocketAddress> list3 = this.A02;
        int i4 = this.A00;
        this.A00 = i4 + 1;
        InetSocketAddress inetSocketAddress2 = list3.get(i4);
        this.A04 = inetSocketAddress2;
        C0fO c0fO = new C0fO(inetSocketAddress2, this.A05, this.A07);
        C0fW c0fW = this.A08;
        synchronized (c0fW) {
            zContains = c0fW.A00.contains(c0fO);
        }
        if (!zContains) {
            return c0fO;
        }
        this.A06.add(c0fO);
        return A00();
    }

    public C04690fY(C04180eG c04180eG, C0fW c0fW) {
        List<Proxy> listA04;
        this.A03 = Collections.emptyList();
        this.A07 = c04180eG;
        this.A08 = c0fW;
        C0f3 c0f3 = c04180eG.A0A;
        Proxy proxy = c04180eG.A00;
        if (proxy != null) {
            listA04 = Collections.singletonList(proxy);
        } else {
            List<Proxy> listSelect = c04180eG.A01.select(c0f3.A0B());
            listA04 = (listSelect == null || listSelect.isEmpty()) ? C0fT.A04(Proxy.NO_PROXY) : AnonymousClass000.A0o(listSelect);
        }
        this.A03 = listA04;
        this.A01 = 0;
    }
}
