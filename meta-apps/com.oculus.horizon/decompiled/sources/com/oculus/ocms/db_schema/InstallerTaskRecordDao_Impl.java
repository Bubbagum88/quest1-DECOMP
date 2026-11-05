package com.oculus.ocms.db_schema;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;
import kotlin.C24w;

/* loaded from: classes2.dex */
public final class InstallerTaskRecordDao_Impl extends InstallerTaskRecordDao {
    public final AnonymousClass295 __db;
    public final C23o<InstallerTaskRecord> __insertionAdapterOfInstallerTaskRecord;
    public final InstallerTypeConverter __installerTypeConverter = new InstallerTypeConverter();
    public final AnonymousClass253 __preparedStmtOfNukeInstallerTaskRecordTable;
    public final C24w<InstallerTaskRecord> __updateAdapterOfInstallerTaskRecord;

    public InstallerTaskRecordDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfInstallerTaskRecord = new C23o<InstallerTaskRecord>(anonymousClass295) { // from class: com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl.1
        };
        this.__updateAdapterOfInstallerTaskRecord = new C24w<InstallerTaskRecord>(anonymousClass295) { // from class: com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl.2
        };
        this.__preparedStmtOfNukeInstallerTaskRecordTable = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl.3
        };
    }
}
