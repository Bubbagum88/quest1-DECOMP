package com.oculus.ocms.cloudbackup.dbschema;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;

/* loaded from: classes2.dex */
public final class CloudBackupRecordDao_Impl extends CloudBackupRecordDao {
    public final AnonymousClass295 __db;
    public final C23o<CloudBackupRecord> __insertionAdapterOfCloudBackupRecord;
    public final AnonymousClass253 __preparedStmtOfDeleteRecordsBeforeTime;

    public CloudBackupRecordDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfCloudBackupRecord = new C23o<CloudBackupRecord>(anonymousClass295) { // from class: com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl.1
        };
        this.__preparedStmtOfDeleteRecordsBeforeTime = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl.2
        };
    }
}
