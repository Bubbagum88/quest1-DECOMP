package X;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0zg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12770zg extends SQLiteOpenHelper {
    public SQLiteDatabase A00;
    public final C12820zl A01;
    public final C0nK A02;
    public final AnonymousClass107 A03;
    public final C0w9 A04;

    public static String A00() {
        String stackTraceString = Log.getStackTraceString(null);
        C0LX.A0G("AbstractDAOItem", stackTraceString);
        return AnonymousClass002.A02("Can't access DAO when it is already closed: ", stackTraceString);
    }

    public static void A05(SQLiteDatabase sQLiteDatabase, AnonymousClass105 anonymousClass105) {
        try {
            InterfaceC12930zx interfaceC12930zx = (InterfaceC12930zx) Class.forName(null).newInstance();
            A06(sQLiteDatabase, "SAVEPOINT ", "migrate_data_savepoint");
            try {
                try {
                    interfaceC12930zx.A3w(sQLiteDatabase, anonymousClass105);
                } catch (AnonymousClass102 | SQLException unused) {
                    A06(sQLiteDatabase, ";ROLLBACK TRANSACTION TO SAVEPOINT ", "migrate_data_savepoint");
                }
                A06(sQLiteDatabase, "RELEASE SAVEPOINT ", "migrate_data_savepoint");
            } finally {
            }
        } catch (ClassNotFoundException | IllegalAccessException | InstantiationException unused2) {
        }
    }

    public static void A08(SQLiteDatabase sQLiteDatabase, String str, C12790zi[] c12790ziArr) {
        sQLiteDatabase.delete("sqliteproc_schema", "table_name = ?", new String[]{str});
        ContentValues contentValues = new ContentValues();
        for (C12790zi c12790zi : c12790ziArr) {
            contentValues.put("table_name", str);
            contentValues.put("name", c12790zi.A03);
            contentValues.put("type_name", c12790zi.A06);
            contentValues.put("default_value", c12790zi.A00);
            contentValues.put("is_nullable", Boolean.valueOf(c12790zi.A0A));
            contentValues.put("is_primary", Boolean.valueOf(c12790zi.A0B));
            contentValues.put("is_autoincrement", Boolean.valueOf(c12790zi.A08));
            contentValues.put("is_deleted", Boolean.valueOf(c12790zi.A09));
            contentValues.put("is_added", Boolean.valueOf(c12790zi.A07));
            contentValues.put("foreign_table", c12790zi.A02);
            contentValues.put("foreign_column", c12790zi.A01);
            contentValues.put("on_foreign_key_update", c12790zi.A05);
            contentValues.put("on_foreign_key_delete", c12790zi.A04);
            sQLiteDatabase.insert("sqliteproc_schema", null, contentValues);
        }
    }

    public static void A0A(SQLiteDatabase sQLiteDatabase, String str, C12910zv[] c12910zvArr) {
        for (C12910zv c12910zv : c12910zvArr) {
            StringBuilder A0O = AnonymousClass000.A0O("CREATE ");
            if (c12910zv.A00) {
                A0O.append("UNIQUE ");
            }
            A0O.append("INDEX ");
            A0O.append(str);
            String[] strArr = c12910zv.A01;
            int length = strArr.length;
            for (String str2 : strArr) {
                A0O.append("_");
                A0O.append(str2);
            }
            A0O.append(" ON ");
            A0O.append(str);
            A0O.append("(");
            A0O.append(strArr[0]);
            String[] strArr2 = c12910zv.A02;
            String str3 = strArr2[0];
            if (!str3.isEmpty()) {
                A0O.append(" ");
                A0O.append(str3);
            }
            for (int i = 1; i < length; i++) {
                A0O.append(',');
                A0O.append(strArr[i]);
                if (!strArr2[i].isEmpty()) {
                    A0O.append(" ");
                    A0O.append(strArr2[i]);
                }
            }
            sQLiteDatabase.execSQL(AnonymousClass000.A0G(")", A0O));
        }
    }

    public static void A0E(String str, Map map, C12790zi[] c12790ziArr) {
        for (C12790zi c12790zi : c12790ziArr) {
            String str2 = c12790zi.A02;
            if (str2 != null) {
                Set set = (Set) map.get(str2);
                if (set == null) {
                    set = C0S9.A0n();
                    map.put(str2, set);
                }
                set.add(str);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.107] */
    public C12770zg(Context context, C12820zl c12820zl, C0w9 c0w9) {
        super(context, "AssistantTtsConfig.db", (SQLiteDatabase.CursorFactory) null, 4);
        this.A02 = new C0nK() { // from class: X.0zu
            @Override // X.C0nK
            public final SQLiteDatabase A2A() {
                return C12770zg.this.A00;
            }
        };
        this.A04 = c0w9;
        this.A01 = c12820zl;
        this.A03 = new Object() { // from class: X.107
        };
    }

    public static String A01(C12850zp c12850zp, final String str) {
        Cursor A00 = c12850zp.A00(new AnonymousClass106(str) { // from class: X.0zs
            public final String A00;

            @Override // X.AnonymousClass106
            public final Object[] A2s() {
                return new Object[]{"sqliteproc_metadata ", new String[]{"_id", "hash"}, "table_name = ?", new String[]{String.valueOf(this.A00)}, null, null, null};
            }

            {
                this.A00 = str;
            }
        });
        if (A00 == null) {
            throw AnonymousClass000.A09("cursor is null");
        }
        try {
            if (A00.isClosed()) {
                throw AnonymousClass000.A0A(A00());
            }
            return A00.moveToFirst() ? A00.getString(1) : null;
        } finally {
            A00.close();
        }
    }

    private void A03(SQLiteDatabase sQLiteDatabase) {
        sQLiteDatabase.execSQL("PRAGMA defer_foreign_keys = ON");
        Iterator it = A02(new C12850zp(this.A02)).iterator();
        while (it.hasNext()) {
            A06(sQLiteDatabase, "DROP TABLE IF EXISTS ", AnonymousClass000.A0K(it));
        }
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS sqliteproc_metadata");
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS sqliteproc_schema");
    }

    public static void A07(SQLiteDatabase sQLiteDatabase, String str, String str2, String str3) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("table_name", str);
        contentValues.put("hash", str2);
        contentValues.put("index_hash", str3);
        sQLiteDatabase.insertWithOnConflict("sqliteproc_metadata", null, contentValues, 5);
    }

    public static void A09(SQLiteDatabase sQLiteDatabase, String str, C12790zi[] c12790ziArr, C12910zv[] c12910zvArr) {
        Trace.beginSection("createTableWithIndices");
        try {
            StringBuilder A0O = AnonymousClass000.A0O("CREATE TABLE ");
            A0O.append(str);
            A0O.append(" (");
            int length = c12790ziArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                C12790zi c12790zi = c12790ziArr[i];
                if (!c12790zi.A09) {
                    A0C(c12790zi, A0O);
                    break;
                }
                i++;
            }
            while (true) {
                i++;
                if (i >= length) {
                    sQLiteDatabase.execSQL(AnonymousClass000.A0J(A0O, ')'));
                    A0A(sQLiteDatabase, str, c12910zvArr);
                    return;
                } else {
                    C12790zi c12790zi2 = c12790ziArr[i];
                    if (!c12790zi2.A09) {
                        C0SA.A0e(A0O);
                        A0C(c12790zi2, A0O);
                    }
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    public static void A0C(C12790zi c12790zi, StringBuilder sb) {
        sb.append(c12790zi.A03);
        sb.append(" ");
        sb.append(c12790zi.A06);
        sb.append(" ");
        String str = c12790zi.A00;
        if (str != null) {
            sb.append("DEFAULT ");
            sb.append(str);
            sb.append(" ");
        }
        if (!c12790zi.A0A) {
            sb.append("NOT NULL ");
        }
        if (c12790zi.A0B) {
            sb.append("PRIMARY KEY ");
        }
        if (c12790zi.A08) {
            sb.append("AUTOINCREMENT ");
        }
        String str2 = c12790zi.A02;
        if (str2 == null && c12790zi.A01 == null) {
            return;
        }
        sb.append("REFERENCES ");
        sb.append(str2);
        sb.append("(");
        sb.append(c12790zi.A01);
        sb.append(")");
        sb.append(" ON UPDATE ");
        sb.append(c12790zi.A05);
        sb.append(" ON DELETE ");
        sb.append(c12790zi.A04);
    }

    public static void A0D(String str, String str2) {
        C0LX.A0G("SchemaMigrator", AnonymousClass002.A08("[", str, "]: ", str2));
    }

    public static C12790zi[] A0F(C12850zp c12850zp, final String str) {
        Cursor A00 = c12850zp.A00(new AnonymousClass106(str) { // from class: X.0zj
            public final String A00;

            @Override // X.AnonymousClass106
            public final Object[] A2s() {
                return new Object[]{"sqliteproc_schema ", new String[]{"_id", "name", "type_name", "default_value", "is_nullable", "is_primary", "is_autoincrement", "is_deleted", "is_added", "foreign_table", "foreign_column", "on_foreign_key_update", "on_foreign_key_delete"}, "table_name = ?", new String[]{String.valueOf(this.A00)}, null, null, null};
            }

            {
                this.A00 = str;
            }
        });
        if (A00 == null) {
            throw AnonymousClass000.A09("cursor is null");
        }
        try {
            if (A00.isClosed()) {
                throw AnonymousClass000.A0A(A00());
            }
            C12790zi[] c12790ziArr = new C12790zi[A00.getCount()];
            int i = 0;
            while (!A00.isClosed()) {
                if (!A00.moveToNext()) {
                    return c12790ziArr;
                }
                if (A00.getString(1) != null && A00.getString(2) != null) {
                    c12790ziArr[i] = new C12790zi(A00.getString(1), A00.getString(2), A00.getString(3), A00.getString(9), A00.getString(10), A00.getString(11), A00.getString(12), AnonymousClass000.A0g(A00.getInt(4)), AnonymousClass000.A0g(A00.getInt(5)), AnonymousClass000.A0g(A00.getInt(6)), AnonymousClass000.A0g(A00.getInt(7)), AnonymousClass000.A0g(A00.getInt(8)));
                }
                i++;
            }
            throw AnonymousClass000.A0A(A00());
        } finally {
            A00.close();
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onConfigure(SQLiteDatabase sQLiteDatabase) {
        this.A00 = sQLiteDatabase;
        sQLiteDatabase.setForeignKeyConstraintsEnabled(true);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        if (this.A00 == null) {
            onConfigure(sQLiteDatabase);
        }
        Trace.beginSection("onCreate");
        try {
            A09(sQLiteDatabase, "sqliteproc_metadata", InterfaceC12810zk.A00, InterfaceC12810zk.A01);
            A09(sQLiteDatabase, "sqliteproc_schema", InterfaceC12780zh.A00, InterfaceC12780zh.A01);
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        if (this.A00 == null) {
            onConfigure(sQLiteDatabase);
        }
        A03(sQLiteDatabase);
        onCreate(sQLiteDatabase);
        C0S9.A0n().add("metadata_version_downgrade");
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0349 A[Catch: all -> 0x051d, SQLiteException -> 0x0520, TryCatch #5 {SQLiteException -> 0x0520, blocks: (B:14:0x006c, B:17:0x0081, B:19:0x0096, B:20:0x0339, B:21:0x0343, B:23:0x0349, B:24:0x0353, B:28:0x0361, B:31:0x0368, B:35:0x0371, B:38:0x00a5, B:40:0x00ad, B:195:0x0340, B:202:0x0394, B:203:0x0397, B:207:0x039a, B:209:0x03a0, B:211:0x03ac, B:213:0x03ba, B:214:0x03c6, B:216:0x03cc, B:219:0x03d7, B:220:0x03e1, B:222:0x03e7, B:225:0x03f6, B:233:0x03fa, B:235:0x0401, B:236:0x0411, B:238:0x0417, B:241:0x0421, B:244:0x0429, B:247:0x0431, B:250:0x0439, B:258:0x0442, B:259:0x0448, B:261:0x044e, B:264:0x0458, B:267:0x0460, B:270:0x0468, B:273:0x0470, B:281:0x0479, B:283:0x047c, B:285:0x0483, B:287:0x0495, B:289:0x04a2, B:292:0x04df, B:293:0x04ef, B:295:0x04f5, B:297:0x0513, B:300:0x04a5, B:302:0x04ac, B:304:0x04be, B:306:0x04cb, B:312:0x04d3), top: B:13:0x006c, outer: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x035f  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0365  */
    /* JADX WARN: Type inference failed for: r0v66, types: [X.105] */
    /* JADX WARN: Type inference failed for: r0v74, types: [X.105] */
    @Override // android.database.sqlite.SQLiteOpenHelper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onOpen(android.database.sqlite.SQLiteDatabase r42) {
        /*
            Method dump skipped, instructions count: 1500
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12770zg.onOpen(android.database.sqlite.SQLiteDatabase):void");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        if (this.A00 == null) {
            onConfigure(sQLiteDatabase);
        }
        if (i < 3) {
            A03(sQLiteDatabase);
            onCreate(sQLiteDatabase);
            C0S9.A0n().add("metadata_version_upgrade_old");
            return;
        }
        Trace.beginSection("upgrade_metadata");
        A06(sQLiteDatabase, "SAVEPOINT ", "update_metadata_savepoint");
        sQLiteDatabase.execSQL("PRAGMA defer_foreign_keys = ON");
        SQLException e = null;
        if (i == 3) {
            try {
                try {
                    sQLiteDatabase.execSQL("ALTER TABLE sqliteproc_metadata ADD COLUMN index_hash TEXT;");
                    sQLiteDatabase.execSQL(AnonymousClass002.A07("CREATE TABLE _temp_sqliteproc_schema (", "_id INTEGER NOT NULL PRIMARY KEY AUTOINCREMENT, table_name TEXT NOT NULL, name TEXT NOT NULL, type_name TEXT NOT NULL, default_value TEXT, is_nullable INTEGER NOT NULL, is_primary INTEGER NOT NULL, is_autoincrement INTEGER NOT NULL, is_deleted INTEGER NOT NULL, is_added INTEGER NOT NULL, foreign_table TEXT, foreign_column TEXT, on_foreign_key_update TEXT, on_foreign_key_delete TEXT", ")"));
                    sQLiteDatabase.execSQL(AnonymousClass002.A09("INSERT OR IGNORE INTO _temp_sqliteproc_schema (", "_id, table_name, name, type_name, default_value, is_nullable, is_primary, is_autoincrement, is_deleted, is_added, foreign_table, foreign_column, on_foreign_key_update, on_foreign_key_delete", ")SELECT ", "_id, table_name, name, type_name, default_value, is_nullable, is_primary, is_autoincrement, is_deleted, is_added, foreign_table, foreign_column, on_foreign_key_update, on_foreign_key_delete", " FROM sqliteproc_schema;"));
                    sQLiteDatabase.execSQL("DROP TABLE sqliteproc_schema;");
                    sQLiteDatabase.execSQL(AnonymousClass002.A07("CREATE TABLE sqliteproc_schema (", "_id INTEGER NOT NULL PRIMARY KEY AUTOINCREMENT, table_name TEXT NOT NULL, name TEXT NOT NULL, type_name TEXT NOT NULL, default_value TEXT, is_nullable INTEGER NOT NULL, is_primary INTEGER NOT NULL, is_autoincrement INTEGER NOT NULL, is_deleted INTEGER NOT NULL, is_added INTEGER NOT NULL, foreign_table TEXT, foreign_column TEXT, on_foreign_key_update TEXT, on_foreign_key_delete TEXT", ")"));
                    sQLiteDatabase.execSQL("CREATE UNIQUE INDEX sqliteproc_schema_name_table_name ON sqliteproc_schema(name, table_name)");
                    sQLiteDatabase.execSQL(AnonymousClass002.A09("INSERT OR IGNORE INTO sqliteproc_schema (", "_id, table_name, name, type_name, default_value, is_nullable, is_primary, is_autoincrement, is_deleted, is_added, foreign_table, foreign_column, on_foreign_key_update, on_foreign_key_delete", ")SELECT ", "_id, table_name, name, type_name, default_value, is_nullable, is_primary, is_autoincrement, is_deleted, is_added, foreign_table, foreign_column, on_foreign_key_update, on_foreign_key_delete", " FROM _temp_sqliteproc_schema;"));
                    sQLiteDatabase.execSQL("DROP TABLE _temp_sqliteproc_schema");
                } catch (SQLException e2) {
                    e = e2;
                    A06(sQLiteDatabase, ";ROLLBACK TRANSACTION TO SAVEPOINT ", "update_metadata_savepoint");
                }
            } finally {
                A06(sQLiteDatabase, "RELEASE SAVEPOINT ", "update_metadata_savepoint");
            }
        }
        if (e != null) {
            A03(sQLiteDatabase);
            onCreate(sQLiteDatabase);
            C0S9.A0n().add("metadata_version_upgrade_error");
        }
        Trace.endSection();
    }

    public static Set A02(C12850zp c12850zp) {
        HashSet A0n = C0S9.A0n();
        Cursor A00 = c12850zp.A00(new AnonymousClass106() { // from class: X.0zt
            @Override // X.AnonymousClass106
            public final Object[] A2s() {
                return new Object[]{"sqliteproc_metadata ", new String[]{"_id", "table_name"}, null, null, null, null, null};
            }
        });
        try {
            if (A00.moveToFirst()) {
                do {
                    A0n.add(A00.getString(1));
                } while (A00.moveToNext());
            }
            A00.close();
            A0n.remove("__database__");
            return A0n;
        } catch (Throwable th) {
            if (A00 != null) {
                try {
                    A00.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }

    public static void A04(SQLiteDatabase sQLiteDatabase, C12040wt c12040wt, C12790zi[] c12790ziArr, C12910zv[] c12910zvArr) {
        StringBuilder A0L = AnonymousClass000.A0L();
        int length = c12790ziArr.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            C12790zi c12790zi = c12790ziArr[i];
            if (!c12790zi.A09) {
                A0L.append(c12790zi.A03);
                break;
            }
            i++;
        }
        while (true) {
            i++;
            if (i >= length) {
                break;
            }
            C12790zi c12790zi2 = c12790ziArr[i];
            if (!c12790zi2.A09) {
                C0SA.A0e(A0L);
                A0L.append(c12790zi2.A03);
            }
        }
        String sb = A0L.toString();
        if (!TextUtils.isEmpty(sb)) {
            A06(sQLiteDatabase, "SAVEPOINT ", "recreate_table_savepoint");
            SQLException e = null;
            try {
                try {
                    String str = c12040wt.A01;
                    String A02 = AnonymousClass002.A02("_temp_", str);
                    A09(sQLiteDatabase, A02, c12790ziArr, c12910zvArr);
                    sQLiteDatabase.execSQL(String.format("INSERT OR IGNORE INTO %s (%s) SELECT %s FROM %s", A02, sb, sb, str));
                    A06(sQLiteDatabase, "DROP TABLE ", str);
                    A09(sQLiteDatabase, str, c12790ziArr, c12910zvArr);
                    sQLiteDatabase.execSQL(String.format("INSERT OR IGNORE INTO %s (%s) SELECT %s FROM %s", str, sb, sb, A02));
                    A06(sQLiteDatabase, "DROP TABLE ", A02);
                } catch (SQLException e2) {
                    e = e2;
                    A06(sQLiteDatabase, ";ROLLBACK TRANSACTION TO SAVEPOINT ", "recreate_table_savepoint");
                }
                if (e == null) {
                    return;
                }
            } finally {
                A06(sQLiteDatabase, "RELEASE SAVEPOINT ", "recreate_table_savepoint");
            }
        }
        String str2 = c12040wt.A01;
        A06(sQLiteDatabase, "DROP TABLE IF EXISTS ", str2);
        A09(sQLiteDatabase, str2, c12790ziArr, c12910zvArr);
    }

    public static void A06(SQLiteDatabase sQLiteDatabase, String str, String str2) {
        sQLiteDatabase.execSQL(AnonymousClass002.A02(str, str2));
    }

    public static void A0B(C0nK c0nK, String str, Map map, Set set) {
        if (set.contains(str)) {
            return;
        }
        if (map.containsKey(str)) {
            Iterator it = ((Set) map.get(str)).iterator();
            while (it.hasNext()) {
                A0B(c0nK, AnonymousClass000.A0K(it), map, set);
            }
        }
        A06(c0nK.A2A(), "DROP TABLE IF EXISTS ", str);
        SQLiteDatabase A2A = c0nK.A2A();
        A2A.delete("sqliteproc_schema", "table_name = ?", new String[]{str});
        A2A.delete("sqliteproc_metadata", "table_name = ?", new String[]{str});
        set.add(str);
    }
}
