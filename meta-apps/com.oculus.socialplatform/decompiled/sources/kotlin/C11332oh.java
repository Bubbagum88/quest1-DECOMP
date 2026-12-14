package kotlin;

import android.content.Context;
import android.database.Cursor;
import android.database.DatabaseErrorHandler;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.database.sqlite.SQLiteOpenHelper;
import android.util.Log;
import android.util.Pair;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2oh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11332oh extends SQLiteOpenHelper {
    public boolean A00;
    public final AbstractC11322og A01;
    public final C11342oi[] A02;

    public final synchronized C2n3 A01() {
        C2n3 A00;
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

    public C11332oh(Context context, final AbstractC11322og abstractC11322og, String str, final C11342oi[] c11342oiArr) {
        super(context, str, null, abstractC11322og.A00, new DatabaseErrorHandler() { // from class: X.2of
            @Override // android.database.DatabaseErrorHandler
            public final void onCorruption(SQLiteDatabase sQLiteDatabase) {
                C11342oi[] c11342oiArr2 = c11342oiArr;
                C11342oi c11342oi = c11342oiArr2[0];
                if (c11342oi == null || c11342oi.A00 != sQLiteDatabase) {
                    c11342oiArr2[0] = new C11342oi(sQLiteDatabase);
                }
                C11342oi c11342oi2 = c11342oiArr2[0];
                Log.e("SupportSQLite", C03K.A05("Corruption reported by sqlite on database: ", c11342oi2.A00.getPath()));
                SQLiteDatabase sQLiteDatabase2 = c11342oi2.A00;
                if (sQLiteDatabase2.isOpen()) {
                    List<Pair<String, String>> list = null;
                    try {
                        try {
                            list = sQLiteDatabase2.getAttachedDbs();
                        } finally {
                            if (list != null) {
                                Iterator<Pair<String, String>> it = list.iterator();
                                while (it.hasNext()) {
                                    AbstractC11322og.A01((String) it.next().second);
                                }
                            } else {
                                AbstractC11322og.A01(sQLiteDatabase2.getPath());
                            }
                        }
                    } catch (SQLiteException unused) {
                    }
                    try {
                        c11342oi2.close();
                    } catch (IOException unused2) {
                    }
                }
            }
        });
        this.A01 = abstractC11322og;
        this.A02 = c11342oiArr;
    }

    private final C11342oi A00(SQLiteDatabase sQLiteDatabase) {
        C11342oi[] c11342oiArr = this.A02;
        C11342oi c11342oi = c11342oiArr[0];
        if (c11342oi == null || c11342oi.A00 != sQLiteDatabase) {
            c11342oiArr[0] = new C11342oi(sQLiteDatabase);
        }
        return c11342oiArr[0];
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        AbstractC11322og abstractC11322og = this.A01;
        C11342oi A00 = A00(sQLiteDatabase);
        C10872mQ c10872mQ = (C10872mQ) abstractC11322og;
        Cursor A002 = C10592lL.A00(A00, "SELECT count(*) FROM sqlite_master WHERE name != 'android_metadata'");
        try {
            boolean z = false;
            if (A002.moveToFirst()) {
                if (A002.getInt(0) == 0) {
                    z = true;
                }
            }
            A002.close();
            AbstractC11102nG abstractC11102nG = c10872mQ.A01;
            abstractC11102nG.createAllTables(A00);
            if (!z) {
                C2oq onValidateSchema = abstractC11102nG.onValidateSchema(A00);
                if (!onValidateSchema.A01) {
                    throw C1Gc.A0m("Pre-packaged database has an invalid schema: ", onValidateSchema.A00);
                }
            }
            C10872mQ.A00(c10872mQ, A00);
            abstractC11102nG.onCreate(A00);
        } catch (Throwable th) {
            A002.close();
            throw th;
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onOpen(SQLiteDatabase sQLiteDatabase) {
        if (this.A00) {
            return;
        }
        AbstractC11322og abstractC11322og = this.A01;
        C11342oi A00 = A00(sQLiteDatabase);
        C10872mQ c10872mQ = (C10872mQ) abstractC11322og;
        Cursor A002 = C10592lL.A00(A00, "SELECT 1 FROM sqlite_master WHERE type = 'table' AND name='room_master_table'");
        try {
            boolean z = false;
            if (A002.moveToFirst()) {
                if (A002.getInt(0) != 0) {
                    z = true;
                }
            }
            if (z) {
                Cursor A7c = A00.A7c(new C10592lL("SELECT identity_hash FROM room_master_table WHERE id = 42 LIMIT 1", null));
                try {
                    String string = A7c.moveToFirst() ? A7c.getString(0) : null;
                    A7c.close();
                    if (!c10872mQ.A02.equals(string) && !c10872mQ.A03.equals(string)) {
                        throw AnonymousClass001.A0N("Room cannot verify the data integrity. Looks like you've changed schema but forgot to update the version number. You can simply fix this by increasing the version number.");
                    }
                } catch (Throwable th) {
                    A7c.close();
                    throw th;
                }
            } else {
                C2oq onValidateSchema = c10872mQ.A01.onValidateSchema(A00);
                if (!onValidateSchema.A01) {
                    throw C1Gc.A0m("Pre-packaged database has an invalid schema: ", onValidateSchema.A00);
                }
                C10872mQ.A00(c10872mQ, A00);
            }
            c10872mQ.A01.onOpen(A00);
            c10872mQ.A00 = null;
        } finally {
            A002.close();
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onConfigure(SQLiteDatabase sQLiteDatabase) {
        A00(sQLiteDatabase);
    }
}
