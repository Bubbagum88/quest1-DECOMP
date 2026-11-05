package com.oculus.ocms.cloudbackup.dbschema;

import androidx.room.Dao;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Dao
@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0004\b'\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u0005¢\u0006\u0002\u0010\u0002J'\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0012\u0010\u0006\u001a\n\u0012\u0006\b\u0001\u0012\u00020\b0\u0007\"\u00020\bH'¢\u0006\u0002\u0010\tJ\u0006\u0010\n\u001a\u00020\u000bJ\u0010\u0010\f\u001a\u00020\u000b2\u0006\u0010\r\u001a\u00020\u0005H%J\u0016\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\u0006\u0010\u000f\u001a\u00020\u0010H'J\u0016\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\u0006\u0010\u000f\u001a\u00020\u0010H%J\u0010\u0010\u0012\u001a\u0004\u0018\u00010\b2\u0006\u0010\u000f\u001a\u00020\u0010¨\u0006\u0014"}, d2 = {"Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupRecordDao;", "", "()V", "addCloudBackupRecords", "", "", "records", "", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupRecord;", "([Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupRecord;)Ljava/util/List;", "deleteOldCloudBackupRecords", "", "deleteRecordsBeforeTime", "time", "getBackupRecords", "packageName", "", "getMostRecentBackupForPackage", "getMostRecentBackupRecord", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.dbschema.dbschema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class CloudBackupRecordDao {
    public static final long CLOUD_BACKUP_RECORD_RETENTION_HOURS = 72;
}
