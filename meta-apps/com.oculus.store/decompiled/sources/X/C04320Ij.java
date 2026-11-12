package X;

import android.content.ContentValues;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.os.Handler;
import android.os.Trace;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.File;
import java.lang.ref.WeakReference;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NavigableSet;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0Ij, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04320Ij implements C0CV {
    public static final Object A0I = AnonymousClass000.A0b();
    public static volatile C04320Ij A0J;
    public int A00;
    public WeakReference<C0BE> A02;
    public final C0DP A04;
    public final Object A05;
    public final Runnable A06;
    public final Set<String> A07;
    public final AtomicBoolean A09;
    public final AtomicBoolean A0A;
    public final AtomicBoolean A0B;
    public final boolean A0C;
    public final Object[] A0D;
    public final AtomicBoolean A0E;
    public volatile Handler A0F;
    public volatile boolean A0G;
    public volatile boolean A0H;
    public long A01 = 5000;
    public final ConcurrentLinkedQueue<C04360In> A08 = new ConcurrentLinkedQueue<>();
    public final C0DV A03 = new C0DV();

    public C04320Ij(C0DP c0dp) {
        this.A04 = c0dp;
        ConcurrentHashMap.KeySetView keySetViewNewKeySet = ConcurrentHashMap.newKeySet();
        C12060fs.A0L(keySetViewNewKeySet);
        this.A07 = keySetViewNewKeySet;
        int i = 0;
        this.A0E = AnonymousClass000.A11(false);
        this.A09 = AnonymousClass000.A11(false);
        this.A0B = AnonymousClass000.A11(false);
        this.A0A = AnonymousClass000.A11(false);
        this.A05 = AnonymousClass000.A0b();
        Object[] objArr = new Object[32];
        do {
            objArr[i] = AnonymousClass000.A0b();
            i++;
        } while (i < 32);
        this.A0D = objArr;
        Trace.beginSection("VPS-LightCacheDbLoad");
        try {
            try {
                C02920Cp c02920Cp = (C02920Cp) c0dp;
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                try {
                    Trace.beginSection("video_cache_legacy_db_getAllEntries");
                    Cursor cursorRawQuery = c02920Cp.getReadableDatabase().rawQuery("SELECT * FROM video_cache_entries", null);
                    try {
                        int columnIndex = cursorRawQuery.getColumnIndex("videoId");
                        int columnIndex2 = cursorRawQuery.getColumnIndex("cacheKey");
                        int columnIndex3 = cursorRawQuery.getColumnIndex("filePath");
                        while (cursorRawQuery.moveToNext()) {
                            String string = cursorRawQuery.getString(columnIndex);
                            C12060fs.A0L(string);
                            String string2 = cursorRawQuery.getString(columnIndex2);
                            C12060fs.A0L(string2);
                            String string3 = cursorRawQuery.getString(columnIndex3);
                            C12060fs.A0L(string3);
                            arrayListA0t.add(new C04350Im(string, string2, string3));
                        }
                        cursorRawQuery.close();
                    } finally {
                    }
                } catch (Exception e) {
                    C0I6.A01("VideoCacheDatabaseHelper", "Failed to retrieve all cache entries from database", e);
                }
                Trace.endSection();
                this.A0C = arrayListA0t.isEmpty();
                arrayListA0t.size();
                Iterator it = arrayListA0t.iterator();
                while (it.hasNext()) {
                    C04350Im c04350Im = (C04350Im) it.next();
                    this.A03.A00(c04350Im.A02, c04350Im.A00, c04350Im.A01);
                }
                Trace.endSection();
                this.A06 = new Runnable() { // from class: X.0Ik
                    public static final String __redex_internal_original_name = "CacheMetadataLookup$batchExecutionRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        ConcurrentLinkedQueue<C04360In> concurrentLinkedQueue;
                        String str;
                        String[] strArr;
                        String str2;
                        C04320Ij c04320Ij = this.A00;
                        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                        while (true) {
                            concurrentLinkedQueue = c04320Ij.A08;
                            if (concurrentLinkedQueue.isEmpty()) {
                                break;
                            }
                            C04360In c04360InPoll = concurrentLinkedQueue.poll();
                            if (c04360InPoll != null) {
                                arrayListA0t2.add(c04360InPoll);
                            }
                        }
                        if (!arrayListA0t2.isEmpty()) {
                            try {
                                C02920Cp c02920Cp2 = (C02920Cp) c04320Ij.A04;
                                if (!arrayListA0t2.isEmpty()) {
                                    try {
                                        SQLiteDatabase writableDatabase = c02920Cp2.getWritableDatabase();
                                        try {
                                            try {
                                                writableDatabase.beginTransaction();
                                                Iterator it2 = arrayListA0t2.iterator();
                                                while (it2.hasNext()) {
                                                    C04360In c04360In = (C04360In) it2.next();
                                                    int iOrdinal = c04360In.A00.ordinal();
                                                    if (iOrdinal == 0) {
                                                        C04350Im c04350Im2 = c04360In.A01;
                                                        if (c04350Im2 != null) {
                                                            ContentValues contentValues = new ContentValues();
                                                            contentValues.put("videoId", c04350Im2.A02);
                                                            contentValues.put("cacheKey", c04350Im2.A00);
                                                            contentValues.put("filePath", c04350Im2.A01);
                                                            writableDatabase.insertWithOnConflict("video_cache_entries", null, contentValues, 4);
                                                        }
                                                    } else {
                                                        if (iOrdinal != 1) {
                                                            throw C03580Fe.A00();
                                                        }
                                                        C04350Im c04350Im3 = c04360In.A01;
                                                        if (c04350Im3 == null || (str2 = c04350Im3.A01) == null || str2.length() <= 0) {
                                                            str = "videoId = ? AND cacheKey = ?";
                                                            strArr = new String[]{c04360In.A03, c04360In.A02};
                                                        } else {
                                                            str = "videoId = ? AND cacheKey = ? AND filePath = ?";
                                                            strArr = new String[]{c04360In.A03, c04360In.A02, str2};
                                                        }
                                                        writableDatabase.delete("video_cache_entries", str, strArr);
                                                    }
                                                }
                                                writableDatabase.setTransactionSuccessful();
                                            } catch (Exception e2) {
                                                C0I6.A01("VideoCacheDatabaseHelper", "Failed to process batch update operations", e2);
                                                if (writableDatabase.inTransaction()) {
                                                }
                                            }
                                            if (writableDatabase.inTransaction()) {
                                                writableDatabase.endTransaction();
                                            }
                                        } finally {
                                        }
                                    } catch (Exception e3) {
                                        C0I6.A01("VideoCacheDatabaseHelper", "Failed to end transaction", e3);
                                    }
                                }
                                c04320Ij.A00 = 0;
                            } catch (Exception e4) {
                                int i2 = c04320Ij.A00 + 1;
                                c04320Ij.A00 = i2;
                                C18D.A05("CacheMetadataLookup", AbstractC10410d4.A0K("Batch update failed (attempt ", "/3)", i2), e4);
                                if (c04320Ij.A00 < 3) {
                                    concurrentLinkedQueue.addAll(arrayListA0t2);
                                } else {
                                    C18D.A00("CacheMetadataLookup", AbstractC10410d4.A0K("Batch update failed 3 times — dropping ", " operations", arrayListA0t2.size()));
                                    c04320Ij.A00 = 0;
                                }
                            }
                        }
                        Handler handler = c04320Ij.A0F;
                        if (handler != null) {
                            Runnable runnable = c04320Ij.A06;
                            handler.removeCallbacks(runnable);
                            handler.postDelayed(runnable, c04320Ij.A01);
                        }
                    }
                };
            } finally {
                Trace.endSection();
            }
        } catch (Throwable th) {
            throw th;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r5v3, types: [X.0hc] */
    public static final void A00(C04320Ij c04320Ij) {
        C0BE c0be;
        Set<String> setA7u;
        ?? A0t;
        String strA00;
        String path;
        WeakReference<C0BE> weakReference = c04320Ij.A02;
        if (weakReference == null || (c0be = weakReference.get()) == null || (setA7u = c0be.A7u()) == null || setA7u.isEmpty()) {
            return;
        }
        C0DV c0dv = c04320Ij.A03;
        if (setA7u.isEmpty() && c0dv.A00.isEmpty()) {
            A0t = C12890hc.A00;
        } else {
            A0t = AnonymousClass000.A0t();
            HashSet hashSetA0x = AnonymousClass000.A0x();
            Iterator itA0u = AnonymousClass001.A0u(c0dv.A00);
            while (itA0u.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                Object key = entryA0x.getKey();
                Set setKeySet = ((AbstractMap) entryA0x.getValue()).keySet();
                C12060fs.A0L(setKeySet);
                for (Object obj : setKeySet) {
                    hashSetA0x.add(obj);
                    if (!setA7u.contains(obj)) {
                        C12230gM.A05(EnumC04340Il.A02, C12230gM.A04(key, obj), A0t);
                    }
                }
            }
            Iterator it = AbstractC11470eo.A01(hashSetA0x, setA7u).iterator();
            while (it.hasNext()) {
                String strA0k = AnonymousClass001.A0k(it);
                if (!hashSetA0x.contains(strA0k) && (strA00 = AbstractC013806d.A00(strA0k)) != null) {
                    C12230gM.A05(EnumC04340Il.A03, C12230gM.A04(strA00, strA0k), A0t);
                }
            }
        }
        for (C12230gM c12230gM : A0t) {
            EnumC04340Il enumC04340Il = (EnumC04340Il) c12230gM.first;
            C12230gM c12230gM2 = (C12230gM) c12230gM.second;
            int iOrdinal = enumC04340Il.ordinal();
            if (iOrdinal == 1) {
                A02(c04320Ij, (String) c12230gM2.first, (String) c12230gM2.second, null);
            } else {
                if (iOrdinal != 0) {
                    throw C03580Fe.A00();
                }
                NavigableSet<C0IX> navigableSetA60 = c0be.A60((String) c12230gM2.second);
                if (navigableSetA60 != null) {
                    Iterator<C0IX> it2 = navigableSetA60.iterator();
                    C12060fs.A0L(it2);
                    while (it2.hasNext()) {
                        File file = it2.next().A05;
                        if (file != null && (path = file.getPath()) != null) {
                            c04320Ij.A03((String) c12230gM2.first, (String) c12230gM2.second, path);
                        }
                    }
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x017b A[Catch: all -> 0x01d5, TryCatch #2 {, blocks: (B:20:0x0062, B:22:0x006c, B:24:0x0072, B:25:0x007a, B:27:0x0080, B:28:0x0091, B:52:0x0123, B:53:0x0127, B:55:0x012d, B:57:0x0139, B:59:0x0146, B:61:0x0156, B:63:0x015e, B:64:0x0162, B:66:0x0166, B:72:0x0177, B:74:0x017b, B:76:0x0185, B:78:0x0192, B:80:0x019b, B:108:0x01d4, B:79:0x0196, B:69:0x016d, B:92:0x01bc, B:94:0x01c0, B:95:0x01c2, B:98:0x01c8, B:38:0x00d2, B:39:0x00d6, B:41:0x00dc), top: B:119:0x003d }] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0196 A[Catch: all -> 0x01d5, TryCatch #2 {, blocks: (B:20:0x0062, B:22:0x006c, B:24:0x0072, B:25:0x007a, B:27:0x0080, B:28:0x0091, B:52:0x0123, B:53:0x0127, B:55:0x012d, B:57:0x0139, B:59:0x0146, B:61:0x0156, B:63:0x015e, B:64:0x0162, B:66:0x0166, B:72:0x0177, B:74:0x017b, B:76:0x0185, B:78:0x0192, B:80:0x019b, B:108:0x01d4, B:79:0x0196, B:69:0x016d, B:92:0x01bc, B:94:0x01c0, B:95:0x01c2, B:98:0x01c8, B:38:0x00d2, B:39:0x00d6, B:41:0x00dc), top: B:119:0x003d }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C04320Ij r18, X.C0B2 r19) {
        /*
            Method dump skipped, instructions count: 473
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04320Ij.A01(X.0Ij, X.0B2):void");
    }

    public static final void A02(C04320Ij c04320Ij, String str, String str2, String str3) {
        ConcurrentLinkedQueue<C04360In> concurrentLinkedQueue;
        C04360In c04360In;
        C0DV c0dv = c04320Ij.A03;
        boolean zA0d = C12060fs.A0d(str, str2);
        synchronized (c0dv.A01[str.hashCode() & 31]) {
            if (str3 != null) {
                ConcurrentHashMap<String, ConcurrentHashMap<String, Set<String>>> concurrentHashMap = c0dv.A00;
                ConcurrentHashMap<String, Set<String>> concurrentHashMap2 = concurrentHashMap.get(str);
                if (concurrentHashMap2 != null) {
                    Set<String> set = concurrentHashMap2.get(str2);
                    if (set != null) {
                        set.remove(str3);
                        if (set.isEmpty() == zA0d) {
                            concurrentHashMap2.remove(str2);
                        }
                    }
                    if (concurrentHashMap2.isEmpty() == zA0d) {
                        concurrentHashMap.remove(str);
                    }
                }
                c04320Ij.A07.remove(str3);
                C04350Im c04350Im = new C04350Im(str, str2, str3);
                concurrentLinkedQueue = c04320Ij.A08;
                c04360In = new C04360In(EnumC04340Il.A02, c04350Im, str, str2);
            } else {
                ConcurrentHashMap<String, ConcurrentHashMap<String, Set<String>>> concurrentHashMap3 = c0dv.A00;
                ConcurrentHashMap<String, Set<String>> concurrentHashMap4 = concurrentHashMap3.get(str);
                if (concurrentHashMap4 != null) {
                    concurrentHashMap4.remove(str2);
                    if (concurrentHashMap4.isEmpty() == zA0d) {
                        concurrentHashMap3.remove(str);
                    }
                }
                concurrentLinkedQueue = c04320Ij.A08;
                c04360In = new C04360In(EnumC04340Il.A02, null, str, str2);
            }
        }
        concurrentLinkedQueue.add(c04360In);
    }

    private final void A03(String str, String str2, String str3) {
        ArrayList arrayListA0t;
        C04350Im c04350Im = new C04350Im(str, str2, str3);
        this.A03.A00(str, str2, str3);
        try {
            synchronized (this.A05) {
                try {
                    SharedPreferences sharedPreferences = AnonymousClass101.A00().getSharedPreferences("video_cache_recent", 0);
                    if (sharedPreferences != null) {
                        String string = sharedPreferences.getString("recent_video_ids", null);
                        if (string == null || string.length() == 0) {
                            arrayListA0t = AnonymousClass000.A0t();
                        } else {
                            List listA09 = AbstractC11310eY.A09(string, new String[]{InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1});
                            C12060fs.A0P(listA09, 0);
                            arrayListA0t = AnonymousClass000.A0v(listA09);
                        }
                        arrayListA0t.remove(str);
                        arrayListA0t.add(0, str);
                        while (arrayListA0t.size() > 20) {
                            arrayListA0t.remove(AnonymousClass000.A09(arrayListA0t, 1));
                        }
                        sharedPreferences.edit().putString("recent_video_ids", AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", arrayListA0t, null)).apply();
                    }
                } catch (Exception unused) {
                }
            }
        } catch (Exception e) {
            C18D.A05("CacheMetadataLookup", "Failed to update recent video IDs", e);
        }
        this.A08.add(new C04360In(EnumC04340Il.A03, c04350Im, str, str2));
    }

    @Override // X.C0CV
    public final void ADb() {
        if (this.A0E.compareAndSet(false, true)) {
            this.A0B.set(true);
            Handler handler = this.A0F;
            if (handler != null) {
                Runnable runnable = this.A06;
                handler.removeCallbacks(runnable);
                handler.postDelayed(runnable, this.A01);
            }
            Handler handler2 = this.A0F;
            if (handler2 != null) {
                handler2.post(new Runnable() { // from class: X.0Io
                    public static final String __redex_internal_original_name = "CacheMetadataLookup$onCacheInitialized$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C04320Ij.A00(this.A00);
                    }
                });
            } else {
                A00(this);
            }
        }
    }

    @Override // X.C0CV
    public final void AED(int i, int i2, String str, String str2) {
    }

    @Override // X.C0CW
    public final void AHD(C0BE c0be, C0IX c0ix) {
        String strA00;
        File file;
        String path;
        C12060fs.A0T(c0be, c0ix);
        String str = c0ix.A06;
        if (str == null || (strA00 = AbstractC013806d.A00(str)) == null || (file = c0ix.A05) == null || (path = file.getPath()) == null) {
            return;
        }
        A03(strA00, str, path);
        WeakReference<C0BE> weakReference = this.A02;
        if (weakReference == null || weakReference.get() == null) {
            this.A02 = new WeakReference<>(c0be);
        }
    }

    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        String strA00;
        C12060fs.A0P(c0ix, 1);
        String str = c0ix.A06;
        if (str == null || (strA00 = AbstractC013806d.A00(str)) == null) {
            return;
        }
        File file = c0ix.A05;
        A02(this, strA00, str, file != null ? file.getPath() : null);
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
    }

    @Override // X.C0CV
    public final void AHH(C0BE c0be, String str, long j, long j2) {
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return false;
    }

    @Override // X.C0CV
    public final /* synthetic */ void ALY(String str) {
    }
}
