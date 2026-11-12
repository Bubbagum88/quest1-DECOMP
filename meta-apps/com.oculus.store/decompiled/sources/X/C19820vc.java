package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.0vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19820vc implements Serializable {
    public static final long serialVersionUID = 0;
    public String sha1Hash;
    public String sha256Hash;

    public C19820vc(String str) {
        if (str.length() != 43) {
            throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
        }
        this.sha256Hash = str;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C19820vc) {
            return this.sha256Hash.equals(((C19820vc) obj).sha256Hash);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.sha256Hash});
    }
}
