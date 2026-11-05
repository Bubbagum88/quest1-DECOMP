package com.oculus.ocms.cloudbackup.dbschema;

import androidx.room.Database;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass295;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Database(entities = {CloudBackupRecord.class}, exportSchema = true, version = 1)
@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b'\u0018\u0000 \u00052\u00020\u0001:\u0001\u0005B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "Landroidx/room/RoomDatabase;", "()V", "getCloudBackupRecordDao", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupRecordDao;", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.dbschema.dbschema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class CloudBackupDatabase extends AnonymousClass295 {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public static volatile CloudBackupDatabase dbInstance;

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0005\u001a\u00020\u00042\u0006\u0010\u0006\u001a\u00020\u0007H\u0002J\u000e\u0010\b\u001a\u00020\u00042\u0006\u0010\u0006\u001a\u00020\u0007R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase$Companion;", "", "()V", "dbInstance", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "buildDB", "context", "Landroid/content/Context;", "getCloudBackupDatabase", "fbandroid.java.com.oculus.ocms.cloudbackup.dbschema.dbschema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
    }

    @NotNull
    public final CloudBackupRecordDao A0C() {
        CloudBackupRecordDao cloudBackupRecordDao;
        CloudBackupDatabase_Impl cloudBackupDatabase_Impl = (CloudBackupDatabase_Impl) this;
        if (cloudBackupDatabase_Impl._cloudBackupRecordDao != null) {
            return cloudBackupDatabase_Impl._cloudBackupRecordDao;
        }
        synchronized (cloudBackupDatabase_Impl) {
            if (cloudBackupDatabase_Impl._cloudBackupRecordDao == null) {
                cloudBackupDatabase_Impl._cloudBackupRecordDao = new CloudBackupRecordDao_Impl(cloudBackupDatabase_Impl);
            }
            cloudBackupRecordDao = cloudBackupDatabase_Impl._cloudBackupRecordDao;
        }
        return cloudBackupRecordDao;
    }
}
