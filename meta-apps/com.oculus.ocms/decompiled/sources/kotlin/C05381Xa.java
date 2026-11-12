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

/* renamed from: X.1Xa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05381Xa {
    public static final String[] A0B = {"UPDATE", "DELETE", "INSERT"};
    public C1Tx A00;

    @NonNull
    public Map<String, Set<String>> A02;
    public final C1XZ A05;

    @NonNull
    public final HashMap<String, Integer> A06;
    public final String[] A07;
    public final C06541f7 A08;
    public volatile InterfaceC05211Tm A09;
    public AtomicBoolean A03 = new AtomicBoolean(false);
    public volatile boolean A0A = false;

    @SuppressLint({"RestrictedApi"})
    @VisibleForTesting
    public final AnonymousClass031<InvalidationTracker.Observer, InvalidationTracker.ObserverWrapper> A04 = new AnonymousClass031<>();

    @VisibleForTesting
    public Runnable A01 = new Runnable() { // from class: X.1Xb
        public static final String __redex_internal_original_name = "InvalidationTracker$1";

        @Override // java.lang.Runnable
        public final void run() {
            C1Xg c1Xg;
            C05381Xa c05381Xa = this.A00;
            C1XZ c1xz = c05381Xa.A05;
            ReentrantReadWriteLock.ReadLock lock = c1xz.mCloseLock.readLock();
            lock.lock();
            Set<Integer> setA00 = null;
            try {
                try {
                    c1Xg = c1xz.mDatabase;
                } catch (SQLiteException | IllegalStateException e) {
                    Log.e("ROOM", "Cannot run invalidation tracker. Is the db closed?", e);
                }
                if (c1Xg != null && ((C1XV) c1Xg).A00.isOpen()) {
                    if (!c05381Xa.A0A) {
                        C1ZY.A00((C1ZY) c1xz.mOpenHelper).A01();
                    }
                    if (!c05381Xa.A0A) {
                        Log.e("ROOM", "database is not initialized even though it is open");
                    } else if (c05381Xa.A03.compareAndSet(true, false) && !C1XV.A00(c1xz).inTransaction()) {
                        if (c1xz.mWriteAheadLoggingEnabled) {
                            SQLiteDatabase sQLiteDatabaseA00 = C1XV.A00(c1xz);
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
                        AnonymousClass031<InvalidationTracker.Observer, InvalidationTracker.ObserverWrapper> anonymousClass031 = c05381Xa.A04;
                        synchronized (anonymousClass031) {
                            Iterator<Map.Entry<InvalidationTracker.Observer, InvalidationTracker.ObserverWrapper>> it = anonymousClass031.iterator();
                            if (it.hasNext()) {
                                AnonymousClass000.A0h(it).getValue();
                                throw AnonymousClass000.A0I("array-length");
                            }
                        }
                    }
                }
            } finally {
                lock.unlock();
            }
        }

        private Set<Integer> A00() {
            HashSet hashSetA11 = C04780kz.A11();
            C05381Xa c05381Xa = this.A00;
            Cursor cursorA00 = C1XZ.A00(c05381Xa.A05, new C1lZ("SELECT * FROM room_table_modification_log WHERE invalidated = 1;"));
            while (cursorA00.moveToNext()) {
                try {
                    hashSetA11.add(C04790l0.A0f(cursorA00, 0));
                } catch (Throwable th) {
                    cursorA00.close();
                    throw th;
                }
            }
            cursorA00.close();
            if (!hashSetA11.isEmpty()) {
                C07271iv.A00(c05381Xa.A09);
            }
            return hashSetA11;
        }
    };

    public final void A00(C1Xg c1Xg) {
        if (((C1XV) c1Xg).A00.inTransaction()) {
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

    /* JADX WARN: Type inference failed for: r0v3, types: [X.1Tx] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.1f7] */
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public C05381Xa(C1XZ c1xz, Map<String, String> map, Map<String, Set<String>> map2, String... strArr) {
        this.A05 = c1xz;
        final int length = strArr.length;
        this.A00 = new Object(length) { // from class: X.1Tx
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
        this.A06 = AnonymousClass000.A0e();
        this.A02 = map2;
        final C1XZ c1xz2 = this.A05;
        this.A08 = new Object(c1xz2) { // from class: X.1f7

            @VisibleForTesting
            public final Set<C0E4> A00 = Collections.newSetFromMap(new IdentityHashMap());
            public final C1XZ A01;

            {
                this.A01 = c1xz2;
            }
        };
        this.A07 = new String[length];
        for (int i = 0; i < length; i++) {
            String str = strArr[i];
            Locale locale = Locale.US;
            String lowerCase = str.toLowerCase(locale);
            this.A06.put(lowerCase, Integer.valueOf(i));
            String str2 = map.get(strArr[i]);
            if (str2 != null) {
                this.A07[i] = str2.toLowerCase(locale);
            } else {
                this.A07[i] = lowerCase;
            }
        }
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String strA0r = C04790l0.A0r(entryA0h);
            Locale locale2 = Locale.US;
            String lowerCase2 = strA0r.toLowerCase(locale2);
            if (this.A06.containsKey(lowerCase2)) {
                String lowerCase3 = C04780kz.A0v(entryA0h).toLowerCase(locale2);
                HashMap<String, Integer> map3 = this.A06;
                map3.put(lowerCase3, map3.get(lowerCase2));
            }
        }
    }
}
