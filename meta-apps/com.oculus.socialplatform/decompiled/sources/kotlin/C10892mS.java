package kotlin;

import android.annotation.SuppressLint;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.os.CancellationSignal;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.room.InvalidationTracker;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.IdentityHashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.2mS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10892mS {
    public static final String[] A0B = {"UPDATE", "DELETE", "INSERT"};
    public C2oI A00;

    @NonNull
    public Map<String, Set<String>> A02;
    public final AbstractC10882mR A05;

    @NonNull
    public final HashMap<String, Integer> A06;
    public final String[] A07;
    public final C2oD A08;
    public volatile C2pV A09;
    public AtomicBoolean A03 = new AtomicBoolean(false);
    public volatile boolean A0A = false;

    @SuppressLint({"RestrictedApi"})
    @VisibleForTesting
    public final C03J<InvalidationTracker.Observer, C11302oc> A04 = new C03J<>();

    @VisibleForTesting
    public Runnable A01 = new Runnable() { // from class: X.2mT
        public static final String __redex_internal_original_name = "InvalidationTracker$1";

        @Override // java.lang.Runnable
        public final void run() {
            C10892mS c10892mS = C10892mS.this;
            AbstractC10882mR abstractC10882mR = c10892mS.A05;
            ReentrantReadWriteLock.ReadLock readLock = abstractC10882mR.mCloseLock.readLock();
            readLock.lock();
            Set<Integer> set = null;
            try {
                try {
                } catch (SQLiteException | IllegalStateException e) {
                    Log.e("ROOM", "Cannot run invalidation tracker. Is the db closed?", e);
                }
                if (abstractC10882mR.isOpen()) {
                    if (!c10892mS.A0A) {
                        C2oe.A00((C2oe) abstractC10882mR.mOpenHelper).A01();
                    }
                    if (!c10892mS.A0A) {
                        Log.e("ROOM", "database is not initialized even though it is open");
                    } else if (c10892mS.A03.compareAndSet(true, false) && !abstractC10882mR.inTransaction()) {
                        if (abstractC10882mR.mWriteAheadLoggingEnabled) {
                            SQLiteDatabase sQLiteDatabase = ((C11342oi) AbstractC10882mR.A01(abstractC10882mR)).A00;
                            sQLiteDatabase.beginTransactionNonExclusive();
                            try {
                                set = A00();
                                sQLiteDatabase.setTransactionSuccessful();
                                sQLiteDatabase.endTransaction();
                            } catch (Throwable th) {
                                sQLiteDatabase.endTransaction();
                                throw th;
                            }
                        } else {
                            set = A00();
                        }
                        if (set == null || set.isEmpty()) {
                            return;
                        }
                        C03J<InvalidationTracker.Observer, C11302oc> c03j = c10892mS.A04;
                        synchronized (c03j) {
                            Iterator<Map.Entry<InvalidationTracker.Observer, C11302oc>> it = c03j.iterator();
                            if (it.hasNext()) {
                                AnonymousClass001.A0w(it).getValue();
                                throw new NullPointerException("array-length");
                            }
                        }
                    }
                }
            } finally {
                readLock.unlock();
            }
        }

        private Set<Integer> A00() {
            HashSet A0q = AnonymousClass001.A0q();
            C10892mS c10892mS = C10892mS.this;
            Cursor query = c10892mS.A05.query(new C10592lL("SELECT * FROM room_table_modification_log WHERE invalidated = 1;", null), (CancellationSignal) null);
            while (query.moveToNext()) {
                try {
                    A0q.add(Integer.valueOf(query.getInt(0)));
                } catch (Throwable th) {
                    query.close();
                    throw th;
                }
            }
            query.close();
            if (!A0q.isEmpty()) {
                ((C11492pM) c10892mS.A09).A00.executeUpdateDelete();
            }
            return A0q;
        }
    };

    public final void A00(C2n3 database) {
        if (((C11342oi) database).A00.inTransaction()) {
            return;
        }
        try {
            ReentrantReadWriteLock.ReadLock readLock = this.A05.mCloseLock.readLock();
            readLock.lock();
            try {
                synchronized (this.A00) {
                }
            } finally {
                readLock.unlock();
            }
        } catch (SQLiteException | IllegalStateException e) {
            Log.e("ROOM", "Cannot run invalidation tracker. Is the db closed?", e);
        }
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2oI] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.2oD] */
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public C10892mS(final AbstractC10882mR database, Map<String, String> shadowTablesMap, Map<String, Set<String>> viewTables, String... tableNames) {
        this.A05 = database;
        final int length = tableNames.length;
        this.A00 = new Object(length) { // from class: X.2oI
            public final int[] A00;
            public final long[] A01;
            public final boolean[] A02;

            {
                long[] jArr = new long[length];
                this.A01 = jArr;
                boolean[] zArr = new boolean[length];
                this.A02 = zArr;
                this.A00 = new int[length];
                Arrays.fill(jArr, 0L);
                Arrays.fill(zArr, false);
            }
        };
        this.A06 = AnonymousClass001.A0p();
        this.A02 = viewTables;
        this.A08 = new Object(database) { // from class: X.2oD

            @VisibleForTesting
            public final Set<AbstractC01500Ee> A00 = Collections.newSetFromMap(new IdentityHashMap());
            public final AbstractC10882mR A01;

            {
                this.A01 = database;
            }
        };
        this.A07 = new String[length];
        for (int i = 0; i < length; i++) {
            String str = tableNames[i];
            Locale locale = Locale.US;
            String lowerCase = str.toLowerCase(locale);
            this.A06.put(lowerCase, Integer.valueOf(i));
            String A0O = C1Gf.A0O(tableNames[i], shadowTablesMap);
            if (A0O != null) {
                this.A07[i] = A0O.toLowerCase(locale);
            } else {
                this.A07[i] = lowerCase;
            }
        }
        Iterator A0t = AnonymousClass001.A0t(shadowTablesMap);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String A0o = C1Ge.A0o(A0w);
            Locale locale2 = Locale.US;
            String lowerCase2 = A0o.toLowerCase(locale2);
            if (this.A06.containsKey(lowerCase2)) {
                String lowerCase3 = AnonymousClass001.A0f(A0w).toLowerCase(locale2);
                HashMap<String, Integer> hashMap = this.A06;
                hashMap.put(lowerCase3, hashMap.get(lowerCase2));
            }
        }
    }
}
