package X;

import android.os.Handler;
import android.os.SystemClock;
import java.io.File;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NavigableSet;
import java.util.Random;
import java.util.Set;
import java.util.SortedSet;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0IM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IM extends C0B1 {
    public int A00;
    public List<File> A01;
    public boolean A02;
    public boolean A03;
    public long A04;
    public C0IS A05;
    public boolean A06;
    public boolean A07;
    public final File A08;
    public final Object A09;
    public final HashMap<String, Long> A0A;
    public final HashMap<String, C0IX> A0B;
    public final Random A0C;
    public final Set<String> A0D;
    public final AtomicBoolean A0E;
    public final boolean A0F;
    public final boolean A0G;
    public final boolean A0H;
    public final boolean A0I;
    public final boolean A0J;
    public final Handler A0K;
    public final Set<String> A0L;
    public final ConcurrentHashMap<String, CountDownLatch> A0M;
    public volatile boolean A0N;

    public C0IM(Handler handler, C0CV c0cv, File file, ArrayList arrayList, Set set, int i, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10) {
        super(c0cv, arrayList, z4, z9);
        this.A09 = AnonymousClass000.A0b();
        this.A0E = AnonymousClass001.A0y();
        this.A0M = AnonymousClass000.A10();
        this.A0L = Collections.newSetFromMap(AnonymousClass000.A10());
        this.A0I = z4;
        this.A0J = z5;
        try {
            C09W.A01("VPS-SimpleCacheConstructor");
            this.A07 = z2;
            this.A08 = file;
            this.A0B = AnonymousClass000.A0w();
            this.A0A = AnonymousClass000.A0w();
            this.A0C = new Random();
            this.A02 = z3;
            this.A00 = i;
            this.A03 = z;
            this.A04 = j;
            this.A0K = handler;
            this.A0G = z7;
            this.A0F = z8;
            this.A0H = z10;
            set = set == null ? Collections.EMPTY_SET : set;
            this.A0D = set;
            Iterator it = set.iterator();
            while (it.hasNext()) {
                this.A0M.put(AnonymousClass001.A0k(it), new CountDownLatch(1));
            }
            if (!z6) {
                A0F();
            }
        } finally {
            C09W.A00();
        }
    }

    public static long A01(String str) throws NumberFormatException {
        int iLastIndexOf;
        int iLastIndexOf2;
        int length = str.length();
        int i = length - 4;
        if (i > 0 && str.endsWith(".exo") && (iLastIndexOf2 = (iLastIndexOf = str.lastIndexOf(46, length - 5)) + 1) != 0 && str.startsWith("fl", iLastIndexOf2)) {
            try {
                long j = Long.parseLong(str.substring(iLastIndexOf + 3, i));
                if (j > 0) {
                    return j;
                }
            } catch (NumberFormatException unused) {
            }
        }
        return -1L;
    }

    private C0IX A02(C0IX c0ix) {
        String str = c0ix.A06;
        long j = c0ix.A04;
        NavigableSet<C0IX> navigableSet = super.A01.get(str);
        if (navigableSet != null) {
            C0IX c0ixFloor = navigableSet.floor(c0ix);
            if (c0ixFloor != null) {
                long j2 = c0ixFloor.A04;
                if (j2 <= j) {
                    long j3 = c0ixFloor.A03;
                    if (j < j2 + j3) {
                        File file = c0ixFloor.A05;
                        if (file != null) {
                            if (this.A0H) {
                                if (file.length() >= j3) {
                                    return c0ixFloor;
                                }
                            } else if (file.exists()) {
                                return c0ixFloor;
                            }
                        }
                        if (this.A0H && file != null && file.exists()) {
                            AKU(c0ixFloor);
                            A0J(c0ixFloor, "file_removed");
                        } else {
                            A09(this);
                        }
                        return A02(c0ix);
                    }
                }
            }
            C0IX c0ixCeiling = navigableSet.ceiling(c0ix);
            if (c0ixCeiling != null) {
                return new C0IX(null, str, j, c0ixCeiling.A04 - j, -1L, false);
            }
        }
        return new C0IX(null, str, j, -1L, -1L, false);
    }

    private synchronized C0IX A03(C0IX c0ix, Integer num) {
        try {
            C09W.A01("exo-startReadWriteNonBlocking");
            C0IX c0ixA02 = A02(c0ix);
            if (!c0ixA02.A07) {
                HashMap<String, C0IX> map = this.A0B;
                String str = c0ix.A06;
                if (map.containsKey(str)) {
                    return null;
                }
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                c0ixA02.A01 = jElapsedRealtime;
                c0ixA02.A08 = jElapsedRealtime;
                map.put(str, c0ixA02);
                return c0ixA02;
            }
            AbstractMap<String, NavigableSet<C0IX>> abstractMap = super.A01;
            String str2 = c0ixA02.A06;
            NavigableSet<C0IX> navigableSet = abstractMap.get(str2);
            if (navigableSet == null || !navigableSet.remove(c0ixA02)) {
                C0CV c0cv = super.A00;
                int i = (int) c0ixA02.A04;
                int i2 = (int) c0ixA02.A03;
                c0cv.AED(i, i2, "startReadWriteNonBlocking", str2);
                Iterator<C0CV> it = super.A02.iterator();
                while (it.hasNext()) {
                    it.next().AED(i, i2, "startReadWriteNonBlocking", str2);
                }
            }
            C0IX c0ixA01 = c0ixA02;
            File file = c0ixA02.A05;
            File parentFile = file != null ? file.getParentFile() : null;
            if (!this.A0H || file == null || parentFile == null) {
                long jCurrentTimeMillis = System.currentTimeMillis();
                File parentFile2 = file.getParentFile();
                long j = c0ixA02.A04;
                File fileA03 = C0IR.A03(parentFile2, str2, j, jCurrentTimeMillis, true);
                file.renameTo(fileA03);
                c0ixA01 = C0IR.A01(fileA03, str2, j, jCurrentTimeMillis, 0L);
            } else {
                long jCurrentTimeMillis2 = System.currentTimeMillis();
                long j2 = c0ixA02.A04;
                long j3 = c0ixA02.A03;
                StringBuilder sb = new StringBuilder();
                sb.append(str2);
                sb.append(".");
                sb.append(j2);
                sb.append(".");
                sb.append(jCurrentTimeMillis2);
                sb.append(".fl");
                sb.append(j3);
                sb.append(".exo");
                File file2 = new File(parentFile, sb.toString());
                if (file2.getName().getBytes(StandardCharsets.UTF_8).length > 255) {
                    file2 = C0IR.A03(parentFile, str2, j2, jCurrentTimeMillis2, true);
                }
                if (file.renameTo(file2)) {
                    c0ixA01 = C0IR.A01(file2, str2, j2, jCurrentTimeMillis2, j3);
                }
            }
            if (navigableSet != null) {
                navigableSet.add(c0ixA01);
            }
            List<C0CW> list = super.A03.get(str2);
            if (list != null) {
                int size = list.size();
                while (true) {
                    size--;
                    if (size < 0) {
                        break;
                    }
                    list.get(size).AHF(this, c0ixA02, c0ixA01, num);
                }
            }
            super.A00.AHF(this, c0ixA02, c0ixA01, num);
            Iterator<C0CV> it2 = super.A02.iterator();
            while (it2.hasNext()) {
                it2.next().AHF(this, c0ixA02, c0ixA01, num);
            }
            return c0ixA01;
        } finally {
            C09W.A00();
        }
    }

    private synchronized C0IS A04() {
        C0IS c0is;
        c0is = this.A05;
        if (c0is == null) {
            c0is = new C0IS(this.A08);
            this.A05 = c0is;
        }
        if (!this.A06) {
            try {
                c0is.A01();
            } catch (IOException unused) {
                C18D.A01("SimpleCache", "Failed to initialize content metadata index");
            }
            this.A06 = true;
        }
        return c0is;
    }

    private synchronized void A05() {
        C0IS c0is = this.A05;
        if (c0is != null) {
            try {
                c0is.A02();
            } catch (IOException unused) {
                C18D.A01("SimpleCache", "Failed to store content metadata index");
            }
        }
    }

    public static void A06(C0IX c0ix, C0IM c0im) {
        AbstractMap<String, NavigableSet<C0IX>> abstractMap = ((C0B1) c0im).A01;
        String str = c0ix.A06;
        NavigableSet<C0IX> treeSet = abstractMap.get(str);
        if (treeSet == null) {
            treeSet = new TreeSet<>();
            abstractMap.put(str, treeSet);
        }
        treeSet.add(c0ix);
        ((C0B1) c0im).A06 += c0ix.A03;
        List<C0CW> list = ((C0B1) c0im).A03.get(str);
        if (list != null) {
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                } else {
                    list.get(size).AHD(c0im, c0ix);
                }
            }
        }
        ((C0B1) c0im).A00.AHD(c0im, c0ix);
        Iterator<C0CV> it = ((C0B1) c0im).A02.iterator();
        while (it.hasNext()) {
            it.next().AHD(c0im, c0ix);
        }
    }

    public static void A07(C0IM c0im) {
        Object obj = c0im.A09;
        synchronized (obj) {
            c0im.A0N = true;
            obj.notifyAll();
        }
    }

    public static void A08(C0IM c0im) {
        Iterator<C0CV> it = ((C0B1) c0im).A02.iterator();
        while (it.hasNext()) {
            it.next().ADb();
        }
    }

    public static final void A09(C0IM c0im) {
        Iterator itA0u = AnonymousClass001.A0u(((C0B1) c0im).A01);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            Iterator it = ((NavigableSet) entryA0x.getValue()).iterator();
            boolean z = true;
            while (it.hasNext()) {
                C0IX c0ix = (C0IX) it.next();
                File file = c0ix.A05;
                if (file == null || !file.exists()) {
                    it.remove();
                    if (c0ix.A07) {
                        ((C0B1) c0im).A06 -= c0ix.A03;
                    }
                    c0im.A0I(c0ix);
                } else {
                    z = false;
                }
            }
            if (z) {
                if (A0D(AnonymousClass001.A0m(entryA0x))) {
                    c0im.A04().A04(AnonymousClass001.A0m(entryA0x));
                    c0im.A05();
                }
                itA0u.remove();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0048, code lost:
    
        A0A(r18, r11, r20, r21, false);
     */
    /* JADX WARN: Removed duplicated region for block: B:30:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0077  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0A(X.C0IM r18, java.io.File r19, java.util.List r20, java.util.List r21, boolean r22) throws java.lang.NumberFormatException {
        /*
            java.io.File[] r4 = r19.listFiles()
            if (r4 == 0) goto Le
            if (r22 != 0) goto Lf
            int r0 = r4.length
            if (r0 != 0) goto Lf
            r19.delete()
        Le:
            return
        Lf:
            X.07O r0 = X.C07O.A23
            boolean r10 = X.C07Q.A03(r0)
            int r3 = r4.length
            r2 = 0
            r1 = 0
        L18:
            if (r1 >= r3) goto Le
            r11 = r4[r1]
            java.lang.String r8 = r11.getName()
            r9 = r18
            if (r22 == 0) goto L2f
            java.util.Set<java.lang.String> r0 = r9.A0D
            boolean r0 = r0.contains(r8)
            if (r0 == 0) goto L2f
        L2c:
            int r1 = r1 + 1
            goto L18
        L2f:
            if (r10 == 0) goto L3a
            java.lang.String r0 = "cached_content_index.exi"
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L3a
            goto L2c
        L3a:
            boolean r0 = r9.A0J
            r6 = r20
            r5 = r21
            if (r0 == 0) goto L4c
            boolean r0 = r11.isDirectory()
            if (r0 == 0) goto L56
        L48:
            A0A(r9, r11, r6, r5, r2)
            goto L2c
        L4c:
            r0 = 46
            int r7 = r8.indexOf(r0)
            r0 = -1
            if (r7 != r0) goto L56
            goto L48
        L56:
            boolean r0 = r9.A0H
            if (r0 == 0) goto L77
            long r12 = A01(r8)
            r7 = -1
            int r0 = (r12 > r7 ? 1 : (r12 == r7 ? 0 : -1))
            if (r0 == 0) goto L77
        L64:
            r16 = 1
            r14 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r17 = r16
            X.0IX r0 = X.C0IR.A00(r11, r12, r14, r16, r17)
            if (r0 != 0) goto L7c
            r5.add(r11)
            goto L2c
        L77:
            long r12 = r11.length()
            goto L64
        L7c:
            r6.add(r0)
            goto L2c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IM.A0A(X.0IM, java.io.File, java.util.List, java.util.List, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0031, code lost:
    
        A0B(r7, r2, false);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0B(X.C0IM r7, java.io.File r8, boolean r9) {
        /*
            java.io.File[] r6 = r8.listFiles()
            if (r6 == 0) goto Le
            if (r9 != 0) goto Lf
            int r0 = r6.length
            if (r0 != 0) goto Lf
            r8.delete()
        Le:
            return
        Lf:
            int r5 = r6.length
            r4 = 0
            r3 = 0
        L12:
            if (r3 >= r5) goto Le
            r2 = r6[r3]
            java.lang.String r1 = r2.getName()
            if (r9 == 0) goto L27
            java.util.Set<java.lang.String> r0 = r7.A0D
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L27
        L24:
            int r3 = r3 + 1
            goto L12
        L27:
            boolean r0 = r7.A0J
            if (r0 == 0) goto L35
            boolean r0 = r2.isDirectory()
            if (r0 == 0) goto L3f
        L31:
            A0B(r7, r2, r4)
            goto L24
        L35:
            r0 = 46
            int r1 = r1.indexOf(r0)
            r0 = -1
            if (r1 != r0) goto L3f
            goto L31
        L3f:
            r0 = 1
            A0C(r7, r2, r0)
            goto L24
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IM.A0B(X.0IM, java.io.File, boolean):void");
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r11v0 X.0IM) */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0027 A[Catch: all -> 0x0078, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x000f, B:6:0x0016, B:8:0x001b, B:10:0x0021, B:12:0x0027, B:14:0x002a, B:16:0x002f, B:25:0x004b, B:27:0x004f, B:29:0x0059, B:31:0x0065, B:33:0x006e, B:32:0x0069, B:24:0x0046, B:19:0x0039), top: B:42:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0065 A[Catch: all -> 0x0078, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x000f, B:6:0x0016, B:8:0x001b, B:10:0x0021, B:12:0x0027, B:14:0x002a, B:16:0x002f, B:25:0x004b, B:27:0x004f, B:29:0x0059, B:31:0x0065, B:33:0x006e, B:32:0x0069, B:24:0x0046, B:19:0x0039), top: B:42:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0069 A[Catch: all -> 0x0078, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x000f, B:6:0x0016, B:8:0x001b, B:10:0x0021, B:12:0x0027, B:14:0x002a, B:16:0x002f, B:25:0x004b, B:27:0x004f, B:29:0x0059, B:31:0x0065, B:33:0x006e, B:32:0x0069, B:24:0x0046, B:19:0x0039), top: B:42:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x006e A[Catch: all -> 0x0078, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x000f, B:6:0x0016, B:8:0x001b, B:10:0x0021, B:12:0x0027, B:14:0x002a, B:16:0x002f, B:25:0x004b, B:27:0x004f, B:29:0x0059, B:31:0x0065, B:33:0x006e, B:32:0x0069, B:24:0x0046, B:19:0x0039), top: B:42:0x0001 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean A0C(X.C0IM r11, java.io.File r12, boolean r13) {
        /*
            monitor-enter(r11)
            r4 = r12
            java.lang.String r2 = r12.getName()     // Catch: java.lang.Throwable -> L78
            X.07O r0 = X.C07O.A23     // Catch: java.lang.Throwable -> L78
            boolean r0 = X.C07Q.A03(r0)     // Catch: java.lang.Throwable -> L78
            r9 = 1
            if (r0 == 0) goto L16
            java.lang.String r0 = "cached_content_index.exi"
            boolean r0 = r2.startsWith(r0)     // Catch: java.lang.Throwable -> L78
            goto L72
        L16:
            boolean r0 = r11.A0J     // Catch: java.lang.Throwable -> L78
            r3 = 0
            if (r0 == 0) goto L39
            boolean r0 = r12.isDirectory()     // Catch: java.lang.Throwable -> L78
            if (r0 == 0) goto L43
        L21:
            java.io.File[] r3 = r12.listFiles()     // Catch: java.lang.Throwable -> L78
            if (r3 == 0) goto L74
            int r2 = r3.length     // Catch: java.lang.Throwable -> L78
            if (r2 != 0) goto L2e
            r12.delete()     // Catch: java.lang.Throwable -> L78
            goto L74
        L2e:
            r1 = 0
        L2f:
            r0 = r3[r1]     // Catch: java.lang.Throwable -> L78
            A0C(r11, r0, r9)     // Catch: java.lang.Throwable -> L78
            int r1 = r1 + 1
            if (r1 >= r2) goto L74
            goto L2f
        L39:
            r0 = 46
            int r1 = r2.indexOf(r0)     // Catch: java.lang.Throwable -> L78
            r0 = -1
            if (r1 != r0) goto L43
            goto L21
        L43:
            if (r13 == 0) goto L46
            goto L4b
        L46:
            long r5 = r12.length()     // Catch: java.lang.Throwable -> L78
            goto L59
        L4b:
            boolean r0 = r11.A0H     // Catch: java.lang.Throwable -> L78
            if (r0 == 0) goto L69
            long r5 = A01(r2)     // Catch: java.lang.Throwable -> L78
            r1 = -1
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 == 0) goto L69
        L59:
            r7 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r10 = r9
            X.0IX r0 = X.C0IR.A00(r4, r5, r7, r9, r10)     // Catch: java.lang.Throwable -> L78
            if (r0 != 0) goto L6e
            r12.delete()     // Catch: java.lang.Throwable -> L78
            goto L76
        L69:
            long r5 = r12.length()     // Catch: java.lang.Throwable -> L78
            goto L59
        L6e:
            A06(r0, r11)     // Catch: java.lang.Throwable -> L78
            goto L74
        L72:
            if (r0 == 0) goto L16
        L74:
            monitor-exit(r11)
            return r9
        L76:
            monitor-exit(r11)
            return r3
        L78:
            r0 = move-exception
            monitor-exit(r11)     // Catch: java.lang.Throwable -> L78
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IM.A0C(X.0IM, java.io.File, boolean):boolean");
    }

    public static boolean A0D(String str) {
        return C07Q.A03(C07O.A23) && str != null && str.startsWith("ig_subtitle_");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0CW;)Ljava/util/NavigableSet<LX/0IX;>; */
    @Override // X.C0BE
    public final synchronized NavigableSet A1k(C0CW c0cw, String str) {
        Map<String, List<C0CW>> map = super.A03;
        List<C0CW> arrayList = map.get(str);
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            map.put(str, arrayList);
        }
        arrayList.add(c0cw);
        return A60(str);
    }

    @Override // X.C0BE
    public final synchronized void A1l(String str) {
        super.A04.add(str);
    }

    @Override // X.C0BE
    public final synchronized void A23(C0CQ c0cq, String str) {
        if (!A0D(str)) {
            throw new C03200Ds();
        }
        A04().A03(c0cq, str);
        A05();
    }

    @Override // X.C0BE
    public final synchronized void A2h(File file, long j) {
        AbstractMap<String, NavigableSet<C0IX>> abstractMap;
        NavigableSet<C0IX> navigableSet;
        C0IX c0ixFloor;
        long jA01 = A01(file.getName());
        C0IX c0ixA00 = jA01 != -1 ? C0IR.A00(file, jA01, -9223372036854775807L, true, true) : C0IR.A00(file, 0L, 0L, false, false);
        C0PR.A04(c0ixA00 != null);
        HashMap<String, C0IX> map = this.A0B;
        String str = c0ixA00.A06;
        C0PR.A04(map.containsKey(str));
        if (file.exists()) {
            if (j == 0) {
                file.delete();
            } else if (!this.A0H || (navigableSet = (abstractMap = super.A01).get(str)) == null || (c0ixFloor = navigableSet.floor(c0ixA00)) == null || c0ixFloor.A04 != c0ixA00.A04) {
                A06(c0ixA00, this);
                notifyAll();
            } else {
                Object obj = c0ixA00.A05;
                File file2 = c0ixFloor.A05;
                if (!obj.equals(file2) || c0ixA00.A03 != c0ixFloor.A03) {
                    abstractMap.get(str).remove(c0ixFloor);
                    super.A06 -= c0ixFloor.A03;
                    if (file2 != null && !file2.equals(obj)) {
                        file2.delete();
                    }
                    A0I(c0ixFloor);
                    A06(c0ixA00, this);
                }
                notifyAll();
            }
        }
    }

    @Override // X.C0BE
    public final synchronized long A5x() {
        return super.A06;
    }

    @Override // X.C0BE
    public final synchronized NavigableSet<C0IX> A60(String str) {
        NavigableSet<C0IX> navigableSet;
        navigableSet = super.A01.get(str);
        return (navigableSet == null || navigableSet.isEmpty()) ? new TreeSet() : new TreeSet((SortedSet) navigableSet);
    }

    @Override // X.C0BE
    public final synchronized C04280Ic A6E(String str) {
        C0IP c0ip;
        if (!A0D(str)) {
            throw new C03200Ds();
        }
        c0ip = A04().A03.get(str);
        return c0ip != null ? c0ip.A00 : C04280Ic.A02;
    }

    @Override // X.C0BE
    public final synchronized Set<String> A7u() {
        return new HashSet(super.A01.keySet());
    }

    @Override // X.C0BE
    public final synchronized boolean ABT(String str, long j, long j2) {
        C0IX c0ixFloor;
        NavigableSet<C0IX> navigableSet = super.A01.get(str);
        if (navigableSet != null && (c0ixFloor = navigableSet.floor(C0IR.A02(str, j))) != null) {
            long jMax = c0ixFloor.A04 + c0ixFloor.A03;
            if (jMax > j) {
                long j3 = j + j2;
                if (jMax < j3) {
                    for (C0IX c0ix : navigableSet.tailSet(c0ixFloor, false)) {
                        long j4 = c0ix.A04;
                        if (j4 > jMax) {
                            break;
                        }
                        jMax = Math.max(jMax, j4 + c0ix.A03);
                        if (jMax >= j3) {
                        }
                    }
                }
                return true;
            }
        }
        return false;
    }

    @Override // X.C0BE
    public final boolean ABV(String str, long j, long j2) {
        if (!this.A03 || this.A0N) {
            return ABT(str, j, j2);
        }
        return false;
    }

    @Override // X.C0BE
    public final boolean ABh(String str) {
        return super.A04.contains(str);
    }

    @Override // X.C0BE
    public final synchronized void AK4(C0IX c0ix) {
        C0PR.A04(c0ix == this.A0B.remove(c0ix.A06));
        notifyAll();
    }

    @Override // X.C0BE
    public final synchronized void AKM(C0CW c0cw, String str) {
        Map<String, List<C0CW>> map = super.A03;
        List listA0v = AnonymousClass001.A0v(str, map);
        if (listA0v != null) {
            listA0v.remove(c0cw);
            if (listA0v.isEmpty()) {
                map.remove(str);
            }
        }
    }

    @Override // X.C0BE
    public final synchronized void AKU(C0IX c0ix) {
        AbstractMap<String, NavigableSet<C0IX>> abstractMap = super.A01;
        String str = c0ix.A06;
        NavigableSet<C0IX> navigableSet = abstractMap.get(str);
        long j = super.A06;
        long j2 = c0ix.A03;
        super.A06 = j - j2;
        if (navigableSet == null || !navigableSet.remove(c0ix)) {
            super.A00.AED((int) c0ix.A04, (int) j2, "removeSpan failed", str);
        }
        File file = c0ix.A05;
        if (file != null) {
            List<File> list = this.A01;
            if (list != null) {
                list.add(file);
            } else {
                file.delete();
            }
        }
        if (navigableSet != null && navigableSet.isEmpty()) {
            abstractMap.remove(str);
            super.A04.remove(str);
            this.A0A.remove(str);
            if (A0D(str)) {
                A04().A04(str);
                A05();
            }
        }
        A0I(c0ix);
    }

    @Override // X.C0BE
    public final synchronized File AN2(String str, long j, long j2) {
        return AN3(str, null, j, j2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x00a2, code lost:
    
        X.C18D.A01("SimpleCache", X.AbstractC10410d4.A0T("lock expired after ", "ms for span: ", r9, r2));
     */
    @Override // X.C0BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized X.C0IX AN9(java.lang.Integer r20, java.lang.String r21, long r22, long r24) {
        /*
            r19 = this;
            r6 = r19
            monitor-enter(r6)
            java.lang.String r0 = "SimpleCache.startReadWrite"
            com.facebook.debug.tracer.Tracer.A01(r0)     // Catch: java.lang.Throwable -> Lcf
            r2 = r21
            r0 = r22
            X.0IX r1 = X.C0IR.A02(r2, r0)     // Catch: java.lang.Throwable -> Lca
            long r17 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> Lca
            long r17 = r17 + r24
            r16 = 1
            r14 = 0
            int r0 = (r24 > r14 ? 1 : (r24 == r14 ? 0 : -1))
            r13 = 0
            if (r0 != 0) goto L20
            r13 = 1
        L20:
            r2 = r20
            X.0IX r0 = r6.A03(r1, r2)     // Catch: java.lang.Throwable -> Lca
            if (r0 == 0) goto L2a
            goto Lc0
        L2a:
            boolean r0 = r6.A07     // Catch: java.lang.Throwable -> Lca
            r12 = 0
            if (r0 == 0) goto L7d
            if (r13 == 0) goto L7d
            java.util.HashMap<java.lang.String, X.0IX> r8 = r6.A0B     // Catch: java.lang.Throwable -> Lca
            java.lang.String r7 = r1.A06     // Catch: java.lang.Throwable -> Lca
            boolean r0 = r8.containsKey(r7)     // Catch: java.lang.Throwable -> Lca
            if (r0 == 0) goto L67
            java.lang.Object r9 = r8.get(r7)     // Catch: java.lang.Throwable -> Lca
            X.0IX r9 = (X.C0IX) r9     // Catch: java.lang.Throwable -> Lca
            long r4 = r6.A04     // Catch: java.lang.Throwable -> Lca
            int r0 = (r4 > r14 ? 1 : (r4 == r14 ? 0 : -1))
            if (r0 <= 0) goto L61
            java.lang.Integer r0 = X.C1VU.A00     // Catch: java.lang.Throwable -> Lca
            if (r2 == r0) goto L61
            java.lang.Integer r0 = X.C1VU.A0N     // Catch: java.lang.Throwable -> Lca
            if (r2 == r0) goto L61
            long r2 = r9.A08     // Catch: java.lang.Throwable -> Lca
            int r0 = (r2 > r14 ? 1 : (r2 == r14 ? 0 : -1))
            if (r0 <= 0) goto L61
            long r10 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> Lca
            long r2 = r9.A08     // Catch: java.lang.Throwable -> Lca
            long r10 = r10 - r2
            int r0 = (r10 > r4 ? 1 : (r10 == r4 ? 0 : -1))
            if (r0 <= 0) goto L61
            goto Lc5
        L61:
            int r0 = r9.A00     // Catch: java.lang.Throwable -> Lca
            int r0 = r0 + 1
            r9.A00 = r0     // Catch: java.lang.Throwable -> Lca
        L67:
            r6.wait()     // Catch: java.lang.Throwable -> Lca
            boolean r0 = r8.containsKey(r7)     // Catch: java.lang.Throwable -> Lca
            if (r0 == 0) goto L20
            java.lang.Object r2 = r8.get(r7)     // Catch: java.lang.Throwable -> Lca
            X.0IX r2 = (X.C0IX) r2     // Catch: java.lang.Throwable -> Lca
            int r0 = r2.A00     // Catch: java.lang.Throwable -> Lca
            int r0 = r0 - r16
            r2.A00 = r0     // Catch: java.lang.Throwable -> Lca
            goto L20
        L7d:
            long r4 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> Lca
            long r2 = r17 - r4
            java.util.HashMap<java.lang.String, X.0IX> r4 = r6.A0B     // Catch: java.lang.Throwable -> Lca
            java.lang.String r9 = r1.A06     // Catch: java.lang.Throwable -> Lca
            boolean r0 = r4.containsKey(r9)     // Catch: java.lang.Throwable -> Lca
            if (r0 == 0) goto Lb2
            java.lang.Object r0 = r4.get(r9)     // Catch: java.lang.Throwable -> Lca
            X.0IX r0 = (X.C0IX) r0     // Catch: java.lang.Throwable -> Lca
            long r7 = r0.A01     // Catch: java.lang.Throwable -> Lca
            int r0 = (r7 > r14 ? 1 : (r7 == r14 ? 0 : -1))
            if (r0 <= 0) goto Lb2
            long r4 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> Lca
            long r4 = r4 - r7
            int r0 = (r4 > r24 ? 1 : (r4 == r24 ? 0 : -1))
            if (r0 <= 0) goto Lb0
            java.lang.String r4 = "SimpleCache"
            java.lang.String r1 = "lock expired after "
            java.lang.String r0 = "ms for span: "
            java.lang.String r0 = X.AbstractC10410d4.A0T(r1, r0, r9, r2)     // Catch: java.lang.Throwable -> Lca
            X.C18D.A01(r4, r0)     // Catch: java.lang.Throwable -> Lca
            goto Lc5
        Lb0:
            long r2 = r24 - r4
        Lb2:
            if (r13 != 0) goto Lb9
            int r0 = (r2 > r14 ? 1 : (r2 == r14 ? 0 : -1))
            if (r0 > 0) goto Lbb
            goto Lc5
        Lb9:
            r2 = 0
        Lbb:
            r6.wait(r2)     // Catch: java.lang.Throwable -> Lca
            goto L20
        Lc0:
            com.facebook.debug.tracer.Tracer.A00()     // Catch: java.lang.Throwable -> Lcf
            monitor-exit(r6)
            return r0
        Lc5:
            com.facebook.debug.tracer.Tracer.A00()     // Catch: java.lang.Throwable -> Lcf
            monitor-exit(r6)
            return r12
        Lca:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()     // Catch: java.lang.Throwable -> Lcf
            throw r0     // Catch: java.lang.Throwable -> Lcf
        Lcf:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> Lcf
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IM.AN9(java.lang.Integer, java.lang.String, long, long):X.0IX");
    }

    @Override // X.C0BE
    public final synchronized C0IX ANA(Integer num, String str, long j, long j2) {
        return A03(C0IR.A02(str, j), num);
    }
}
