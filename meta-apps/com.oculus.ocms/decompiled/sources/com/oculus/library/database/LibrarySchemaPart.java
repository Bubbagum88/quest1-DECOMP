package com.oculus.library.database;

import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.database.supplier.TablesDbSchemaPart;

@Dependencies({"_UL__ULSEP_com_oculus_library_database_LibraryTable_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LibrarySchemaPart extends TablesDbSchemaPart {
    public static final String PART_NAME = "library";
    public static final int VERSION = 39;
    public LibraryTable mLibraryTable;

    @Inject
    public LibrarySchemaPart(LibraryTable libraryTable) {
        super(ImmutableList.A06(libraryTable), "library", 39, true);
        this.mLibraryTable = libraryTable;
    }

    @Override // com.oculus.database.supplier.TablesDbSchemaPart, com.oculus.database.supplier.SharedSQLiteSchemaPart
    public final void A01(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        super.A01(sQLiteDatabase, i, i2);
        if (i < 11 || i < 12 || i < 13 || i < 14 || i < 15 || i < 16 || i < 17 || i < 18 || i < 19 || i < 20 || i < 21 || i < 22 || i < 23 || i < 24 || i < 25 || i < 27 || i < 28 || i < 29 || i < 30 || i < 31 || i < 32 || i >= 33) {
        }
    }

    @Override // com.oculus.database.supplier.SharedSQLiteSchemaPart
    public final void A00(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        super.A01(sQLiteDatabase, i, i2);
    }
}
