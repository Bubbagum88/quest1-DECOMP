package com.oculus.ocms.cloudbackup.model;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B#\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\u0002\u0010\tJ\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0005HÆ\u0003J\u000f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\b0\u0007HÆ\u0003J-\u0010\u0013\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\u000e\b\u0002\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007HÆ\u0001J\u0013\u0010\u0014\u001a\u00020\u00152\b\u0010\u0016\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001J\t\u0010\u0019\u001a\u00020\u001aHÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0017\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u001b"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/CloudBackupResult;", "", "cloudBackupStatus", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "timestamp", "", "packageBackupResults", "", "Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "(Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;JLjava/util/List;)V", "getCloudBackupStatus", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "getPackageBackupResults", "()Ljava/util/List;", "getTimestamp", "()J", "component1", "component2", "component3", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class CloudBackupResult {

    @NotNull
    public final CloudBackupStatus cloudBackupStatus;

    @NotNull
    public final List<PackageBackupResult> packageBackupResults;
    public final long timestamp;

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;JLjava/util/List<Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;>;)V */
    public CloudBackupResult(@NotNull CloudBackupStatus cloudBackupStatus, List list, @NotNull long j) {
        C03900dT.A01(1, cloudBackupStatus);
        C03900dT.A01(3, list);
        this.cloudBackupStatus = cloudBackupStatus;
        this.timestamp = j;
        this.packageBackupResults = list;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof CloudBackupResult) {
                CloudBackupResult cloudBackupResult = (CloudBackupResult) other;
                if (this.cloudBackupStatus != cloudBackupResult.cloudBackupStatus || this.timestamp != cloudBackupResult.timestamp || !C03900dT.A0C(this.packageBackupResults, cloudBackupResult.packageBackupResults)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08540qd.A05(this.packageBackupResults, C08520qb.A02(this.cloudBackupStatus.hashCode() * 31, this.timestamp));
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("CloudBackupResult(cloudBackupStatus=");
        sbA0f.append(this.cloudBackupStatus);
        sbA0f.append(", timestamp=");
        sbA0f.append(this.timestamp);
        sbA0f.append(", packageBackupResults=");
        sbA0f.append(this.packageBackupResults);
        return C08520qb.A0l(sbA0f);
    }
}
