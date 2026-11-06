package com.facebook.secure.trustedapp;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AppIdentity {

    @Nullable
    private final String domainName;
    private final List<String> packageNames;

    @Nullable
    private final AppSignatureHash signatureHash;
    private final int uid;

    @Nullable
    private final String versionName;

    public AppIdentity(int i, List<String> list, @Nullable AppSignatureHash appSignatureHash, @Nullable String str, @Nullable String str2) {
        this.uid = i;
        this.packageNames = Collections.unmodifiableList(list);
        this.signatureHash = appSignatureHash;
        this.versionName = str;
        this.domainName = str2;
        if (list.isEmpty()) {
            throw new IllegalArgumentException("At least one package name is required");
        }
    }

    public List<String> getPackageNames() {
        return this.packageNames;
    }

    @Nullable
    public AppSignatureHash getSignatureHash() {
        return this.signatureHash;
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("AppIdentity{uid=");
        sb.append(this.uid);
        sb.append(", packageNames=");
        sb.append(this.packageNames);
        sb.append(", sha1=");
        AppSignatureHash appSignatureHash = this.signatureHash;
        sb.append(appSignatureHash == null ? "null" : appSignatureHash.getSha1Hash());
        sb.append(", sha2=");
        AppSignatureHash appSignatureHash2 = this.signatureHash;
        sb.append(appSignatureHash2 == null ? "null" : appSignatureHash2.getSha256Hash());
        sb.append(", version=");
        String str = this.versionName;
        if (str == null) {
            str = "null";
        }
        sb.append(str);
        sb.append(", domain=");
        String str2 = this.domainName;
        if (str2 == null) {
            str2 = "null";
        }
        sb.append(str2);
        sb.append('}');
        return sb.toString();
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        AppIdentity appIdentity = (AppIdentity) obj;
        return this.uid == appIdentity.uid && this.packageNames.equals(appIdentity.packageNames) && Objects.equals(this.signatureHash, appIdentity.signatureHash) && Objects.equals(this.versionName, appIdentity.versionName) && Objects.equals(this.domainName, appIdentity.domainName);
    }

    public int hashCode() {
        return Objects.hash(Integer.valueOf(this.uid), this.packageNames, this.signatureHash, this.versionName, this.domainName);
    }
}
