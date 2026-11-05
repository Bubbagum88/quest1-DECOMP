package com.oculus.database.supplier;

import android.content.Context;
import android.database.DefaultDatabaseErrorHandler;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.collect.ImmutableList;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;
import kotlin.C0Qr;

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
            android.database.sqlite.SQLiteDatabase r0 = r13.mDb     // Catch: java.lang.Throwable -> L92
            if (r0 == 0) goto Le
            boolean r0 = r0.isOpen()     // Catch: java.lang.Throwable -> L92
            if (r0 == 0) goto Le
            goto L8e
        Le:
            r10 = 0
            r13.mDb = r10     // Catch: java.lang.Throwable -> L92
            r6 = 0
            r5 = 0
            goto L1e
        L14:
            r0.A83(r7)     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            android.content.Context r1 = r13.mContext     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            java.lang.String r0 = r13.mDbName     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            r1.deleteDatabase(r0)     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
        L1e:
            android.database.sqlite.SQLiteDatabase r0 = r13.A00()     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            r13.mDb = r0     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            goto L5f
        L25:
            r10 = move-exception
            r0 = 30
            java.lang.Thread.sleep(r0)     // Catch: java.lang.InterruptedException -> L2c java.lang.Throwable -> L92
            goto L2f
        L2c:
            kotlin.C08530qc.A0v()     // Catch: java.lang.Throwable -> L92
        L2f:
            int r5 = r5 + 1
            r0 = 10
            if (r5 > r0) goto L61
            r0 = 5
            if (r5 <= r0) goto L1e
            com.oculus.errorreporting.interfaces.IErrorReporter r4 = r13.mErrorReporter     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            java.lang.String r8 = "AbstractDatabaseSupplier_DELETE_AND_RETRY"
            java.lang.String r3 = "Deleting database \"%s\": open failures %d"
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            java.lang.String r0 = r13.mDbName     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            r1[r6] = r0     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            java.lang.Integer r0 = java.lang.Integer.valueOf(r5)     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            r11 = 1
            r1[r11] = r0     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            java.lang.String r9 = java.lang.String.format(r3, r1)     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            com.oculus.errorreporting.ErrorReporter r4 = (com.oculus.errorreporting.ErrorReporter) r4     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            X.0OX r0 = r4.mErrorReporter     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            kotlin.C0Qr.A0D(r8, r9)     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            X.0Of r7 = new X.0Of     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            r12 = r11
            r7.<init>(r8, r9, r10, r11, r12)     // Catch: android.database.sqlite.SQLiteException -> L25 java.lang.Throwable -> L92
            goto L14
        L5f:
            if (r5 <= 0) goto L89
        L61:
            com.oculus.errorreporting.interfaces.IErrorReporter r3 = r13.mErrorReporter     // Catch: java.lang.Throwable -> L92
            java.lang.String r4 = "AbstractDatabaseSupplier_EXCESSIVE_RETRIES"
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0b()     // Catch: java.lang.Throwable -> L92
            r1.append(r5)     // Catch: java.lang.Throwable -> L92
            java.lang.String r0 = " attempts for "
            r1.append(r0)     // Catch: java.lang.Throwable -> L92
            java.lang.String r0 = r13.mDbName     // Catch: java.lang.Throwable -> L92
            java.lang.String r5 = kotlin.AnonymousClass000.A0U(r0, r1)     // Catch: java.lang.Throwable -> L92
            com.oculus.errorreporting.ErrorReporter r3 = (com.oculus.errorreporting.ErrorReporter) r3     // Catch: java.lang.Throwable -> L92
            X.0OX r0 = r3.mErrorReporter     // Catch: java.lang.Throwable -> L92
            r6 = 0
            kotlin.C0Qr.A0D(r4, r5)     // Catch: java.lang.Throwable -> L92
            r7 = 1
            X.0Of r3 = new X.0Of     // Catch: java.lang.Throwable -> L92
            r8 = r7
            r3.<init>(r4, r5, r6, r7, r8)     // Catch: java.lang.Throwable -> L92
            r0.A83(r3)     // Catch: java.lang.Throwable -> L92
        L89:
            android.database.sqlite.SQLiteDatabase r0 = r13.mDb     // Catch: java.lang.Throwable -> L92
            if (r0 != 0) goto L8e
            throw r10     // Catch: java.lang.Throwable -> L92
        L8e:
            android.database.sqlite.SQLiteDatabase r0 = r13.mDb     // Catch: java.lang.Throwable -> L94
            monitor-exit(r2)
            return r0
        L92:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> L94
        L94:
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
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            C08530qc.A1S(objArrA1Z, this.mDbName, e);
            C0Qr.A08(cls, "Database %s corrupt and repair overflowed; deleting", objArrA1Z);
            this.mErrorReporter.A82(SoftErrors.DATABASE_CORRUPT_RECOVERY, this.mDbName, e);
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
