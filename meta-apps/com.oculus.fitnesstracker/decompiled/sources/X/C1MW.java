package X;

import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;

/* renamed from: X.1MW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1MW extends SQLiteOpenHelper {
    public static C1MW A02;
    public SQLiteDatabase A00;
    public Context A01;

    private synchronized void A00() {
        SQLiteDatabase sQLiteDatabase = this.A00;
        if (sQLiteDatabase != null && sQLiteDatabase.isOpen()) {
            this.A00.close();
            this.A00 = null;
        }
        this.A01.deleteDatabase("RKStorage");
    }

    public final synchronized SQLiteDatabase A02() {
        A03();
        return this.A00;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: BlockProcessor
        jadx.core.utils.exceptions.JadxRuntimeException: Found unreachable blocks
        	at jadx.core.dex.visitors.blocks.DominatorTree.sortBlocks(DominatorTree.java:34)
        	at jadx.core.dex.visitors.blocks.DominatorTree.compute(DominatorTree.java:24)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.computeDominators(BlockProcessor.java:252)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.processBlocksTree(BlockProcessor.java:55)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.visit(BlockProcessor.java:49)
        */
    public final synchronized void A03() {
        /*
            r4 = this;
            monitor-enter(r4)
            android.database.sqlite.SQLiteDatabase r0 = r4.A00     // Catch: java.lang.Throwable -> L38
            if (r0 == 0) goto Lc
            boolean r0 = r0.isOpen()     // Catch: java.lang.Throwable -> L38
            if (r0 == 0) goto Lc
            goto L35
        Lc:
            r3 = 0
            r2 = 0
            goto L12
        Lf:
            r4.A00()     // Catch: android.database.sqlite.SQLiteException -> L19 java.lang.Throwable -> L38
        L12:
            android.database.sqlite.SQLiteDatabase r0 = r4.getWritableDatabase()     // Catch: android.database.sqlite.SQLiteException -> L19 java.lang.Throwable -> L38
            r4.A00 = r0     // Catch: android.database.sqlite.SQLiteException -> L19 java.lang.Throwable -> L38
            goto L2b
        L19:
            r3 = move-exception
            r0 = 30
            java.lang.Thread.sleep(r0)     // Catch: java.lang.InterruptedException -> L20 java.lang.Throwable -> L38
            goto L23
        L20:
            X.C06920gn.A0e()     // Catch: java.lang.Throwable -> L38
        L23:
            int r2 = r2 + 1
            r0 = 2
            if (r2 >= r0) goto L2b
            if (r2 <= 0) goto L12
            goto Lf
        L2b:
            android.database.sqlite.SQLiteDatabase r2 = r4.A00     // Catch: java.lang.Throwable -> L38
            if (r2 == 0) goto L37
            r0 = 6291456(0x600000, double:3.1083923E-317)
            r2.setMaximumSize(r0)     // Catch: java.lang.Throwable -> L38
        L35:
            monitor-exit(r4)
            return
        L37:
            throw r3     // Catch: java.lang.Throwable -> L38
        L38:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MW.A03():void");
    }

    public C1MW(Context context) {
        super(context, "RKStorage", (SQLiteDatabase.CursorFactory) null, 1);
        this.A01 = context;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        sQLiteDatabase.execSQL("CREATE TABLE catalystLocalStorage (key TEXT PRIMARY KEY, value TEXT NOT NULL)");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        if (i != i2) {
            A00();
            sQLiteDatabase.execSQL("CREATE TABLE catalystLocalStorage (key TEXT PRIMARY KEY, value TEXT NOT NULL)");
        }
    }

    public static void A01(C1MW c1mw) {
        c1mw.A02().endTransaction();
    }
}
