package com.oculus.ocms.db_schema;

import androidx.room.Database;
import androidx.room.TypeConverters;
import kotlin.C1XZ;
import kotlin.C1kA;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@TypeConverters({InstallerTypeConverter.class})
@Database(entities = {InstallerTaskRecord.class}, exportSchema = true, version = 5)
@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b'\u0018\u0000 \u00052\u00020\u0001:\u0001\u0005B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/ocms/db_schema/InstallerDatabase;", "Landroidx/room/RoomDatabase;", "()V", "installerTaskRecordDao", "Lcom/oculus/ocms/db_schema/InstallerTaskRecordDao;", "Companion", "fbandroid.java.com.oculus.ocms.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class InstallerDatabase extends C1XZ {

    @NotNull
    public static final C1kA MIGRATION_3_4 = new C1kA() { // from class: com.oculus.ocms.db_schema.InstallerDatabase$Companion$MIGRATION_3_4$1
    };

    @NotNull
    public static final C1kA MIGRATION_4_5 = new C1kA() { // from class: com.oculus.ocms.db_schema.InstallerDatabase$Companion$MIGRATION_4_5$1
    };

    @NotNull
    public final InstallerTaskRecordDao A0E() {
        InstallerTaskRecordDao installerTaskRecordDao;
        InstallerDatabase_Impl installerDatabase_Impl = (InstallerDatabase_Impl) this;
        if (installerDatabase_Impl._installerTaskRecordDao != null) {
            return installerDatabase_Impl._installerTaskRecordDao;
        }
        synchronized (installerDatabase_Impl) {
            if (installerDatabase_Impl._installerTaskRecordDao == null) {
                installerDatabase_Impl._installerTaskRecordDao = new InstallerTaskRecordDao_Impl(installerDatabase_Impl);
            }
            installerTaskRecordDao = installerDatabase_Impl._installerTaskRecordDao;
        }
        return installerTaskRecordDao;
    }
}
