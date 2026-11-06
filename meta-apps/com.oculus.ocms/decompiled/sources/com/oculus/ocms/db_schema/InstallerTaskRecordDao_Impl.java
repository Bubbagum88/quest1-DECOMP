package com.oculus.ocms.db_schema;

import kotlin.C1Q0;
import kotlin.C1RC;
import kotlin.C1RH;
import kotlin.C1XZ;

/* loaded from: classes2.dex */
public final class InstallerTaskRecordDao_Impl extends InstallerTaskRecordDao {
    public final C1XZ __db;
    public final C1Q0<InstallerTaskRecord> __insertionAdapterOfInstallerTaskRecord;
    public final InstallerTypeConverter __installerTypeConverter = new InstallerTypeConverter();
    public final C1RH __preparedStmtOfNukeInstallerTaskRecordTable;
    public final C1RC<InstallerTaskRecord> __updateAdapterOfInstallerTaskRecord;

    public InstallerTaskRecordDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfInstallerTaskRecord = new C1Q0<InstallerTaskRecord>(c1xz) { // from class: com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl.1
        };
        this.__updateAdapterOfInstallerTaskRecord = new C1RC<InstallerTaskRecord>(c1xz) { // from class: com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl.2
        };
        this.__preparedStmtOfNukeInstallerTaskRecordTable = new C1RH(c1xz) { // from class: com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl.3
        };
    }
}
