package com.oculus.ocms.cloudbackup.dbschema;

import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1XZ;

/* loaded from: classes2.dex */
public final class CloudBackupRecordDao_Impl extends CloudBackupRecordDao {
    public final C1XZ __db;
    public final C1Q0<CloudBackupRecord> __insertionAdapterOfCloudBackupRecord;
    public final C1RH __preparedStmtOfDeleteRecordsBeforeTime;

    public CloudBackupRecordDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfCloudBackupRecord = new C1Q0<CloudBackupRecord>(c1xz) { // from class: com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl.1
        };
        this.__preparedStmtOfDeleteRecordsBeforeTime = new C1RH(c1xz) { // from class: com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl.2
        };
    }
}
