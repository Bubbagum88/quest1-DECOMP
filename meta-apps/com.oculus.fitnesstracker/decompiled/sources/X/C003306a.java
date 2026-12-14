package X;

import android.util.Base64;
import java.util.List;

/* renamed from: X.06a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003306a {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final List A04;

    public C003306a(String str, String str2, String str3, List list) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = str3;
        this.A04 = list;
        this.A00 = C000200j.A0K(str, "-", str2, "-", str3);
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        StringBuilder A0h = AnonymousClass000.A0h("FontRequest {mProviderAuthority: ");
        A0h.append(this.A01);
        A0h.append(", mProviderPackage: ");
        A0h.append(this.A02);
        A0h.append(", mQuery: ");
        A0h.append(this.A03);
        A0e.append(AnonymousClass000.A0P(", mCertificates:", A0h));
        int i = 0;
        while (true) {
            List list = this.A04;
            if (i >= list.size()) {
                A0e.append("}");
                return AnonymousClass000.A0P(C000200j.A0C("mCertificatesArray: ", 0), A0e);
            }
            A0e.append(" [");
            List list2 = (List) list.get(i);
            for (int i2 = 0; i2 < list2.size(); i2++) {
                A0e.append(" \"");
                A0e.append(Base64.encodeToString((byte[]) list2.get(i2), 0));
                A0e.append("\"");
            }
            A0e.append(" ]");
            i++;
        }
    }
}
