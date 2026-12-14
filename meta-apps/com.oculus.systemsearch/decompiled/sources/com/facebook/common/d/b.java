package com.facebook.common.d;

import android.os.Process;
import android.util.Log;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class b implements Thread.UncaughtExceptionHandler {
    private static final String b = "b";
    private static b c = null;
    private static Runnable d = null;
    private static boolean j = false;
    private final boolean f;
    private final Thread.UncaughtExceptionHandler g;

    @com.facebook.common.e.a
    private byte[] mOomReservation;
    private com.facebook.common.d.a e = null;
    private final Object h = new Object();
    private volatile List i = Collections.unmodifiableList(new ArrayList());
    boolean a = false;

    static class a implements Comparable {
        d a;
        int b;

        private a() {
        }

        /* synthetic */ a(byte b) {
            this();
        }

        @Override // java.lang.Comparable
        public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
            int i = this.b;
            int i2 = ((a) obj).b;
            if (i == i2) {
                return 0;
            }
            return i > i2 ? 1 : -1;
        }
    }

    private b(Thread.UncaughtExceptionHandler uncaughtExceptionHandler, boolean z) {
        this.mOomReservation = null;
        this.f = z;
        this.g = uncaughtExceptionHandler;
        this.mOomReservation = new byte[4096];
    }

    private static synchronized b a() {
        synchronized (b.class) {
            if (c != null) {
                return c;
            }
            Log.d(b, "ExceptionHandlerManager not explicitly initialized, using default mode");
            return a(true);
        }
    }

    private static synchronized b a(boolean z) {
        b bVar;
        synchronized (b.class) {
            if (c != null) {
                throw new IllegalStateException("Already initialized!");
            }
            Log.d(b, "initializing exception handler manager, prioritized=true");
            b bVar2 = new b(Thread.getDefaultUncaughtExceptionHandler(), true);
            c = bVar2;
            Thread.setDefaultUncaughtExceptionHandler(bVar2);
            bVar = c;
        }
        return bVar;
    }

    public static synchronized void a(d dVar, int i) {
        synchronized (b.class) {
            a().b(dVar, i);
        }
    }

    public static synchronized void a(Thread thread, Throwable th) {
        synchronized (b.class) {
            a().uncaughtException(thread, th);
        }
    }

    private static void a(Throwable th) {
        Log.e(b, "Error during exception handling", th);
    }

    private static void b() {
        try {
            Runnable runnable = d;
            if (runnable != null) {
                runnable.run();
            }
            Process.killProcess(Process.myPid());
        } catch (Throwable th) {
            a(th);
        }
        try {
            System.exit(10);
        } catch (Throwable th2) {
            a(th2);
        }
        while (true) {
        }
    }

    private synchronized void b(d dVar, int i) {
        ArrayList arrayList = new ArrayList(this.i);
        a aVar = new a((byte) 0);
        aVar.a = dVar;
        aVar.b = i;
        arrayList.add(aVar);
        if (this.f) {
            Collections.sort(arrayList);
        }
        this.i = Collections.unmodifiableList(arrayList);
    }

    private static void b(Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        StackTraceElement[] stackTraceElementArr = new StackTraceElement[stackTrace.length + 1];
        System.arraycopy(stackTrace, 0, stackTraceElementArr, 0, stackTrace.length);
        stackTraceElementArr[stackTraceElementArr.length - 1] = new StackTraceElement("Z", "init", com.facebook.d.a.b.a(), -1);
        th.setStackTrace(stackTraceElementArr);
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x0067 A[Catch: all -> 0x0009, TryCatch #3 {, blocks: (B:5:0x0005, B:7:0x000d, B:33:0x0063, B:35:0x0067, B:36:0x0069, B:39:0x006b, B:40:0x007b, B:46:0x0073, B:48:0x0077, B:49:0x0079, B:53:0x007e, B:55:0x0082, B:56:0x0084, B:58:0x0086, B:59:0x0089, B:68:0x00b4, B:70:0x00b8, B:71:0x00ba, B:73:0x00bc, B:74:0x00cc, B:79:0x00c4, B:81:0x00c8, B:82:0x00ca, B:86:0x00ce, B:88:0x00d2, B:89:0x00d4, B:91:0x00d6, B:92:0x00d9, B:62:0x008b, B:64:0x0092, B:67:0x0097, B:75:0x009d, B:10:0x0014, B:12:0x001b, B:19:0x0028, B:21:0x002c, B:23:0x0034, B:78:0x00c1, B:45:0x0070, B:27:0x003a, B:29:0x0041, B:32:0x0046, B:42:0x004c), top: B:4:0x0005, inners: #0, #4, #5, #6, #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00b8 A[Catch: all -> 0x0009, TryCatch #3 {, blocks: (B:5:0x0005, B:7:0x000d, B:33:0x0063, B:35:0x0067, B:36:0x0069, B:39:0x006b, B:40:0x007b, B:46:0x0073, B:48:0x0077, B:49:0x0079, B:53:0x007e, B:55:0x0082, B:56:0x0084, B:58:0x0086, B:59:0x0089, B:68:0x00b4, B:70:0x00b8, B:71:0x00ba, B:73:0x00bc, B:74:0x00cc, B:79:0x00c4, B:81:0x00c8, B:82:0x00ca, B:86:0x00ce, B:88:0x00d2, B:89:0x00d4, B:91:0x00d6, B:92:0x00d9, B:62:0x008b, B:64:0x0092, B:67:0x0097, B:75:0x009d, B:10:0x0014, B:12:0x001b, B:19:0x0028, B:21:0x002c, B:23:0x0034, B:78:0x00c1, B:45:0x0070, B:27:0x003a, B:29:0x0041, B:32:0x0046, B:42:0x004c), top: B:4:0x0005, inners: #0, #4, #5, #6, #7 }] */
    @Override // java.lang.Thread.UncaughtExceptionHandler
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void uncaughtException(java.lang.Thread r7, java.lang.Throwable r8) {
        /*
            Method dump skipped, instructions count: 222
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.d.b.uncaughtException(java.lang.Thread, java.lang.Throwable):void");
    }
}
