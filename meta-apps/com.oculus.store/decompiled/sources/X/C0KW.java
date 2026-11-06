package X;

import X.InterfaceC04790Ke;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import com.facebook.tigon.iface.TigonSamplingPolicy;
import java.io.IOException;

/* renamed from: X.0KW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KW<T extends InterfaceC04790Ke> extends Handler implements Runnable {
    public static final String __redex_internal_original_name = "Loader$LoadTask";
    public int A00;
    public IOException A01;
    public C0KX<T> A02;
    public Thread A03;
    public boolean A04;
    public final int A05;
    public final long A06;
    public final T A07;
    public volatile boolean A08;
    public final /* synthetic */ C0KV A09;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C0KW(Looper looper, Looper looper2, T t, C0KX<T> c0kx, int i, long j) {
        super(looper);
        this.A09 = c0kx;
        this.A07 = t;
        this.A02 = looper2;
        this.A05 = i;
        this.A06 = j;
    }

    public static void A00(C0KW c0kw) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = jElapsedRealtime - c0kw.A06;
        C0KX<T> c0kx = c0kw.A02;
        c0kx.getClass();
        c0kx.AFB(c0kw.A07, c0kw.A00, jElapsedRealtime, j);
        c0kw.A01 = null;
        C0KV c0kv = c0kw.A09;
        InterfaceExecutorC04880Kn interfaceExecutorC04880Kn = c0kv.A02;
        C0KW<? extends InterfaceC04790Ke> c0kw2 = c0kv.A00;
        c0kw2.getClass();
        interfaceExecutorC04880Kn.execute(c0kw2);
    }

    public final void A01(boolean z) {
        this.A08 = z;
        this.A01 = null;
        if (hasMessages(1)) {
            this.A04 = true;
            removeMessages(1);
            if (!z) {
                sendEmptyMessage(2);
                return;
            }
        } else {
            synchronized (this) {
                this.A04 = true;
                this.A07.A2S();
                Thread thread = this.A03;
                if (thread != null) {
                    thread.interrupt();
                }
            }
            if (!z) {
                return;
            }
        }
        this.A09.A00 = null;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        C0KX<T> c0kx = this.A02;
        c0kx.getClass();
        c0kx.AF7(this.A07, jElapsedRealtime, jElapsedRealtime - this.A06, true);
        this.A02 = null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.Handler
    public final void handleMessage(Message message) throws Throwable {
        if (this.A08) {
            return;
        }
        int i = message.what;
        if (i != 1) {
            if (i == 4) {
                throw ((Throwable) message.obj);
            }
            C0KV c0kv = this.A09;
            c0kv.A00 = null;
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = jElapsedRealtime - this.A06;
            C0KX<T> c0kx = this.A02;
            c0kx.getClass();
            if (this.A04) {
                c0kx.AF7(this.A07, jElapsedRealtime, j, false);
                return;
            }
            int i2 = message.what;
            if (i2 == 2) {
                try {
                    c0kx.AF8(this.A07, jElapsedRealtime, j);
                    return;
                } catch (RuntimeException e) {
                    AbstractC06100Pi.A05("LoadTask", "Unexpected exception handling load completed", e);
                    c0kv.A01 = new C0JY(e);
                    return;
                }
            }
            if (i2 != 3) {
                return;
            }
            IOException iOException = (IOException) message.obj;
            this.A01 = iOException;
            int i3 = this.A00 + 1;
            this.A00 = i3;
            C04760Kb c04760KbAF9 = c0kx.AF9(this.A07, iOException, i3, jElapsedRealtime, j);
            int i4 = c04760KbAF9.A00;
            if (i4 == 3) {
                c0kv.A01 = this.A01;
                return;
            }
            if (i4 == 2) {
                return;
            }
            if (i4 == 1) {
                this.A00 = 1;
            }
            long jMin = c04760KbAF9.A01;
            if (jMin == -9223372036854775807L) {
                jMin = Math.min((this.A00 - 1) * 1000, TigonSamplingPolicy.CERT_DATA_WEIGHT);
            }
            C0PR.A04(c0kv.A00 == null);
            c0kv.A00 = this;
            if (jMin > 0) {
                sendEmptyMessageDelayed(1, jMin);
                return;
            }
        }
        A00(this);
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        try {
            synchronized (this) {
                try {
                    z = this.A04;
                    this.A03 = Thread.currentThread();
                } finally {
                }
            }
            if (!z) {
                T t = this.A07;
                C09W.A01(AbstractC10410d4.A0G("load:", t.getClass().getSimpleName()));
                try {
                    t.ACC();
                    C09W.A00();
                } catch (Throwable th) {
                    C09W.A00();
                    throw th;
                }
            }
            synchronized (this) {
                try {
                    this.A03 = null;
                    Thread.interrupted();
                } finally {
                }
            }
            if (this.A08) {
                return;
            }
            sendEmptyMessage(2);
        } catch (IOException e) {
            if (this.A08) {
                return;
            }
            obtainMessage(3, e).sendToTarget();
        } catch (Error e2) {
            if (!this.A08) {
                AbstractC06100Pi.A05("LoadTask", "Unexpected error loading stream", e2);
                obtainMessage(4, e2).sendToTarget();
            }
            throw e2;
        } catch (Exception e3) {
            if (this.A08) {
                return;
            }
            AbstractC06100Pi.A05("LoadTask", "Unexpected exception loading stream", e3);
            obtainMessage(3, new C0JY(e3)).sendToTarget();
        } catch (OutOfMemoryError e4) {
            if (this.A08) {
                return;
            }
            AbstractC06100Pi.A05("LoadTask", "OutOfMemory error loading stream", e4);
            obtainMessage(3, new C0JY(e4)).sendToTarget();
        }
    }
}
