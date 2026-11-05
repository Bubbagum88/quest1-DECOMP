package kotlin;

import java.io.Serializable;
import javax.annotation.Nullable;

/* renamed from: X.0l7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0l7 implements Serializable {
    public static final long serialVersionUID = 0;
    public String name;
    public String sha1Hash;

    @Nullable
    public String sha256Hash;

    public static C0l7 A00(String str, String str2, String str3) {
        return new C0l7(str, str2, str3);
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0l7)) {
            return false;
        }
        C0l7 c0l7 = (C0l7) obj;
        String str = this.sha256Hash;
        String str2 = c0l7.sha256Hash;
        if (str != null && str2 != null) {
            return str.equals(str2);
        }
        String str3 = this.sha1Hash;
        String str4 = c0l7.sha1Hash;
        return (str3 == null || str4 == null || !str3.equals(str4)) ? false : true;
    }

    public final int hashCode() {
        String str = this.sha256Hash;
        if (str == null) {
            str = this.sha1Hash;
        }
        return str.hashCode();
    }

    public C0l7(String str, @Nullable String str2, @Nullable String str3) {
        this.name = str;
        if (str2 == null) {
            throw new SecurityException("Must provide SHA1 key hash.");
        }
        if (str2.length() != 27) {
            throw new SecurityException("Invalid SHA1 key hash - should be 160-bit.");
        }
        this.sha1Hash = str2;
        if (str3 != null) {
            if (str3.length() != 43) {
                throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
            }
            this.sha256Hash = str3;
        }
    }
}
