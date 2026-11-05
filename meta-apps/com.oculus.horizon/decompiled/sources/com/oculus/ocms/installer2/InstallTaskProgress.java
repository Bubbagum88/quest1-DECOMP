package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0010\u0018\u00002\u00020\u0001B\u0019\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006B=\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0005\u0012\u0006\u0010\u0010\u001a\u00020\u0005\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0011R\u0011\u0010\u000f\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0013R\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u001aR\u0011\u0010\r\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u001cR\u0011\u0010\u0010\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u0013¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/installer2/InstallTaskProgress;", "", "record", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "downloadSpeed", "", "(Lcom/oculus/ocms/db_schema/InstallerTaskRecord;J)V", "id", "", "fileName", "", "state", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "statusCode", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "completedProgress", "totalProgress", "(ILjava/lang/String;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;JJJ)V", "getCompletedProgress", "()J", "getDownloadSpeed", "getFileName", "()Ljava/lang/String;", "getId", "()I", "getState", "()Lcom/oculus/ocms/installer2/common/InstallTaskState;", "getStatusCode", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "getTotalProgress", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallTaskProgress {
    public final long completedProgress;
    public final long downloadSpeed;

    @NotNull
    public final String fileName;
    public final int id;

    @NotNull
    public final InstallTaskState state;

    @NotNull
    public final InstallTaskStatusCode statusCode;
    public final long totalProgress;

    public InstallTaskProgress(@NotNull InstallerTaskRecord installerTaskRecord, long j) {
        int i = installerTaskRecord.record_id;
        String str = installerTaskRecord.downloadable_filename;
        InstallTaskState installTaskState = installerTaskRecord.task_state;
        InstallTaskStatusCode installTaskStatusCode = installerTaskRecord.task_status_code;
        long j2 = installerTaskRecord.downloaded_bytes;
        long j3 = installerTaskRecord.downloadable_total_bytes;
        C08520qb.A1G(str, installTaskState);
        C03900dT.A01(4, installTaskStatusCode);
        this.id = i;
        this.fileName = str;
        this.state = installTaskState;
        this.statusCode = installTaskStatusCode;
        this.completedProgress = j2;
        this.totalProgress = j3;
        this.downloadSpeed = j;
    }
}
