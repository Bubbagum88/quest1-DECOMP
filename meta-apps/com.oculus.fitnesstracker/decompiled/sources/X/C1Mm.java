package X;

import android.content.Context;
import android.database.Cursor;
import android.database.DatabaseErrorHandler;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.database.sqlite.SQLiteOpenHelper;
import android.util.Log;
import android.util.Pair;
import androidx.work.impl.WorkDatabase_Impl;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Mm, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mm extends SQLiteOpenHelper {
    public boolean A00;
    public final C1Ml A01;
    public final C1MZ[] A02;

    public final synchronized C1Mf A01() {
        C1Mf A00;
        this.A00 = false;
        SQLiteDatabase writableDatabase = super.getWritableDatabase();
        if (this.A00) {
            close();
            A00 = A01();
        } else {
            A00 = A00(writableDatabase);
        }
        return A00;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper, java.lang.AutoCloseable
    public final synchronized void close() {
        super.close();
        this.A02[0] = null;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        this.A00 = true;
        this.A01.A02(A00(sQLiteDatabase), i, i2);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        this.A00 = true;
        this.A01.A02(A00(sQLiteDatabase), i, i2);
    }

    public C1Mm(Context context, final C1Ml c1Ml, String str, final C1MZ[] c1mzArr) {
        super(context, str, null, 12, new DatabaseErrorHandler() { // from class: X.1Mj
            @Override // android.database.DatabaseErrorHandler
            public final void onCorruption(SQLiteDatabase sQLiteDatabase) {
                C1MZ[] c1mzArr2 = c1mzArr;
                C1MZ c1mz = c1mzArr2[0];
                if (c1mz == null || c1mz.A00 != sQLiteDatabase) {
                    c1mzArr2[0] = new C1MZ(sQLiteDatabase);
                }
                C1MZ c1mz2 = c1mzArr2[0];
                Log.e("SupportSQLite", C000200j.A0E("Corruption reported by sqlite on database: ", c1mz2.A00.getPath()));
                SQLiteDatabase sQLiteDatabase2 = c1mz2.A00;
                if (sQLiteDatabase2.isOpen()) {
                    List<Pair<String, String>> list = null;
                    try {
                        try {
                            list = sQLiteDatabase2.getAttachedDbs();
                        } finally {
                            if (list != null) {
                                Iterator<Pair<String, String>> it = list.iterator();
                                while (it.hasNext()) {
                                    C1Ml.A01((String) it.next().second);
                                }
                            } else {
                                C1Ml.A01(sQLiteDatabase2.getPath());
                            }
                        }
                    } catch (SQLiteException unused) {
                    }
                    try {
                        c1mz2.close();
                    } catch (IOException unused2) {
                    }
                }
            }
        });
        this.A01 = c1Ml;
        this.A02 = c1mzArr;
    }

    private final C1MZ A00(SQLiteDatabase sQLiteDatabase) {
        C1MZ[] c1mzArr = this.A02;
        C1MZ c1mz = c1mzArr[0];
        if (c1mz == null || c1mz.A00 != sQLiteDatabase) {
            c1mzArr[0] = new C1MZ(sQLiteDatabase);
        }
        return c1mzArr[0];
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        C1Ml c1Ml = this.A01;
        C1MZ A00 = A00(sQLiteDatabase);
        C1Mg c1Mg = (C1Mg) c1Ml;
        Cursor A6o = A00.A6o(new C1LQ("SELECT count(*) FROM sqlite_master WHERE name != 'android_metadata'", null));
        try {
            boolean z = false;
            if (A6o.moveToFirst()) {
                if (A6o.getInt(0) == 0) {
                    z = true;
                }
            }
            A6o.close();
            C1Mh c1Mh = c1Mg.A01;
            c1Mh.A04(A00);
            if (!z) {
                C1Mp A03 = c1Mh.A03(A00);
                if (!A03.A01) {
                    throw AnonymousClass000.A0G(C000200j.A0E("Pre-packaged database has an invalid schema: ", A03.A00));
                }
            }
            C1Mg.A00(A00);
            WorkDatabase_Impl workDatabase_Impl = c1Mh.A00;
            List list = ((C1Me) workDatabase_Impl).A01;
            if (list != null) {
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    ((C1Me) workDatabase_Impl).A01.get(i);
                }
            }
        } catch (Throwable th) {
            A6o.close();
            throw th;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x007b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // android.database.sqlite.SQLiteOpenHelper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onOpen(android.database.sqlite.SQLiteDatabase r12) {
        /*
            Method dump skipped, instructions count: 253
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Mm.onOpen(android.database.sqlite.SQLiteDatabase):void");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onConfigure(SQLiteDatabase sQLiteDatabase) {
        A00(sQLiteDatabase);
    }
}
