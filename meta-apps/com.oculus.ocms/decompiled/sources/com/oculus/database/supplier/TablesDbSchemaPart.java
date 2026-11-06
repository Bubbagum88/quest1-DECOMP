package com.oculus.database.supplier;

import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.schema.ApkUpdateSchemaPart;
import com.oculus.database.sqlite.SqlTable;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass008;

/* loaded from: classes2.dex */
public class TablesDbSchemaPart extends SharedSQLiteSchemaPart {
    public final ImmutableList<SqlTable> mTables;

    public TablesDbSchemaPart(ImmutableList immutableList) {
        super(ApkUpdateSchemaPart.PART_NAME, 11, false);
        this.mTables = immutableList;
    }

    @Override // com.oculus.database.supplier.SharedSQLiteSchemaPart
    public void A01(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        AbstractC04120in<SqlTable> it = this.mTables.iterator();
        while (it.hasNext()) {
            SqlTable next = it.next();
            sQLiteDatabase.execSQL(AnonymousClass008.A06("DROP TABLE IF EXISTS ", next.mName));
            next.A01(sQLiteDatabase);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlTable;>;Z)V */
    public TablesDbSchemaPart(ImmutableList immutableList, String str, int i, boolean z) {
        super("library", 39, true);
        this.mTables = immutableList;
    }
}
