package X;

import java.net.InetSocketAddress;
import java.net.Proxy;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Mm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26151Mm {
    public int A00;
    public List<InetSocketAddress> A01;
    public List<Proxy> A02;
    public final List<C1NW> A03;
    public final C1MH A04;
    public final C1O7 A05;
    public final C1OI A06;
    public final C1M4 A07;

    public C26151Mm(C1MH c1mh, C1OI c1oi, C1M4 c1m4, C1O7 c1o7) {
        List<Proxy> listA08;
        List list = Collections.EMPTY_LIST;
        this.A02 = list;
        this.A01 = list;
        this.A03 = new ArrayList();
        this.A04 = c1mh;
        this.A05 = c1o7;
        this.A07 = c1m4;
        this.A06 = c1oi;
        C25751Kw c25751Kw = c1mh.A0A;
        Proxy proxy = c1mh.A00;
        if (proxy != null) {
            listA08 = Collections.singletonList(proxy);
        } else {
            List<Proxy> listSelect = c1mh.A01.select(c25751Kw.A0C());
            if (listSelect == null || listSelect.isEmpty()) {
                listA08 = AbstractC25731Ku.A08(Proxy.NO_PROXY);
            } else {
                byte[] bArr = AbstractC25731Ku.A07;
                listA08 = Collections.unmodifiableList(new ArrayList(listSelect));
            }
        }
        this.A02 = listA08;
        this.A00 = 0;
    }
}
