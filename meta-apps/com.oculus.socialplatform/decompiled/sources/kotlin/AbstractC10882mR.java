package kotlin;

import android.database.Cursor;
import android.database.sqlite.SQLiteCursor;
import android.database.sqlite.SQLiteCursorDriver;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteQuery;
import android.os.CancellationSignal;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.WorkerThread;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.2mR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10882mR {
    public static final String DB_IMPL_SUFFIX = "_Impl";

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public static final int MAX_BIND_PARAMETER_CNT = 999;
    public boolean mAllowMainThreadQueries;

    @Nullable
    public C2pk mAutoCloser;

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    @java.lang.Deprecated
    public List<AbstractC10832lx> mCallbacks;

    @java.lang.Deprecated
    public volatile C2n3 mDatabase;
    public InterfaceC11372ol mOpenHelper;
    public Executor mQueryExecutor;
    public Executor mTransactionExecutor;
    public boolean mWriteAheadLoggingEnabled;
    public final ReentrantReadWriteLock mCloseLock = new ReentrantReadWriteLock();
    public final ThreadLocal<Integer> mSuspendingTransactionId = new ThreadLocal<>();
    public final Map<String, Object> mBackingFieldMap = Collections.synchronizedMap(AnonymousClass001.A0p());
    public final C10892mS mInvalidationTracker = createInvalidationTracker();
    public final Map<Class<?>, Object> mTypeConverters = AnonymousClass001.A0p();

    public static Cursor A00(AbstractC10882mR abstractC10882mR, C2pU c2pU) {
        return abstractC10882mR.query(c2pU, (CancellationSignal) null);
    }

    @WorkerThread
    public abstract void clearAllTables();

    @NonNull
    public abstract C10892mS createInvalidationTracker();

    @NonNull
    public abstract InterfaceC11372ol createOpenHelper(C2mZ config);

    public static C2n3 A01(AbstractC10882mR abstractC10882mR) {
        return C2oe.A00((C2oe) abstractC10882mR.mOpenHelper).A01();
    }

    public static void A02(AbstractC10882mR abstractC10882mR, Object obj) {
        ((C11492pM) obj).A00.executeUpdateDelete();
        abstractC10882mR.setTransactionSuccessful();
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void assertNotMainThread() {
        if (!this.mAllowMainThreadQueries && isMainThread()) {
            throw AnonymousClass001.A0N("Cannot access database on the main thread since it may potentially lock the UI for a long period of time.");
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public Map<String, Object> getBackingFieldMap() {
        return this.mBackingFieldMap;
    }

    public Lock getCloseLock() {
        return this.mCloseLock.readLock();
    }

    @NonNull
    public C10892mS getInvalidationTracker() {
        return this.mInvalidationTracker;
    }

    @NonNull
    public InterfaceC11372ol getOpenHelper() {
        return this.mOpenHelper;
    }

    @NonNull
    public Executor getQueryExecutor() {
        return this.mQueryExecutor;
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public ThreadLocal<Integer> getSuspendingTransactionId() {
        return this.mSuspendingTransactionId;
    }

    @NonNull
    public Executor getTransactionExecutor() {
        return this.mTransactionExecutor;
    }

    @Nullable
    public <T> T getTypeConverter(@NonNull Class<T> cls) {
        return (T) this.mTypeConverters.get(cls);
    }

    public void internalInitInvalidationTracker(@NonNull C2n3 db) {
        C10892mS c10892mS = this.mInvalidationTracker;
        synchronized (c10892mS) {
            if (c10892mS.A0A) {
                Log.e("ROOM", "Invalidation tracker is initialized twice :/.");
            } else {
                SQLiteDatabase sQLiteDatabase = ((C11342oi) db).A00;
                sQLiteDatabase.execSQL("PRAGMA temp_store = MEMORY;");
                sQLiteDatabase.execSQL("PRAGMA recursive_triggers='ON';");
                sQLiteDatabase.execSQL("CREATE TEMP TABLE room_table_modification_log(table_id INTEGER PRIMARY KEY, invalidated INTEGER NOT NULL DEFAULT 0)");
                c10892mS.A00(db);
                c10892mS.A09 = new C11492pM(sQLiteDatabase.compileStatement("UPDATE room_table_modification_log SET invalidated = 0 WHERE invalidated = 1 "));
                c10892mS.A0A = true;
            }
        }
    }

    public boolean isOpen() {
        C2n3 c2n3 = this.mDatabase;
        return c2n3 != null && ((C11342oi) c2n3).A00.isOpen();
    }

    private void internalBeginTransaction() {
        assertNotMainThread();
        C2n3 A01 = A01(this);
        this.mInvalidationTracker.A00(A01);
        SQLiteDatabase sQLiteDatabase = ((C11342oi) A01).A00;
        if (sQLiteDatabase.isWriteAheadLoggingEnabled()) {
            sQLiteDatabase.beginTransactionNonExclusive();
        } else {
            sQLiteDatabase.beginTransaction();
        }
    }

    private void internalEndTransaction() {
        ((C11342oi) A01(this)).A00.endTransaction();
        if (inTransaction()) {
            return;
        }
        C10892mS c10892mS = this.mInvalidationTracker;
        if (c10892mS.A03.compareAndSet(false, true)) {
            c10892mS.A05.mQueryExecutor.execute(c10892mS.A01);
        }
    }

    public static boolean isMainThread() {
        return AnonymousClass001.A1Z(Looper.getMainLooper().getThread(), Thread.currentThread());
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    private <T> T unwrapOpenHelper(Class<T> clazz, InterfaceC11372ol openHelper) {
        if (clazz.isInstance(openHelper)) {
            return openHelper;
        }
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public void assertNotSuspendingTransaction() {
        if (!inTransaction() && this.mSuspendingTransactionId.get() != null) {
            throw AnonymousClass001.A0N("Cannot access database on a different coroutine context inherited from a suspending transaction.");
        }
    }

    @java.lang.Deprecated
    public void beginTransaction() {
        assertNotMainThread();
        internalBeginTransaction();
    }

    public void close() {
        if (isOpen()) {
            ReentrantReadWriteLock.WriteLock writeLock = this.mCloseLock.writeLock();
            writeLock.lock();
            try {
                this.mOpenHelper.close();
            } finally {
                writeLock.unlock();
            }
        }
    }

    public C2pV compileStatement(@NonNull String sql) {
        assertNotMainThread();
        assertNotSuspendingTransaction();
        return new C11492pM(((C11342oi) A01(this)).A00.compileStatement(sql));
    }

    @java.lang.Deprecated
    public void endTransaction() {
        internalEndTransaction();
    }

    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP})
    public Map<Class<?>, List<Class<?>>> getRequiredTypeConverters() {
        return Collections.emptyMap();
    }

    public boolean inTransaction() {
        return ((C11342oi) A01(this)).A00.inTransaction();
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x008c, code lost:
    
        r6.set(r2);
        r10.mTypeConverters.put(r4, r3.get(r2));
     */
    @androidx.annotation.CallSuper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void init(@androidx.annotation.NonNull kotlin.C2mZ r11) {
        /*
            r10 = this;
            X.2ol r1 = r10.createOpenHelper(r11)
            r10.mOpenHelper = r1
            java.lang.Class<X.2pf> r0 = kotlin.C2pf.class
            r0.isInstance(r1)
            java.lang.Class<X.2pg> r1 = kotlin.C2pg.class
            X.2ol r0 = r10.mOpenHelper
            r1.isInstance(r0)
            r3 = 0
            r8 = 1
            X.2c6 r1 = r11.A01
            X.2c6 r0 = kotlin.C2c6.WRITE_AHEAD_LOGGING
            if (r1 != r0) goto L1b
            r3 = 1
        L1b:
            X.2ol r2 = r10.mOpenHelper
            X.2oe r2 = (kotlin.C2oe) r2
            java.lang.Object r1 = r2.A02
            monitor-enter(r1)
            X.2oh r0 = r2.A00     // Catch: java.lang.Throwable -> Ld8
            if (r0 == 0) goto L29
            r0.setWriteAheadLoggingEnabled(r3)     // Catch: java.lang.Throwable -> Ld8
        L29:
            r2.A01 = r3     // Catch: java.lang.Throwable -> Ld8
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Ld8
            java.util.List<X.2lx> r0 = r11.A05
            r10.mCallbacks = r0
            java.util.concurrent.Executor r0 = r11.A07
            r10.mQueryExecutor = r0
            java.util.concurrent.Executor r1 = r11.A08
            X.2oB r0 = new X.2oB
            r0.<init>(r1)
            r10.mTransactionExecutor = r0
            boolean r0 = r11.A0A
            r10.mAllowMainThreadQueries = r0
            r10.mWriteAheadLoggingEnabled = r3
            java.util.Map r0 = r10.getRequiredTypeConverters()
            java.util.BitSet r6 = new java.util.BitSet
            r6.<init>()
            java.util.Iterator r9 = kotlin.AnonymousClass001.A0t(r0)
        L50:
            boolean r0 = r9.hasNext()
            if (r0 == 0) goto L9c
            java.util.Map$Entry r0 = kotlin.AnonymousClass001.A0w(r9)
            java.lang.Object r5 = r0.getKey()
            java.lang.Class r5 = (java.lang.Class) r5
            java.lang.Object r0 = r0.getValue()
            java.util.List r0 = (java.util.List) r0
            java.util.Iterator r7 = r0.iterator()
        L6a:
            boolean r0 = r7.hasNext()
            if (r0 == 0) goto L50
            java.lang.Object r4 = r7.next()
            java.lang.Class r4 = (java.lang.Class) r4
            java.util.List<java.lang.Object> r3 = r11.A06
            int r2 = kotlin.C1Gf.A06(r3, r8)
        L7c:
            if (r2 < 0) goto Lba
            java.lang.Object r0 = r3.get(r2)
            java.lang.Class r0 = r0.getClass()
            boolean r0 = r4.isAssignableFrom(r0)
            if (r0 == 0) goto L99
            r6.set(r2)
            java.util.Map<java.lang.Class<?>, java.lang.Object> r1 = r10.mTypeConverters
            java.lang.Object r0 = r3.get(r2)
            r1.put(r4, r0)
            goto L6a
        L99:
            int r2 = r2 + (-1)
            goto L7c
        L9c:
            java.util.List<java.lang.Object> r2 = r11.A06
            int r1 = kotlin.C1Gf.A06(r2, r8)
        La2:
            if (r1 < 0) goto Ld7
            boolean r0 = r6.get(r1)
            if (r0 == 0) goto Lad
            int r1 = r1 + (-1)
            goto La2
        Lad:
            java.lang.Object r1 = r2.get(r1)
            java.lang.String r0 = "Unexpected type converter "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r1, r0)
            java.lang.String r0 = ". Annotate TypeConverter class with @ProvidedTypeConverter annotation or remove this converter from the builder."
            goto Lce
        Lba:
            java.lang.String r0 = "A required type converter ("
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r4, r0)
            java.lang.String r0 = ") for "
            r1.append(r0)
            java.lang.String r0 = r5.getCanonicalName()
            r1.append(r0)
            java.lang.String r0 = " is missing in the database configuration."
        Lce:
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        Ld7:
            return
        Ld8:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Ld8
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC10882mR.init(X.2mZ):void");
    }

    /* renamed from: lambda$beginTransaction$0$androidx-room-RoomDatabase, reason: not valid java name */
    public /* synthetic */ Object m19lambda$beginTransaction$0$androidxroomRoomDatabase(C2n3 c2n3) {
        internalBeginTransaction();
        return null;
    }

    /* renamed from: lambda$endTransaction$1$androidx-room-RoomDatabase, reason: not valid java name */
    public /* synthetic */ Object m20lambda$endTransaction$1$androidxroomRoomDatabase(C2n3 c2n3) {
        internalEndTransaction();
        return null;
    }

    @NonNull
    public Cursor query(@NonNull final C2pU query, @Nullable CancellationSignal signal) {
        assertNotMainThread();
        assertNotSuspendingTransaction();
        C2n3 A01 = A01(this);
        if (signal == null) {
            return A01.A7c(query);
        }
        final C11342oi c11342oi = (C11342oi) A01;
        return c11342oi.A00.rawQueryWithFactory(new SQLiteDatabase.CursorFactory() { // from class: X.2oj
            @Override // android.database.sqlite.SQLiteDatabase.CursorFactory
            public final Cursor newCursor(SQLiteDatabase sQLiteDatabase, SQLiteCursorDriver sQLiteCursorDriver, String str, SQLiteQuery sQLiteQuery) {
                query.A1P(new C11502pO(sQLiteQuery));
                return new SQLiteCursor(sQLiteCursorDriver, str, sQLiteQuery);
            }
        }, query.A4P(), C11342oi.A01, null, signal);
    }

    public <V> V runInTransaction(@NonNull Callable<V> body) {
        beginTransaction();
        try {
            try {
                V call = body.call();
                setTransactionSuccessful();
                return call;
            } catch (RuntimeException | Exception e) {
                throw e;
            }
        } finally {
            internalEndTransaction();
        }
    }

    @java.lang.Deprecated
    public void setTransactionSuccessful() {
        ((C11342oi) A01(this)).A00.setTransactionSuccessful();
    }

    @NonNull
    public Cursor query(@NonNull C2pU query) {
        return A00(this, query);
    }

    public void runInTransaction(@NonNull Runnable body) {
        beginTransaction();
        try {
            body.run();
            setTransactionSuccessful();
        } finally {
            internalEndTransaction();
        }
    }

    @NonNull
    public Cursor query(@NonNull String query, @Nullable Object[] args) {
        return A01(this).A7c(new C10592lL(query, args));
    }
}
