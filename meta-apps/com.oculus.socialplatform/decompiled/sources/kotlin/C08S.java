package kotlin;

import android.util.Base64;
import androidx.annotation.NonNull;
import java.util.List;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.08S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08S {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final List<List<byte[]>> A04;

    public C08S(@NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull List<List<byte[]>> list) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = str3;
        this.A04 = list;
        this.A00 = C03K.A0F(str, HelpFormatter.DEFAULT_OPT_PREFIX, str2, HelpFormatter.DEFAULT_OPT_PREFIX, str3);
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        StringBuilder A0j = AnonymousClass001.A0j("FontRequest {mProviderAuthority: ");
        A0j.append(this.A01);
        A0j.append(", mProviderPackage: ");
        A0j.append(this.A02);
        A0j.append(", mQuery: ");
        A0j.append(this.A03);
        A0g.append(AnonymousClass001.A0Z(", mCertificates:", A0j));
        int i = 0;
        while (true) {
            List<List<byte[]>> list = this.A04;
            if (i >= list.size()) {
                A0g.append("}");
                return AnonymousClass001.A0Z(C03K.A03("mCertificatesArray: ", 0), A0g);
            }
            A0g.append(" [");
            List<byte[]> list2 = list.get(i);
            for (int i2 = 0; i2 < list2.size(); i2++) {
                A0g.append(" \"");
                A0g.append(Base64.encodeToString(list2.get(i2), 0));
                A0g.append("\"");
            }
            A0g.append(" ]");
            i++;
        }
    }
}
