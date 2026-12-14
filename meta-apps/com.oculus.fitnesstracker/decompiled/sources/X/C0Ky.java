package X;

import android.os.HandlerThread;
import android.os.StrictMode;
import android.util.Log;
import android.util.SparseArray;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.mmapbuf.core.MmapBufferManager;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.0Ky, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ky {
    public static final ThreadLocal A09 = new ThreadLocal() { // from class: X.0Kx
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
            try {
                try {
                    FileInputStream fileInputStream = new FileInputStream("/dev/urandom");
                    try {
                        ByteBuffer allocate = ByteBuffer.allocate(8);
                        fileInputStream.read(allocate.array());
                        Random random = new Random(allocate.getLong());
                        fileInputStream.close();
                        return random;
                    } catch (Throwable th) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } finally {
                    StrictMode.setThreadPolicy(allowThreadDiskReads);
                }
            } catch (IOException e) {
                throw AnonymousClass001.A0J("Cannot read from /dev/urandom", e);
            }
        }
    };
    public static volatile C0Ky A0A;
    public C0L0 A00;
    public final SparseArray A01;
    public final MmapBufferManager A02;
    public final File A03;
    public final AtomicReference A05;
    public final C0RR A07;
    public final C0L6 A08;
    public final AtomicReferenceArray A06 = new AtomicReferenceArray(2);
    public final AtomicInteger A04 = new AtomicInteger(0);

    public static TraceContext A00(C0Ky c0Ky, int i, long j) {
        if (c0Ky.A04.get() != 0) {
            int i2 = 0;
            do {
                TraceContext traceContext = (TraceContext) c0Ky.A06.get(i2);
                if (traceContext != null && (traceContext.A01 & i) != 0 && traceContext.A05 == j) {
                    return traceContext;
                }
                i2++;
            } while (i2 < 2);
        }
        return null;
    }

    public static void A03(C0Ky c0Ky, TraceContext traceContext) {
        AtomicInteger atomicInteger;
        int i;
        for (int i2 = 0; i2 < 2; i2++) {
            if (c0Ky.A06.compareAndSet(i2, traceContext, null)) {
                do {
                    atomicInteger = c0Ky.A04;
                    i = atomicInteger.get();
                } while (!atomicInteger.compareAndSet(i, (1 << i2) ^ i));
                return;
            }
        }
        Log.w("Profilo/TraceControl", "Could not reset Trace Context to null");
    }

    public static TraceContext A01(C0Ky c0Ky, long j) {
        if (c0Ky.A04.get() != 0) {
            int i = 0;
            do {
                TraceContext traceContext = (TraceContext) c0Ky.A06.get(i);
                if (traceContext != null && traceContext.A06 == j) {
                    return traceContext;
                }
                i++;
            } while (i < 2);
        }
        return null;
    }

    public static void A02(C0Ky c0Ky) {
        C0L1 c0l1;
        HandlerThread handlerThread;
        if (c0Ky.A00 == null) {
            C0RR c0rr = c0Ky.A07;
            synchronized (C0L1.class) {
                c0l1 = C0L1.A01;
                if (c0l1 == null) {
                    c0l1 = new C0L1();
                    C0L1.A01 = c0l1;
                }
            }
            synchronized (c0l1) {
                if (c0l1.A00 == null) {
                    HandlerThread handlerThread2 = new HandlerThread("Prflo:TraceCtl");
                    c0l1.A00 = handlerThread2;
                    handlerThread2.start();
                }
                handlerThread = c0l1.A00;
            }
            c0Ky.A00 = new C0L0(handlerThread.getLooper(), c0rr, c0Ky.A08);
        }
    }

    public final String A04(int i) {
        if (this.A04.get() != 0) {
            int i2 = 0;
            do {
                TraceContext traceContext = (TraceContext) this.A06.get(i2);
                if (traceContext != null && (traceContext.A0C instanceof C0Ko) && ((int) traceContext.A05) == i) {
                    return traceContext.A0D;
                }
                i2++;
            } while (i2 < 2);
        }
        return null;
    }

    public C0Ky(SparseArray sparseArray, C0KP c0kp, C0RR c0rr, C0L6 c0l6, MmapBufferManager mmapBufferManager, File file) {
        this.A01 = sparseArray;
        this.A05 = new AtomicReference(c0kp);
        this.A02 = mmapBufferManager;
        this.A03 = file;
        this.A08 = c0l6;
        this.A07 = c0rr;
    }

    public final void A05(long j, int i) {
        TraceContext A01 = A01(this, j);
        if (A01 == null || A01.A06 != j) {
            return;
        }
        A03(this, A01);
        synchronized (this) {
            A02(this);
            this.A00.A01(new TraceContext(A01, i));
        }
    }
}
