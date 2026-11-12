package com.oculus.database.supplier;

import android.content.Context;
import android.database.DefaultDatabaseErrorHandler;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.collect.ImmutableList;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C04790l0;
import kotlin.C0LP;

@ThreadSafe
/* loaded from: classes2.dex */
public class AbstractDatabaseSupplier {
    public static final long DB_MAX_SIZE_NOT_SET = -1;
    public static final int DEFAULT_JOURNAL_SIZE_LIMIT = 51200;
    public static final int MAX_HARD_RETRIES = 5;
    public static final int MAX_SOFT_RETRIES = 5;
    public static final int RETRY_SLEEP_TIME_MS = 30;
    public static final Class<?> TAG = AbstractDatabaseSupplier.class;
    public final Context mContext;
    public SQLiteDatabase mDb;
    public final String mDbName;
    public final IErrorReporter mErrorReporter;
    public final ImmutableList<? extends SharedSQLiteSchemaPart> mSchemaParts;

    public static class SoftErrors {
        public static final String DATABASE_CORRUPT_RECOVERY = "AbstractDatabaseSupplier_DATABASE_CORRUPT_RECOVERY";
        public static final String DELETE_AND_RETRY = "AbstractDatabaseSupplier_DELETE_AND_RETRY";
        public static final String EXCESSIVE_OPEN_RETRIES = "AbstractDatabaseSupplier_EXCESSIVE_RETRIES";
        public static final String PREFIX = "AbstractDatabaseSupplier_";
    }

    /*  JADX ERROR: JadxRuntimeException in pass: BlockProcessor
        jadx.core.utils.exceptions.JadxRuntimeException: Found unreachable blocks
        	at jadx.core.dex.visitors.blocks.DominatorTree.sortBlocks(DominatorTree.java:34)
        	at jadx.core.dex.visitors.blocks.DominatorTree.compute(DominatorTree.java:24)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.computeDominators(BlockProcessor.java:252)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.processBlocksTree(BlockProcessor.java:55)
        	at jadx.core.dex.visitors.blocks.BlockProcessor.visit(BlockProcessor.java:49)
        */
    public final synchronized android.database.sqlite.SQLiteDatabase A01() {
        /*
            r13 = this;
            r2 = r13
            monitor-enter(r2)
            android.database.sqlite.SQLiteDatabase r0 = r13.mDb     // Catch: java.lang.Throwable -> L9f
            if (r0 == 0) goto Le
            boolean r0 = r0.isOpen()     // Catch: java.lang.Throwable -> L9f
            if (r0 == 0) goto Le
            goto L9b
        Le:
            r10 = 0
            r13.mDb = r10     // Catch: java.lang.Throwable -> L9f
            java.lang.Class<?> r3 = com.oculus.database.supplier.AbstractDatabaseSupplier.TAG     // Catch: java.lang.Throwable -> L9f
            java.lang.String r1 = "Initializing database %s"
            java.lang.String r0 = r13.mDbName     // Catch: java.lang.Throwable -> L9f
            kotlin.C0LP.A03(r3, r0, r1)     // Catch: java.lang.Throwable -> L9f
            r6 = 0
            r4 = 0
            goto L4d
        L1d:
            com.oculus.errorreporting.interfaces.IErrorReporter r5 = r13.mErrorReporter     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            java.lang.String r8 = "AbstractDatabaseSupplier_DELETE_AND_RETRY"
            java.lang.String r3 = "Deleting database \"%s\": open failures %d"
            java.lang.Object[] r1 = kotlin.C04790l0.A1S()     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            java.lang.String r0 = r13.mDbName     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            r1[r6] = r0     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r4)     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            r11 = 1
            r1[r11] = r0     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            java.lang.String r9 = java.lang.String.format(r3, r1)     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            com.oculus.errorreporting.ErrorReporter r5 = (com.oculus.errorreporting.ErrorReporter) r5     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            X.0Im r0 = r5.mErrorReporter     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            kotlin.C0LP.A0H(r8, r9)     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            X.0In r7 = new X.0In     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            r12 = r11
            r7.<init>(r8, r9, r10, r11, r12)     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            r0.A6S(r7)     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            android.content.Context r1 = r13.mContext     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            java.lang.String r0 = r13.mDbName     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            r1.deleteDatabase(r0)     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
        L4d:
            android.database.sqlite.SQLiteDatabase r0 = r13.A00()     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            r13.mDb = r0     // Catch: android.database.sqlite.SQLiteException -> L54 java.lang.Throwable -> L9f
            goto L6c
        L54:
            r10 = move-exception
            r0 = 30
            java.lang.Thread.sleep(r0)     // Catch: java.lang.InterruptedException -> L5b java.lang.Throwable -> L9f
            goto L62
        L5b:
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> L9f
            r0.interrupt()     // Catch: java.lang.Throwable -> L9f
        L62:
            int r4 = r4 + 1
            r0 = 10
            if (r4 > r0) goto L6e
            r0 = 5
            if (r4 <= r0) goto L4d
            goto L1d
        L6c:
            if (r4 <= 0) goto L96
        L6e:
            com.oculus.errorreporting.interfaces.IErrorReporter r3 = r13.mErrorReporter     // Catch: java.lang.Throwable -> L9f
            java.lang.String r5 = "AbstractDatabaseSupplier_EXCESSIVE_RETRIES"
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()     // Catch: java.lang.Throwable -> L9f
            r1.append(r4)     // Catch: java.lang.Throwable -> L9f
            java.lang.String r0 = " attempts for "
            r1.append(r0)     // Catch: java.lang.Throwable -> L9f
            java.lang.String r0 = r13.mDbName     // Catch: java.lang.Throwable -> L9f
            java.lang.String r6 = kotlin.AnonymousClass000.A0Q(r0, r1)     // Catch: java.lang.Throwable -> L9f
            com.oculus.errorreporting.ErrorReporter r3 = (com.oculus.errorreporting.ErrorReporter) r3     // Catch: java.lang.Throwable -> L9f
            X.0Im r0 = r3.mErrorReporter     // Catch: java.lang.Throwable -> L9f
            r7 = 0
            kotlin.C0LP.A0H(r5, r6)     // Catch: java.lang.Throwable -> L9f
            r8 = 1
            X.0In r4 = new X.0In     // Catch: java.lang.Throwable -> L9f
            r9 = r8
            r4.<init>(r5, r6, r7, r8, r9)     // Catch: java.lang.Throwable -> L9f
            r0.A6S(r4)     // Catch: java.lang.Throwable -> L9f
        L96:
            android.database.sqlite.SQLiteDatabase r0 = r13.mDb     // Catch: java.lang.Throwable -> L9f
            if (r0 != 0) goto L9b
            throw r10     // Catch: java.lang.Throwable -> L9f
        L9b:
            android.database.sqlite.SQLiteDatabase r0 = r13.mDb     // Catch: java.lang.Throwable -> La1
            monitor-exit(r2)
            return r0
        L9f:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> La1
        La1:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.database.supplier.AbstractDatabaseSupplier.A01():android.database.sqlite.SQLiteDatabase");
    }

    private SQLiteDatabase A00() {
        try {
            return new SharedSQLiteOpenHelper(this.mContext, new DefaultDatabaseErrorHandler(), this.mDbName, this.mSchemaParts).getWritableDatabase();
        } catch (StackOverflowError e) {
            Class<?> cls = TAG;
            Object[] objArrA1S = C04790l0.A1S();
            objArrA1S[0] = this.mDbName;
            objArrA1S[1] = e;
            C0LP.A07(cls, "Database %s corrupt and repair overflowed; deleting", objArrA1S);
            this.mErrorReporter.A6R(SoftErrors.DATABASE_CORRUPT_RECOVERY, this.mDbName, e);
            synchronized (this) {
                try {
                    SQLiteDatabase sQLiteDatabase = this.mDb;
                    if (sQLiteDatabase != null) {
                        sQLiteDatabase.close();
                        this.mDb = null;
                    }
                    this.mContext.deleteDatabase(this.mDbName);
                    return A00();
                } catch (Throwable th) {
                    throw th;
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Lcom/oculus/errorreporting/interfaces/IErrorReporter;Lcom/google/common/collect/ImmutableList<+Lcom/oculus/database/supplier/SharedSQLiteSchemaPart;>;Ljava/lang/String;)V */
    public AbstractDatabaseSupplier(Context context, ImmutableList immutableList, IErrorReporter iErrorReporter, String str) {
        this.mContext = context;
        this.mSchemaParts = immutableList;
        this.mDbName = str;
        this.mErrorReporter = iErrorReporter;
    }
}
