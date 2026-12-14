package com.facebook.secure.trustedapp.signatures;

import java.io.Serializable;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AppSignatureHash implements Serializable {
    private static final int SHA1_KEY_HASH_LENGTH = 27;
    public static final String SHA256 = "SHA-256";
    private static final int SHA256_KEY_HASH_LENGTH = 43;
    private static final long serialVersionUID = 0;
    private String name;
    private String sha1Hash;

    @Nullable
    private String sha256Hash;

    public AppSignatureHash(@Nullable String sha1Hash, @Nullable String sha256Hash) {
        this("test", sha1Hash, sha256Hash);
    }

    public AppSignatureHash(String name, @Nullable String sha1Hash, @Nullable String sha256Hash) {
        this.name = name;
        if (sha1Hash == null) {
            throw new SecurityException("Must provide SHA1 key hash.");
        }
        setSha1Hash(sha1Hash);
        if (sha256Hash != null) {
            setSha256Hash(sha256Hash);
        }
    }

    public String getName() {
        return this.name;
    }

    public void setName(String name) {
        this.name = name;
    }

    public String getSha1Hash() {
        return this.sha1Hash;
    }

    public void setSha1Hash(String sha1Hash) {
        if (sha1Hash.length() != 27) {
            throw new SecurityException("Invalid SHA1 key hash - should be 160-bit.");
        }
        this.sha1Hash = sha1Hash;
    }

    @Nullable
    public String getSha256Hash() {
        return this.sha256Hash;
    }

    public void setSha256Hash(String sha256Hash) {
        if (sha256Hash.length() != 43) {
            throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
        }
        this.sha256Hash = sha256Hash;
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof AppSignatureHash)) {
            return false;
        }
        AppSignatureHash signature = (AppSignatureHash) obj;
        String mySha2 = getSha256Hash();
        String signatureSha2 = signature.getSha256Hash();
        if (mySha2 != null && signatureSha2 != null) {
            return mySha2.equals(signatureSha2);
        }
        String mySha1 = getSha1Hash();
        String signatureSha1 = signature.getSha1Hash();
        return (mySha1 == null || signatureSha1 == null || !mySha1.equals(signatureSha1)) ? false : true;
    }

    public int hashCode() {
        String str = this.sha256Hash;
        if (str == null) {
            str = this.sha1Hash;
        }
        return str.hashCode();
    }
}
