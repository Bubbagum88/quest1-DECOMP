package com.oculus.appmanager.info.schema;

import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.ultralight.Dependencies;
import com.google.common.collect.ImmutableList;
import com.oculus.database.supplier.TablesDbSchemaPart;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_com_oculus_appmanager_info_schema_ApkUpdateTable_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_appmanager_info_schema_ApkUpdateExtrasTable_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class ApkUpdateSchemaPart extends TablesDbSchemaPart {
    public static final String PART_NAME = "apk_updates";
    public static final int VERSION = 11;
    public final ApkUpdateExtrasTable mApkUpdateExtrasTable;
    public final ApkUpdateTable mApkUpdateTable;

    @Inject
    public ApkUpdateSchemaPart(ApkUpdateExtrasTable apkUpdateExtrasTable, ApkUpdateTable apkUpdateTable) {
        super(ImmutableList.A06(apkUpdateTable, apkUpdateExtrasTable), PART_NAME, 11);
        this.mApkUpdateTable = apkUpdateTable;
        this.mApkUpdateExtrasTable = apkUpdateExtrasTable;
    }

    @Override // com.oculus.database.supplier.TablesDbSchemaPart, com.oculus.database.supplier.SharedSQLiteSchemaPart
    public final void A00(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        super.A00(sQLiteDatabase, i, i2);
        if (i < 2 || i < 3 || i < 4 || i < 5 || i < 6 || i < 7 || i < 8 || i < 9 || i < 10 || i < 11) {
            sQLiteDatabase.delete(this.mApkUpdateTable.mName, null, null);
        }
    }
}
