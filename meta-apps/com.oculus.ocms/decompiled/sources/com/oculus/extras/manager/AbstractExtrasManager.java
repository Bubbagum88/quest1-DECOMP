package com.oculus.extras.manager;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.collect.ImmutableMap;
import com.oculus.database.supplier.AbstractDatabaseSupplier;
import com.oculus.extras.Extras;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class AbstractExtrasManager {
    public final AbstractDatabaseSupplier mDatabaseSupplier;
    public final String mIdColumnName;
    public final String mKeyColumnName;
    public final String mTableName;
    public final String mValueColumnName;

    public final Extras A00(long j) {
        Cursor cursorQuery = this.mDatabaseSupplier.A01().query(this.mTableName, new String[]{this.mKeyColumnName, this.mValueColumnName}, AnonymousClass008.A06(this.mIdColumnName, " = ?"), new String[]{Long.toString(j)}, null, null, null);
        if (cursorQuery != null) {
            if (cursorQuery.moveToFirst()) {
                HashMap mapA0e = AnonymousClass000.A0e();
                int columnIndex = cursorQuery.getColumnIndex(this.mKeyColumnName);
                int columnIndex2 = cursorQuery.getColumnIndex(this.mValueColumnName);
                while (!cursorQuery.isAfterLast()) {
                    String string = cursorQuery.getString(columnIndex);
                    String string2 = cursorQuery.getString(columnIndex2);
                    if (string != null && string2 != null) {
                        mapA0e.put(string, string2);
                    }
                    cursorQuery.moveToNext();
                }
                cursorQuery.close();
                return new Extras(mapA0e);
            }
            cursorQuery.close();
        }
        return new Extras(new HashMap(AnonymousClass000.A0e()));
    }

    public final void A01(Extras extras, long j) {
        ImmutableMap<String, String> immutableMap = extras.mData;
        SQLiteDatabase sQLiteDatabaseA01 = this.mDatabaseSupplier.A01();
        sQLiteDatabaseA01.beginTransaction();
        try {
            Iterator itA0u = C04790l0.A0u(immutableMap);
            while (itA0u.hasNext()) {
                sQLiteDatabaseA01.delete(this.mTableName, AnonymousClass008.A0D(this.mIdColumnName, " = ? AND ", this.mKeyColumnName, " = ?"), new String[]{Long.toString(j), AnonymousClass000.A0T(itA0u)});
            }
            Iterator itA0g = AnonymousClass000.A0g(immutableMap);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                String strA0v = C04780kz.A0v(entryA0h);
                String strA0r = C04790l0.A0r(entryA0h);
                if (strA0r != null) {
                    ContentValues contentValues = new ContentValues();
                    C04780kz.A16(contentValues, this.mIdColumnName, j);
                    contentValues.put(this.mKeyColumnName, strA0v);
                    contentValues.put(this.mValueColumnName, strA0r);
                    sQLiteDatabaseA01.insert(this.mTableName, null, contentValues);
                }
            }
            sQLiteDatabaseA01.setTransactionSuccessful();
        } finally {
            sQLiteDatabaseA01.endTransaction();
        }
    }

    public AbstractExtrasManager(AbstractDatabaseSupplier abstractDatabaseSupplier, String str, String str2, String str3, String str4) {
        this.mDatabaseSupplier = abstractDatabaseSupplier;
        this.mTableName = str;
        this.mIdColumnName = str2;
        this.mKeyColumnName = str3;
        this.mValueColumnName = str4;
    }
}
