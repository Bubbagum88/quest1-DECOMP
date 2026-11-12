package X;

import android.content.Context;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;

/* renamed from: X.1aV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28871aV extends SQLiteOpenHelper {
    public static C28871aV A02;
    public Context A00;
    public SQLiteDatabase A01;

    public static void A00(C28871aV c28871aV) {
        SQLiteDatabase sQLiteDatabaseA03 = c28871aV.A03();
        sQLiteDatabaseA03.getClass();
        sQLiteDatabaseA03.endTransaction();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 X.1aV) */
    public static synchronized void A01(C28871aV c28871aV) {
        synchronized (c28871aV) {
            SQLiteDatabase sQLiteDatabase = c28871aV.A01;
            if (sQLiteDatabase != null && sQLiteDatabase.isOpen()) {
                c28871aV.A01.close();
                c28871aV.A01 = null;
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.1aV) */
    public static synchronized boolean A02(C28871aV c28871aV) {
        boolean zDeleteDatabase;
        synchronized (c28871aV) {
            A01(c28871aV);
            zDeleteDatabase = c28871aV.A00.deleteDatabase("RKStorage");
        }
        return zDeleteDatabase;
    }

    public final synchronized SQLiteDatabase A03() {
        A05();
        return this.A01;
    }

    public final synchronized void A04() {
        SQLiteDatabase sQLiteDatabaseA03 = A03();
        sQLiteDatabaseA03.getClass();
        sQLiteDatabaseA03.delete("catalystLocalStorage", null, null);
    }

    /*  JADX ERROR: JadxRuntimeException in pass: BlockProcessor
        jadx.core.utils.exceptions.JadxRuntimeException: Found unreachable blocks
        	at jadx.core.dex.visitors.blocks.DominatorTree.sortBlocks(DominatorTree.java:34)
        	at jadx.core.dex.visitors.blocks.DominatorTree.compute(DominatorTree.java:24)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.computeDominators(BlockProcessor.java:252)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.processBlocksTree(BlockProcessor.java:55)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.visit(BlockProcessor.java:49)
        */
    public final synchronized void A05() {
        /*
            r4 = this;
            monitor-enter(r4)
            android.database.sqlite.SQLiteDatabase r0 = r4.A01     // Catch: java.lang.Throwable -> L53
            if (r0 == 0) goto Lc
            boolean r0 = r0.isOpen()     // Catch: java.lang.Throwable -> L53
            if (r0 == 0) goto Lc
            goto L50
        Lc:
            android.content.Context r1 = r4.A00     // Catch: java.lang.Throwable -> L53
            java.lang.String r0 = "RKStorage"
            java.io.File r0 = r1.getDatabasePath(r0)     // Catch: java.lang.Throwable -> L53
            java.io.File r1 = r0.getParentFile()     // Catch: java.lang.Throwable -> L53
            if (r1 == 0) goto L23
            boolean r0 = r1.exists()     // Catch: java.lang.Throwable -> L53
            if (r0 != 0) goto L23
            r1.mkdirs()     // Catch: java.lang.Throwable -> L53
        L23:
            r3 = 0
            r2 = 0
            goto L29
        L26:
            A02(r4)     // Catch: android.database.sqlite.SQLiteException -> L30 java.lang.Throwable -> L53
        L29:
            android.database.sqlite.SQLiteDatabase r0 = r4.getWritableDatabase()     // Catch: android.database.sqlite.SQLiteException -> L30 java.lang.Throwable -> L53
            r4.A01 = r0     // Catch: android.database.sqlite.SQLiteException -> L30 java.lang.Throwable -> L53
            goto L46
        L30:
            r3 = move-exception
            r0 = 30
            java.lang.Thread.sleep(r0)     // Catch: java.lang.InterruptedException -> L37 java.lang.Throwable -> L53
            goto L3e
        L37:
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> L53
            r0.interrupt()     // Catch: java.lang.Throwable -> L53
        L3e:
            int r2 = r2 + 1
            r0 = 2
            if (r2 >= r0) goto L46
            if (r2 <= 0) goto L29
            goto L26
        L46:
            android.database.sqlite.SQLiteDatabase r2 = r4.A01     // Catch: java.lang.Throwable -> L53
            if (r2 == 0) goto L52
            r0 = 6291456(0x600000, double:3.1083923E-317)
            r2.setMaximumSize(r0)     // Catch: java.lang.Throwable -> L53
        L50:
            monitor-exit(r4)
            return
        L52:
            throw r3     // Catch: java.lang.Throwable -> L53
        L53:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L53
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28871aV.A05():void");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL("CREATE TABLE catalystLocalStorage (key TEXT PRIMARY KEY, value TEXT NOT NULL)");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        if (i != i2) {
            A02(this);
            sQLiteDatabase.execSQL("CREATE TABLE catalystLocalStorage (key TEXT PRIMARY KEY, value TEXT NOT NULL)");
        }
    }
}
