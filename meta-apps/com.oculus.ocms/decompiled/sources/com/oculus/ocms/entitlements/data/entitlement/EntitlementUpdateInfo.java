package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.ColumnInfo;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Oj;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0015\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BA\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0015\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0016\u001a\u0004\u0018\u00010\u0003HÆ\u0003JK\u0010\u0017\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\u0018\u001a\u00020\u00192\b\u0010\u001a\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001J\t\u0010\u001d\u001a\u00020\u0003HÖ\u0001R\u0018\u0010\u0007\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0018\u0010\b\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0018\u0010\u0006\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000bR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000bR\u0016\u0010\u0005\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000bR\u0016\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000b¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "", "latestBinaryId", "", "latestBinaryUri", "latestBinaryPackageName", "latestBinaryFileName", "latestBinaryApkCertSignature", "latestBinaryChecksumHash", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getLatestBinaryApkCertSignature", "()Ljava/lang/String;", "getLatestBinaryChecksumHash", "getLatestBinaryFileName", "getLatestBinaryId", "getLatestBinaryPackageName", "getLatestBinaryUri", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = C0Oj.KEEP, toString_uniqueJvmName = C0Oj.OMIT)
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
                if (!C0Z0.A0C(this.latestBinaryId, entitlementUpdateInfo.latestBinaryId) || !C0Z0.A0C(this.latestBinaryUri, entitlementUpdateInfo.latestBinaryUri) || !C0Z0.A0C(this.latestBinaryPackageName, entitlementUpdateInfo.latestBinaryPackageName) || !C0Z0.A0C(this.latestBinaryFileName, entitlementUpdateInfo.latestBinaryFileName) || !C0Z0.A0C(this.latestBinaryApkCertSignature, entitlementUpdateInfo.latestBinaryApkCertSignature) || !C0Z0.A0C(this.latestBinaryChecksumHash, entitlementUpdateInfo.latestBinaryChecksumHash)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA05 = (((C04780kz.A05(this.latestBinaryPackageName, C04780kz.A05(this.latestBinaryUri, C04790l0.A02(this.latestBinaryId))) + C04780kz.A04(this.latestBinaryFileName)) * 31) + C04780kz.A04(this.latestBinaryApkCertSignature)) * 31;
        String str = this.latestBinaryChecksumHash;
        return iA05 + (str != null ? str.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("EntitlementUpdateInfo(latestBinaryId=");
        sbA0Y.append(this.latestBinaryId);
        sbA0Y.append(", latestBinaryUri=");
        sbA0Y.append(this.latestBinaryUri);
        sbA0Y.append(", latestBinaryPackageName=");
        sbA0Y.append(this.latestBinaryPackageName);
        sbA0Y.append(", latestBinaryFileName=");
        sbA0Y.append(this.latestBinaryFileName);
        sbA0Y.append(", latestBinaryApkCertSignature=");
        sbA0Y.append(this.latestBinaryApkCertSignature);
        sbA0Y.append(", latestBinaryChecksumHash=");
        sbA0Y.append(this.latestBinaryChecksumHash);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    public EntitlementUpdateInfo(@NotNull String str, @NotNull String str2, @NotNull String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) {
        C04780kz.A1K(str, str2);
        C0Z0.A06(str3, 3);
        this.latestBinaryId = str;
        this.latestBinaryUri = str2;
        this.latestBinaryPackageName = str3;
        this.latestBinaryFileName = str4;
        this.latestBinaryApkCertSignature = str5;
        this.latestBinaryChecksumHash = str6;
    }
}
