package kotlin;

import android.database.Cursor;
import android.database.sqlite.SQLiteCursor;
import android.database.sqlite.SQLiteCursorDriver;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteQuery;
import java.io.IOException;

/* renamed from: X.21S, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C21S implements C29C {
    public static final String[] A01 = new String[0];
    public final SQLiteDatabase A00;

    public static SQLiteDatabase A00(AnonymousClass295 anonymousClass295) {
        return ((C21S) C29Q.A00((C29Q) anonymousClass295.mOpenHelper).A01()).A00;
    }

    public static SQLiteDatabase A01(Object obj, String str) {
        SQLiteDatabase sQLiteDatabase = ((C21S) obj).A00;
        sQLiteDatabase.execSQL(str);
        return sQLiteDatabase;
    }

    public static void A02(Object obj, String str) {
        ((C21S) obj).A00.execSQL(str);
    }

    @Override // kotlin.C29C
    public final Cursor A6f(final C21W c21w) {
        return this.A00.rawQueryWithFactory(new SQLiteDatabase.CursorFactory() { // from class: X.21T
            @Override // android.database.sqlite.SQLiteDatabase.CursorFactory
            public final Cursor newCursor(SQLiteDatabase sQLiteDatabase, SQLiteCursorDriver sQLiteCursorDriver, String str, SQLiteQuery sQLiteQuery) {
                c21w.A1L(new C21V(sQLiteQuery));
                return new SQLiteCursor(sQLiteCursorDriver, str, sQLiteQuery);
            }
        }, c21w.A3c(), A01, null);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    public C21S(SQLiteDatabase sQLiteDatabase) {
        this.A00 = sQLiteDatabase;
    }
}
