package com.oculus.database.supplier;

import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.collect.ImmutableList;
import com.oculus.database.sqlite.SqlTable;
import kotlin.AbstractC03390bp;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class TablesDbSchemaPart extends SharedSQLiteSchemaPart {
    public final ImmutableList<SqlTable> mTables;

    @Override // com.oculus.database.supplier.SharedSQLiteSchemaPart
    public void A00(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        AbstractC03390bp<SqlTable> it = this.mTables.iterator();
        while (it.hasNext()) {
            SqlTable next = it.next();
            sQLiteDatabase.execSQL(C003303x.A02("DROP TABLE IF EXISTS ", next.mName));
            next.A01(sQLiteDatabase);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlTable;>;)V */
    public TablesDbSchemaPart(ImmutableList immutableList, String str, int i) {
        super(str, i);
        this.mTables = immutableList;
    }
}
