package kotlin;

import com.oculus.appmanager.info.ApkUpdateStorage;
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

/* renamed from: X.1fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06681fe {
    public int A00;
    public int A01;
    public List<Proxy> A03;
    public InetSocketAddress A04;
    public Proxy A05;
    public final C06661fc A07;
    public final C1jX A08;
    public List<InetSocketAddress> A02 = Collections.emptyList();
    public final List<C07131gf> A06 = AnonymousClass000.A0c();

    public final C07131gf A00() throws IOException {
        boolean zContains;
        String hostName;
        int port;
        if (this.A00 >= this.A02.size()) {
            int i = this.A01;
            List<Proxy> list = this.A03;
            if (i >= list.size()) {
                List<C07131gf> list2 = this.A06;
                if (!list2.isEmpty()) {
                    return list2.remove(0);
                }
                throw new NoSuchElementException();
            }
            if (this.A01 >= list.size()) {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("No route to ");
                sbA0Y.append(this.A07.A0A.A02);
                throw new SocketException(AnonymousClass000.A0N(list, "; exhausted proxy configurations: ", sbA0Y));
            }
            int i2 = this.A01;
            this.A01 = i2 + 1;
            Proxy proxy = list.get(i2);
            this.A02 = AnonymousClass000.A0c();
            if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.SOCKS) {
                C06611fV c06611fV = this.A07.A0A;
                hostName = c06611fV.A02;
                port = c06611fV.A00;
            } else {
                SocketAddress socketAddressAddress = proxy.address();
                if (!(socketAddressAddress instanceof InetSocketAddress)) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0O(socketAddressAddress.getClass(), AnonymousClass000.A0Y("Proxy.address() is not an InetSocketAddress: ")));
                }
                InetSocketAddress inetSocketAddress = (InetSocketAddress) socketAddressAddress;
                InetAddress address = inetSocketAddress.getAddress();
                hostName = address == null ? inetSocketAddress.getHostName() : address.getHostAddress();
                port = inetSocketAddress.getPort();
            }
            if (port < 1 || port > 65535) {
                StringBuilder sbA0Y2 = AnonymousClass000.A0Y("No route to ");
                sbA0Y2.append(hostName);
                sbA0Y2.append(ApkUpdateStorage.LIST_DELIMITER);
                sbA0Y2.append(port);
                throw new SocketException(AnonymousClass000.A0Q("; port is out of range", sbA0Y2));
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
            StringBuilder sbA0Y3 = AnonymousClass000.A0Y("No route to ");
            sbA0Y3.append(this.A07.A0A.A02);
            sbA0Y3.append("; exhausted inet socket addresses: ");
            throw new SocketException(AnonymousClass000.A0O(this.A02, sbA0Y3));
        }
        List<InetSocketAddress> list3 = this.A02;
        int i4 = this.A00;
        this.A00 = i4 + 1;
        InetSocketAddress inetSocketAddress2 = list3.get(i4);
        this.A04 = inetSocketAddress2;
        C07131gf c07131gf = new C07131gf(inetSocketAddress2, this.A05, this.A07);
        C1jX c1jX = this.A08;
        synchronized (c1jX) {
            zContains = c1jX.A00.contains(c07131gf);
        }
        if (!zContains) {
            return c07131gf;
        }
        this.A06.add(c07131gf);
        return A00();
    }

    public C06681fe(C06661fc c06661fc, C1jX c1jX) {
        List<Proxy> listA04;
        this.A03 = Collections.emptyList();
        this.A07 = c06661fc;
        this.A08 = c1jX;
        C06611fV c06611fV = c06661fc.A0A;
        Proxy proxy = c06661fc.A00;
        if (proxy != null) {
            listA04 = Collections.singletonList(proxy);
        } else {
            List<Proxy> listSelect = c06661fc.A01.select(c06611fV.A0B());
            listA04 = (listSelect == null || listSelect.isEmpty()) ? C06571fP.A04(Proxy.NO_PROXY) : C04790l0.A0x(listSelect);
        }
        this.A03 = listA04;
        this.A01 = 0;
    }
}
