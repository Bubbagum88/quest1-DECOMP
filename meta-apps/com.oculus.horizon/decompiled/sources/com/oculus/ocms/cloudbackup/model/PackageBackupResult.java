package com.oculus.ocms.cloudbackup.model;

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

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0007HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "", "packageName", "", "timestamp", "", "cloudBackupStatus", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "(Ljava/lang/String;JLcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;)V", "getCloudBackupStatus", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "getPackageName", "()Ljava/lang/String;", "getTimestamp", "()J", "component1", "component2", "component3", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class PackageBackupResult {

    @NotNull
    public final CloudBackupStatus cloudBackupStatus;

    @NotNull
    public final String packageName;
    public final long timestamp;

    public PackageBackupResult(@NotNull CloudBackupStatus cloudBackupStatus, String str, @NotNull long j) {
        C03900dT.A01(1, str);
        C03900dT.A01(3, cloudBackupStatus);
        this.packageName = str;
        this.timestamp = j;
        this.cloudBackupStatus = cloudBackupStatus;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof PackageBackupResult) {
                PackageBackupResult packageBackupResult = (PackageBackupResult) other;
                if (!C03900dT.A0C(this.packageName, packageBackupResult.packageName) || this.timestamp != packageBackupResult.timestamp || this.cloudBackupStatus != packageBackupResult.cloudBackupStatus) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08520qb.A02(C08540qd.A06(this.packageName), this.timestamp) + this.cloudBackupStatus.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("PackageBackupResult(packageName=");
        sbA0f.append(this.packageName);
        sbA0f.append(", timestamp=");
        sbA0f.append(this.timestamp);
        sbA0f.append(", cloudBackupStatus=");
        sbA0f.append(this.cloudBackupStatus);
        return C08520qb.A0l(sbA0f);
    }
}
