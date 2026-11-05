package com.oculus.ocms.cloudbackup.dbschema;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lcom/oculus/ocms/cloudbackup/dbschema/DatabaseConstants;", "", "()V", "CLOUD_BACKUP_DATABASE", "", "CLOUD_BACKUP_TABLE", "PACKAGE_NAME_COLUMN", "TIMESTAMP_COLUMN", "fbandroid.java.com.oculus.ocms.cloudbackup.dbschema.dbschema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class DatabaseConstants {

    @NotNull
    public static final String CLOUD_BACKUP_DATABASE = "cloud_backup_database";

    @NotNull
    public static final String CLOUD_BACKUP_TABLE = "cloud_backups";

    @NotNull
    public static final DatabaseConstants INSTANCE = new DatabaseConstants();

    @NotNull
    public static final String PACKAGE_NAME_COLUMN = "package_name";

    @NotNull
    public static final String TIMESTAMP_COLUMN = "timestamp";
}
