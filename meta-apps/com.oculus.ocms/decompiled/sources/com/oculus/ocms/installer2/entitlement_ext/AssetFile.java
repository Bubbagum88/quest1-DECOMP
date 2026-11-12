package com.oculus.ocms.installer2.entitlement_ext;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Oj;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006B\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tB5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\n\u001a\u00020\u0003\u0012\u0006\u0010\u000b\u001a\u00020\u0003\u0012\u0006\u0010\f\u001a\u00020\u0003\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0003¢\u0006\u0002\u0010\u0010J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u000eHÆ\u0003J\t\u0010\u001e\u001a\u00020\u0003HÆ\u0003JE\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\n\u001a\u00020\u00032\b\b\u0002\u0010\u000b\u001a\u00020\u00032\b\b\u0002\u0010\f\u001a\u00020\u00032\b\b\u0002\u0010\r\u001a\u00020\u000e2\b\b\u0002\u0010\u000f\u001a\u00020\u0003HÆ\u0001J\u0013\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010#\u001a\u00020$HÖ\u0001J\t\u0010%\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u000f\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\f\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0012R\u0011\u0010\u000b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0012R\u0011\u0010\n\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0012R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0012R\u0011\u0010\r\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018¨\u0006&"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;", "", "packageName", "", "assetFileCombined", "Lcom/oculus/ocms/net/graphql/AssetFileCombined;", "(Ljava/lang/String;Lcom/oculus/ocms/net/graphql/AssetFileCombined;)V", "binaryOBB", "Lcom/oculus/ocms/net/graphql/AndroidBinaryOBB$ObbBinary;", "(Ljava/lang/String;Lcom/oculus/ocms/net/graphql/AndroidBinaryOBB$ObbBinary;)V", "id", "fileName", "downloadUri", "totalBytes", "", "checkSum", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLjava/lang/String;)V", "getCheckSum", "()Ljava/lang/String;", "getDownloadUri", "getFileName", "getId", "getPackageName", "getTotalBytes", "()J", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = C0Oj.KEEP, toString_uniqueJvmName = C0Oj.KEEP)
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
                if (!C0Z0.A0C(this.packageName, assetFile.packageName) || !C0Z0.A0C(this.id, assetFile.id) || !C0Z0.A0C(this.fileName, assetFile.fileName) || !C0Z0.A0C(this.downloadUri, assetFile.downloadUri) || this.totalBytes != assetFile.totalBytes || !C0Z0.A0C(this.checkSum, assetFile.checkSum)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C04780kz.A01(C04780kz.A05(this.downloadUri, C04780kz.A05(this.fileName, C04780kz.A05(this.id, C04790l0.A02(this.packageName)))), this.totalBytes) + this.checkSum.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("AssetFile(packageName=");
        sbA0Y.append(this.packageName);
        sbA0Y.append(", id=");
        sbA0Y.append(this.id);
        sbA0Y.append(", fileName=");
        sbA0Y.append(this.fileName);
        sbA0Y.append(", downloadUri=");
        sbA0Y.append(this.downloadUri);
        sbA0Y.append(", totalBytes=");
        sbA0Y.append(this.totalBytes);
        sbA0Y.append(", checkSum=");
        sbA0Y.append(this.checkSum);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    public AssetFile(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, String str5, @NotNull long j) {
        C04780kz.A1K(str, str2);
        C0Z0.A06(str3, 3);
        C0Z0.A06(str4, 4);
        C0Z0.A06(str5, 6);
        this.packageName = str;
        this.id = str2;
        this.fileName = str3;
        this.downloadUri = str4;
        this.totalBytes = j;
        this.checkSum = str5;
    }
}
