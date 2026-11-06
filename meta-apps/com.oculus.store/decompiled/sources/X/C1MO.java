package X;

import java.io.Closeable;
import java.io.IOException;
import java.net.Socket;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1MO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MO implements Closeable {
    public static final ExecutorService A0N;
    public int A00;
    public int A01;
    public long A03;
    public boolean A0B;
    public final String A0C;
    public final Socket A0D;
    public final Set<Integer> A0F;
    public final ScheduledExecutorService A0G;
    public final C1OX A0H;
    public final C1NC A0I;
    public final C1MM A0J;
    public final InterfaceC26551Ob A0K;
    public final C1OA A0L;
    public final ExecutorService A0M;
    public final Map<Integer, C1MW> A0E = new LinkedHashMap();
    public long A07 = 0;
    public long A08 = 0;
    public long A04 = 0;
    public long A06 = 0;
    public long A02 = 0;
    public long A05 = 0;
    public long A09 = 0;
    public C1OA A0A = new C1OA();

    static {
        TimeUnit timeUnit = TimeUnit.SECONDS;
        SynchronousQueue synchronousQueue = new SynchronousQueue();
        byte[] bArr = AbstractC25731Ku.A07;
        A0N = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, timeUnit, synchronousQueue, new C1O3("OkHttp Http2Connection", true));
    }

    public C1MO(String str, Socket socket, C1OX c1ox, InterfaceC26551Ob interfaceC26551Ob, C1KI c1ki, InterfaceC26221Mt interfaceC26221Mt, int i) {
        boolean z = true;
        C1OA c1oa = new C1OA();
        this.A0L = c1oa;
        this.A0F = new LinkedHashSet();
        this.A0K = interfaceC26551Ob;
        this.A0H = c1ox;
        this.A01 = 1;
        this.A01 = 3;
        this.A0A.A01(7, 16777216);
        this.A0C = str;
        byte[] bArr = AbstractC25731Ku.A07;
        Locale locale = Locale.US;
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(1, new C1O3(String.format(locale, "OkHttp %s Writer", str), false));
        this.A0G = scheduledThreadPoolExecutor;
        if (i != 0) {
            long j = i;
            scheduledThreadPoolExecutor.scheduleAtFixedRate(new C26381Nj(this), j, j, TimeUnit.MILLISECONDS);
        }
        this.A0M = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new C1O3(String.format(locale, "OkHttp %s Push Observer", str), z));
        c1oa.A01(7, 65535);
        c1oa.A01(5, 16384);
        this.A03 = c1oa.A00();
        this.A0D = socket;
        this.A0J = new C1MM(c1ki);
        this.A0I = new C1NC(this, new C1MP(interfaceC26221Mt));
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.1MO) */
    public static synchronized void A00(AbstractRunnableC16470oi abstractRunnableC16470oi, C1MO c1mo) {
        synchronized (c1mo) {
            if (!c1mo.A0B) {
                c1mo.A0M.execute(abstractRunnableC16470oi);
            }
        }
    }

    public static final void A01(C1NN c1nn, C1MO c1mo) throws IOException {
        C1MM c1mm = c1mo.A0J;
        synchronized (c1mm) {
            synchronized (c1mo) {
                try {
                    if (!c1mo.A0B) {
                        c1mo.A0B = true;
                        int i = c1mo.A00;
                        byte[] bArr = AbstractC25731Ku.A07;
                        try {
                            if (c1mm.A01) {
                                throw new IOException("closed");
                            }
                            if (c1nn.httpCode == -1) {
                                String[] strArr = C16420oc.A01;
                                throw new IllegalArgumentException(String.format(Locale.US, "errorCode.httpCode == -1", new Object[0]));
                            }
                            C1MM.A00(c1mm, (byte) 7, (byte) 0, 0, 8);
                            C1KI c1ki = c1mm.A04;
                            c1ki.AOU(i);
                            c1ki.AOU(c1nn.httpCode);
                            c1ki.flush();
                        } catch (Throwable th) {
                        }
                    }
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        }
    }

    public final synchronized C1MW A02(int i) {
        return this.A0E.get(Integer.valueOf(i));
    }

    public final synchronized C1MW A03(int i) {
        C1MW c1mwRemove;
        c1mwRemove = this.A0E.remove(Integer.valueOf(i));
        notifyAll();
        return c1mwRemove;
    }

    public final void A04(int i, int i2, boolean z) throws IOException {
        try {
            C1MM c1mm = this.A0J;
            synchronized (c1mm) {
                if (c1mm.A01) {
                    throw AnonymousClass000.A0T("closed");
                }
                C1MM.A00(c1mm, (byte) 6, z ? (byte) 1 : (byte) 0, 0, 8);
                C1KI c1ki = c1mm.A04;
                c1ki.AOU(i);
                c1ki.AOU(i2);
                c1ki.flush();
            }
        } catch (IOException e) {
            C1NN c1nn = C1NN.PROTOCOL_ERROR;
            A06(e, c1nn, c1nn);
        }
    }

    public final synchronized void A05(long j) {
        long j2 = this.A09 + j;
        this.A09 = j2;
        if (j2 >= this.A0A.A00() / 2) {
            try {
                this.A0G.execute(new C26391Nk(this, new Object[]{this.A0C, 0}, 0, j2));
            } catch (RejectedExecutionException unused) {
            }
            this.A09 = 0L;
        }
    }

    public final void A06(IOException iOException, C1NN c1nn, C1NN c1nn2) throws IOException {
        C1MW[] c1mwArr;
        try {
            A01(c1nn, this);
        } catch (IOException unused) {
        }
        synchronized (this) {
            Map<Integer, C1MW> map = this.A0E;
            if (map.isEmpty()) {
                c1mwArr = null;
            } else {
                c1mwArr = (C1MW[]) map.values().toArray(new C1MW[map.size()]);
                map.clear();
            }
        }
        if (c1mwArr != null) {
            for (C1MW c1mw : c1mwArr) {
                try {
                    c1mw.A04(iOException, c1nn2);
                } catch (IOException unused2) {
                }
            }
        }
        try {
            this.A0J.close();
        } catch (IOException unused3) {
        }
        try {
            this.A0D.close();
        } catch (IOException unused4) {
        }
        this.A0G.shutdown();
        this.A0M.shutdown();
    }

    public final void A07(C1NN c1nn, int i) {
        try {
            this.A0G.execute(new C26371Ni(c1nn, this, new Object[]{this.A0C, Integer.valueOf(i)}, i));
        } catch (RejectedExecutionException unused) {
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        A06(null, C1NN.NO_ERROR, C1NN.CANCEL);
    }
}
