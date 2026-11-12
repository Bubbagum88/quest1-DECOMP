package X;

import java.io.Closeable;
import java.io.EOFException;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.Flushable;
import java.io.IOException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.concurrent.Executor;
import java.util.regex.Pattern;

/* renamed from: X.1MD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MD implements Closeable, Flushable {
    public static final Pattern A0K = Pattern.compile("[a-z0-9_-]{1,120}");
    public int A00;
    public C1KI A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public final File A0C;
    public final File A0D;
    public final File A0E;
    public final Executor A0H;
    public final InterfaceC12500gy A0I;
    public final File A0J;
    public long A02 = 0;
    public final LinkedHashMap<String, C1MX> A0G = new LinkedHashMap<>(0, 0.75f, true);
    public long A09 = 0;
    public final Runnable A0F = new Runnable() { // from class: X.1NR
        public static final String __redex_internal_original_name = "DiskLruCache$1";

        /* JADX WARN: Removed duplicated region for block: B:12:0x002e A[Catch: all -> 0x0030, DONT_GENERATE, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x000e, B:8:0x0014, B:10:0x001a, B:11:0x0020, B:12:0x002e, B:7:0x0012), top: B:17:0x0003, inners: #1, #2 }] */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r5 = this;
                X.1MD r4 = r5.A00
                monitor-enter(r4)
                boolean r0 = r4.A06     // Catch: java.lang.Throwable -> L30
                r3 = 0
                r2 = 1
                r1 = r0 ^ 1
                boolean r0 = r4.A04     // Catch: java.lang.Throwable -> L30
                r1 = r1 | r0
                if (r1 != 0) goto L2e
                r4.A05()     // Catch: java.io.IOException -> L12 java.lang.Throwable -> L30
                goto L14
            L12:
                r4.A08 = r2     // Catch: java.lang.Throwable -> L30
            L14:
                boolean r0 = r4.A09()     // Catch: java.io.IOException -> L20 java.lang.Throwable -> L30
                if (r0 == 0) goto L2e
                r4.A06()     // Catch: java.io.IOException -> L20 java.lang.Throwable -> L30
                r4.A00 = r3     // Catch: java.io.IOException -> L20 java.lang.Throwable -> L30
                goto L2e
            L20:
                r4.A07 = r2     // Catch: java.lang.Throwable -> L30
                X.1OF r1 = new X.1OF     // Catch: java.lang.Throwable -> L30
                r1.<init>()     // Catch: java.lang.Throwable -> L30
                X.1Mg r0 = new X.1Mg     // Catch: java.lang.Throwable -> L30
                r0.<init>(r1)     // Catch: java.lang.Throwable -> L30
                r4.A03 = r0     // Catch: java.lang.Throwable -> L30
            L2e:
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L30
                return
            L30:
                r0 = move-exception
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L30
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C1NR.run():void");
        }
    };
    public final int A0A = 201105;
    public final int A0B = 2;
    public long A01 = 10485760;

    public C1MD(File file, Executor executor, InterfaceC12500gy interfaceC12500gy) {
        this.A0I = interfaceC12500gy;
        this.A0C = file;
        this.A0D = new File(file, "journal");
        this.A0E = new File(file, "journal.tmp");
        this.A0J = new File(file, "journal.bkp");
        this.A0H = executor;
    }

    private C26091Mg A00() {
        C26231Mu c26231Mu;
        File file = this.A0D;
        try {
            C12060fs.A0P(file, 0);
            c26231Mu = new C26231Mu(new FileOutputStream(file, true), new C1N0());
        } catch (FileNotFoundException unused) {
            file.getParentFile().mkdirs();
            c26231Mu = new C26231Mu(new FileOutputStream(file, true), new C1N0());
        }
        return new C26091Mg(new C1O5(this, c26231Mu));
    }

    public static void A01(String str) {
        if (!A0K.matcher(str).matches()) {
            throw new IllegalArgumentException(AbstractC10410d4.A0O("keys must match regex [a-z0-9_-]{1,120}: \"", str, "\""));
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.1MD) */
    public static synchronized void A02(C1MD c1md) {
        synchronized (c1md) {
            try {
                if (c1md.A04) {
                    throw new IllegalStateException("cache is closed");
                }
            } catch (Throwable th) {
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r15v0 X.1MD) */
    public static final synchronized void A03(C1MD c1md) throws IOException {
        String strAJl;
        String strSubstring;
        synchronized (c1md) {
            if (!c1md.A06) {
                InterfaceC12500gy interfaceC12500gy = c1md.A0I;
                File file = c1md.A0J;
                if (file.exists()) {
                    File file2 = c1md.A0D;
                    if (file2.exists()) {
                        interfaceC12500gy.A3i(file);
                    } else {
                        interfaceC12500gy.AKW(file, file2);
                    }
                }
                File file3 = c1md.A0D;
                if (file3.exists()) {
                    try {
                        C26061Md c26061Md = new C26061Md(new C26101Mh(new FileInputStream(file3), C1N0.A03));
                        try {
                            String strAJl2 = c26061Md.AJl();
                            String strAJl3 = c26061Md.AJl();
                            String strAJl4 = c26061Md.AJl();
                            String strAJl5 = c26061Md.AJl();
                            String strAJl6 = c26061Md.AJl();
                            if ("libcore.io.DiskLruCache".equals(strAJl2) && "1".equals(strAJl3) && Integer.toString(c1md.A0A).equals(strAJl4)) {
                                int i = c1md.A0B;
                                if (Integer.toString(i).equals(strAJl5) && "".equals(strAJl6)) {
                                    int i2 = 0;
                                    while (true) {
                                        try {
                                            strAJl = c26061Md.AJl();
                                            int iIndexOf = strAJl.indexOf(32);
                                            if (iIndexOf == -1) {
                                                throw new IOException(AbstractC10410d4.A0G("unexpected journal line: ", strAJl));
                                            }
                                            int i3 = iIndexOf + 1;
                                            int iIndexOf2 = strAJl.indexOf(32, i3);
                                            if (iIndexOf2 == -1) {
                                                strSubstring = strAJl.substring(i3);
                                                if (iIndexOf == 6 && strAJl.startsWith("REMOVE")) {
                                                    c1md.A0G.remove(strSubstring);
                                                }
                                                i2++;
                                            } else {
                                                strSubstring = strAJl.substring(i3, iIndexOf2);
                                            }
                                            LinkedHashMap<String, C1MX> linkedHashMap = c1md.A0G;
                                            C1MX c1mx = linkedHashMap.get(strSubstring);
                                            if (c1mx == null) {
                                                c1mx = new C1MX(strSubstring, c1md);
                                                linkedHashMap.put(strSubstring, c1mx);
                                            }
                                            if (iIndexOf2 != -1) {
                                                if (iIndexOf != 5 || !strAJl.startsWith("CLEAN")) {
                                                    break;
                                                }
                                                String[] strArrSplit = strAJl.substring(iIndexOf2 + 1).split(" ");
                                                c1mx.A02 = true;
                                                c1mx.A01 = null;
                                                int length = strArrSplit.length;
                                                if (length != c1mx.A07.A0B) {
                                                    throw new IOException(AbstractC10410d4.A0G("unexpected journal line: ", Arrays.toString(strArrSplit)));
                                                }
                                                for (int i4 = 0; i4 < length; i4++) {
                                                    try {
                                                        c1mx.A04[i4] = Long.parseLong(strArrSplit[i4]);
                                                    } catch (NumberFormatException unused) {
                                                        throw new IOException(AbstractC10410d4.A0G("unexpected journal line: ", Arrays.toString(strArrSplit)));
                                                    }
                                                }
                                                i2++;
                                            } else if (iIndexOf == 5) {
                                                if (!strAJl.startsWith("DIRTY")) {
                                                    break;
                                                }
                                                c1mx.A01 = new C26241Mv(c1mx, c1md);
                                                i2++;
                                            } else if (iIndexOf != 4 || !strAJl.startsWith("READ")) {
                                                break;
                                            } else {
                                                i2++;
                                            }
                                        } catch (EOFException unused2) {
                                            LinkedHashMap<String, C1MX> linkedHashMap2 = c1md.A0G;
                                            c1md.A00 = i2 - linkedHashMap2.size();
                                            if (c26061Md.A4l()) {
                                                c1md.A03 = c1md.A00();
                                            } else {
                                                c1md.A06();
                                            }
                                            AbstractC15870na.A00(c26061Md, null);
                                            interfaceC12500gy.A3i(c1md.A0E);
                                            Iterator<C1MX> it = linkedHashMap2.values().iterator();
                                            while (it.hasNext()) {
                                                C1MX next = it.next();
                                                int i5 = 0;
                                                if (next.A01 != null) {
                                                    next.A01 = null;
                                                    while (i5 < i) {
                                                        interfaceC12500gy.A3i(next.A05[i5]);
                                                        interfaceC12500gy.A3i(next.A06[i5]);
                                                        i5++;
                                                    }
                                                    it.remove();
                                                } else {
                                                    while (i5 < i) {
                                                        c1md.A02 += next.A04[i5];
                                                        i5++;
                                                    }
                                                }
                                            }
                                            c1md.A06 = true;
                                        }
                                    }
                                    throw new IOException(AbstractC10410d4.A0G("unexpected journal line: ", strAJl));
                                }
                            }
                            StringBuilder sb = new StringBuilder("unexpected journal header: [");
                            sb.append(strAJl2);
                            sb.append(", ");
                            sb.append(strAJl3);
                            sb.append(", ");
                            sb.append(strAJl5);
                            sb.append(", ");
                            sb.append(strAJl6);
                            sb.append("]");
                            throw new IOException(sb.toString());
                        } catch (Throwable th) {
                            try {
                                throw th;
                            } catch (Throwable th2) {
                                AbstractC15870na.A00(c26061Md, th);
                                throw th2;
                            }
                        }
                    } catch (IOException e) {
                        C25791Lb c25791Lb = C25791Lb.A00;
                        StringBuilder sb2 = new StringBuilder("DiskLruCache ");
                        File file4 = c1md.A0C;
                        sb2.append(file4);
                        sb2.append(" is corrupt: ");
                        sb2.append(e.getMessage());
                        sb2.append(", removing");
                        c25791Lb.A03(sb2.toString(), e, 5);
                        try {
                            c1md.close();
                            interfaceC12500gy.A3j(file4);
                        } finally {
                            c1md.A04 = false;
                        }
                    }
                } else {
                    c1md.A06();
                    c1md.A06 = true;
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029 A[Catch: all -> 0x0069, TryCatch #0 {, blocks: (B:3:0x0001, B:6:0x001b, B:10:0x0024, B:13:0x0029, B:15:0x002d, B:17:0x0031, B:20:0x0050, B:21:0x0058, B:22:0x0060), top: B:28:0x0001 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized X.C26241Mv A04(java.lang.String r8, long r9) {
        /*
            r7 = this;
            monitor-enter(r7)
            A03(r7)     // Catch: java.lang.Throwable -> L69
            A02(r7)     // Catch: java.lang.Throwable -> L69
            A01(r8)     // Catch: java.lang.Throwable -> L69
            java.util.LinkedHashMap<java.lang.String, X.1MX> r4 = r7.A0G     // Catch: java.lang.Throwable -> L69
            java.lang.Object r3 = r4.get(r8)     // Catch: java.lang.Throwable -> L69
            X.1MX r3 = (X.C1MX) r3     // Catch: java.lang.Throwable -> L69
            r5 = -1
            r2 = 0
            int r0 = (r9 > r5 ? 1 : (r9 == r5 ? 0 : -1))
            if (r0 == 0) goto L22
            if (r3 == 0) goto L67
            long r0 = r3.A00     // Catch: java.lang.Throwable -> L69
            int r5 = (r0 > r9 ? 1 : (r0 == r9 ? 0 : -1))
            if (r5 == 0) goto L24
            goto L67
        L22:
            if (r3 == 0) goto L29
        L24:
            X.1Mv r0 = r3.A01     // Catch: java.lang.Throwable -> L69
            if (r0 == 0) goto L29
            goto L67
        L29:
            boolean r0 = r7.A08     // Catch: java.lang.Throwable -> L69
            if (r0 != 0) goto L60
            boolean r0 = r7.A07     // Catch: java.lang.Throwable -> L69
            if (r0 != 0) goto L60
            X.1KI r1 = r7.A03     // Catch: java.lang.Throwable -> L69
            java.lang.String r0 = "DIRTY"
            r1.AOa(r0)     // Catch: java.lang.Throwable -> L69
            r0 = 32
            r1.AOR(r0)     // Catch: java.lang.Throwable -> L69
            r1.AOa(r8)     // Catch: java.lang.Throwable -> L69
            r0 = 10
            r1.AOR(r0)     // Catch: java.lang.Throwable -> L69
            X.1KI r0 = r7.A03     // Catch: java.lang.Throwable -> L69
            r0.flush()     // Catch: java.lang.Throwable -> L69
            boolean r0 = r7.A05     // Catch: java.lang.Throwable -> L69
            if (r0 != 0) goto L67
            if (r3 != 0) goto L58
            X.1MX r3 = new X.1MX     // Catch: java.lang.Throwable -> L69
            r3.<init>(r8, r7)     // Catch: java.lang.Throwable -> L69
            r4.put(r8, r3)     // Catch: java.lang.Throwable -> L69
        L58:
            X.1Mv r2 = new X.1Mv     // Catch: java.lang.Throwable -> L69
            r2.<init>(r3, r7)     // Catch: java.lang.Throwable -> L69
            r3.A01 = r2     // Catch: java.lang.Throwable -> L69
            goto L67
        L60:
            java.util.concurrent.Executor r1 = r7.A0H     // Catch: java.lang.Throwable -> L69
            java.lang.Runnable r0 = r7.A0F     // Catch: java.lang.Throwable -> L69
            r1.execute(r0)     // Catch: java.lang.Throwable -> L69
        L67:
            monitor-exit(r7)
            return r2
        L69:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L69
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MD.A04(java.lang.String, long):X.1Mv");
    }

    public final void A05() {
        while (this.A02 > this.A01) {
            A08(this.A0G.values().iterator().next());
        }
        this.A08 = false;
    }

    public final synchronized void A06() {
        C26231Mu c26231MuA00;
        C1KI c1ki = this.A03;
        if (c1ki != null) {
            c1ki.close();
        }
        InterfaceC12500gy interfaceC12500gy = this.A0I;
        File file = this.A0E;
        try {
            C12060fs.A0P(file, 0);
            c26231MuA00 = C1N4.A00(file);
        } catch (FileNotFoundException unused) {
            file.getParentFile().mkdirs();
            c26231MuA00 = C1N4.A00(file);
        }
        C26091Mg c26091Mg = new C26091Mg(c26231MuA00);
        try {
            c26091Mg.AOa("libcore.io.DiskLruCache");
            c26091Mg.AOR(10);
            c26091Mg.AOa("1");
            c26091Mg.AOR(10);
            c26091Mg.AOS(this.A0A);
            c26091Mg.AOR(10);
            c26091Mg.AOS(this.A0B);
            c26091Mg.AOR(10);
            c26091Mg.AOR(10);
            for (C1MX c1mx : this.A0G.values()) {
                if (c1mx.A01 != null) {
                    c26091Mg.AOa("DIRTY");
                    c26091Mg.AOR(32);
                    c26091Mg.AOa(c1mx.A03);
                } else {
                    c26091Mg.AOa("CLEAN");
                    c26091Mg.AOR(32);
                    c26091Mg.AOa(c1mx.A03);
                    for (long j : c1mx.A04) {
                        c26091Mg.AOR(32);
                        c26091Mg.AOS(j);
                    }
                }
                c26091Mg.AOR(10);
            }
            AbstractC15870na.A00(c26091Mg, null);
            File file2 = this.A0D;
            if (file2.exists()) {
                interfaceC12500gy.AKW(file2, this.A0J);
            }
            interfaceC12500gy.AKW(file, file2);
            interfaceC12500gy.A3i(this.A0J);
            this.A03 = A00();
            this.A05 = false;
            this.A07 = false;
        } finally {
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x002f A[Catch: all -> 0x00f3, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0023, B:17:0x0028, B:44:0x00e4, B:45:0x00f2, B:18:0x002b, B:20:0x002f, B:22:0x0035, B:24:0x003d, B:26:0x005a, B:25:0x0055, B:27:0x005d, B:29:0x0070, B:31:0x008b, B:32:0x0096, B:34:0x009d, B:36:0x00c2, B:38:0x00cf, B:40:0x00d5, B:35:0x00a7, B:43:0x00de), top: B:49:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0070 A[Catch: all -> 0x00f3, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0023, B:17:0x0028, B:44:0x00e4, B:45:0x00f2, B:18:0x002b, B:20:0x002f, B:22:0x0035, B:24:0x003d, B:26:0x005a, B:25:0x0055, B:27:0x005d, B:29:0x0070, B:31:0x008b, B:32:0x0096, B:34:0x009d, B:36:0x00c2, B:38:0x00cf, B:40:0x00d5, B:35:0x00a7, B:43:0x00de), top: B:49:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00a7 A[Catch: all -> 0x00f3, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0023, B:17:0x0028, B:44:0x00e4, B:45:0x00f2, B:18:0x002b, B:20:0x002f, B:22:0x0035, B:24:0x003d, B:26:0x005a, B:25:0x0055, B:27:0x005d, B:29:0x0070, B:31:0x008b, B:32:0x0096, B:34:0x009d, B:36:0x00c2, B:38:0x00cf, B:40:0x00d5, B:35:0x00a7, B:43:0x00de), top: B:49:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00d5 A[Catch: all -> 0x00f3, TRY_LEAVE, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0023, B:17:0x0028, B:44:0x00e4, B:45:0x00f2, B:18:0x002b, B:20:0x002f, B:22:0x0035, B:24:0x003d, B:26:0x005a, B:25:0x0055, B:27:0x005d, B:29:0x0070, B:31:0x008b, B:32:0x0096, B:34:0x009d, B:36:0x00c2, B:38:0x00cf, B:40:0x00d5, B:35:0x00a7, B:43:0x00de), top: B:49:0x0001 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A07(X.C26241Mv r10, boolean r11) {
        /*
            Method dump skipped, instructions count: 246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MD.A07(X.1Mv, boolean):void");
    }

    public final void A08(C1MX c1mx) {
        C26241Mv c26241Mv = c1mx.A01;
        if (c26241Mv != null) {
            c26241Mv.A03();
        }
        for (int i = 0; i < this.A0B; i++) {
            this.A0I.A3i(c1mx.A05[i]);
            long j = this.A02;
            long[] jArr = c1mx.A04;
            this.A02 = j - jArr[i];
            jArr[i] = 0;
        }
        this.A00++;
        C1KI c1ki = this.A03;
        c1ki.AOa("REMOVE");
        c1ki.AOR(32);
        String str = c1mx.A03;
        c1ki.AOa(str);
        c1ki.AOR(10);
        this.A0G.remove(str);
        if (A09()) {
            this.A0H.execute(this.A0F);
        }
    }

    public final boolean A09() {
        int i = this.A00;
        return i >= 2000 && i >= this.A0G.size();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        if (this.A06 && !this.A04) {
            LinkedHashMap<String, C1MX> linkedHashMap = this.A0G;
            for (C1MX c1mx : (C1MX[]) linkedHashMap.values().toArray(new C1MX[linkedHashMap.size()])) {
                if (c1mx.A01 != null) {
                    c1mx.A01.A01();
                }
            }
            A05();
            this.A03.close();
            this.A03 = null;
        }
        this.A04 = true;
    }

    @Override // java.io.Flushable
    public final synchronized void flush() {
        if (this.A06) {
            A02(this);
            A05();
            this.A03.flush();
        }
    }
}
