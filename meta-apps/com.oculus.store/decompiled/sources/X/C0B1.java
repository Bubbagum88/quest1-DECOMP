package X;

import com.facebook.debug.tracer.Tracer;
import java.io.File;
import java.io.IOException;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NavigableSet;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0B1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0B1 implements C0BE {
    public final C0CV A00;
    public final List<C0CV> A02;
    public final boolean A05;
    public volatile long A06 = 0;
    public final AbstractMap<String, NavigableSet<C0IX>> A01 = AnonymousClass000.A0w();
    public final Set<String> A04 = AnonymousClass000.A0x();
    public final Map<String, List<C0CW>> A03 = AnonymousClass000.A0w();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [java.util.concurrent.CopyOnWriteArrayList] */
    public C0B1(C0CV c0cv, ArrayList arrayList, boolean z, boolean z2) {
        this.A05 = z2;
        this.A00 = c0cv;
        this.A02 = z ? new CopyOnWriteArrayList(arrayList) : arrayList;
    }

    public static C0IP A00(C0IN c0in, Object obj) {
        return c0in.A09.A03.get(obj);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0032  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A0E(java.lang.String r4) {
        /*
            r3 = this;
            r2 = r3
            boolean r0 = r3 instanceof X.C0IN
            if (r0 == 0) goto L1f
            r0 = r3
            X.0IN r0 = (X.C0IN) r0
            monitor-enter(r2)
            X.0IS r0 = r0.A09     // Catch: java.lang.Throwable -> L1c
            java.util.HashMap<java.lang.String, X.0IP> r0 = r0.A03     // Catch: java.lang.Throwable -> L1c
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> L1c
            X.0IP r0 = (X.C0IP) r0     // Catch: java.lang.Throwable -> L1c
            if (r0 == 0) goto L32
            X.0Ic r0 = r0.A00     // Catch: java.lang.Throwable -> L1c
            long r0 = X.C0CT.A00(r0)     // Catch: java.lang.Throwable -> L1c
            goto L34
        L1c:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L1c
            throw r0
        L1f:
            r0 = r3
            X.0IM r0 = (X.C0IM) r0
            monitor-enter(r2)
            java.util.HashMap<java.lang.String, java.lang.Long> r0 = r0.A0A     // Catch: java.lang.Throwable -> L36
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> L36
            java.lang.Long r0 = (java.lang.Long) r0     // Catch: java.lang.Throwable -> L36
            if (r0 == 0) goto L32
            long r0 = r0.longValue()     // Catch: java.lang.Throwable -> L36
            goto L34
        L32:
            r0 = -1
        L34:
            monitor-exit(r2)
            return r0
        L36:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L36
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0B1.A0E(java.lang.String):long");
    }

    public final void A0F() {
        if (this instanceof C0IN) {
            return;
        }
        final C0IM c0im = (C0IM) this;
        if (c0im.A0E.compareAndSet(false, true)) {
            Thread thread = new Thread() { // from class: X.0IT
                public static final String __redex_internal_original_name = "SimpleCache$1";

                /* JADX WARN: Finally extract failed */
                /* JADX WARN: Not initialized variable reg: 4, insn: 0x00d8: IPUT (r4 I:java.util.List<java.io.File>), (r6 I:X.0IM) A[Catch: all -> 0x00de, TRY_ENTER] X.0IM.A01 java.util.List, block:B:61:0x00d8 */
                @Override // java.lang.Thread, java.lang.Runnable
                public final void run() {
                    List<File> list;
                    C0IM c0im2 = c0im;
                    try {
                        try {
                        } catch (Exception e) {
                            C18D.A03("SimpleCache", "Failed to initialize cache directory", e);
                        }
                        if (c0im2.A0G) {
                            try {
                                C09W.A01("VPS-SimpleCacheInit-LightCache");
                                File file = c0im2.A08;
                                if (!file.exists()) {
                                    file.mkdirs();
                                }
                                C0IM.A0B(c0im2, file, true);
                                C0IM.A08(c0im2);
                                return;
                            } finally {
                            }
                        }
                        if (!c0im2.A0F) {
                            synchronized (c0im2) {
                                try {
                                } catch (Exception e2) {
                                    C18D.A03("SimpleCache", "Failed to initialize cache directory", e2);
                                }
                                try {
                                    try {
                                        C09W.A01("VPS-SimpleCacheInit");
                                        File file2 = c0im2.A08;
                                        if (!file2.exists()) {
                                            file2.mkdirs();
                                        }
                                        File[] fileArrListFiles = file2.listFiles();
                                        if (fileArrListFiles != null) {
                                            for (File file3 : fileArrListFiles) {
                                                if (!c0im2.A0D.contains(file3.getName())) {
                                                    C0IM.A0C(c0im2, file3, true);
                                                }
                                            }
                                        }
                                        C0IM.A08(c0im2);
                                    } finally {
                                    }
                                } finally {
                                }
                            }
                            return;
                        }
                        ArrayList arrayList = new ArrayList();
                        synchronized (c0im2) {
                            try {
                                try {
                                    c0im2.A01 = arrayList;
                                } catch (Exception e3) {
                                    C18D.A03("SimpleCache", "Failed to initialize cache directory", e3);
                                }
                                try {
                                    C09W.A01("VPS-SimpleCacheInit");
                                    File file4 = c0im2.A08;
                                    if (!file4.exists()) {
                                        file4.mkdirs();
                                    }
                                    ArrayList arrayList2 = new ArrayList();
                                    try {
                                        C09W.A01("VPS-SimpleCacheInit-Scan");
                                        C0IM.A0A(c0im2, file4, arrayList2, arrayList, true);
                                        C09W.A00();
                                        try {
                                            C09W.A01("VPS-SimpleCacheInit-Insert");
                                            Iterator it = arrayList2.iterator();
                                            while (it.hasNext()) {
                                                C0IM.A06((C0IX) it.next(), c0im2);
                                            }
                                            C09W.A00();
                                            C0IM.A08(c0im2);
                                            c0im2.A01 = null;
                                        } catch (Throwable th) {
                                            C09W.A00();
                                            throw th;
                                        }
                                    } finally {
                                        C09W.A00();
                                    }
                                } finally {
                                }
                            } catch (Throwable th2) {
                                c0im2.A01 = list;
                                throw th2;
                            }
                        }
                        if (arrayList.isEmpty()) {
                            return;
                        }
                        try {
                            C09W.A01("VPS-SimpleCacheInit-DeferredDeletes");
                            Iterator it2 = arrayList.iterator();
                            while (it2.hasNext()) {
                                ((File) it2.next()).delete();
                            }
                            C09W.A00();
                        } catch (Throwable th3) {
                            C09W.A00();
                            throw th3;
                        }
                    } finally {
                    }
                }
            };
            thread.setName("SimpleCache-loadCacheDir");
            thread.start();
        }
    }

    public final void A0G() {
        if (this instanceof C0IN) {
            C0IN c0in = (C0IN) this;
            Object obj = c0in.A0B;
            synchronized (obj) {
                if (!c0in.A0I) {
                    obj.wait();
                }
            }
            return;
        }
        C0IM c0im = (C0IM) this;
        Object obj2 = c0im.A09;
        synchronized (obj2) {
            if (!c0im.A0N) {
                obj2.wait();
            }
        }
    }

    public final void A0H(C0CV c0cv) {
        if (this instanceof C0IN) {
            C0IN c0in = (C0IN) this;
            if (c0in.A0G) {
                c0in.A0C.add(c0cv);
                return;
            } else {
                synchronized (this) {
                    c0in.A0C.add(c0cv);
                }
                return;
            }
        }
        C0IM c0im = (C0IM) this;
        if (c0im.A0I) {
            ((C0B1) c0im).A02.add(c0cv);
        } else {
            synchronized (this) {
                ((C0B1) c0im).A02.add(c0cv);
            }
        }
    }

    public final void A0I(C0IX c0ix) {
        if (!(this instanceof C0IN)) {
            List<C0CW> list = this.A03.get(c0ix.A06);
            if (list != null) {
                int size = list.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        break;
                    } else {
                        list.get(size).AHE(this, c0ix);
                    }
                }
            }
            this.A00.AHE(this, c0ix);
            Iterator<C0CV> it = this.A02.iterator();
            while (it.hasNext()) {
                it.next().AHE(this, c0ix);
            }
            return;
        }
        C0IN c0in = (C0IN) this;
        List<C0CW> list2 = c0in.A0D.get(c0ix.A06);
        if (list2 != null) {
            int size2 = list2.size();
            while (true) {
                size2--;
                if (size2 < 0) {
                    break;
                } else {
                    list2.get(size2).AHE(c0in, c0ix);
                }
            }
        }
        c0in.A08.AHE(c0in, c0ix);
        ArrayList<C0CV> arrayList = c0in.A0C;
        int size3 = arrayList.size();
        for (int i = 0; i < size3; i++) {
            arrayList.get(i).AHE(c0in, c0ix);
        }
    }

    public final void A0J(C0IX c0ix, String str) {
        String str2;
        C0Cl c0Cl;
        for (C0CV c0cv : this.A02) {
            if (c0cv instanceof C0B0) {
                C0B0 c0b0 = (C0B0) c0cv;
                C12060fs.A0P(c0ix, 1);
                Tracer.A01("CacheInstrumentationListener.onSpanRemoved");
                try {
                    if (c0b0.A01 != null && (str2 = c0ix.A06) != null) {
                        String str3 = "unknown";
                        String strName = "UNKNOWN";
                        C02620Bk c02620Bk = c0b0.A00;
                        String strName2 = null;
                        if (c02620Bk != null) {
                            synchronized (c02620Bk) {
                                c0Cl = c02620Bk.A00.get(c02620Bk.A01.floor(c0ix));
                            }
                        } else {
                            c0Cl = null;
                        }
                        if (c0Cl != null) {
                            C0BK c0bk = c0Cl.A00;
                            str3 = c0bk.A03;
                            if (str3 == null) {
                                str3 = "";
                            }
                            strName = c0bk.A00.name();
                            strName2 = c0bk.A02.name();
                        }
                        C0NQ c0nq = c0b0.A01;
                        if (c0nq != null) {
                            String str4 = c0b0.A02;
                            if (str4 == null) {
                                str4 = "";
                            }
                            long j = c0ix.A04;
                            long j2 = c0ix.A03;
                            C2O1<? super C0IX, Boolean> c2o1 = c0b0.A03;
                            c0nq.A01.add(new C03W(C0BW.SPAN_REMOVED, null, str4, str3, null, strName, null, str2, null, str, null, null, strName2, null, j, j2, 0L, 0L, false, c2o1 != null ? C2O1.A00(c0ix, c2o1) : false));
                        }
                    }
                } finally {
                    Tracer.A00();
                }
            }
        }
    }

    public final void A0K(String str, long j) {
        if (this instanceof C0IN) {
            C0IN c0in = (C0IN) this;
            synchronized (this) {
                C0CQ c0cq = new C0CQ();
                C0CQ.A01(c0cq, j);
                try {
                    C0IS c0is = c0in.A09;
                    c0is.A03(c0cq, str);
                    c0is.A02();
                } catch (IOException e) {
                    C18D.A05("SimpleCacheV2", AbstractC10410d4.A0G("Failed to store total content length for ", str), e);
                }
            }
        }
        C0IM c0im = (C0IM) this;
        synchronized (this) {
            c0im.A0A.put(str, Long.valueOf(j));
        }
    }

    @Override // X.C0BE
    public final /* synthetic */ File AN3(String str, String str2, long j, long j2) {
        File file;
        File fileA03;
        File file2;
        if (this instanceof C0IN) {
            C0IN c0in = (C0IN) this;
            synchronized (this) {
                C0IN.A05(c0in);
                C0IP c0ip = c0in.A09.A03.get(str);
                c0ip.getClass();
                C0PR.A04(c0ip.A02(j, j2));
                File file3 = c0in.A0A;
                if (!file3.exists()) {
                    C0IN.A07(file3);
                    C0IN.A04(c0in);
                }
                c0in.A08.AHH(c0in, str, j, j2);
                if (str2 != null) {
                    file2 = new File(file3, str2);
                    try {
                        if (!file2.getCanonicalPath().startsWith(AbstractC10410d4.A0G(file3.getCanonicalPath(), File.separator))) {
                            throw new IllegalArgumentException(AbstractC10410d4.A0G("subdirectory must not escape the cache directory: ", str2));
                        }
                    } catch (IOException e) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Failed to resolve canonical path for subdirectory: ", str2), e);
                    }
                } else {
                    file2 = new File(file3, Integer.toString(c0in.A0E.nextInt(10)));
                }
                if (!file2.exists()) {
                    C0IN.A07(file2);
                }
                fileA03 = C0IQ.A03(file2, c0ip.A01, j, System.currentTimeMillis());
            }
            return fileA03;
        }
        C0IM c0im = (C0IM) this;
        synchronized (this) {
            C0PR.A04(c0im.A0B.containsKey(str));
            File file4 = c0im.A08;
            if (!file4.exists()) {
                C0IM.A09(c0im);
                file4.mkdirs();
            }
            ((C0B1) c0im).A00.AHH(c0im, str, j, j2);
            Iterator<C0CV> it = ((C0B1) c0im).A02.iterator();
            while (it.hasNext()) {
                it.next().AHH(c0im, str, j, j2);
            }
            if (str2 != null) {
                file = new File(file4, str2);
                try {
                    if (!file.getCanonicalPath().startsWith(AbstractC10410d4.A0G(file4.getCanonicalPath(), File.separator))) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("subdirectory must not escape the cache directory: ", str2));
                    }
                    if (!file.exists()) {
                        file.mkdirs();
                    }
                } catch (IOException e2) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Failed to resolve canonical path for subdirectory: ", str2), e2);
                }
            } else if (c0im.A02) {
                file = new File(file4, Integer.toString(c0im.A0C.nextInt(c0im.A00)));
                if (!file.exists()) {
                    file.mkdir();
                }
            } else {
                file = file4;
            }
            fileA03 = C0IR.A03(file, str, j, System.currentTimeMillis(), true);
        }
        return fileA03;
    }
}
