package X;

import android.util.Base64;
import java.util.List;

/* renamed from: X.1Zf, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Zf {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final List<List<byte[]>> A06;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/util/List<[B>;>;Ljava/lang/String;Ljava/lang/String;)V */
    public C1Zf(String str, String str2, String str3, String str4, String str5, List list) {
        str.getClass();
        this.A01 = str;
        str2.getClass();
        this.A02 = str2;
        this.A03 = str3;
        list.getClass();
        this.A06 = list;
        this.A04 = str4;
        this.A05 = str5;
        StringBuilder sbA0u = AnonymousClass002.A0u(str);
        sbA0u.append("-");
        sbA0u.append(str2);
        sbA0u.append("-");
        sbA0u.append(str3);
        sbA0u.append("-");
        sbA0u.append(str4);
        this.A00 = AnonymousClass002.A0m("-", str5, sbA0u);
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        StringBuilder sbA0o = AnonymousClass000.A0o("FontRequest {mProviderAuthority: ");
        sbA0o.append(this.A01);
        sbA0o.append(", mProviderPackage: ");
        sbA0o.append(this.A02);
        sbA0o.append(", mQuery: ");
        sbA0o.append(this.A03);
        sbA0o.append(", mSystemFont: ");
        sbA0o.append(this.A04);
        sbA0o.append(", mVariationSettings: ");
        sbA0o.append(this.A05);
        sbA0o.append(", mCertificates:");
        AnonymousClass001.A1L(sbA0l, sbA0o);
        int i = 0;
        while (true) {
            List<List<byte[]>> list = this.A06;
            if (i >= list.size()) {
                sbA0l.append("}");
                AbstractC10410d4.A0j("mCertificatesArray: ", sbA0l, 0);
                return sbA0l.toString();
            }
            sbA0l.append(" [");
            List<byte[]> list2 = list.get(i);
            for (int i2 = 0; i2 < list2.size(); i2++) {
                sbA0l.append(" \"");
                sbA0l.append(Base64.encodeToString(list2.get(i2), 0));
                sbA0l.append("\"");
            }
            sbA0l.append(" ]");
            i++;
        }
    }
}
