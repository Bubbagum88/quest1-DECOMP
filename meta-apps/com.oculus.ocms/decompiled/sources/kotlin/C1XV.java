package kotlin;

import android.database.Cursor;
import android.database.sqlite.SQLiteCursor;
import android.database.sqlite.SQLiteCursorDriver;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteQuery;
import java.io.IOException;

/* renamed from: X.1XV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XV implements C1Xg {
    public static final String[] A01 = new String[0];
    public final SQLiteDatabase A00;

    public static SQLiteDatabase A00(C1XZ c1xz) {
        return ((C1XV) C1ZY.A00((C1ZY) c1xz.mOpenHelper).A01()).A00;
    }

    public static SQLiteDatabase A01(Object obj, String str) {
        SQLiteDatabase sQLiteDatabase = ((C1XV) obj).A00;
        sQLiteDatabase.execSQL(str);
        return sQLiteDatabase;
    }

    public static void A02(Object obj, String str) {
        ((C1XV) obj).A00.execSQL(str);
    }

    @Override // kotlin.C1Xg
    public final Cursor A5H(final InterfaceC07401la interfaceC07401la) {
        return this.A00.rawQueryWithFactory(new SQLiteDatabase.CursorFactory() { // from class: X.1hx
            @Override // android.database.sqlite.SQLiteDatabase.CursorFactory
            public final Cursor newCursor(SQLiteDatabase sQLiteDatabase, SQLiteCursorDriver sQLiteCursorDriver, String str, SQLiteQuery sQLiteQuery) {
                interfaceC07401la.A1N(new C1kY(sQLiteQuery));
                return new SQLiteCursor(sQLiteCursorDriver, str, sQLiteQuery);
            }
        }, interfaceC07401la.A3S(), A01, null);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    public C1XV(SQLiteDatabase sQLiteDatabase) {
        this.A00 = sQLiteDatabase;
    }
}
