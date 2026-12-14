package X;

import android.util.Base64;
import java.util.List;

/* renamed from: X.062, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass062 {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final List A04;

    public AnonymousClass062(String str, String str2, String str3, List list) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = str3;
        this.A04 = list;
        this.A00 = AnonymousClass002.A09(str, "-", str2, "-", str3);
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        StringBuilder A0O = AnonymousClass000.A0O("FontRequest {mProviderAuthority: ");
        A0O.append(this.A01);
        A0O.append(", mProviderPackage: ");
        A0O.append(this.A02);
        A0O.append(", mQuery: ");
        A0O.append(this.A03);
        A0L.append(AnonymousClass000.A0G(", mCertificates:", A0O));
        int i = 0;
        while (true) {
            List list = this.A04;
            if (i >= list.size()) {
                A0L.append("}");
                return AnonymousClass000.A0G(AnonymousClass002.A01("mCertificatesArray: ", 0), A0L);
            }
            A0L.append(" [");
            List list2 = (List) list.get(i);
            for (int i2 = 0; i2 < list2.size(); i2++) {
                A0L.append(" \"");
                A0L.append(Base64.encodeToString((byte[]) list2.get(i2), 0));
                A0L.append("\"");
            }
            A0L.append(" ]");
            i++;
        }
    }
}
