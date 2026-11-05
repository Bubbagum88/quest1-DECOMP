package kotlin;

import android.annotation.SuppressLint;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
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

/* renamed from: X.297, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass297 {
    public static final String[] A0B = {"UPDATE", "DELETE", "INSERT"};
    public C2Aq A00;

    @NonNull
    public Map<String, Set<String>> A02;
    public final AnonymousClass295 A05;

    @NonNull
    public final HashMap<String, Integer> A06;
    public final String[] A07;
    public final C2A2 A08;
    public volatile C2Ej A09;
    public AtomicBoolean A03 = new AtomicBoolean(false);
    public volatile boolean A0A = false;

    @SuppressLint({"RestrictedApi"})
    @VisibleForTesting
    public final AnonymousClass031<InvalidationTracker.Observer, InvalidationTracker.ObserverWrapper> A04 = new AnonymousClass031<>();

    @VisibleForTesting
    public Runnable A01 = new Runnable() { // from class: X.298
        public static final String __redex_internal_original_name = "InvalidationTracker$1";

        @Override // java.lang.Runnable
        public final void run() {
            C29C c29c;
            AnonymousClass297 anonymousClass297 = this.A00;
            AnonymousClass295 anonymousClass295 = anonymousClass297.A05;
            ReentrantReadWriteLock.ReadLock lock = anonymousClass295.mCloseLock.readLock();
            lock.lock();
            Set<Integer> setA00 = null;
            try {
                try {
                    c29c = anonymousClass295.mDatabase;
                } catch (SQLiteException | IllegalStateException e) {
                    Log.e("ROOM", "Cannot run invalidation tracker. Is the db closed?", e);
                }
                if (c29c != null && ((C21S) c29c).A00.isOpen()) {
                    if (!anonymousClass297.A0A) {
                        C29Q.A00((C29Q) anonymousClass295.mOpenHelper).A01();
                    }
                    if (!anonymousClass297.A0A) {
                        Log.e("ROOM", "database is not initialized even though it is open");
                    } else if (anonymousClass297.A03.compareAndSet(true, false) && !C21S.A00(anonymousClass295).inTransaction()) {
                        if (anonymousClass295.mWriteAheadLoggingEnabled) {
                            SQLiteDatabase sQLiteDatabaseA00 = C21S.A00(anonymousClass295);
                            sQLiteDatabaseA00.beginTransactionNonExclusive();
                            try {
                                setA00 = A00();
                                sQLiteDatabaseA00.setTransactionSuccessful();
                                sQLiteDatabaseA00.endTransaction();
                            } catch (Throwable th) {
                                sQLiteDatabaseA00.endTransaction();
                                throw th;
                            }
                        } else {
                            setA00 = A00();
                        }
                        if (setA00 == null || setA00.isEmpty()) {
                            return;
                        }
                        AnonymousClass031<InvalidationTracker.Observer, InvalidationTracker.ObserverWrapper> anonymousClass031 = anonymousClass297.A04;
                        synchronized (anonymousClass031) {
                            Iterator<Map.Entry<InvalidationTracker.Observer, InvalidationTracker.ObserverWrapper>> it = anonymousClass031.iterator();
                            if (it.hasNext()) {
                                AnonymousClass000.A0p(it).getValue();
                                throw AnonymousClass000.A0K("array-length");
                            }
                        }
                    }
                }
            } finally {
                lock.unlock();
            }
        }

        private Set<Integer> A00() {
            HashSet hashSetA03 = AnonymousClass001.A03();
            AnonymousClass297 anonymousClass297 = this.A00;
            Cursor cursorA00 = AnonymousClass295.A00(anonymousClass297.A05, new C21X("SELECT * FROM room_table_modification_log WHERE invalidated = 1;"));
            while (cursorA00.moveToNext()) {
                try {
                    hashSetA03.add(Integer.valueOf(cursorA00.getInt(0)));
                } catch (Throwable th) {
                    cursorA00.close();
                    throw th;
                }
            }
            cursorA00.close();
            if (!hashSetA03.isEmpty()) {
                C21U.A00(anonymousClass297.A09);
            }
            return hashSetA03;
        }
    };

    public final void A00(C29C c29c) {
        if (((C21S) c29c).A00.inTransaction()) {
            return;
        }
        try {
            ReentrantReadWriteLock.ReadLock lock = this.A05.mCloseLock.readLock();
            lock.lock();
            try {
                synchronized (this.A00) {
                }
            } finally {
                lock.unlock();
            }
        } catch (SQLiteException | IllegalStateException e) {
            Log.e("ROOM", "Cannot run invalidation tracker. Is the db closed?", e);
        }
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2Aq] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.2A2] */
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public AnonymousClass297(AnonymousClass295 anonymousClass295, Map<String, String> map, Map<String, Set<String>> map2, String... strArr) {
        this.A05 = anonymousClass295;
        final int length = strArr.length;
        this.A00 = new Object(length) { // from class: X.2Aq
            public final int[] A00;
            public final long[] A01;
            public final boolean[] A02;

            {
                long[] jArr = new long[length];
                this.A01 = jArr;
                this.A02 = new boolean[length];
                this.A00 = new int[length];
                Arrays.fill(jArr, 0L);
                Arrays.fill(this.A02, false);
            }
        };
        this.A06 = AnonymousClass000.A0l();
        this.A02 = map2;
        final AnonymousClass295 anonymousClass2952 = this.A05;
        this.A08 = new Object(anonymousClass2952) { // from class: X.2A2

            @VisibleForTesting
            public final Set<C0EN> A00 = Collections.newSetFromMap(new IdentityHashMap());
            public final AnonymousClass295 A01;

            {
                this.A01 = anonymousClass2952;
            }
        };
        this.A07 = new String[length];
        for (int i = 0; i < length; i++) {
            String str = strArr[i];
            Locale locale = Locale.US;
            String lowerCase = str.toLowerCase(locale);
            this.A06.put(lowerCase, Integer.valueOf(i));
            String strA0k = C08530qc.A0k(strArr[i], map);
            if (strA0k != null) {
                this.A07[i] = strA0k.toLowerCase(locale);
            } else {
                this.A07[i] = lowerCase;
            }
        }
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String strA02 = AnonymousClass001.A02(entryA0p);
            Locale locale2 = Locale.US;
            String lowerCase2 = strA02.toLowerCase(locale2);
            if (this.A06.containsKey(lowerCase2)) {
                String lowerCase3 = AnonymousClass000.A0a(entryA0p).toLowerCase(locale2);
                HashMap<String, Integer> map3 = this.A06;
                map3.put(lowerCase3, map3.get(lowerCase2));
            }
        }
    }
}
