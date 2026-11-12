package kotlin;

import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import java.net.Proxy;
import java.net.ProxySelector;
import java.util.List;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.1fc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06661fc {
    public final Proxy A00;
    public final ProxySelector A01;
    public final List<C06761fq> A02;
    public final List<C1gZ> A03;
    public final SocketFactory A04;
    public final HostnameVerifier A05;
    public final SSLSocketFactory A06;
    public final C1nt A07;
    public final C06671fd A08;
    public final C1nx A09;
    public final C06611fV A0A;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C06661fc)) {
            return false;
        }
        C06661fc c06661fc = (C06661fc) obj;
        return this.A0A.equals(c06661fc.A0A) && this.A09.equals(c06661fc.A09) && this.A07.equals(c06661fc.A07) && this.A03.equals(c06661fc.A03) && this.A02.equals(c06661fc.A02) && this.A01.equals(c06661fc.A01) && C06571fP.A08(this.A00, c06661fc.A00) && C06571fP.A08(this.A06, c06661fc.A06) && C06571fP.A08(this.A05, c06661fc.A05) && C06571fP.A08(this.A08, c06661fc.A08);
    }

    public final int hashCode() {
        int iA01 = C04790l0.A01(this.A01, (((C04790l0.A01(this.A07, C04790l0.A01(this.A09, (527 + this.A0A.hashCode()) * 31)) + this.A03.hashCode()) * 31) + this.A02.hashCode()) * 31);
        Proxy proxy = this.A00;
        int iHashCode = (iA01 + (proxy != null ? proxy.hashCode() : 0)) * 31;
        SSLSocketFactory sSLSocketFactory = this.A06;
        int iHashCode2 = (iHashCode + (sSLSocketFactory != null ? sSLSocketFactory.hashCode() : 0)) * 31;
        HostnameVerifier hostnameVerifier = this.A05;
        int iHashCode3 = (iHashCode2 + (hostnameVerifier != null ? hostnameVerifier.hashCode() : 0)) * 31;
        C06671fd c06671fd = this.A08;
        return iHashCode3 + (c06671fd != null ? c06671fd.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Address{");
        C06611fV c06611fV = this.A0A;
        sbA0Y.append(c06611fV.A02);
        sbA0Y.append(ApkUpdateStorage.LIST_DELIMITER);
        sbA0Y.append(c06611fV.A00);
        Proxy proxy = this.A00;
        if (proxy != null) {
            sbA0Y.append(", proxy=");
            sbA0Y.append(proxy);
        } else {
            sbA0Y.append(", proxySelector=");
            sbA0Y.append(this.A01);
        }
        return AnonymousClass000.A0Q("}", sbA0Y);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILX/1nx;Ljavax/net/SocketFactory;Ljavax/net/ssl/SSLSocketFactory;Ljavax/net/ssl/HostnameVerifier;LX/1fd;LX/1nt;Ljava/net/Proxy;Ljava/util/List<LX/1gZ;>;Ljava/util/List<LX/1fq;>;Ljava/net/ProxySelector;)V */
    public C06661fc(String str, Proxy proxy, ProxySelector proxySelector, List list, List list2, SocketFactory socketFactory, HostnameVerifier hostnameVerifier, SSLSocketFactory sSLSocketFactory, C1nt c1nt, C06671fd c06671fd, C1nx c1nx, int i) {
        String str2;
        C06601fU c06601fU = new C06601fU();
        String str3 = sSLSocketFactory != null ? InstallerServiceDownloadHelper.HTTPS_CHANNEL : "http";
        String str4 = "http";
        if (!str3.equalsIgnoreCase("http")) {
            str4 = InstallerServiceDownloadHelper.HTTPS_CHANNEL;
            if (!str3.equalsIgnoreCase(InstallerServiceDownloadHelper.HTTPS_CHANNEL)) {
                throw C04780kz.A0h("unexpected scheme: ", str3);
            }
        }
        c06601fU.A05 = str4;
        if (str != null) {
            String strA00 = C06601fU.A00(str, 0, str.length());
            if (strA00 != null) {
                c06601fU.A04 = strA00;
                if (i > 0 && i <= 65535) {
                    c06601fU.A00 = i;
                    this.A0A = c06601fU.A03();
                    if (c1nx != null) {
                        this.A09 = c1nx;
                        if (socketFactory != null) {
                            this.A04 = socketFactory;
                            if (c1nt != null) {
                                this.A07 = c1nt;
                                if (list != null) {
                                    this.A03 = C04790l0.A0x(list);
                                    if (list2 != null) {
                                        this.A02 = C04790l0.A0x(list2);
                                        if (proxySelector != null) {
                                            this.A01 = proxySelector;
                                            this.A00 = proxy;
                                            this.A06 = sSLSocketFactory;
                                            this.A05 = hostnameVerifier;
                                            this.A08 = c06671fd;
                                            return;
                                        }
                                        str2 = "proxySelector == null";
                                    } else {
                                        str2 = "connectionSpecs == null";
                                    }
                                } else {
                                    str2 = "protocols == null";
                                }
                            } else {
                                str2 = "proxyAuthenticator == null";
                            }
                        } else {
                            str2 = "socketFactory == null";
                        }
                    } else {
                        str2 = "dns == null";
                    }
                } else {
                    throw AnonymousClass000.A0G(AnonymousClass008.A05("unexpected port: ", i));
                }
            } else {
                throw C04780kz.A0h("unexpected host: ", str);
            }
        } else {
            str2 = "host == null";
        }
        throw AnonymousClass000.A0I(str2);
    }
}
