package com.oculus.ocms.installer2.entitlement_ext;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Oj;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0016\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BE\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\t0\u000b\u0012\u0006\u0010\f\u001a\u00020\u0007¢\u0006\u0002\u0010\rJ\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0007HÆ\u0003J\u000b\u0010\u001d\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\t0\u000bHÆ\u0003J\t\u0010\u001f\u001a\u00020\u0007HÆ\u0003JW\u0010 \u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00072\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t2\u000e\b\u0002\u0010\n\u001a\b\u0012\u0004\u0012\u00020\t0\u000b2\b\b\u0002\u0010\f\u001a\u00020\u0007HÆ\u0001J\u0013\u0010!\u001a\u00020\"2\b\u0010#\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010$\u001a\u00020%HÖ\u0001J\t\u0010&\u001a\u00020\u0003HÖ\u0001R\u0017\u0010\n\u001a\b\u0012\u0004\u0012\u00020\t0\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0011R\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0011R\u0011\u0010\f\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0017¨\u0006'"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "", "packageName", "", "id", "fileName", "totalBytes", "", "obb", "Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;", "assetFiles", "", "targetVersion", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLcom/oculus/ocms/installer2/entitlement_ext/AssetFile;Ljava/util/List;J)V", "getAssetFiles", "()Ljava/util/List;", "getFileName", "()Ljava/lang/String;", "getId", "getObb", "()Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;", "getPackageName", "getTargetVersion", "()J", "getTotalBytes", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = C0Oj.KEEP, toString_uniqueJvmName = C0Oj.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class AppBinary {

    @NotNull
    public final List<AssetFile> assetFiles;

    @NotNull
    public final String fileName;

    @NotNull
    public final String id;

    @Nullable
    public final AssetFile obb;

    @NotNull
    public final String packageName;
    public final long targetVersion;
    public final long totalBytes;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof AppBinary) {
                AppBinary appBinary = (AppBinary) other;
                if (!C0Z0.A0C(this.packageName, appBinary.packageName) || !C0Z0.A0C(this.id, appBinary.id) || !C0Z0.A0C(this.fileName, appBinary.fileName) || this.totalBytes != appBinary.totalBytes || !C0Z0.A0C(this.obb, appBinary.obb) || !C0Z0.A0C(this.assetFiles, appBinary.assetFiles) || this.targetVersion != appBinary.targetVersion) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA01 = C04780kz.A01(C04780kz.A05(this.fileName, C04780kz.A05(this.id, C04790l0.A02(this.packageName))), this.totalBytes);
        AssetFile assetFile = this.obb;
        return C04790l0.A01(this.assetFiles, (iA01 + (assetFile == null ? 0 : assetFile.hashCode())) * 31) + Long.valueOf(this.targetVersion).hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("AppBinary(packageName=");
        sbA0Y.append(this.packageName);
        sbA0Y.append(", id=");
        sbA0Y.append(this.id);
        sbA0Y.append(", fileName=");
        sbA0Y.append(this.fileName);
        sbA0Y.append(", totalBytes=");
        sbA0Y.append(this.totalBytes);
        sbA0Y.append(", obb=");
        sbA0Y.append(this.obb);
        sbA0Y.append(", assetFiles=");
        sbA0Y.append(this.assetFiles);
        sbA0Y.append(", targetVersion=");
        sbA0Y.append(this.targetVersion);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLcom/oculus/ocms/installer2/entitlement_ext/AssetFile;Ljava/util/List<Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;>;J)V */
    public AppBinary(@NotNull AssetFile assetFile, @NotNull String str, @NotNull String str2, String str3, @Nullable List list, @NotNull long j, long j2) {
        C04780kz.A1K(str, str2);
        C0Z0.A06(str3, 3);
        this.packageName = str;
        this.id = str2;
        this.fileName = str3;
        this.totalBytes = j;
        this.obb = assetFile;
        this.assetFiles = list;
        this.targetVersion = j2;
    }
}
