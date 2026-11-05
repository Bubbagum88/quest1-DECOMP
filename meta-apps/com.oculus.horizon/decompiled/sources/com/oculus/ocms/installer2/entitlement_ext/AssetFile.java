package com.oculus.ocms.installer2.entitlement_ext;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006B\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tB5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\n\u001a\u00020\u0003\u0012\u0006\u0010\u000b\u001a\u00020\u0003\u0012\u0006\u0010\f\u001a\u00020\u0003\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0003¢\u0006\u0002\u0010\u0010J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u000eHÆ\u0003J\t\u0010\u001e\u001a\u00020\u0003HÆ\u0003JE\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\n\u001a\u00020\u00032\b\b\u0002\u0010\u000b\u001a\u00020\u00032\b\b\u0002\u0010\f\u001a\u00020\u00032\b\b\u0002\u0010\r\u001a\u00020\u000e2\b\b\u0002\u0010\u000f\u001a\u00020\u0003HÆ\u0001J\u0013\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010#\u001a\u00020$HÖ\u0001J\t\u0010%\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u000f\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\f\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0012R\u0011\u0010\u000b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0012R\u0011\u0010\n\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0012R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0012R\u0011\u0010\r\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018¨\u0006&"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;", "", "packageName", "", "assetFileCombined", "Lcom/oculus/ocms/net/graphql/AssetFileCombined;", "(Ljava/lang/String;Lcom/oculus/ocms/net/graphql/AssetFileCombined;)V", "binaryOBB", "Lcom/oculus/ocms/net/graphql/AndroidBinaryOBB$ObbBinary;", "(Ljava/lang/String;Lcom/oculus/ocms/net/graphql/AndroidBinaryOBB$ObbBinary;)V", "id", "fileName", "downloadUri", "totalBytes", "", "checkSum", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLjava/lang/String;)V", "getCheckSum", "()Ljava/lang/String;", "getDownloadUri", "getFileName", "getId", "getPackageName", "getTotalBytes", "()J", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class AssetFile {

    @NotNull
    public final String checkSum;

    @NotNull
    public final String downloadUri;

    @NotNull
    public final String fileName;

    @NotNull
    public final String id;

    @NotNull
    public final String packageName;
    public final long totalBytes;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof AssetFile) {
                AssetFile assetFile = (AssetFile) other;
                if (!C03900dT.A0C(this.packageName, assetFile.packageName) || !C03900dT.A0C(this.id, assetFile.id) || !C03900dT.A0C(this.fileName, assetFile.fileName) || !C03900dT.A0C(this.downloadUri, assetFile.downloadUri) || this.totalBytes != assetFile.totalBytes || !C03900dT.A0C(this.checkSum, assetFile.checkSum)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08520qb.A02(C08520qb.A07(this.downloadUri, C08520qb.A07(this.fileName, C08520qb.A07(this.id, C08540qd.A06(this.packageName)))), this.totalBytes) + this.checkSum.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("AssetFile(packageName=");
        sbA0f.append(this.packageName);
        sbA0f.append(", id=");
        sbA0f.append(this.id);
        sbA0f.append(", fileName=");
        sbA0f.append(this.fileName);
        sbA0f.append(", downloadUri=");
        sbA0f.append(this.downloadUri);
        sbA0f.append(", totalBytes=");
        sbA0f.append(this.totalBytes);
        sbA0f.append(", checkSum=");
        sbA0f.append(this.checkSum);
        return C08520qb.A0l(sbA0f);
    }

    public AssetFile(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, String str5, @NotNull long j) {
        C08520qb.A1F(str, str2);
        C08530qc.A19(str3, str4);
        C03900dT.A01(6, str5);
        this.packageName = str;
        this.id = str2;
        this.fileName = str3;
        this.downloadUri = str4;
        this.totalBytes = j;
        this.checkSum = str5;
    }
}
