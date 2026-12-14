package kotlin;

import java.io.Serializable;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class NP implements Serializable {
    public static final long serialVersionUID = 0;
    public String name = "test";
    public String sha1Hash;

    @Nullable
    public String sha256Hash;

    public NP(String str, @Nullable String str2) {
        if (str == null) {
            throw new SecurityException("Must provide SHA1 key hash.");
        }
        if (str.length() != 27) {
            throw new SecurityException("Invalid SHA1 key hash - should be 160-bit.");
        }
        this.sha1Hash = str;
        if (str2 != null) {
            if (str2.length() != 43) {
                throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
            }
            this.sha256Hash = str2;
        }
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof NP)) {
            return false;
        }
        NP np = (NP) obj;
        String str = this.sha256Hash;
        String str2 = np.sha256Hash;
        if (str != null && str2 != null) {
            return str.equals(str2);
        }
        String str3 = this.sha1Hash;
        String str4 = np.sha1Hash;
        return (str3 == null || str4 == null || !str3.equals(str4)) ? false : true;
    }

    public final int hashCode() {
        String str = this.sha256Hash;
        if (str == null) {
            str = this.sha1Hash;
        }
        return str.hashCode();
    }
}
