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

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0014\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BC\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J\u000f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005HÆ\u0003J\u000b\u0010\u001d\u001a\u0004\u0018\u00010\tHÆ\u0003J\t\u0010\u001e\u001a\u00020\u000bHÆ\u0003J\t\u0010\u001f\u001a\u00020\rHÆ\u0003JS\u0010 \u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u00052\u000e\b\u0002\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00030\u00052\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t2\b\b\u0002\u0010\n\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\rHÆ\u0001J\u0013\u0010!\u001a\u00020\"2\b\u0010#\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010$\u001a\u00020%HÖ\u0001J\t\u0010&\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0014R\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019¨\u0006'"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "", "backupId", "", "initialResults", "", "Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;", "packageList", "callback", "Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;", "requestOrigin", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "requestTime", "", "(Ljava/lang/String;Ljava/util/List;Ljava/util/List;Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;J)V", "getBackupId", "()Ljava/lang/String;", "getCallback", "()Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;", "getInitialResults", "()Ljava/util/List;", "getPackageList", "getRequestOrigin", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "getRequestTime", "()J", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class BackupRequestData {

    @NotNull
    public final String backupId;

    @Nullable
    public final BackupResultCallback callback;

    @NotNull
    public final List<PackageBackupResult> initialResults;

    @NotNull
    public final List<String> packageList;

    @NotNull
    public final CloudBackupRequestOrigin requestOrigin;
    public final long requestTime;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/List<Lcom/oculus/ocms/cloudbackup/model/PackageBackupResult;>;Ljava/util/List<Ljava/lang/String;>;Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;J)V */
    public BackupRequestData(@NotNull BackupResultCallback backupResultCallback, @NotNull CloudBackupRequestOrigin cloudBackupRequestOrigin, @NotNull String str, @Nullable List list, @NotNull List list2, long j) {
        C03900dT.A01(5, cloudBackupRequestOrigin);
        this.backupId = str;
        this.initialResults = list;
        this.packageList = list2;
        this.callback = backupResultCallback;
        this.requestOrigin = cloudBackupRequestOrigin;
        this.requestTime = j;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof BackupRequestData) {
                BackupRequestData backupRequestData = (BackupRequestData) other;
                if (!C03900dT.A0C(this.backupId, backupRequestData.backupId) || !C03900dT.A0C(this.initialResults, backupRequestData.initialResults) || !C03900dT.A0C(this.packageList, backupRequestData.packageList) || !C03900dT.A0C(this.callback, backupRequestData.callback) || this.requestOrigin != backupRequestData.requestOrigin || this.requestTime != backupRequestData.requestTime) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((C08540qd.A05(this.packageList, C08540qd.A05(this.initialResults, C08540qd.A06(this.backupId)) * 31) * 31) + AnonymousClass000.A02(this.callback)) * 31) + this.requestOrigin.hashCode()) * 31) + Long.valueOf(this.requestTime).hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("BackupRequestData(backupId=");
        sbA0f.append(this.backupId);
        sbA0f.append(", initialResults=");
        sbA0f.append(this.initialResults);
        sbA0f.append(", packageList=");
        sbA0f.append(this.packageList);
        sbA0f.append(", callback=");
        sbA0f.append(this.callback);
        sbA0f.append(", requestOrigin=");
        sbA0f.append(this.requestOrigin);
        sbA0f.append(", requestTime=");
        sbA0f.append(this.requestTime);
        return C08520qb.A0l(sbA0f);
    }
}
