package com.oculus.ocms.cloudbackup.model;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass000;
import kotlin.C0Oj;
import kotlin.C0Z0;
import kotlin.C1b6;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/BackupJob;", "", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "timeoutMonitor", "Lkotlinx/coroutines/Job;", "(Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;Lkotlinx/coroutines/Job;)V", "getBackupRequestData", "()Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "getTimeoutMonitor", "()Lkotlinx/coroutines/Job;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = C0Oj.KEEP, toString_uniqueJvmName = C0Oj.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class BackupJob {

    @NotNull
    public final BackupRequestData backupRequestData;

    @NotNull
    public final C1b6 timeoutMonitor;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof BackupJob) {
                BackupJob backupJob = (BackupJob) other;
                if (!C0Z0.A0C(this.backupRequestData, backupJob.backupRequestData) || !C0Z0.A0C(this.timeoutMonitor, backupJob.timeoutMonitor)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.backupRequestData.hashCode() * 31) + this.timeoutMonitor.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("BackupJob(backupRequestData=");
        sbA0Y.append(this.backupRequestData);
        sbA0Y.append(", timeoutMonitor=");
        sbA0Y.append(this.timeoutMonitor);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    public BackupJob(@NotNull BackupRequestData backupRequestData, @NotNull C1b6 c1b6) {
        this.backupRequestData = backupRequestData;
        this.timeoutMonitor = c1b6;
    }
}
