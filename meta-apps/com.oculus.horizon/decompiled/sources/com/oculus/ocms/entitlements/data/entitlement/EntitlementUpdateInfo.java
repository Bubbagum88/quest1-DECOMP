package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.ColumnInfo;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0015\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BA\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0015\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0016\u001a\u0004\u0018\u00010\u0003HÆ\u0003JK\u0010\u0017\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\u0018\u001a\u00020\u00192\b\u0010\u001a\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001J\t\u0010\u001d\u001a\u00020\u0003HÖ\u0001R\u0018\u0010\u0007\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0018\u0010\b\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0018\u0010\u0006\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000bR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000bR\u0016\u0010\u0005\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000bR\u0016\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000b¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "", "latestBinaryId", "", "latestBinaryUri", "latestBinaryPackageName", "latestBinaryFileName", "latestBinaryApkCertSignature", "latestBinaryChecksumHash", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getLatestBinaryApkCertSignature", "()Ljava/lang/String;", "getLatestBinaryChecksumHash", "getLatestBinaryFileName", "getLatestBinaryId", "getLatestBinaryPackageName", "getLatestBinaryUri", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class EntitlementUpdateInfo {

    @ColumnInfo(name = "latest_binary_apk_cert_signature")
    @Nullable
    public final String latestBinaryApkCertSignature;

    @ColumnInfo(name = "latest_binary_checksum_hash")
    @Nullable
    public final String latestBinaryChecksumHash;

    @ColumnInfo(name = "latest_binary_file_name")
    @Nullable
    public final String latestBinaryFileName;

    @ColumnInfo(name = "latest_binary_id")
    @NotNull
    public final String latestBinaryId;

    @ColumnInfo(name = "latest_binary_package_name")
    @NotNull
    public final String latestBinaryPackageName;

    @ColumnInfo(name = "latest_binary_uri")
    @NotNull
    public final String latestBinaryUri;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof EntitlementUpdateInfo) {
                EntitlementUpdateInfo entitlementUpdateInfo = (EntitlementUpdateInfo) other;
                if (!C03900dT.A0C(this.latestBinaryId, entitlementUpdateInfo.latestBinaryId) || !C03900dT.A0C(this.latestBinaryUri, entitlementUpdateInfo.latestBinaryUri) || !C03900dT.A0C(this.latestBinaryPackageName, entitlementUpdateInfo.latestBinaryPackageName) || !C03900dT.A0C(this.latestBinaryFileName, entitlementUpdateInfo.latestBinaryFileName) || !C03900dT.A0C(this.latestBinaryApkCertSignature, entitlementUpdateInfo.latestBinaryApkCertSignature) || !C03900dT.A0C(this.latestBinaryChecksumHash, entitlementUpdateInfo.latestBinaryChecksumHash)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA07 = (((C08520qb.A07(this.latestBinaryPackageName, C08520qb.A07(this.latestBinaryUri, C08540qd.A06(this.latestBinaryId))) + C08520qb.A06(this.latestBinaryFileName)) * 31) + C08520qb.A06(this.latestBinaryApkCertSignature)) * 31;
        String str = this.latestBinaryChecksumHash;
        return iA07 + (str != null ? str.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("EntitlementUpdateInfo(latestBinaryId=");
        sbA0f.append(this.latestBinaryId);
        sbA0f.append(", latestBinaryUri=");
        sbA0f.append(this.latestBinaryUri);
        sbA0f.append(", latestBinaryPackageName=");
        sbA0f.append(this.latestBinaryPackageName);
        sbA0f.append(", latestBinaryFileName=");
        sbA0f.append(this.latestBinaryFileName);
        sbA0f.append(", latestBinaryApkCertSignature=");
        sbA0f.append(this.latestBinaryApkCertSignature);
        sbA0f.append(", latestBinaryChecksumHash=");
        sbA0f.append(this.latestBinaryChecksumHash);
        return C08520qb.A0l(sbA0f);
    }

    public EntitlementUpdateInfo(@NotNull String str, @NotNull String str2, @NotNull String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) {
        C08520qb.A1F(str, str2);
        C03900dT.A01(3, str3);
        this.latestBinaryId = str;
        this.latestBinaryUri = str2;
        this.latestBinaryPackageName = str3;
        this.latestBinaryFileName = str4;
        this.latestBinaryApkCertSignature = str5;
        this.latestBinaryChecksumHash = str6;
    }
}
