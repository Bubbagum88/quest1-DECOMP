package X;

import java.io.Closeable;
import java.io.IOException;
import java.net.Socket;
import java.util.LinkedHashSet;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.IntCompanionObject;
import okio.BufferedSink;
import okio.BufferedSource;

/* renamed from: X.0p2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p2 implements Closeable {
    public static final ExecutorService A0H = new ThreadPoolExecutor(0, IntCompanionObject.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new C0pZ("OkHttp Http2Connection", true));
    public int A01;
    public int A02;
    public long A03;
    public boolean A06;
    public final Socket A07;
    public final C0p3 A08;
    public final C0ov A09;
    public final String A0A;
    public final ExecutorService A0D;
    public final C0Yw A0E;
    public final C0oz A0F;
    public final Map A0B = AnonymousClass003.A0Y();
    public long A00 = 0;
    public C0ou A04 = new C0ou();
    public final C0ou A0G = new C0ou();
    public boolean A05 = false;
    public final Set A0C = new LinkedHashSet();

    public final synchronized C0p0 A00(int i) {
        return (C0p0) this.A0B.get(Integer.valueOf(i));
    }

    public final synchronized C0p0 A01(int i) {
        C0p0 c0p0;
        c0p0 = (C0p0) this.A0B.remove(Integer.valueOf(i));
        notifyAll();
        return c0p0;
    }

    public final void A03(C0pA c0pA, C0pA c0pA2) {
        C0p0[] c0p0Arr = null;
        try {
            C0oz c0oz = this.A0F;
            synchronized (c0oz) {
                synchronized (this) {
                    try {
                        if (!this.A06) {
                            this.A06 = true;
                            int i = this.A01;
                            byte[] bArr = C0pY.A0E;
                            try {
                                if (c0oz.A01) {
                                    throw AnonymousClass002.A0e("closed");
                                }
                                if (c0pA.httpCode == -1) {
                                    throw AnonymousClass000.A0X(String.format(Locale.US, "errorCode.httpCode == -1", new Object[0]));
                                }
                                int length = bArr.length;
                                C0oz.A00(c0oz, (byte) 7, (byte) 0, 0, length + 8);
                                BufferedSink bufferedSink = c0oz.A04;
                                bufferedSink.writeInt(i);
                                bufferedSink.writeInt(c0pA.httpCode);
                                if (length > 0) {
                                    bufferedSink.write(bArr);
                                }
                                bufferedSink.flush();
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
            }
            e = null;
        } catch (IOException e) {
            e = e;
        }
        synchronized (this) {
            Map map = this.A0B;
            if (!map.isEmpty()) {
                c0p0Arr = (C0p0[]) map.values().toArray(new C0p0[map.size()]);
                map.clear();
            }
        }
        if (c0p0Arr != null) {
            for (C0p0 c0p0 : c0p0Arr) {
                try {
                    c0p0.A05(c0pA2);
                } catch (IOException e2) {
                    if (e != null) {
                        e = e2;
                    }
                }
            }
        }
        try {
            this.A0F.close();
        } catch (IOException e3) {
            if (e == null) {
                e = e3;
            }
        }
        try {
            this.A07.close();
            if (e != null) {
            }
        } catch (IOException e4) {
            throw e4;
        }
    }

    public final void A02(final C0pA c0pA, final int i) {
        ExecutorService executorService = A0H;
        final Object[] A1Y = AnonymousClass002.A1Y(this.A0A, i);
        executorService.execute(new AbstractRunnableC00840pa(A1Y) { // from class: X.0Z6
            public static final String __redex_internal_original_name = "Http2Connection$1";

            @Override // X.AbstractRunnableC00840pa
            public final void A00() {
                try {
                    C0p2 c0p2 = this;
                    int i2 = i;
                    c0p2.A0F.A03(c0pA, i2);
                } catch (IOException unused) {
                }
            }
        });
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A03(C0pA.NO_ERROR, C0pA.CANCEL);
    }

    public C0p2(String str, Socket socket, C0p3 c0p3, C0ov c0ov, BufferedSink bufferedSink, BufferedSource bufferedSource) {
        this.A09 = c0ov;
        this.A08 = c0p3;
        this.A02 = 1;
        this.A02 = 3;
        this.A04.A01(7, 16777216);
        this.A0A = str;
        this.A0D = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new C0pZ(AnonymousClass002.A0s("OkHttp %s Push Observer", new Object[]{this.A0A}), true));
        C0ou c0ou = this.A0G;
        c0ou.A01(7, 65535);
        c0ou.A01(5, 16384);
        this.A03 = c0ou.A00();
        this.A07 = socket;
        this.A0F = new C0oz(bufferedSink);
        this.A0E = new C0Yw(this, new C0p1(bufferedSource));
    }
}
