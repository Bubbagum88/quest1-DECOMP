package com.facebook.secure.trustedapp.signatures;

import java.io.Serializable;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AppSignatureHash implements Serializable {
    public String name;
    public String sha1Hash;

    @Nullable
    public String sha256Hash;

    public AppSignatureHash(String str, @Nullable String str2, @Nullable String str3) {
        this.name = str;
        if (str2 != null) {
            setSha1Hash(str2);
            if (str3 != null) {
                setSha256Hash(str3);
                return;
            }
            return;
        }
        throw new SecurityException("Must provide SHA1 key hash.");
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof AppSignatureHash)) {
            return false;
        }
        AppSignatureHash appSignatureHash = (AppSignatureHash) obj;
        String str = this.sha256Hash;
        String str2 = appSignatureHash.sha256Hash;
        if (str != null && str2 != null) {
            return str.equals(str2);
        }
        String str3 = this.sha1Hash;
        String str4 = appSignatureHash.sha1Hash;
        return (str3 == null || str4 == null || !str3.equals(str4)) ? false : true;
    }

    public int hashCode() {
        String str = this.sha256Hash;
        if (str == null) {
            str = this.sha1Hash;
        }
        return str.hashCode();
    }

    public void setSha1Hash(String str) {
        if (str.length() == 27) {
            this.sha1Hash = str;
            return;
        }
        throw new SecurityException("Invalid SHA1 key hash - should be 160-bit.");
    }

    public void setSha256Hash(String str) {
        if (str.length() == 43) {
            this.sha256Hash = str;
            return;
        }
        throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
    }
}
