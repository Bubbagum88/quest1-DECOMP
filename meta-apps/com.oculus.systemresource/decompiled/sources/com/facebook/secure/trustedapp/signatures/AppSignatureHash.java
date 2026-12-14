package com.facebook.secure.trustedapp.signatures;

import java.io.Serializable;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class AppSignatureHash implements Serializable {
    private static final long serialVersionUID = 0;
    private String name;
    private String sha1Hash;

    @Nullable
    private String sha256Hash;

    public AppSignatureHash(@Nullable String str, @Nullable String str2) {
        this("test", str, str2);
    }

    public AppSignatureHash(String str, @Nullable String str2, @Nullable String str3) {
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

    public final String getSha1Hash() {
        return this.sha1Hash;
    }

    @Nullable
    public final String getSha256Hash() {
        return this.sha256Hash;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof AppSignatureHash) {
            AppSignatureHash appSignatureHash = (AppSignatureHash) obj;
            String str = this.sha256Hash;
            String str2 = appSignatureHash.sha256Hash;
            if (str != null && str2 != null) {
                return str.equals(str2);
            }
            String str3 = this.sha1Hash;
            String str4 = appSignatureHash.sha1Hash;
            if (str3 != null && str4 != null && str3.equals(str4)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.sha256Hash;
        return str != null ? str.hashCode() : this.sha1Hash.hashCode();
    }
}
