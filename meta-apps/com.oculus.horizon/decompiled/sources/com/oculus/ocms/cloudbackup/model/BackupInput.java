package com.oculus.ocms.cloudbackup.model;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u000e\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B%\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u000f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0006HÆ\u0003J\t\u0010\u0012\u001a\u00020\bHÆ\u0003J-\u0010\u0013\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\bHÆ\u0001J\u0013\u0010\u0014\u001a\u00020\b2\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0004HÖ\u0001R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0019"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/BackupInput;", "", "packageNames", "", "", "requestOrigin", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "bypassRecentBackupCheck", "", "(Ljava/util/List;Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;Z)V", "getBypassRecentBackupCheck", "()Z", "getPackageNames", "()Ljava/util/List;", "getRequestOrigin", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "component1", "component2", "component3", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class BackupInput {
    public final boolean bypassRecentBackupCheck;

    @NotNull
    public final List<String> packageNames;

    @NotNull
    public final CloudBackupRequestOrigin requestOrigin;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof BackupInput) {
                BackupInput backupInput = (BackupInput) other;
                if (!C03900dT.A0C(this.packageNames, backupInput.packageNames) || this.requestOrigin != backupInput.requestOrigin || this.bypassRecentBackupCheck != backupInput.bypassRecentBackupCheck) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int iHashCode = ((this.packageNames.hashCode() * 31) + this.requestOrigin.hashCode()) * 31;
        boolean z = this.bypassRecentBackupCheck;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return iHashCode + i;
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("BackupInput(packageNames=");
        sbA0f.append(this.packageNames);
        sbA0f.append(", requestOrigin=");
        sbA0f.append(this.requestOrigin);
        sbA0f.append(", bypassRecentBackupCheck=");
        sbA0f.append(this.bypassRecentBackupCheck);
        return C08520qb.A0l(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;Z)V */
    public BackupInput(@NotNull CloudBackupRequestOrigin cloudBackupRequestOrigin, @NotNull List list, boolean z) {
        C08520qb.A1F(list, cloudBackupRequestOrigin);
        this.packageNames = list;
        this.requestOrigin = cloudBackupRequestOrigin;
        this.bypassRecentBackupCheck = z;
    }
}
