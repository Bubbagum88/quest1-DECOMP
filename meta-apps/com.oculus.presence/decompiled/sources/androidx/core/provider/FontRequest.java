package androidx.core.provider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import android.util.Base64;
import androidx.core.util.Preconditions;
import java.util.List;

/* loaded from: classes.dex */
public final class FontRequest {
    public final List mCertificates;
    public final int mCertificatesArray;
    public final String mIdentifier;
    public final String mProviderAuthority;
    public final String mProviderPackage;
    public final String mQuery;

    private String createIdentifier(String str, String str2, String str3) {
        return C00170Hu.A0E(str, "-", str2, "-", str3);
    }

    public FontRequest(String str, String str2, String str3, int i) {
        Preconditions.checkNotNull(str);
        this.mProviderAuthority = str;
        Preconditions.checkNotNull(str2);
        this.mProviderPackage = str2;
        Preconditions.checkNotNull(str3);
        this.mQuery = str3;
        this.mCertificates = null;
        Preconditions.checkArgument(AnonymousClass000.A1S(i));
        this.mCertificatesArray = i;
        this.mIdentifier = C00170Hu.A0E(str, "-", str2, "-", str3);
    }

    public List getCertificates() {
        return this.mCertificates;
    }

    public int getCertificatesArrayResId() {
        return this.mCertificatesArray;
    }

    public String getId() {
        return this.mIdentifier;
    }

    public String getIdentifier() {
        return this.mIdentifier;
    }

    public String getProviderAuthority() {
        return this.mProviderAuthority;
    }

    public String getProviderPackage() {
        return this.mProviderPackage;
    }

    public String getQuery() {
        return this.mQuery;
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        StringBuilder A0o = AnonymousClass000.A0o("FontRequest {mProviderAuthority: ");
        A0o.append(this.mProviderAuthority);
        A0o.append(", mProviderPackage: ");
        A0o.append(this.mProviderPackage);
        A0o.append(", mQuery: ");
        A0o.append(this.mQuery);
        A0z.append(AnonymousClass000.A0k(", mCertificates:", A0o));
        for (int i = 0; i < this.mCertificates.size(); i++) {
            A0z.append(" [");
            List list = (List) this.mCertificates.get(i);
            for (int i2 = 0; i2 < list.size(); i2++) {
                A0z.append(" \"");
                A0z.append(Base64.encodeToString((byte[]) list.get(i2), 0));
                A0z.append("\"");
            }
            A0z.append(" ]");
        }
        A0z.append("}");
        return AnonymousClass000.A0k(AnonymousClass003.A0S(AnonymousClass000.A0n("mCertificatesArray: "), this.mCertificatesArray), A0z);
    }

    public FontRequest(String str, String str2, String str3, List list) {
        Preconditions.checkNotNull(str);
        this.mProviderAuthority = str;
        Preconditions.checkNotNull(str2);
        this.mProviderPackage = str2;
        Preconditions.checkNotNull(str3);
        this.mQuery = str3;
        Preconditions.checkNotNull(list);
        this.mCertificates = list;
        this.mCertificatesArray = 0;
        this.mIdentifier = C00170Hu.A0E(str, "-", str2, "-", str3);
    }
}
