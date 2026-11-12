package com.oculus.ocms.cloudbackup.model;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Oj;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0007HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "", "packageName", "", "timestamp", "", "cloudBackupStatus", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "(Ljava/lang/String;JLcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;)V", "getCloudBackupStatus", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "getPackageName", "()Ljava/lang/String;", "getTimestamp", "()J", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = C0Oj.KEEP, toString_uniqueJvmName = C0Oj.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class PackageBackupResult {

    @NotNull
    public final CloudBackupStatus cloudBackupStatus;

    @NotNull
    public final String packageName;
    public final long timestamp;

    public PackageBackupResult(@NotNull CloudBackupStatus cloudBackupStatus, String str, @NotNull long j) {
        C0Z0.A06(str, 1);
        C0Z0.A06(cloudBackupStatus, 3);
        this.packageName = str;
        this.timestamp = j;
        this.cloudBackupStatus = cloudBackupStatus;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof PackageBackupResult) {
                PackageBackupResult packageBackupResult = (PackageBackupResult) other;
                if (!C0Z0.A0C(this.packageName, packageBackupResult.packageName) || this.timestamp != packageBackupResult.timestamp || this.cloudBackupStatus != packageBackupResult.cloudBackupStatus) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C04780kz.A01(C04790l0.A02(this.packageName), this.timestamp) + this.cloudBackupStatus.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("PackageBackupResult(packageName=");
        sbA0Y.append(this.packageName);
        sbA0Y.append(", timestamp=");
        sbA0Y.append(this.timestamp);
        sbA0Y.append(", cloudBackupStatus=");
        sbA0Y.append(this.cloudBackupStatus);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }
}
