package X;

import android.os.ConditionVariable;
import android.os.SystemClock;
import com.facebook.debug.tracer.Tracer;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.NavigableSet;
import java.util.Random;
import java.util.Set;

/* renamed from: X.0IN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IN extends C0B1 implements C0BE {
    public static final HashSet<File> A0J = AnonymousClass000.A0x();
    public C0DB A00;
    public boolean A01;
    public boolean A02;
    public long A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public long A07;
    public final C0CV A08;
    public final C0IS A09;
    public final File A0A;
    public final Object A0B;
    public final ArrayList<C0CV> A0C;
    public final HashMap<String, List<C0CW>> A0D;
    public final Random A0E;
    public final boolean A0F;
    public final boolean A0G;
    public final boolean A0H;
    public volatile boolean A0I;

    public C0IN(C0CV c0cv, C0IS c0is, File file, ArrayList arrayList, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8) {
        super(c0cv, arrayList, z5, z8);
        this.A0B = AnonymousClass000.A0b();
        this.A07 = 0L;
        try {
            C09W.A01("VPS-SimpleCacheV2Constructor");
            this.A0A = file;
            this.A08 = c0cv;
            this.A09 = c0is;
            this.A0D = AnonymousClass000.A0w();
            this.A0E = new Random();
            this.A0F = c0cv.AKl();
            this.A0C = AnonymousClass000.A0v(arrayList);
            this.A02 = z;
            this.A06 = z2;
            this.A03 = j;
            this.A0H = z6;
            this.A0G = z5;
            this.A01 = z3;
            this.A05 = z4;
            this.A04 = z7;
            final ConditionVariable conditionVariable = z7 ? null : new ConditionVariable();
            new Thread() { // from class: X.0IO
                public static final String __redex_internal_original_name = "SimpleCacheV2$1";

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super("ExoPlayer:SimpleCacheInit");
                }

                /* JADX WARN: Removed duplicated region for block: B:16:0x002c A[Catch: all -> 0x010d, TRY_ENTER, TryCatch #7 {all -> 0x010d, blocks: (B:8:0x0010, B:10:0x001d, B:13:0x0024, B:16:0x002c, B:47:0x00f4, B:17:0x003a, B:19:0x003e, B:21:0x004c, B:34:0x00a8, B:35:0x00b1, B:36:0x00bf, B:38:0x00c5, B:39:0x00cd, B:41:0x00d2, B:46:0x00e8, B:23:0x0069, B:22:0x005d, B:26:0x0072, B:30:0x0087, B:32:0x009d, B:33:0x00a7, B:29:0x0083, B:45:0x00db), top: B:78:0x0010, outer: #2, inners: #0, #3, #4, #5 }] */
                /* JADX WARN: Removed duplicated region for block: B:17:0x003a A[Catch: all -> 0x010d, TryCatch #7 {all -> 0x010d, blocks: (B:8:0x0010, B:10:0x001d, B:13:0x0024, B:16:0x002c, B:47:0x00f4, B:17:0x003a, B:19:0x003e, B:21:0x004c, B:34:0x00a8, B:35:0x00b1, B:36:0x00bf, B:38:0x00c5, B:39:0x00cd, B:41:0x00d2, B:46:0x00e8, B:23:0x0069, B:22:0x005d, B:26:0x0072, B:30:0x0087, B:32:0x009d, B:33:0x00a7, B:29:0x0083, B:45:0x00db), top: B:78:0x0010, outer: #2, inners: #0, #3, #4, #5 }] */
                /* JADX WARN: Type inference failed for: r10v1 */
                /* JADX WARN: Type inference failed for: r10v3 */
                /* JADX WARN: Type inference failed for: r10v4 */
                /* JADX WARN: Type inference failed for: r10v5, types: [long] */
                /* JADX WARN: Type inference failed for: r10v6 */
                /* JADX WARN: Type inference failed for: r10v7 */
                @Override // java.lang.Thread, java.lang.Runnable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void run() {
                    /*
                        Method dump skipped, instructions count: 277
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0IO.run():void");
                }
            }.start();
            if (conditionVariable != null) {
                conditionVariable.block();
            }
        } finally {
            C09W.A00();
        }
    }

    private C0IQ A01(String str, long j, long j2) {
        File file;
        C0IP c0ipA00 = C0B1.A00(this, str);
        if (c0ipA00 == null) {
            return new C0IQ(null, str, j, j2, -9223372036854775807L);
        }
        while (true) {
            C0IQ c0iqA01 = c0ipA00.A01(j, j2);
            if (!c0iqA01.A07 || (file = c0iqA01.A05) == null || file.length() == c0iqA01.A03) {
                return c0iqA01;
            }
            A04(this);
        }
    }

    private void A02(C0IX c0ix, C0IQ c0iq, Integer num) {
        List<C0CW> list = this.A0D.get(c0iq.A06);
        if (list != null) {
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                } else {
                    list.get(size).AHF(this, c0iq, c0ix, num);
                }
            }
        }
        this.A08.AHF(this, c0iq, c0ix, num);
        ArrayList<C0CV> arrayList = this.A0C;
        int size2 = arrayList.size();
        for (int i = 0; i < size2; i++) {
            arrayList.get(i).AHF(this, c0iq, c0ix, num);
        }
    }

    private void A03(C0IQ c0iq) {
        C0IS c0is = this.A09;
        String str = c0iq.A06;
        c0is.A00(str).A04.add(c0iq);
        this.A07 += c0iq.A03;
        List<C0CW> list = this.A0D.get(str);
        if (list != null) {
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                } else {
                    list.get(size).AHD(this, c0iq);
                }
            }
        }
        this.A08.AHD(this, c0iq);
        ArrayList<C0CV> arrayList = this.A0C;
        int size2 = arrayList.size();
        for (int i = 0; i < size2; i++) {
            arrayList.get(i).AHD(this, c0iq);
        }
    }

    public static void A04(C0IN c0in) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator it = Collections.unmodifiableCollection(c0in.A09.A03.values()).iterator();
        while (it.hasNext()) {
            Iterator<C0IQ> it2 = ((C0IP) it.next()).A04.iterator();
            while (it2.hasNext()) {
                C0IQ next = it2.next();
                File file = next.A05;
                if (file != null && file.length() != next.A03) {
                    arrayListA0t.add(next);
                }
            }
        }
        for (int i = 0; i < arrayListA0t.size(); i++) {
            A08((C0IX) arrayListA0t.get(i), c0in);
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 X.0IN) */
    public static final synchronized void A05(C0IN c0in) {
        synchronized (c0in) {
            C0DB c0db = c0in.A00;
            if (c0db != null) {
                throw c0db;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x001b, code lost:
    
        A06(r9, r4, r4.listFiles(), false);
     */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0040  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A06(X.C0IN r9, java.io.File r10, java.io.File[] r11, boolean r12) {
        /*
            if (r11 == 0) goto L5b
            int r7 = r11.length
            if (r7 == 0) goto L5b
            r6 = 0
            r5 = 0
        L7:
            if (r5 >= r7) goto L60
            r4 = r11[r5]
            java.lang.String r8 = r4.getName()
            if (r12 == 0) goto L40
            boolean r0 = r9.A0H
            if (r0 == 0) goto L25
            boolean r0 = r4.isDirectory()
            if (r0 == 0) goto L2f
        L1b:
            java.io.File[] r0 = r4.listFiles()
            A06(r9, r4, r0, r6)
        L22:
            int r5 = r5 + 1
            goto L7
        L25:
            r0 = 46
            int r1 = r8.indexOf(r0)
            r0 = -1
            if (r1 != r0) goto L2f
            goto L1b
        L2f:
            java.lang.String r0 = "cached_content_index.exi"
            boolean r0 = r8.startsWith(r0)
            if (r0 != 0) goto L22
            java.lang.String r0 = ".uid"
            boolean r0 = r8.endsWith(r0)
            if (r0 == 0) goto L40
            goto L22
        L40:
            r1 = -1
            boolean r3 = r9.A05
            X.0IS r0 = r9.A09
            if (r3 == 0) goto L52
            X.0IQ r0 = X.C0IQ.A02(r0, r4, r8, r1)
        L4c:
            if (r0 == 0) goto L57
            r9.A03(r0)
            goto L22
        L52:
            X.0IQ r0 = X.C0IQ.A01(r0, r4, r1)
            goto L4c
        L57:
            r4.delete()
            goto L22
        L5b:
            if (r12 != 0) goto L60
            r10.delete()
        L60:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IN.A06(X.0IN, java.io.File, java.io.File[], boolean):void");
    }

    public static void A07(File file) throws C0DB {
        if (file.mkdirs() || file.isDirectory()) {
            return;
        }
        String strA0c = AnonymousClass003.A0c("Failed to create cache directory: ", file);
        C18D.A00("SimpleCacheV2", strA0c);
        throw new C0DB(strA0c);
    }

    public static boolean A08(C0IX c0ix, C0IN c0in) {
        C0IS c0is = c0in.A09;
        String str = c0ix.A06;
        C0IP c0ip = c0is.A03.get(str);
        if (c0ip == null || !c0ip.A04.remove(c0ix)) {
            return false;
        }
        File file = c0ix.A05;
        if (file != null) {
            file.delete();
        }
        c0in.A07 -= c0ix.A03;
        ((C0B1) c0in).A04.remove(str);
        c0is.A04(c0ip.A02);
        c0in.A0I(c0ix);
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0CW;)Ljava/util/NavigableSet<LX/0IX;>; */
    @Override // X.C0BE
    public final synchronized NavigableSet A1k(C0CW c0cw, String str) {
        str.getClass();
        c0cw.getClass();
        HashMap<String, List<C0CW>> map = this.A0D;
        List<C0CW> listA0t = map.get(str);
        if (listA0t == null) {
            listA0t = AnonymousClass000.A0t();
            map.put(str, listA0t);
        }
        listA0t.add(c0cw);
        return A60(str);
    }

    @Override // X.C0BE
    public final synchronized void A1l(String str) {
        super.A04.add(str);
    }

    @Override // X.C0BE
    public final synchronized void A23(C0CQ c0cq, String str) {
        A05(this);
        C0IS c0is = this.A09;
        c0is.A03(c0cq, str);
        try {
            c0is.A02();
        } catch (IOException e) {
            throw new C0DB(e);
        }
    }

    @Override // X.C0BE
    public final synchronized void A2h(File file, long j) {
        C0IS c0is;
        C0IQ c0iqA01;
        if (file.exists()) {
            if (j == 0) {
                file.delete();
            } else {
                if (this.A05) {
                    c0is = this.A09;
                    c0iqA01 = C0IQ.A02(c0is, file, file.getName(), j);
                } else {
                    c0is = this.A09;
                    c0iqA01 = C0IQ.A01(c0is, file, j);
                }
                c0iqA01.getClass();
                C0IP c0ip = c0is.A03.get(c0iqA01.A06);
                c0ip.getClass();
                long j2 = c0iqA01.A04;
                long j3 = c0iqA01.A03;
                C0PR.A04(c0ip.A02(j2, j3));
                long jA00 = C0CT.A00(c0ip.A00);
                if (jA00 != -1) {
                    C0PR.A04(j2 + j3 <= jA00);
                }
                A03(c0iqA01);
                try {
                    c0is.A02();
                    notifyAll();
                } catch (IOException e) {
                    throw new C0DB(e);
                }
            }
        }
    }

    @Override // X.C0BE
    public final synchronized long A5x() {
        return this.A07;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0015 A[Catch: all -> 0x001c, TRY_LEAVE, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0007, B:7:0x000f, B:8:0x0015), top: B:14:0x0001 }] */
    @Override // X.C0BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized java.util.NavigableSet<X.C0IX> A60(java.lang.String r3) {
        /*
            r2 = this;
            monitor-enter(r2)
            X.0IP r0 = X.C0B1.A00(r2, r3)     // Catch: java.lang.Throwable -> L1c
            if (r0 == 0) goto L15
            java.util.TreeSet<X.0IQ> r1 = r0.A04     // Catch: java.lang.Throwable -> L1c
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L1c
            if (r0 != 0) goto L15
            java.util.TreeSet r0 = new java.util.TreeSet     // Catch: java.lang.Throwable -> L1c
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L1c
            goto L1a
        L15:
            java.util.TreeSet r0 = new java.util.TreeSet     // Catch: java.lang.Throwable -> L1c
            r0.<init>()     // Catch: java.lang.Throwable -> L1c
        L1a:
            monitor-exit(r2)
            return r0
        L1c:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L1c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IN.A60(java.lang.String):java.util.NavigableSet");
    }

    @Override // X.C0BE
    public final synchronized C04280Ic A6E(String str) {
        C0IP c0ipA00;
        c0ipA00 = C0B1.A00(this, str);
        return c0ipA00 != null ? c0ipA00.A00 : C04280Ic.A02;
    }

    @Override // X.C0BE
    public final synchronized Set<String> A7u() {
        return new HashSet(this.A09.A03.keySet());
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0011  */
    @Override // X.C0BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean ABT(java.lang.String r5, long r6, long r8) {
        /*
            r4 = this;
            monitor-enter(r4)
            r3 = 1
            X.0IP r0 = X.C0B1.A00(r4, r5)     // Catch: java.lang.Throwable -> L14
            if (r0 == 0) goto L11
            long r1 = r0.A00(r6, r8)     // Catch: java.lang.Throwable -> L14
            int r0 = (r1 > r8 ? 1 : (r1 == r8 ? 0 : -1))
            if (r0 < 0) goto L11
            goto L12
        L11:
            r3 = 0
        L12:
            monitor-exit(r4)
            return r3
        L14:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L14
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IN.ABT(java.lang.String, long, long):boolean");
    }

    @Override // X.C0BE
    public final boolean ABV(String str, long j, long j2) {
        if (!this.A02 || this.A0I) {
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
        C0IS c0is = this.A09;
        C0IP c0ip = c0is.A03.get(c0ix.A06);
        c0ip.getClass();
        long j = c0ix.A04;
        int i = 0;
        while (true) {
            ArrayList<C0Ig> arrayList = c0ip.A03;
            if (i >= arrayList.size()) {
                throw AnonymousClass000.A0X();
            }
            if (arrayList.get(i).A01 == j) {
                arrayList.remove(i);
                c0is.A04(c0ip.A02);
                notifyAll();
            } else {
                i++;
            }
        }
    }

    @Override // X.C0BE
    public final synchronized void AKM(C0CW c0cw, String str) {
        HashMap<String, List<C0CW>> map = this.A0D;
        List<C0CW> list = map.get(str);
        if (list != null) {
            list.remove(c0cw);
            if (list.isEmpty()) {
                map.remove(str);
            }
        }
    }

    @Override // X.C0BE
    public final synchronized void AKU(C0IX c0ix) {
        A08(c0ix, this);
    }

    @Override // X.C0BE
    public final synchronized File AN2(String str, long j, long j2) {
        return AN3(str, null, j, j2);
    }

    @Override // X.C0BE
    public final C0IX AN9(Integer num, String str, long j, long j2) {
        Tracer.A01("SimpleCacheV2.startReadWrite");
        try {
            if (this.A04) {
                A0G();
            }
            synchronized (this) {
                A05(this);
                C0IX c0iq = this.A05 ? new C0IQ(null, str, j, -1L, -9223372036854775807L) : C0IR.A02(str, j);
                long jElapsedRealtime = SystemClock.elapsedRealtime() + j2;
                boolean zA1U = AnonymousClass000.A1U((j2 > 0L ? 1 : (j2 == 0L ? 0 : -1)));
                while (true) {
                    String str2 = c0iq.A06;
                    long j3 = c0iq.A04;
                    long j4 = c0iq.A03;
                    C0IX c0ixANA = ANA(num, str2, j3, j4);
                    if (c0ixANA != null) {
                        return c0ixANA;
                    }
                    if (this.A06 && zA1U) {
                        HashMap<String, C0IP> map = this.A09.A03;
                        C0IP c0ip = map.get(str2);
                        if (c0ip != null) {
                            C0IQ c0iqA01 = c0ip.A01(j3, j4);
                            long j5 = this.A03;
                            if (j5 > 0 && num != C1VU.A00 && num != C1VU.A0N && c0iqA01.A08 > 0 && SystemClock.elapsedRealtime() - c0iqA01.A08 > j5) {
                                break;
                            }
                            c0iqA01.A00++;
                        }
                        wait();
                        C0IP c0ip2 = map.get(str2);
                        if (c0ip2 != null) {
                            c0ip2.A01(j3, j4).A00--;
                        }
                    } else {
                        long jElapsedRealtime2 = jElapsedRealtime - SystemClock.elapsedRealtime();
                        C0IP c0ipA00 = C0B1.A00(this, str2);
                        if (c0ipA00 != null) {
                            long j6 = c0ipA00.A01(j3, j4).A01;
                            if (j6 > 0) {
                                long jElapsedRealtime3 = SystemClock.elapsedRealtime() - j6;
                                if (jElapsedRealtime3 > j2) {
                                    C18D.A01("SimpleCacheV2", AbstractC10410d4.A0T("lock expired after ", "ms for span: ", str2, jElapsedRealtime2));
                                    break;
                                }
                                jElapsedRealtime2 = j2 - jElapsedRealtime3;
                            }
                        }
                        if (!zA1U) {
                            if (jElapsedRealtime2 <= 0) {
                                break;
                            }
                        } else {
                            jElapsedRealtime2 = 0;
                        }
                        wait(jElapsedRealtime2);
                    }
                }
                return null;
            }
        } finally {
            Tracer.A00();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:60:0x016d  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x017a  */
    @Override // X.C0BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0IX ANA(java.lang.Integer r25, java.lang.String r26, long r27, long r29) throws X.C0DB {
        /*
            Method dump skipped, instructions count: 406
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0IN.ANA(java.lang.Integer, java.lang.String, long, long):X.0IX");
    }
}
