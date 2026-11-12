package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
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

/* renamed from: X.1fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06801fu implements Closeable {
    public static final ExecutorService A0H = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new C1j1("OkHttp Http2Connection", true));
    public int A01;
    public int A02;
    public long A03;
    public boolean A06;
    public final Socket A07;
    public final C1o0 A08;
    public final String A09;
    public final ExecutorService A0C;
    public final C1lK A0D;
    public final C07081ga A0E;
    public final C06821fw A0F;
    public final Map<Integer, C06851fz> A0A = C04790l0.A0v();
    public long A00 = 0;
    public C1kD A04 = new C1kD();
    public final C1kD A0G = new C1kD();
    public boolean A05 = false;
    public final Set<Integer> A0B = new LinkedHashSet();

    public final synchronized C06851fz A00(int i) {
        return this.A0A.get(Integer.valueOf(i));
    }

    public final synchronized C06851fz A01(int i) {
        C06851fz c06851fzRemove;
        c06851fzRemove = this.A0A.remove(Integer.valueOf(i));
        notifyAll();
        return c06851fzRemove;
    }

    public final void A03(EnumC07201gv enumC07201gv, EnumC07201gv enumC07201gv2) throws IOException {
        C06851fz[] c06851fzArr = null;
        try {
            C06821fw c06821fw = this.A0F;
            synchronized (c06821fw) {
                synchronized (this) {
                    try {
                        if (!this.A06) {
                            this.A06 = true;
                            int i = this.A01;
                            byte[] bArr = C06571fP.A0E;
                            try {
                                if (c06821fw.A01) {
                                    throw AnonymousClass000.A0D("closed");
                                }
                                if (enumC07201gv.httpCode == -1) {
                                    throw AnonymousClass000.A0G(String.format(Locale.US, "errorCode.httpCode == -1", new Object[0]));
                                }
                                int length = bArr.length;
                                C06821fw.A00(c06821fw, (byte) 7, (byte) 0, 0, length + 8);
                                InterfaceC01160Go interfaceC01160Go = c06821fw.A04;
                                interfaceC01160Go.A78(i);
                                interfaceC01160Go.A78(enumC07201gv.httpCode);
                                if (length > 0) {
                                    interfaceC01160Go.A72(bArr);
                                }
                                interfaceC01160Go.flush();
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
            Map<Integer, C06851fz> map = this.A0A;
            if (!map.isEmpty()) {
                c06851fzArr = (C06851fz[]) map.values().toArray(new C06851fz[map.size()]);
                map.clear();
            }
        }
        if (c06851fzArr != null) {
            for (C06851fz c06851fz : c06851fzArr) {
                try {
                    c06851fz.A05(enumC07201gv2);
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

    public final void A02(EnumC07201gv enumC07201gv, int i) {
        ExecutorService executorService = A0H;
        Object[] objArrA1S = C04790l0.A1S();
        C04780kz.A1Q(this.A09, objArrA1S, i);
        executorService.execute(new C1h5(enumC07201gv, this, objArrA1S, i));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        A03(EnumC07201gv.NO_ERROR, EnumC07201gv.CANCEL);
    }

    public C06801fu(String str, Socket socket, C1lK c1lK, C1o0 c1o0, InterfaceC01160Go interfaceC01160Go, C0Gn c0Gn) {
        this.A08 = c1o0;
        this.A0D = c1lK;
        this.A02 = 1;
        this.A02 = 3;
        this.A04.A01(7, 16777216);
        this.A09 = str;
        this.A0C = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new C1j1(C04790l0.A0p("OkHttp %s Push Observer", new Object[]{this.A09}), true));
        C1kD c1kD = this.A0G;
        c1kD.A01(7, 65535);
        c1kD.A01(5, Http2.INITIAL_MAX_FRAME_SIZE);
        this.A03 = c1kD.A00();
        this.A07 = socket;
        this.A0F = new C06821fw(interfaceC01160Go);
        this.A0E = new C07081ga(this, new C06811fv(c0Gn));
    }
}
