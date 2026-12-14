package com.facebook.acra.anr.c;

import android.app.ActivityManager;
import android.content.Context;
import android.os.DeadObjectException;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class b {
    private static final String c = "b";
    final String a;
    final int b;
    private final Context d;
    private long e;
    private int f;
    private c g;
    private final int h;
    private final int i;
    private final int j;
    private final boolean k;

    static class a {
        boolean a;
        int b;

        a() {
        }
    }

    /* renamed from: com.facebook.acra.anr.c.b$b, reason: collision with other inner class name */
    static class C0001b {
        String a;
        String b;
        String c;

        C0001b() {
        }
    }

    public class c extends Thread {
        final long a;
        private final ActivityManager c;
        private volatile com.facebook.acra.anr.c.d d;
        private final Object e;
        private final long f;
        private boolean g;
        private boolean h;
        private boolean i;
        private final Set j;

        private c(ActivityManager activityManager, com.facebook.acra.anr.c.d dVar, long j, long j2) {
            super("ProcessAnrErrorMonitorThread:" + com.facebook.d.a.b.a());
            this.e = new Object();
            this.j = new HashSet();
            this.c = activityManager;
            this.d = dVar;
            this.a = j;
            this.f = j2;
            this.i = true;
        }

        /* synthetic */ c(b bVar, ActivityManager activityManager, com.facebook.acra.anr.c.d dVar, long j, long j2, byte b) {
            this(activityManager, dVar, j, j2);
        }

        static /* synthetic */ void a(c cVar) {
            synchronized (cVar.e) {
                cVar.g = true;
                cVar.e.notifyAll();
            }
        }

        private void a(LinkedList linkedList, String str) {
            if (this.d != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    C0001b c0001b = (C0001b) it.next();
                    if (!str.equals(c0001b.c)) {
                        com.facebook.c.a.b.a(b.c, "Error found in process '%s' different from process being searched '%s'", c0001b.c, str);
                        if (c0001b.c != null && !this.j.contains(c0001b.c) && this.d.a(c0001b.c, c0001b.a, c0001b.b)) {
                            this.j.add(c0001b.c);
                        }
                    }
                }
            }
        }

        private boolean a(a aVar) {
            boolean z = true;
            try {
                b bVar = b.this;
                List<ActivityManager.ProcessErrorStateInfo> processesInErrorState = this.c.getProcessesInErrorState();
                LinkedList linkedList = new LinkedList();
                if (processesInErrorState != null) {
                    for (ActivityManager.ProcessErrorStateInfo processErrorStateInfo : processesInErrorState) {
                        if (processErrorStateInfo.condition == 2 && processErrorStateInfo.uid == bVar.b) {
                            C0001b c0001b = new C0001b();
                            c0001b.a = processErrorStateInfo.shortMsg;
                            c0001b.b = processErrorStateInfo.tag;
                            c0001b.c = processErrorStateInfo.processName;
                            if (bVar.a.equals(processErrorStateInfo.processName)) {
                                linkedList.addFirst(c0001b);
                            } else {
                                linkedList.addLast(c0001b);
                            }
                        }
                    }
                }
                if (this.i) {
                    com.facebook.c.a.b.a(b.c, "Starting process monitor checks for process '%s'", b.this.a);
                    this.i = false;
                    b.this.a(e.MONITOR_STARTED, this.d);
                }
                C0001b c0001b2 = null;
                if (!linkedList.isEmpty()) {
                    C0001b c0001b3 = (C0001b) linkedList.getFirst();
                    if (b.this.a.equals(c0001b3.c)) {
                        c0001b2 = c0001b3;
                    }
                }
                if (c0001b2 != null && !aVar.a) {
                    aVar.a = true;
                    aVar.b = 0;
                    com.facebook.c.a.b.a(b.c, "ANR detected Short msg: %s Tag: %s", c0001b2.a, c0001b2.b);
                    b.this.a(e.ERROR_DETECTED, this.d, c0001b2.a, c0001b2.b);
                } else if (c0001b2 == null && aVar.a) {
                    com.facebook.c.a.b.c(b.c, "On error cleared");
                    b.this.a(e.ERROR_CLEARED, this.d);
                    if (b.this.k) {
                        aVar.a = false;
                        aVar.b = 0;
                    }
                    z = b.this.k;
                } else if (c0001b2 != null || aVar.a) {
                    aVar.b++;
                    if (b.this.i > 0 && aVar.b >= b.this.i) {
                        b.this.a(e.MAX_NUMBER_AFTER_ERROR, this.d);
                        com.facebook.c.a.b.a(b.c, "Stopping checks for '%s' because of MAX_NUMBER_AFTER_ERROR", b.this.a);
                        z = false;
                    }
                } else {
                    aVar.b++;
                    if (b.this.h > 0 && aVar.b >= b.this.h) {
                        b.this.a(e.MAX_NUMBER_BEFORE_ERROR, this.d);
                        com.facebook.c.a.b.a(b.c, "Stopping checks for '%s' because of MAX_NUMBER_BEFORE_ERROR", b.this.a);
                        z = false;
                    }
                }
                if (!linkedList.isEmpty()) {
                    a(linkedList, b.this.a);
                }
                if (this.d != null) {
                    com.facebook.acra.anr.c.d dVar = this.d;
                }
                return z;
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException)) {
                    throw e;
                }
                b.this.a(e.ERROR_QUERYING_ACTIVITY_MANAGER, this.d);
                com.facebook.c.a.b.b(b.c, "Stopping checks for '%s' because of ERROR_QUERYING_ACTIVITY_MANAGER", b.this.a, e);
                return false;
            }
        }

        final void a(com.facebook.acra.anr.c.d dVar) {
            synchronized (this.e) {
                this.d = dVar;
                this.e.notifyAll();
            }
        }

        final boolean a() {
            return this.d != null;
        }

        /* JADX WARN: Code restructure failed: missing block: B:79:0x003b, code lost:
        
            if (r14.d == null) goto L27;
         */
        /* JADX WARN: Code restructure failed: missing block: B:85:0x001e, code lost:
        
            if (r14.d == null) goto L15;
         */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r14 = this;
                long r0 = r14.f
                r2 = 0
                r4 = 0
                int r5 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r5 > 0) goto Ld
                com.facebook.acra.anr.c.d r0 = r14.d
                if (r0 != 0) goto L59
            Ld:
                long r0 = r14.f
                java.lang.Object r5 = r14.e
                monitor-enter(r5)
                r6 = 1
                int r7 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r7 <= 0) goto L1c
                boolean r7 = r14.g     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L22
                goto L20
            L1c:
                com.facebook.acra.anr.c.d r7 = r14.d     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L22
            L20:
                r7 = 1
                goto L23
            L22:
                r7 = 0
            L23:
                boolean r8 = r14.g     // Catch: java.lang.Throwable -> L9d
                long r9 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L9d
            L29:
                if (r7 == 0) goto L56
                java.lang.Object r7 = r14.e     // Catch: java.lang.InterruptedException -> L30 java.lang.Throwable -> L9d
                r7.wait(r0)     // Catch: java.lang.InterruptedException -> L30 java.lang.Throwable -> L9d
            L30:
                int r7 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r7 <= 0) goto L39
                boolean r7 = r14.g     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L3f
                goto L3d
            L39:
                com.facebook.acra.anr.c.d r7 = r14.d     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L3f
            L3d:
                r7 = 1
                goto L40
            L3f:
                r7 = 0
            L40:
                boolean r8 = r14.g     // Catch: java.lang.Throwable -> L9d
                if (r7 == 0) goto L29
                int r11 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r11 <= 0) goto L29
                long r0 = r14.f     // Catch: java.lang.Throwable -> L9d
                long r11 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L9d
                long r11 = r11 - r9
                long r0 = r0 - r11
                r11 = 1
                int r13 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
                if (r13 >= 0) goto L29
            L56:
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L9d
                if (r8 != 0) goto L9c
            L59:
                com.facebook.acra.anr.c.b$a r0 = new com.facebook.acra.anr.c.b$a
                r0.<init>()
                r0.a = r4
                r0.b = r4
            L62:
                boolean r1 = r14.a(r0)
                if (r1 == 0) goto L9c
                java.lang.Object r1 = r14.e
                monitor-enter(r1)
                boolean r2 = r14.g     // Catch: java.lang.Throwable -> L99
                boolean r3 = r14.g     // Catch: java.lang.Throwable -> L99
                if (r3 != 0) goto L8c
                com.facebook.acra.anr.c.b r2 = com.facebook.acra.anr.c.b.this     // Catch: java.lang.Throwable -> L99
                int r2 = com.facebook.acra.anr.c.b.e(r2)     // Catch: java.lang.Throwable -> L99
            L77:
                boolean r3 = r14.h     // Catch: java.lang.Throwable -> L99
                if (r3 == 0) goto L7c
                r2 = 0
            L7c:
                java.lang.Object r3 = r14.e     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
                long r5 = (long) r2     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
                r3.wait(r5)     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
            L82:
                boolean r3 = r14.h     // Catch: java.lang.Throwable -> L99
                if (r3 == 0) goto L8a
                boolean r3 = r14.g     // Catch: java.lang.Throwable -> L99
                if (r3 == 0) goto L77
            L8a:
                boolean r2 = r14.g     // Catch: java.lang.Throwable -> L99
            L8c:
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L99
                if (r2 == 0) goto L62
                com.facebook.acra.anr.c.b r0 = com.facebook.acra.anr.c.b.this
                com.facebook.acra.anr.c.b$e r1 = com.facebook.acra.anr.c.b.e.STOP_REQUESTED
                com.facebook.acra.anr.c.d r2 = r14.d
                r0.a(r1, r2)
                return
            L99:
                r0 = move-exception
                monitor-exit(r1)
                throw r0
            L9c:
                return
            L9d:
                r0 = move-exception
                monitor-exit(r5)
                goto La1
            La0:
                throw r0
            La1:
                goto La0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.anr.c.b.c.run():void");
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class d {
        public static final int a = 1;
        public static final int b = 2;
        public static final int c = 3;
        private static final /* synthetic */ int[] d = {a, b, c};

        public static int[] values$3745c61() {
            return (int[]) d.clone();
        }
    }

    enum e {
        MONITOR_STARTED,
        ERROR_CLEARED,
        ERROR_DETECTED,
        MAX_NUMBER_BEFORE_ERROR,
        MAX_NUMBER_AFTER_ERROR,
        STOP_REQUESTED,
        ERROR_QUERYING_ACTIVITY_MANAGER
    }

    public b(Context context, String str, int i, int i2) {
        this(context, str, false, 500, false, 20, 100);
    }

    public b(Context context, String str, boolean z, int i, boolean z2, int i2, int i3) {
        this.d = context;
        this.a = str;
        this.f = d.a;
        this.j = i;
        this.k = z2;
        this.h = i2;
        this.i = i3;
        this.b = Process.myUid();
    }

    public final synchronized int a() {
        return this.f;
    }

    final void a(e eVar, com.facebook.acra.anr.c.d dVar) {
        a(eVar, dVar, null, null);
    }

    final synchronized void a(e eVar, com.facebook.acra.anr.c.d dVar, String str, String str2) {
        if (this.g == null || this.g.a == this.e) {
            switch (com.facebook.acra.anr.c.c.a[eVar.ordinal()]) {
                case 1:
                    if (dVar != null) {
                        dVar.a();
                        return;
                    }
                    break;
                case 2:
                    this.f = d.c;
                    if (dVar != null) {
                        dVar.a(str, str2);
                        return;
                    }
                    break;
                case 3:
                    this.f = this.k ? d.b : d.a;
                    if (dVar != null) {
                        dVar.a_();
                        return;
                    }
                    break;
                case 4:
                    this.f = d.a;
                    if (dVar != null) {
                        dVar.d();
                        return;
                    }
                    break;
                case com.facebook.i.a.a.e /* 5 */:
                    this.f = d.a;
                    if (dVar != null) {
                        dVar.c();
                        return;
                    }
                    break;
                case com.facebook.i.a.a.f /* 6 */:
                    this.f = d.a;
                    return;
                case com.facebook.i.a.a.g /* 7 */:
                    this.f = d.a;
                    if (dVar != null) {
                        dVar.b_();
                        return;
                    }
                    break;
                default:
                    throw new IllegalArgumentException("Unexpected state change reason: " + eVar);
            }
        }
    }

    public final void a(com.facebook.acra.anr.c.d dVar, long j) {
        com.facebook.c.a.b.a(c, "startMonitoring with delay: %d", Long.valueOf(j));
        ActivityManager activityManager = (ActivityManager) this.d.getSystemService("activity");
        synchronized (this) {
            if (dVar == null && j != 0) {
                throw new IllegalArgumentException("Cannot delay and wait for listener at the same time");
            }
            if (this.g == null || this.g.a()) {
                if (this.f != d.a) {
                    c.a(this.g);
                }
                this.e++;
                this.g = new c(this, activityManager, dVar, this.e, j, (byte) 0);
                this.f = dVar == null ? d.a : d.b;
                this.g.start();
            } else {
                if (dVar == null) {
                    throw new IllegalArgumentException("Listener cannot be null");
                }
                this.g.a(dVar);
            }
        }
    }

    public final void b() {
        synchronized (this) {
            if (this.f != d.a) {
                c.a(this.g);
            }
        }
    }
}
