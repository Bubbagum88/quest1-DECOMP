package X;

import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.util.Log;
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

/* renamed from: X.1Mc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mc {
    public static final String[] A0B = {"UPDATE", "DELETE", "INSERT"};
    public C11470ss A00;
    public Map A02;
    public final C1Me A05;
    public final HashMap A06;
    public final String[] A07;
    public final C10N A08;
    public volatile C1NU A09;
    public AtomicBoolean A03 = new AtomicBoolean(false);
    public volatile boolean A0A = false;
    public final C000901l A04 = new C000901l();
    public Runnable A01 = new Runnable() { // from class: X.1Md
        public static final String __redex_internal_original_name = "InvalidationTracker$1";

        @Override // java.lang.Runnable
        public final void run() {
            C1Mf c1Mf;
            C1Mc c1Mc = C1Mc.this;
            C1Me c1Me = c1Mc.A05;
            ReentrantReadWriteLock.ReadLock readLock = c1Me.A08.readLock();
            readLock.lock();
            Set set = null;
            try {
                try {
                    c1Mf = c1Me.A0B;
                } catch (SQLiteException | IllegalStateException e) {
                    Log.e("ROOM", "Cannot run invalidation tracker. Is the db closed?", e);
                }
                if (c1Mf != null && ((C1MZ) c1Mf).A00.isOpen()) {
                    if (!c1Mc.A0A) {
                        C1Mn.A00((C1Mn) c1Me.A00).A01();
                    }
                    if (!c1Mc.A0A) {
                        Log.e("ROOM", "database is not initialized even though it is open");
                    } else if (c1Mc.A03.compareAndSet(true, false) && !C1MZ.A00(c1Me).inTransaction()) {
                        if (c1Me.A05) {
                            SQLiteDatabase A00 = C1MZ.A00(c1Me);
                            A00.beginTransactionNonExclusive();
                            try {
                                set = A00();
                                A00.setTransactionSuccessful();
                                A00.endTransaction();
                            } catch (Throwable th) {
                                A00.endTransaction();
                                throw th;
                            }
                        } else {
                            set = A00();
                        }
                        if (set == null || set.isEmpty()) {
                            return;
                        }
                        C000901l c000901l = c1Mc.A04;
                        synchronized (c000901l) {
                            Iterator it = c000901l.iterator();
                            if (it.hasNext()) {
                                AnonymousClass000.A0p(it).getValue();
                                throw AnonymousClass000.A0I("array-length");
                            }
                        }
                    }
                }
            } finally {
                readLock.unlock();
            }
        }

        private Set A00() {
            HashSet A0R = AnonymousClass001.A0R();
            C1Mc c1Mc = C1Mc.this;
            C1Me c1Me = c1Mc.A05;
            C1LQ c1lq = new C1LQ("SELECT * FROM room_table_modification_log WHERE invalidated = 1;", null);
            c1Me.A00();
            c1Me.A01();
            Cursor A6o = C1Mn.A00((C1Mn) c1Me.A00).A01().A6o(c1lq);
            while (A6o.moveToNext()) {
                try {
                    C06920gn.A0v(A0R, A6o.getInt(0));
                } catch (Throwable th) {
                    A6o.close();
                    throw th;
                }
            }
            A6o.close();
            if (!A0R.isEmpty()) {
                ((C1MY) c1Mc.A09).A00.executeUpdateDelete();
            }
            return A0R;
        }
    };

    public final void A00(C1Mf database) {
        if (((C1MZ) database).A00.inTransaction()) {
            return;
        }
        try {
            ReentrantReadWriteLock.ReadLock readLock = this.A05.A08.readLock();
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

    /* JADX WARN: Type inference failed for: r0v3, types: [X.0ss] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.10N] */
    public C1Mc(final C1Me database, Map shadowTablesMap, Map viewTables, String... tableNames) {
        this.A05 = database;
        final int length = tableNames.length;
        this.A00 = new Object(length) { // from class: X.0ss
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
        this.A06 = AnonymousClass000.A0j();
        this.A02 = viewTables;
        this.A08 = new Object(database) { // from class: X.10N
            public final Set A00 = Collections.newSetFromMap(new IdentityHashMap());
            public final C1Me A01;

            {
                this.A01 = database;
            }
        };
        this.A07 = new String[length];
        for (int i = 0; i < length; i++) {
            String str = tableNames[i];
            Locale locale = Locale.US;
            String lowerCase = str.toLowerCase(locale);
            C06920gn.A0o(lowerCase, this.A06, i);
            String str2 = (String) shadowTablesMap.get(tableNames[i]);
            if (str2 != null) {
                this.A07[i] = str2.toLowerCase(locale);
            } else {
                this.A07[i] = lowerCase;
            }
        }
        Iterator A0o = AnonymousClass000.A0o(shadowTablesMap);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            String str3 = (String) A0p.getValue();
            Locale locale2 = Locale.US;
            String lowerCase2 = str3.toLowerCase(locale2);
            if (this.A06.containsKey(lowerCase2)) {
                String lowerCase3 = AnonymousClass000.A0U(A0p).toLowerCase(locale2);
                HashMap hashMap = this.A06;
                hashMap.put(lowerCase3, hashMap.get(lowerCase2));
            }
        }
    }
}
