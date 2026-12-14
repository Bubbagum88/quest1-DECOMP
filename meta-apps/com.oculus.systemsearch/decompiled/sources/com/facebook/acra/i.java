package com.facebook.acra;

import android.annotation.TargetApi;
import android.content.ContentResolver;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.PowerManager;
import android.os.StrictMode;
import android.provider.Settings;
import android.text.TextUtils;
import android.text.format.Time;
import com.facebook.acra.w;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.Closeable;
import java.io.File;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.RandomAccessFile;
import java.io.StringWriter;
import java.io.Writer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class i implements com.facebook.common.d.d {
    private final Set A;
    private volatile File B;
    private final Time C;
    private final AtomicReference D;
    private volatile h E;
    private final AtomicReference F;
    final ArrayList a;
    volatile Map b;
    volatile boolean c;
    public final Map g;
    volatile Context h;
    volatile long i;
    volatile com.facebook.acra.c.a j;
    public volatile long k;
    volatile boolean l;
    final com.facebook.acra.util.q m;
    public volatile String n;
    public volatile String o;
    public volatile String p;
    volatile String q;
    private volatile byte[] t;
    private volatile q u;
    private volatile com.facebook.acra.anr.a v;
    private volatile long w;
    private int z;
    private static final AtomicInteger r = new AtomicInteger();
    private static final Pattern s = Pattern.compile("^Cmd line: (.*)", 8);
    private static final Object x = new Object();
    private static final Object y = new Object();
    public static final ReentrantReadWriteLock d = new ReentrantReadWriteLock();
    static m e = new g();
    static final e[] f = {e.ACRA_CRASH_REPORT, e.NATIVE_CRASH_REPORT};

    static class a implements k {
        private a() {
        }

        /* synthetic */ a(byte b) {
            this();
        }

        @Override // com.facebook.acra.i.k
        public final boolean a(i iVar, w.b bVar, String str, boolean z) {
            File file = bVar.a;
            String name = file.getName();
            com.facebook.c.a.b.b(com.facebook.acra.a.a, "Loading file %s", name);
            try {
                com.facebook.acra.e a = i.a(iVar, bVar);
                if (a != null) {
                    a.put("ACRA_REPORT_TYPE", e.ACRA_CRASH_REPORT.name());
                    a.put("ACRA_REPORT_FILENAME", name);
                    a.put("UPLOADED_BY_PROCESS", str);
                    com.facebook.c.a.b.c(com.facebook.acra.a.a, "Sending file %s", name);
                    iVar.a(a);
                    i.d(file);
                }
                return true;
            } catch (com.facebook.acra.f.f e) {
                com.facebook.c.a.b.b(com.facebook.acra.a.a, e, "Failed to send crash report for %s", name);
                return false;
            } catch (IOException e2) {
                com.facebook.c.a.b.b(com.facebook.acra.a.a, e2, "Failed to load crash report for %s", name);
                i.d(file);
                return false;
            } catch (RuntimeException e3) {
                com.facebook.c.a.b.c(com.facebook.acra.a.a, e3, "Failed to send crash reports");
                i.d(file);
                return false;
            }
        }
    }

    @TargetApi(com.facebook.i.a.a.i)
    static final class b {
        static void a() {
            StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder().permitAll().build());
        }
    }

    static class c implements k {
        c() {
        }

        /* JADX WARN: Code restructure failed: missing block: B:17:0x004d, code lost:
        
            if (r9 == java.lang.Integer.parseInt(r11.group(1))) goto L16;
         */
        /* JADX WARN: Code restructure failed: missing block: B:18:0x004f, code lost:
        
            r23.setLength(r7);
         */
        /* JADX WARN: Code restructure failed: missing block: B:20:0x0052, code lost:
        
            r3.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:21:0x0055, code lost:
        
            return r10;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private static int a(java.lang.String r19, long r20, java.lang.String r22, java.lang.StringBuilder r23) {
            /*
                Method dump skipped, instructions count: 241
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.c.a(java.lang.String, long, java.lang.String, java.lang.StringBuilder):int");
        }

        /* JADX WARN: Removed duplicated region for block: B:33:0x00e5  */
        /* JADX WARN: Removed duplicated region for block: B:38:0x0110 A[Catch: all -> 0x016f, TryCatch #7 {all -> 0x016f, blocks: (B:63:0x0071, B:65:0x007b, B:67:0x0083, B:69:0x008b, B:71:0x00ad, B:74:0x00b7, B:31:0x00df, B:34:0x00e7, B:35:0x00f8, B:36:0x0101, B:38:0x0110, B:39:0x0117, B:41:0x0121, B:43:0x0127, B:44:0x012a, B:46:0x0134, B:48:0x013a, B:49:0x013d, B:51:0x015a, B:52:0x015f, B:76:0x00cf), top: B:62:0x0071 }] */
        /* JADX WARN: Removed duplicated region for block: B:51:0x015a A[Catch: all -> 0x016f, TryCatch #7 {all -> 0x016f, blocks: (B:63:0x0071, B:65:0x007b, B:67:0x0083, B:69:0x008b, B:71:0x00ad, B:74:0x00b7, B:31:0x00df, B:34:0x00e7, B:35:0x00f8, B:36:0x0101, B:38:0x0110, B:39:0x0117, B:41:0x0121, B:43:0x0127, B:44:0x012a, B:46:0x0134, B:48:0x013a, B:49:0x013d, B:51:0x015a, B:52:0x015f, B:76:0x00cf), top: B:62:0x0071 }] */
        @Override // com.facebook.acra.i.k
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean a(com.facebook.acra.i r21, com.facebook.acra.w.b r22, java.lang.String r23, boolean r24) {
            /*
                Method dump skipped, instructions count: 444
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.c.a(com.facebook.acra.i, com.facebook.acra.w$b, java.lang.String, boolean):boolean");
        }
    }

    class d extends Throwable {
        private d() {
        }

        /* synthetic */ d(i iVar, byte b) {
            this();
        }
    }

    public enum e {
        ACRA_CRASH_REPORT(1824693925, 1572864, null, new a(0), null, ".stacktrace"),
        NATIVE_CRASH_REPORT(1874789883, 8388608, "MINIDUMP", null, null, ".dmp"),
        ANR_REPORT(1638712265, 524288, "SIGQUIT", null, null, ".stacktrace"),
        CACHED_ANR_REPORT(1638712265, 524288, "SIGQUIT", new c(), new String[]{".upd"}, ".cachedreport");

        final k e;
        private final int f;
        private final long g;
        private final String h;
        private final String[] i;
        private final String[] j;
        private final Object k = new Object();
        private w l;

        e(int i, long j, String str, k kVar, String[] strArr, String... strArr2) {
            this.f = i;
            this.g = j;
            this.h = str;
            this.e = kVar;
            this.j = strArr;
            this.i = strArr2;
        }

        static /* synthetic */ w.d a(e eVar, Context context) {
            return eVar.a(context).a(new C0003i((byte) 0), new com.facebook.acra.n(eVar, eVar.i));
        }

        public final w a(Context context) {
            w wVar;
            synchronized (this.k) {
                if (this.l == null) {
                    this.l = new w(com.facebook.j.a.a.a.a(context, this.f));
                }
                wVar = this.l;
            }
            return wVar;
        }
    }

    public interface f {
    }

    static class g implements m {
        g() {
        }

        @Override // com.facebook.acra.i.m
        public final String a(ContentResolver contentResolver, String str) {
            return Settings.Secure.getString(contentResolver, str);
        }
    }

    public interface h {
    }

    /* renamed from: com.facebook.acra.i$i, reason: collision with other inner class name */
    static final class C0003i implements Comparator {
        private C0003i() {
        }

        /* synthetic */ C0003i(byte b) {
            this();
        }

        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
            w.a aVar = (w.a) obj;
            w.a aVar2 = (w.a) obj2;
            if (aVar.b == aVar2.b) {
                return 0;
            }
            return aVar.b < aVar2.b ? -1 : 1;
        }
    }

    static class j {
        public static final i a = new i(0);
    }

    interface k {
        boolean a(i iVar, w.b bVar, String str, boolean z);
    }

    public final class l extends Thread {
        private final com.facebook.acra.e b;
        private final w.c c;
        private final e[] d;
        private Throwable e;
        private p f;

        public l(i iVar, com.facebook.acra.e eVar, w.c cVar) {
            this(eVar, cVar, null);
        }

        private l(com.facebook.acra.e eVar, w.c cVar, e[] eVarArr) {
            super("ReportsSenderWorker");
            this.e = null;
            this.f = null;
            this.b = eVar;
            this.c = cVar;
            this.d = eVarArr;
        }

        public l(i iVar, e... eVarArr) {
            this(null, null, eVarArr);
        }

        private PowerManager.WakeLock b() {
            if (!new com.facebook.acra.util.n(i.this.h, com.facebook.acra.a.a).a("android.permission.WAKE_LOCK")) {
                return null;
            }
            PowerManager.WakeLock newWakeLock = ((PowerManager) i.this.h.getSystemService("power")).newWakeLock(1, "ACRA wakelock");
            newWakeLock.setReferenceCounted(false);
            newWakeLock.acquire();
            return newWakeLock;
        }

        final void a() {
            PowerManager.WakeLock wakeLock;
            i.r.getAndIncrement();
            try {
                wakeLock = b();
                try {
                    if (this.b == null) {
                        i.this.a(Integer.MAX_VALUE, this.f, true, this.d);
                    } else {
                        com.facebook.acra.e eVar = this.b;
                        eVar.put("UPLOADED_BY_PROCESS", com.facebook.acra.f.a(i.this.h));
                        i.this.a(eVar);
                        if (this.c != null) {
                            this.c.a.delete();
                        }
                    }
                    if (wakeLock == null || !wakeLock.isHeld()) {
                        return;
                    }
                    wakeLock.release();
                } catch (Throwable th) {
                    th = th;
                    if (wakeLock != null && wakeLock.isHeld()) {
                        wakeLock.release();
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                th = th2;
                wakeLock = null;
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:12:0x001b A[EXC_TOP_SPLITTER, SYNTHETIC] */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r3 = this;
                com.facebook.acra.i r0 = com.facebook.acra.i.this
                monitor-enter(r0)
                com.facebook.acra.i r1 = com.facebook.acra.i.this     // Catch: java.lang.Throwable -> L33
                com.facebook.acra.i.c(r1)     // Catch: java.lang.Throwable -> L33
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L33
                r3.a()     // Catch: java.lang.Throwable -> L14
            Lc:
                com.facebook.acra.i r0 = com.facebook.acra.i.this
                com.facebook.acra.w$c r1 = r3.c
                com.facebook.acra.i.a(r0, r1)
                goto L18
            L14:
                r0 = move-exception
                r3.e = r0     // Catch: java.lang.Throwable -> L2a
                goto Lc
            L18:
                com.facebook.acra.i r0 = com.facebook.acra.i.this
                monitor-enter(r0)
                com.facebook.acra.i r1 = com.facebook.acra.i.this     // Catch: java.lang.Throwable -> L27
                com.facebook.acra.i.d(r1)     // Catch: java.lang.Throwable -> L27
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L27
                com.facebook.acra.i r0 = com.facebook.acra.i.this
                com.facebook.acra.i.e(r0)
                return
            L27:
                r1 = move-exception
                monitor-exit(r0)
                throw r1
            L2a:
                r0 = move-exception
                com.facebook.acra.i r1 = com.facebook.acra.i.this
                com.facebook.acra.w$c r2 = r3.c
                com.facebook.acra.i.a(r1, r2)
                throw r0
            L33:
                r1 = move-exception
                monitor-exit(r0)
                goto L37
            L36:
                throw r1
            L37:
                goto L36
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.l.run():void");
        }
    }

    interface m {
        String a(ContentResolver contentResolver, String str);
    }

    static class n {
        String a;
        String b;
        String c;

        private n() {
        }

        /* synthetic */ n(byte b) {
            this();
        }
    }

    private i() {
        this.a = new ArrayList();
        this.t = null;
        this.w = 1572864L;
        this.A = new HashSet();
        this.g = new HashMap();
        this.B = null;
        this.m = new com.facebook.acra.util.q(20);
        this.C = new Time();
        this.D = new AtomicReference();
        this.E = null;
        this.F = new AtomicReference();
        if (com.facebook.d.a.a.a != null) {
            com.facebook.c.a.b.c("ErrorReporter", "ErrorReportingDiagnosticData.setInstance already set.");
            return;
        }
        com.facebook.c.a.b.a("ErrorReporter", "Using ErrorReporter for ErrorReportingDiagnosticData");
        com.facebook.d.a.a.a = new com.facebook.acra.k();
        com.facebook.d.a.c.a(new com.facebook.acra.l());
    }

    /* synthetic */ i(byte b2) {
        this();
    }

    /* JADX WARN: Code restructure failed: missing block: B:136:0x00f0, code lost:
    
        if ((android.os.Build.FINGERPRINT.startsWith(r12) || android.os.Build.FINGERPRINT.startsWith("unknown") || android.os.Build.MODEL.contains(r9) || android.os.Build.MODEL.contains("Emulator") || android.os.Build.MODEL.contains("Android SDK built for x86") || android.os.Build.MANUFACTURER.contains("Genymotion") || ((android.os.Build.BRAND.startsWith(r12) && android.os.Build.DEVICE.startsWith(r12)) || r9.equals(android.os.Build.PRODUCT))) == false) goto L124;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:108:0x0297 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:154:0x01e7 A[Catch: all -> 0x026a, f -> 0x026f, TRY_LEAVE, TryCatch #24 {f -> 0x026f, all -> 0x026a, blocks: (B:168:0x01de, B:154:0x01e7, B:188:0x0190), top: B:167:0x01de }] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x0264 A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:167:0x01de A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:224:0x0433 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x02a6 A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x02b3 A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x02c0 A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x02cc A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x02e6 A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x02fc A[Catch: all -> 0x0313, f -> 0x0316, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x030d A[Catch: all -> 0x0313, f -> 0x0316, TRY_LEAVE, TryCatch #22 {f -> 0x0316, all -> 0x0313, blocks: (B:31:0x0281, B:109:0x0297, B:33:0x029c, B:35:0x02a6, B:36:0x02a9, B:38:0x02b3, B:39:0x02b6, B:41:0x02c0, B:42:0x02c3, B:44:0x02cc, B:47:0x02d2, B:49:0x02e6, B:50:0x02ef, B:52:0x02fc, B:53:0x0301, B:55:0x030d, B:156:0x01ee, B:160:0x0264, B:161:0x021c, B:163:0x0238, B:166:0x0241), top: B:108:0x0297 }] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0425 A[Catch: all -> 0x0430, TRY_ENTER, TryCatch #7 {all -> 0x0430, blocks: (B:73:0x038b, B:93:0x0405, B:238:0x042c, B:239:0x042f, B:88:0x0425, B:91:0x03cd, B:82:0x0412), top: B:72:0x038b, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0405 A[Catch: all -> 0x0430, DONT_GENERATE, TRY_ENTER, TRY_LEAVE, TryCatch #7 {all -> 0x0430, blocks: (B:73:0x038b, B:93:0x0405, B:238:0x042c, B:239:0x042f, B:88:0x0425, B:91:0x03cd, B:82:0x0412), top: B:72:0x038b, inners: #3 }] */
    /* JADX WARN: Type inference failed for: r2v29, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r37v0, types: [com.facebook.acra.i] */
    /* JADX WARN: Type inference failed for: r6v0 */
    /* JADX WARN: Type inference failed for: r6v1 */
    /* JADX WARN: Type inference failed for: r6v15, types: [int] */
    /* JADX WARN: Type inference failed for: r6v19 */
    /* JADX WARN: Type inference failed for: r6v2 */
    /* JADX WARN: Type inference failed for: r6v20 */
    /* JADX WARN: Type inference failed for: r6v21 */
    /* JADX WARN: Type inference failed for: r6v22 */
    /* JADX WARN: Type inference failed for: r6v3 */
    /* JADX WARN: Type inference failed for: r6v4, types: [com.facebook.acra.e] */
    /* JADX WARN: Type inference failed for: r6v8 */
    /* JADX WARN: Type inference failed for: r9v0, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r9v1, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r9v12, types: [com.facebook.acra.w$b] */
    /* JADX WARN: Type inference failed for: r9v16 */
    /* JADX WARN: Type inference failed for: r9v19 */
    /* JADX WARN: Type inference failed for: r9v2 */
    /* JADX WARN: Type inference failed for: r9v20 */
    /* JADX WARN: Type inference failed for: r9v21 */
    /* JADX WARN: Type inference failed for: r9v22, types: [com.facebook.acra.w$b] */
    /* JADX WARN: Type inference failed for: r9v23 */
    /* JADX WARN: Type inference failed for: r9v24 */
    /* JADX WARN: Type inference failed for: r9v25 */
    /* JADX WARN: Type inference failed for: r9v26 */
    /* JADX WARN: Type inference failed for: r9v27, types: [com.facebook.acra.w$b] */
    /* JADX WARN: Type inference failed for: r9v3, types: [com.facebook.acra.w$b] */
    /* JADX WARN: Type inference failed for: r9v33, types: [com.facebook.acra.w$b] */
    /* JADX WARN: Type inference failed for: r9v34 */
    /* JADX WARN: Type inference failed for: r9v35 */
    /* JADX WARN: Type inference failed for: r9v36 */
    /* JADX WARN: Type inference failed for: r9v4 */
    /* JADX WARN: Type inference failed for: r9v40 */
    /* JADX WARN: Type inference failed for: r9v41 */
    /* JADX WARN: Type inference failed for: r9v42 */
    /* JADX WARN: Type inference failed for: r9v43 */
    /* JADX WARN: Type inference failed for: r9v7 */
    /* JADX WARN: Type inference failed for: r9v8 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int a(int r38, com.facebook.acra.i.e r39, com.facebook.acra.p r40, boolean r41) {
        /*
            Method dump skipped, instructions count: 1109
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.a(int, com.facebook.acra.i$e, com.facebook.acra.p, boolean):int");
    }

    private int a(int i, e eVar, boolean z) {
        boolean z2;
        if (eVar.e == null) {
            throw new NullPointerException("ErrorReporter::checkAndHandleReportsLocked report type requires a handler");
        }
        String a2 = com.facebook.acra.f.a(this.h);
        w.d a3 = e.a(eVar, this.h);
        int i2 = 0;
        int i3 = 0;
        while (true) {
            try {
                if (!a3.hasNext() || i2 >= i) {
                    break;
                }
                w.b next = a3.next();
                int i4 = i3 + 1;
                if (i3 >= 5) {
                    try {
                        d(next.a);
                        next.close();
                    } catch (Throwable th) {
                        if (next != null) {
                            try {
                                next.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } else {
                    String str = null;
                    try {
                        str = next.a.getCanonicalPath();
                    } catch (IOException unused2) {
                    }
                    if (eVar == e.CACHED_ANR_REPORT) {
                        synchronized (this.A) {
                            if (this.A.contains(str)) {
                                this.A.remove(str);
                                z2 = true;
                            } else {
                                z2 = false;
                            }
                        }
                    } else {
                        z2 = false;
                    }
                    if (eVar.e.a(this, next, a2, z2)) {
                        i2++;
                        if (next == null) {
                        }
                        next.close();
                    } else if (next != null) {
                        next.close();
                    }
                }
                i3 = i4;
            } catch (Throwable th2) {
                if (a3 != null) {
                    try {
                        a3.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        }
        a3.close();
        return i2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0100  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x010c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0130 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0108  */
    /* JADX WARN: Type inference failed for: r10v3, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r10v5 */
    /* JADX WARN: Type inference failed for: r10v6 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int a(com.facebook.acra.i.e r18, com.facebook.acra.e r19, com.facebook.acra.w.b r20, com.facebook.acra.p r21, boolean r22) {
        /*
            Method dump skipped, instructions count: 329
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.a(com.facebook.acra.i$e, com.facebook.acra.e, com.facebook.acra.w$b, com.facebook.acra.p, boolean):int");
    }

    private int a(e eVar, String str, File file, p pVar) {
        if (b(eVar)) {
            return 0;
        }
        if (str == null && file == null) {
            throw new IllegalArgumentException("stackTrace and traceFile can't be null at the same time");
        }
        com.facebook.acra.e eVar2 = null;
        try {
            if (str != null) {
                eVar2 = a(str, eVar);
            } else if (file != null && (eVar2 = a(file, (RandomAccessFile) null, eVar, eVar.g, a(eVar))) == null) {
                com.facebook.c.a.b.b(com.facebook.acra.a.a, "Failed to load crash attachment report %s", file);
                if (eVar2 != null) {
                    b(eVar2);
                }
                d(file);
                return 0;
            }
            a(eVar, eVar2, (w.b) null, pVar, true);
            if (eVar2 != null) {
                b(eVar2);
            }
            if (file != null) {
                d(file);
            }
            return 1;
        } catch (Throwable th) {
            try {
                StringBuilder sb = new StringBuilder("Failed to build cached crash report");
                if (file != null) {
                    sb.append(' ');
                    sb.append(file);
                }
                com.facebook.c.a.b.c(com.facebook.acra.a.a, th, sb.toString());
                a(th, "ANRValidationError<" + th.getClass().getSimpleName() + "::Non-cached>", th.toString(), this);
            } finally {
                if (0 != 0) {
                    b((com.facebook.acra.e) null);
                }
                if (file != null) {
                    d(file);
                }
            }
        }
    }

    static /* synthetic */ com.facebook.acra.e a(i iVar, w.b bVar) {
        return iVar.a(bVar, e.ACRA_CRASH_REPORT, iVar.w, true);
    }

    private com.facebook.acra.e a(w.b bVar, e eVar, long j2, boolean z) {
        return a(bVar.a, bVar.b, eVar, j2, z);
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x020f  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x021e A[Catch: IOException -> 0x0222, all -> 0x024e, TRY_LEAVE, TryCatch #13 {IOException -> 0x0222, blocks: (B:97:0x01f6, B:101:0x0211, B:102:0x0218, B:104:0x021e), top: B:96:0x01f6, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0215  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00bd A[Catch: IOException -> 0x00c5, TRY_LEAVE, TryCatch #11 {IOException -> 0x00c5, blocks: (B:26:0x009c, B:27:0x00ab, B:33:0x00bd), top: B:25:0x009c }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00db  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x011d  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0243 A[Catch: all -> 0x024e, TRY_LEAVE, TryCatch #7 {all -> 0x024e, blocks: (B:59:0x012c, B:61:0x0130, B:66:0x0135, B:68:0x013b, B:70:0x0145, B:71:0x014b, B:73:0x0151, B:75:0x015c, B:77:0x016d, B:78:0x0172, B:79:0x0175, B:81:0x0184, B:82:0x018b, B:83:0x0193, B:89:0x0197, B:94:0x01ae, B:97:0x01f6, B:101:0x0211, B:102:0x0218, B:104:0x021e, B:109:0x0223, B:134:0x01ef, B:110:0x01b4, B:119:0x01dc, B:130:0x01e9, B:85:0x0228, B:87:0x0243), top: B:58:0x012c, outer: #2, inners: #13 }] */
    /* JADX WARN: Type inference failed for: r12v0 */
    /* JADX WARN: Type inference failed for: r12v1 */
    /* JADX WARN: Type inference failed for: r12v6, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.e a(java.io.File r24, java.io.RandomAccessFile r25, com.facebook.acra.i.e r26, long r27, boolean r29) {
        /*
            Method dump skipped, instructions count: 692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.a(java.io.File, java.io.RandomAccessFile, com.facebook.acra.i$e, long, boolean):com.facebook.acra.e");
    }

    private com.facebook.acra.e a(String str, e eVar) {
        com.facebook.acra.e eVar2 = new com.facebook.acra.e();
        eVar2.put("TIME_OF_CRASH", Long.toString(System.currentTimeMillis()));
        try {
            eVar2.put(eVar.h, com.facebook.acra.util.d.a(str.getBytes()));
        } catch (IOException e2) {
            e2.printStackTrace();
            eVar2.put("REPORT_LOAD_THROW", "throwable: " + e2.getMessage());
            com.facebook.c.a.b.c(com.facebook.acra.a.a, e2, "Could not load crash report. File will be deleted.");
        }
        c(eVar2);
        return eVar2;
    }

    /* JADX WARN: Can't wrap try/catch for region: R(36:5|e|(1:13)|14|(1:16)(1:208)|(1:18)(1:207)|19|(2:20|21)|(4:23|(3:25|26|28)|196|197)(1:198)|(28:183|184|185|(26:172|173|174|(2:170|171)|38|(1:40)|41|42|43|44|(4:149|150|(4:153|(3:155|156|158)(1:163)|159|151)|164)|46|47|48|49|(4:53|54|(6:57|(3:63|(3:65|66|67)(1:69)|68)|70|(0)(0)|68|55)|71)|(5:119|120|121|(2:128|129)|123)(1:77)|78|79|(1:81)|82|(2:86|87)|88|(5:93|94|95|96|(2:98|(2:100|(1:102)))(3:103|104|105))(1:90)|91|92)|36|(0)|38|(0)|41|42|43|44|(0)|46|47|48|49|(5:51|53|54|(1:55)|71)|(0)(0)|78|79|(0)|82|(3:84|86|87)|88|(0)(0)|91|92)|34|(0)|36|(0)|38|(0)|41|42|43|44|(0)|46|47|48|49|(0)|(0)(0)|78|79|(0)|82|(0)|88|(0)(0)|91|92) */
    /* JADX WARN: Can't wrap try/catch for region: R(37:5|e|(1:13)|14|(1:16)(1:208)|(1:18)(1:207)|19|20|21|(4:23|(3:25|26|28)|196|197)(1:198)|(28:183|184|185|(26:172|173|174|(2:170|171)|38|(1:40)|41|42|43|44|(4:149|150|(4:153|(3:155|156|158)(1:163)|159|151)|164)|46|47|48|49|(4:53|54|(6:57|(3:63|(3:65|66|67)(1:69)|68)|70|(0)(0)|68|55)|71)|(5:119|120|121|(2:128|129)|123)(1:77)|78|79|(1:81)|82|(2:86|87)|88|(5:93|94|95|96|(2:98|(2:100|(1:102)))(3:103|104|105))(1:90)|91|92)|36|(0)|38|(0)|41|42|43|44|(0)|46|47|48|49|(5:51|53|54|(1:55)|71)|(0)(0)|78|79|(0)|82|(3:84|86|87)|88|(0)(0)|91|92)|34|(0)|36|(0)|38|(0)|41|42|43|44|(0)|46|47|48|49|(0)|(0)(0)|78|79|(0)|82|(0)|88|(0)(0)|91|92) */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x01b5, code lost:
    
        r0 = th;
     */
    /* JADX WARN: Code restructure failed: missing block: B:169:0x0101, code lost:
    
        r3 = r21;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:119:0x01d8 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0105 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:170:0x00cd A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:172:0x00b8 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00e0 A[Catch: all -> 0x01b7, TryCatch #19 {all -> 0x01b7, blocks: (B:171:0x00cd, B:38:0x00d1, B:40:0x00e0, B:41:0x00e5, B:46:0x0149, B:167:0x0144, B:150:0x0105, B:151:0x010d, B:153:0x0113, B:161:0x0139, B:156:0x0128), top: B:170:0x00cd, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x015f A[Catch: all -> 0x01b5, TRY_LEAVE, TryCatch #18 {all -> 0x01b5, blocks: (B:49:0x015a, B:51:0x015f, B:74:0x01af, B:54:0x0165, B:55:0x016d, B:57:0x0173, B:60:0x0192, B:66:0x019e), top: B:48:0x015a, inners: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0173 A[Catch: all -> 0x01ae, TryCatch #12 {all -> 0x01ae, blocks: (B:54:0x0165, B:55:0x016d, B:57:0x0173, B:60:0x0192, B:66:0x019e), top: B:53:0x0165, outer: #18 }] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x019e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:69:0x016d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x01fc  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0203 A[Catch: all -> 0x0262, TryCatch #1 {all -> 0x0262, blocks: (B:79:0x01ff, B:81:0x0203, B:82:0x020e, B:84:0x0212, B:86:0x0216, B:111:0x0251, B:127:0x01f5), top: B:126:0x01f5 }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0212 A[Catch: all -> 0x0262, TryCatch #1 {all -> 0x0262, blocks: (B:79:0x01ff, B:81:0x0203, B:82:0x020e, B:84:0x0212, B:86:0x0216, B:111:0x0251, B:127:0x01f5), top: B:126:0x01f5 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0257  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x021e A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r3v7 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.i.l a(java.lang.Throwable r19, com.facebook.acra.e r20, java.lang.String r21, int r22) {
        /*
            Method dump skipped, instructions count: 636
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.i.a(java.lang.Throwable, com.facebook.acra.e, java.lang.String, int):com.facebook.acra.i$l");
    }

    private static String a(w.b bVar, e eVar) {
        if (eVar == e.NATIVE_CRASH_REPORT) {
            try {
                return new com.facebook.acra.util.a.a(bVar.b).b("logcatFileName");
            } catch (IOException e2) {
                com.facebook.c.a.b.b(com.facebook.acra.a.a, e2, "Failed to find logcat file %s", bVar.a);
            }
        }
        return null;
    }

    private static String a(BufferedInputStream bufferedInputStream) {
        bufferedInputStream.mark(21);
        int read = bufferedInputStream.read();
        char[] cArr = new char[20];
        int i = 0;
        while (true) {
            if (read != -1 && i < 20 && read != 10) {
                if (!Character.isDigit(read) && read != 46) {
                    bufferedInputStream.reset();
                    i = 0;
                    break;
                }
                cArr[i] = (char) read;
                read = bufferedInputStream.read();
                i++;
            } else {
                break;
            }
        }
        return new String(cArr, 0, i);
    }

    private String a(Class cls, UUID uuid, String str) {
        String str2;
        StringBuilder sb = new StringBuilder();
        sb.append(uuid.toString());
        sb.append("-");
        sb.append(cls.getSimpleName());
        if (this.n != null) {
            str2 = "-" + this.n;
        } else {
            str2 = com.oculus.d.a.a.e;
        }
        sb.append(str2);
        sb.append(str);
        return sb.toString();
    }

    public static String a(String str) {
        return com.facebook.acra.d.c.b().a(str);
    }

    private static String a(Throwable th) {
        int lastIndexOf;
        int indexOf;
        if (th == null) {
            th = new Exception("Report requested by developer");
        }
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.close();
        if (th instanceof StackOverflowError) {
            StringBuffer buffer = stringWriter.getBuffer();
            if (buffer.length() > 800000 && (lastIndexOf = buffer.lastIndexOf("\n", 400000)) >= 0 && (indexOf = buffer.indexOf("\n", buffer.length() - 400000)) >= 0) {
                buffer.replace(lastIndexOf, indexOf, "\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxSTACK_FRAMES_TRIMMED_FOR_OVERFLOWxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx");
            }
        }
        return stringWriter.toString();
    }

    private Throwable a(Throwable th, Map map) {
        Throwable th2;
        o oVar = (o) this.D.get();
        int i = 0;
        while (true) {
            th2 = th;
            for (o oVar2 = oVar; oVar2 != null && th2 != null; oVar2 = oVar2.a) {
                try {
                    th2 = oVar2.a();
                } catch (Throwable th3) {
                    com.facebook.c.a.b.a(com.facebook.acra.a.a, th3, "ignoring error in exception translation hook %s", oVar2);
                }
            }
            if (th2 == th || (i = i + 1) >= 4) {
                break;
            }
            th = th2;
        }
        return th2;
    }

    private HashSet a(File file, HashSet hashSet) {
        Closeable closeable = null;
        if (hashSet == null || hashSet.isEmpty()) {
            return null;
        }
        try {
            try {
                d.readLock().lock();
                BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                while (true) {
                    try {
                        String readLine = bufferedReader.readLine();
                        if (readLine == null) {
                            break;
                        }
                        if (hashSet.contains(readLine)) {
                            hashSet.remove(readLine);
                        }
                    } catch (IOException e2) {
                        e = e2;
                        closeable = bufferedReader;
                        com.facebook.c.a.b.c(com.facebook.acra.a.a, e, "GLC getNewLibs IO Exception");
                        a(closeable);
                        d.readLock().unlock();
                        return hashSet;
                    } catch (Throwable th) {
                        th = th;
                        closeable = bufferedReader;
                        a(closeable);
                        d.readLock().unlock();
                        throw th;
                    }
                }
                a(bufferedReader);
            } catch (IOException e3) {
                e = e3;
            }
            d.readLock().unlock();
            return hashSet;
        } catch (Throwable th2) {
            th = th2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void a(com.facebook.acra.e eVar) {
        ArrayList arrayList;
        if (this.j.g()) {
            return;
        }
        com.facebook.acra.c.a aVar = this.j;
        synchronized (this.a) {
            arrayList = new ArrayList(this.a);
        }
        if (arrayList.isEmpty()) {
            throw new com.facebook.acra.f.f("no configured report senders", null);
        }
        Iterator it = arrayList.iterator();
        boolean z = false;
        while (it.hasNext()) {
            com.facebook.acra.f.e eVar2 = (com.facebook.acra.f.e) it.next();
            try {
                eVar2.a(eVar);
                z = true;
            } catch (com.facebook.acra.f.f e2) {
                if (!z) {
                    if (eVar2 instanceof com.facebook.acra.f.a) {
                        com.facebook.acra.c.a aVar2 = this.j;
                    }
                    throw e2;
                }
                com.facebook.c.a.b.a(com.facebook.acra.a.a, e2, "ReportSender of class %s failed but other senders completed their task. ACRA will not send this report again.", eVar2.getClass().getName());
            }
        }
    }

    private void a(w.b bVar) {
        ReentrantReadWriteLock.WriteLock writeLock;
        BufferedWriter bufferedWriter;
        File fileStreamPath = this.h.getFileStreamPath("crash_dump_sys_libs");
        if (!fileStreamPath.exists()) {
            try {
                fileStreamPath.createNewFile();
            } catch (IOException e2) {
                com.facebook.c.a.b.c(com.facebook.acra.a.a, e2, "Failed to create GLC Lib file");
                return;
            }
        }
        try {
            HashSet a2 = a(fileStreamPath, new com.facebook.acra.util.a.a(bVar.b).a());
            if (a2 == null || a2.isEmpty()) {
                return;
            }
            Closeable closeable = null;
            try {
                try {
                    d.writeLock().lock();
                    bufferedWriter = new BufferedWriter(new FileWriter(fileStreamPath, true), a2.size());
                } catch (IOException e3) {
                    e = e3;
                }
            } catch (Throwable th) {
                th = th;
            }
            try {
                Iterator it = a2.iterator();
                while (it.hasNext()) {
                    bufferedWriter.write(((String) it.next()) + "\n");
                }
                a(bufferedWriter);
                writeLock = d.writeLock();
            } catch (IOException e4) {
                e = e4;
                closeable = bufferedWriter;
                com.facebook.c.a.b.c(com.facebook.acra.a.a, e, "GLC file to write Exception");
                a(closeable);
                writeLock = d.writeLock();
                writeLock.unlock();
            } catch (Throwable th2) {
                th = th2;
                closeable = bufferedWriter;
                a(closeable);
                d.writeLock().unlock();
                throw th;
            }
            writeLock.unlock();
        } catch (IOException e5) {
            com.facebook.c.a.b.c(com.facebook.acra.a.a, e5, "Failed to create GLC Lib file");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void a(Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (Throwable th) {
                a("safeClose", th);
            }
        }
    }

    private void a(File file, long j2) {
        w.c a2 = e.ACRA_CRASH_REPORT.a(this.h).a(a(i.class, UUID.randomUUID(), ".stacktrace"), (File) null);
        try {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(a2.a);
                try {
                    byte[] bArr = new byte[32768];
                    for (long j3 = 0; j3 < j2; j3 += 32768) {
                        fileOutputStream.write(bArr);
                    }
                    fileOutputStream.getFD().sync();
                    fileOutputStream.close();
                    File file2 = a2.a;
                    if (!file2.renameTo(file)) {
                        throw new IOException(String.format("rename of %s to %s failed", file2, file));
                    }
                    a2.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } finally {
                a2.a.delete();
            }
        } catch (Throwable th2) {
            if (a2 != null) {
                try {
                    a2.close();
                } catch (Throwable unused2) {
                }
            }
            throw th2;
        }
    }

    private static void a(File file, String str) {
        File[] listFiles;
        com.facebook.acra.j jVar = str != null ? new com.facebook.acra.j(str) : null;
        if (file == null || (listFiles = file.listFiles(jVar)) == null) {
            return;
        }
        for (File file2 : listFiles) {
            if (file2.isDirectory()) {
                a(file2, str);
            }
            d(file2);
        }
    }

    @Deprecated
    public static void a(String str, String str2) {
        b(str, str2);
    }

    static void a(String str, String str2, com.facebook.acra.e eVar, Writer writer) {
        if (eVar.a != null) {
            writer = null;
        }
        try {
            eVar.a(str, str2, writer);
        } catch (IOException e2) {
            eVar.a = e2;
        }
    }

    private void a(String str, String str2, Throwable th, String str3) {
        StackTraceElement stackTraceElement = new Throwable().getStackTrace()[0];
        for (StackTraceElement stackTraceElement2 : th.getStackTrace()) {
            if (stackTraceElement2.getClassName().equals(stackTraceElement.getClassName()) && stackTraceElement2.getMethodName().equals(stackTraceElement.getMethodName())) {
                com.facebook.c.a.b.c("ErrorReporter", th, "Unable to log over log bridge due to exception.");
                return;
            }
        }
        if (this.u == null) {
            if (str3 != null) {
                com.facebook.c.a.b.b(str, "%s\n%s", str2, str3);
                return;
            } else {
                com.facebook.c.a.b.b(str, th, "%s", str2);
                return;
            }
        }
        if (str3 != null) {
            StringBuilder sb = new StringBuilder();
            sb.append(str2);
            sb.append("\n");
            sb.append(str3);
        }
    }

    private static void a(String str, Throwable th) {
        if (str == null) {
            str = "???";
        }
        try {
            com.facebook.c.a.b.b(com.facebook.acra.a.a, th, "internal ACRA error: %s: ", str);
        } catch (Throwable unused) {
        }
    }

    public static void a(Thread thread, Throwable th) {
        com.facebook.common.d.b.a(thread, th);
    }

    private void a(Thread thread, Throwable th, boolean z) {
        while (true) {
            this.t = null;
            c(e.ACRA_CRASH_REPORT);
            try {
                if (Build.VERSION.SDK_INT >= 9) {
                    b.a();
                }
            } catch (Throwable th2) {
                a((String) null, th2);
            }
            try {
                com.facebook.c.a.b.b(com.facebook.acra.a.a, "ACRA caught a %s exception for %s version %s. Building report.", th.getClass().getSimpleName(), this.h.getPackageName(), this.n);
            } catch (Throwable th3) {
                a((String) null, th3);
            }
            TreeMap treeMap = new TreeMap();
            treeMap.put("java_throwing_thread_name", String.valueOf(thread.getName()));
            Throwable a2 = a(th, treeMap);
            if (a2 == null) {
                return;
            }
            int i = z ? 4 : 3;
            com.facebook.acra.c.a aVar = this.j;
            if (b(a2) instanceof OutOfMemoryError) {
                i &= -2;
            }
            try {
                com.facebook.d.a.a.b.a().b();
                a(a2, new com.facebook.acra.e(treeMap), (String) null, i);
                return;
            } finally {
                th = th;
                if (!z) {
                }
            }
        }
    }

    private void a(Throwable th, String str, String str2, i iVar) {
        String h2 = this.j == null ? null : this.j.h();
        com.facebook.acra.e eVar = new com.facebook.acra.e();
        eVar.put("soft_error_category", str);
        eVar.put("soft_error_message", str2);
        if (h2 != null) {
            eVar.put("ASL_SESSION_ID", h2);
        }
        iVar.a(th, eVar);
    }

    private boolean a(e eVar) {
        if (eVar != e.NATIVE_CRASH_REPORT) {
            return true;
        }
        Iterator it = this.a.iterator();
        while (it.hasNext()) {
            if (!((com.facebook.acra.f.e) it.next()).a()) {
                return true;
            }
        }
        return false;
    }

    static /* synthetic */ boolean a(i iVar) {
        com.facebook.acra.anr.a aVar = iVar.v;
        return false;
    }

    private int b(File file) {
        File[] listFiles;
        if (file == null || !file.exists() || (listFiles = file.listFiles()) == null) {
            return 0;
        }
        Arrays.sort(listFiles, new com.facebook.acra.m(this));
        int i = 0;
        int i2 = 0;
        for (File file2 : listFiles) {
            i2++;
            if (i2 > 5) {
                file2.delete();
                i++;
            }
        }
        return i;
    }

    private static Throwable b(Throwable th) {
        if (th instanceof com.facebook.d.b.a.a) {
            return th;
        }
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
    }

    private static void b(com.facebook.acra.e eVar) {
        Iterator it = eVar.d.entrySet().iterator();
        while (it.hasNext()) {
            com.facebook.acra.util.j jVar = (com.facebook.acra.util.j) ((Map.Entry) it.next()).getValue();
            if (jVar != null && jVar.a != null) {
                try {
                    jVar.a.close();
                } catch (IOException unused) {
                }
            }
        }
    }

    private void b(w.b bVar) {
        try {
            com.facebook.acra.util.a.a aVar = new com.facebook.acra.util.a.a(bVar.b);
            String b2 = aVar.b("APP_STARTED_IN_BACKGROUND");
            boolean z = b2 != null && b2.equals("false");
            String b3 = aVar.b(-87110452);
            if ((b3 == null || b3.indexOf("Resumed") == -1) && (!z || b3 == null || b3.indexOf("\"activities\":[]") == -1)) {
                return;
            }
            this.h.getSharedPreferences("FacebookApplication", 0).edit().putLong("crash_foreground_timestamp", bVar.a.lastModified()).commit();
        } catch (Exception e2) {
            a(com.facebook.acra.a.a, "Error writing into the SharedPreferences", e2, (String) null);
        }
    }

    public static void b(String str, String str2) {
        com.facebook.acra.d.c.b().a(str, str2, new Object[0]);
    }

    private boolean b(e eVar) {
        return new File(com.facebook.j.a.a.a.a(this.h, eVar.f), ".noupload").exists();
    }

    static /* synthetic */ int c(i iVar) {
        int i = iVar.z;
        iVar.z = i + 1;
        return i;
    }

    private File c(e eVar) {
        File file;
        try {
            file = new File(com.facebook.j.a.a.a.a(this.h, eVar.f).getParent(), "reported_crashes");
        } catch (NullPointerException e2) {
            e = e2;
            file = null;
        }
        try {
            if (!file.exists()) {
                file.mkdir();
            }
        } catch (NullPointerException e3) {
            e = e3;
            com.facebook.c.a.b.b(com.facebook.acra.a.a, e, "Failed to create backup directory %s", "reported_crashes");
            return file;
        }
        return file;
    }

    public static String c() {
        return ".stacktrace";
    }

    private static String c(File file) {
        if (!file.exists()) {
            return "NO_FILE";
        }
        try {
            FileReader fileReader = new FileReader(file);
            try {
                BufferedReader bufferedReader = new BufferedReader(fileReader, 1024);
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine != null) {
                        fileReader.close();
                        return readLine;
                    }
                    bufferedReader.close();
                    fileReader.close();
                    return null;
                } finally {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused) {
                    }
                }
            } catch (Throwable th) {
                try {
                    fileReader.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (Exception unused3) {
            return null;
        }
    }

    private void c(com.facebook.acra.e eVar) {
        String str = (String) eVar.get("REPORT_ID");
        if (str == null || str.length() == 0) {
            for (Map.Entry entry : this.b.entrySet()) {
                if (eVar.get(entry.getKey()) == null) {
                    eVar.put(entry.getKey(), entry.getValue());
                }
            }
        }
        String str2 = this.p;
        String str3 = (String) eVar.get("UID");
        if (TextUtils.isEmpty(str2) || !TextUtils.isEmpty(str3)) {
            return;
        }
        eVar.put("UID", str2);
    }

    private void c(e... eVarArr) {
        for (e eVar : eVarArr) {
            if ((eVar == e.NATIVE_CRASH_REPORT || eVar == e.ACRA_CRASH_REPORT) && a(eVar) > 0) {
                a(com.facebook.j.a.a.a.a(this.h, 1638712265), (String) null);
                return;
            }
        }
    }

    static /* synthetic */ int d(i iVar) {
        int i = iVar.z;
        iVar.z = i - 1;
        return i;
    }

    static Map d() {
        return com.facebook.acra.d.c.b().a();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean d(File file) {
        if (file == null) {
            return true;
        }
        boolean delete = file.delete();
        if (!delete && !file.exists()) {
            delete = true;
        }
        com.facebook.c.a.b.b(com.facebook.acra.a.a, "Deleting error report: %s", file.getName());
        if (!delete) {
            com.facebook.c.a.b.a(com.facebook.acra.a.a, "Could not delete error report: %s", file.getName());
        }
        return delete;
    }

    public static i f() {
        return j.a;
    }

    public final int a(int i, p pVar, boolean z, e... eVarArr) {
        synchronized (x) {
            x.notify();
        }
        com.facebook.c.a.b.a(com.facebook.acra.a.a, "#prepareReports - start");
        c(eVarArr);
        int i2 = 0;
        for (e eVar : eVarArr) {
            int max = Math.max(0, Integer.MAX_VALUE - i2);
            i2 += eVar.e != null ? a(max, eVar, false) : a(max, eVar, pVar, true);
        }
        if (!b(e.NATIVE_CRASH_REPORT)) {
            Context context = this.h;
            new File(context.getApplicationInfo().dataDir, "core").delete();
            s.b(context);
        }
        com.facebook.c.a.b.a(com.facebook.acra.a.a, "#prepareReports - finish");
        return i2;
    }

    public final int a(String str, p pVar) {
        synchronized (x) {
            x.notify();
        }
        return a(e.ANR_REPORT, str, (File) null, pVar);
    }

    public final int a(e... eVarArr) {
        if (this.h == null) {
            com.facebook.c.a.b.d(com.facebook.acra.a.a, "Trying to get ACRA reports but ACRA is not initialized.");
            return 0;
        }
        int i = 0;
        for (e eVar : eVarArr) {
            i += e.a(eVar, this.h).a.length;
        }
        return i;
    }

    public final l a(Throwable th, com.facebook.acra.e eVar) {
        return a(th, eVar, (String) null, 1);
    }

    public final String a() {
        String format3339;
        synchronized (this.C) {
            format3339 = this.C.format3339(false);
        }
        return format3339;
    }

    public final String a(boolean z, Integer num) {
        Context context = this.h;
        com.facebook.acra.c.a aVar = this.j;
        com.facebook.acra.c.a aVar2 = this.j;
        String a2 = r.a(context, aVar, null, null, false, true, false);
        if (a2 != null) {
            return a2;
        }
        return null;
    }

    public final void a(com.facebook.acra.f.e eVar) {
        synchronized (this.a) {
            this.a.add(eVar);
        }
    }

    public final void a(File file, p pVar) {
        synchronized (x) {
            x.notify();
        }
        a(e.CACHED_ANR_REPORT);
        com.facebook.acra.c.a aVar = this.j;
        synchronized (y) {
            a(e.ANR_REPORT, (String) null, file, pVar);
        }
    }

    public final boolean a(Map map) {
        synchronized (this.A) {
            if (this.A.isEmpty()) {
                return false;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(new File(((String) this.A.iterator().next()) + ".upd"), true);
            new com.facebook.acra.e(map).a(fileOutputStream, (String) null);
            fileOutputStream.close();
            return true;
        }
    }

    public final l b(e... eVarArr) {
        l lVar = new l(this, eVarArr);
        lVar.start();
        a(eVarArr);
        com.facebook.acra.c.a aVar = this.j;
        return lVar;
    }

    public final String b() {
        return com.facebook.j.a.a.a.a(this.h, 1638712265).getPath();
    }

    @Override // com.facebook.common.d.d
    public final void b(Thread thread, Throwable th) {
        a(e.ACRA_CRASH_REPORT);
        com.facebook.acra.c.a aVar = this.j;
        synchronized (x) {
            try {
                a(thread, th, false);
            } catch (Throwable th2) {
                a((String) null, th2);
            }
        }
    }

    final Map e() {
        TreeMap treeMap;
        synchronized (this.g) {
            treeMap = new TreeMap(this.g);
        }
        return treeMap;
    }

    public final void g() {
        String str;
        com.facebook.acra.c.a aVar = this.j;
        this.t = new byte[65536];
        synchronized (this.C) {
            this.C.setToNow();
            this.t[0] = 1;
        }
        int c2 = com.facebook.common.b.a.c();
        this.n = Integer.toString(com.facebook.common.b.a.d());
        com.facebook.acra.util.n nVar = new com.facebook.acra.util.n(this.h, com.facebook.acra.a.a);
        PackageInfo a2 = nVar.a(nVar.a.getPackageName(), 0);
        if (a2 != null && c2 == 1) {
            this.n = Integer.toString(a2.versionCode);
        }
        this.o = (a2 == null || !(a2.versionCode == c2 || c2 == 1) || a2.versionName == null) ? "not set" : a2.versionName;
        TreeMap treeMap = new TreeMap();
        com.facebook.acra.c.a aVar2 = this.j;
        try {
            str = e.a(this.h.getContentResolver(), "android_id");
        } catch (Exception e2) {
            com.facebook.c.a.b.b("ErrorReporter", "Failed to fetch the constant field ANDROID_ID", (Throwable) e2);
            str = "unknown";
        }
        treeMap.put("ANDROID_ID", str);
        com.facebook.acra.c.a aVar3 = this.j;
        treeMap.put("APP_VERSION_CODE", this.n);
        com.facebook.acra.c.a aVar4 = this.j;
        treeMap.put("APP_BUILD_NUMBER", String.valueOf(com.facebook.common.b.a.d()));
        com.facebook.acra.c.a aVar5 = this.j;
        treeMap.put("APP_VERSION_NAME", this.o);
        com.facebook.acra.c.a aVar6 = this.j;
        treeMap.put("PACKAGE_NAME", this.h.getPackageName());
        com.facebook.acra.c.a aVar7 = this.j;
        PackageManager packageManager = nVar.a.getPackageManager();
        treeMap.put("INSTALLER_NAME", packageManager == null ? null : packageManager.getInstallerPackageName(nVar.a.getPackageName()));
        com.facebook.acra.c.a aVar8 = this.j;
        treeMap.put("PHONE_MODEL", Build.MODEL);
        com.facebook.acra.c.a aVar9 = this.j;
        treeMap.put("DEVICE", Build.DEVICE);
        com.facebook.acra.c.a aVar10 = this.j;
        treeMap.put("ANDROID_VERSION", Build.VERSION.RELEASE);
        com.facebook.acra.c.a aVar11 = this.j;
        treeMap.put("OS_VERSION", System.getProperty("os.version"));
        com.facebook.acra.c.a aVar12 = this.j;
        treeMap.put("BUILD_HOST", Build.HOST);
        com.facebook.acra.c.a aVar13 = this.j;
        treeMap.put("BRAND", Build.BRAND);
        com.facebook.acra.c.a aVar14 = this.j;
        treeMap.put("PRODUCT", Build.PRODUCT);
        com.facebook.acra.c.a aVar15 = this.j;
        File filesDir = this.h.getFilesDir();
        treeMap.put("FILE_PATH", filesDir != null ? filesDir.getAbsolutePath() : "n/a");
        com.facebook.acra.c.a aVar16 = this.j;
        if (a2 != null) {
            treeMap.put("APP_INSTALL_TIME", com.facebook.acra.util.f.a(a2.firstInstallTime));
        }
        com.facebook.acra.c.a aVar17 = this.j;
        if (a2 != null) {
            treeMap.put("APP_INSTALL_EPOCH_TIME", String.valueOf(a2.firstInstallTime));
        }
        com.facebook.acra.c.a aVar18 = this.j;
        if (a2 != null) {
            treeMap.put("APP_UPGRADE_TIME", com.facebook.acra.util.f.a(a2.lastUpdateTime));
        }
        com.facebook.acra.c.a aVar19 = this.j;
        if (a2 != null) {
            treeMap.put("APP_UPGRADE_EPOCH_TIME", String.valueOf(a2.lastUpdateTime));
        }
        com.facebook.acra.c.a aVar20 = this.j;
        if (a2 != null) {
            treeMap.put("APP_SINCE_UPGRADE_TIME", Long.toString(System.currentTimeMillis() - a2.lastUpdateTime));
        }
        com.facebook.acra.c.a aVar21 = this.j;
        if (this.h.getApplicationInfo() != null) {
            treeMap.put("PUBLIC_SOURCE_DIR", this.h.getApplicationInfo().publicSourceDir);
        } else {
            treeMap.put("PUBLIC_SOURCE_DIR", "null application info");
        }
        com.facebook.acra.c.a aVar22 = this.j;
        treeMap.put("is_relabeled", String.valueOf(com.facebook.common.b.a.e()));
        this.b = Collections.unmodifiableMap(treeMap);
        File file = new File(com.facebook.j.a.a.a.a(this.h, 1824693925), "reportfile.prealloc");
        com.facebook.acra.c.a aVar23 = this.j;
        if (file.length() < 1572864) {
            try {
                a(file, 1572864L);
            } catch (Throwable th) {
                a((String) null, th);
                file = null;
            }
        }
        this.B = file;
    }

    void h() {
        String string = this.h.getSharedPreferences("acra_criticaldata_store", 0).getString("USER_ID", com.oculus.d.a.a.e);
        String string2 = this.h.getSharedPreferences("acra_criticaldata_store", 0).getString("CLIENT_USER_ID", com.oculus.d.a.a.e);
        String string3 = this.h.getSharedPreferences("acra_criticaldata_store", 0).getString("DEVICE_ID", com.oculus.d.a.a.e);
        if (string.length() > 0) {
            this.p = string;
        }
        if (string2.length() > 0) {
            this.q = string2;
        }
        if (string3.length() > 0) {
            b("marauder_device_id", string3);
        }
        Context context = this.h;
        HashMap hashMap = new HashMap();
        Set<String> stringSet = Build.VERSION.SDK_INT >= 11 ? context.getSharedPreferences("acra_criticaldata_store", 0).getStringSet("ADDITIONAL_PARAMS", null) : null;
        if (stringSet != null && !stringSet.isEmpty()) {
            SharedPreferences sharedPreferences = context.getSharedPreferences("acra_criticaldata_store", 0);
            for (String str : stringSet) {
                String string4 = sharedPreferences.getString(str, com.oculus.d.a.a.e);
                if (!TextUtils.isEmpty(string4)) {
                    hashMap.put(str, string4);
                }
            }
        }
        for (Map.Entry entry : hashMap.entrySet()) {
            String str2 = (String) entry.getValue();
            if (!TextUtils.isEmpty(str2)) {
                b((String) entry.getKey(), str2);
            }
        }
    }

    public final String i() {
        if (Build.VERSION.SDK_INT >= 19) {
            return null;
        }
        Context context = this.h;
        com.facebook.acra.c.a aVar = this.j;
        com.facebook.acra.c.a aVar2 = this.j;
        return r.a(context, aVar, "events", null, false, true, false);
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    public synchronized void j() {
        com.facebook.acra.c.a aVar = this.j;
    }

    void k() {
        int a2 = a(e.NATIVE_CRASH_REPORT);
        com.facebook.acra.c.a aVar = this.j;
        if (a2 > 5) {
            l lVar = new l(this, e.NATIVE_CRASH_REPORT);
            StrictMode.ThreadPolicy threadPolicy = null;
            if (Build.VERSION.SDK_INT >= 9) {
                threadPolicy = StrictMode.getThreadPolicy();
                b.a();
            }
            try {
                lVar.a();
            } catch (Throwable th) {
                try {
                    a("sending native reports on app launch", th);
                    if (threadPolicy == null) {
                    }
                } finally {
                    if (threadPolicy != null) {
                        StrictMode.setThreadPolicy(threadPolicy);
                    }
                }
            }
        }
    }

    public final void l() {
        synchronized (this.a) {
            this.a.clear();
        }
    }
}
