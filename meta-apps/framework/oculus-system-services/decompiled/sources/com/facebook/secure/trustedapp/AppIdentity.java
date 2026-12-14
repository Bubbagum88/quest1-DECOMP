package com.facebook.secure.trustedapp;

import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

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

    public AppIdentity(int uid, String packageName, @Nullable AppSignatureHash signatureHash, @Nullable String versionName, @Nullable String domainName) {
        this(uid, (List<String>) Collections.singletonList(packageName), signatureHash, versionName, domainName);
    }

    public AppIdentity(int uid, List<String> packageNames, @Nullable AppSignatureHash signatureHash, @Nullable String versionName, @Nullable String domainName) {
        this.uid = uid;
        this.packageNames = Collections.unmodifiableList(packageNames);
        this.signatureHash = signatureHash;
        this.versionName = versionName;
        this.domainName = domainName;
        if (packageNames.isEmpty()) {
            throw new IllegalArgumentException("At least one package name is required");
        }
    }

    public int getUid() {
        return this.uid;
    }

    public List<String> getPackageNames() {
        return this.packageNames;
    }

    public String getPackageName() {
        if (this.packageNames.isEmpty()) {
            throw new IllegalStateException("Invalid AppIdentity object: no package names");
        }
        return this.packageNames.iterator().next();
    }

    @Nullable
    public AppSignatureHash getSignatureHash() {
        return this.signatureHash;
    }

    @Nullable
    public String getVersionName() {
        return this.versionName;
    }

    @Nullable
    public String getDomainName() {
        return this.domainName;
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

    public static String print(@Nullable AppIdentity appIdentity) {
        return appIdentity == null ? "null" : appIdentity.toString();
    }

    public static String printPackageName(@Nullable AppIdentity appIdentity) {
        if (appIdentity == null) {
            return "no_app_identity";
        }
        return appIdentity.getPackageName() == null ? "null" : appIdentity.getPackageName();
    }

    public JSONObject toJson() throws JSONException {
        JSONObject jsonObject = new JSONObject();
        jsonObject.put("caller_uid", this.uid);
        String callerPackageName = getPackageName();
        if (callerPackageName != null) {
            jsonObject.put("caller_package_name", callerPackageName);
        }
        String str = this.versionName;
        if (str != null) {
            jsonObject.put("caller_version_name", str);
        }
        String str2 = this.domainName;
        if (str2 != null) {
            jsonObject.put("caller_domain", str2);
        }
        return jsonObject;
    }
}
