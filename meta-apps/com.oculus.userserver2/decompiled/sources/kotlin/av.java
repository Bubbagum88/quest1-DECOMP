package kotlin;

import com.squareup.okhttp.internal.framed.FramedConnection;
import com.squareup.okhttp.internal.framed.Http2;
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
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class av implements Closeable {
    public static final ExecutorService A0H = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new aC("OkHttp Http2Connection"));
    public int A01;
    public int A02;
    public long A03;
    public boolean A06;
    public final Socket A07;
    public final InterfaceC0132Za A08;
    public final String A09;
    public final ExecutorService A0C;
    public final ZW A0D;
    public final bL A0E;
    public final C0168au A0F;
    public final Map<Integer, C0166as> A0A = new LinkedHashMap();
    public long A00 = 0;
    public C0188cI A04 = new C0188cI();
    public final C0188cI A0G = new C0188cI();
    public boolean A05 = false;
    public final Set<Integer> A0B = new LinkedHashSet();

    public final synchronized C0166as A00(int i) {
        return this.A0A.get(Integer.valueOf(i));
    }

    public final synchronized C0166as A01(int i) {
        C0166as remove;
        remove = this.A0A.remove(Integer.valueOf(i));
        notifyAll();
        return remove;
    }

    public final void A03(EnumC0175bV enumC0175bV, EnumC0175bV enumC0175bV2) throws IOException {
        C0166as[] c0166asArr = null;
        try {
            C0168au c0168au = this.A0F;
            synchronized (c0168au) {
                synchronized (this) {
                    try {
                        if (!this.A06) {
                            this.A06 = true;
                            int i = this.A01;
                            byte[] bArr = Zr.A0E;
                            try {
                                if (c0168au.A01) {
                                    throw C0122Wf.A04();
                                }
                                if (enumC0175bV.httpCode == -1) {
                                    throw AnonymousClass00.A08(String.format(Locale.US, "errorCode.httpCode == -1", new Object[0]));
                                }
                                int length = bArr.length;
                                C0168au.A00(c0168au, (byte) 7, (byte) 0, 0, length + 8);
                                Xf xf = c0168au.A04;
                                xf.A3C(i);
                                xf.A3C(enumC0175bV.httpCode);
                                if (length > 0) {
                                    xf.A36(bArr);
                                }
                                xf.flush();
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
            Map<Integer, C0166as> map = this.A0A;
            if (!map.isEmpty()) {
                c0166asArr = (C0166as[]) map.values().toArray(new C0166as[map.size()]);
                map.clear();
            }
        }
        if (c0166asArr != null) {
            for (C0166as c0166as : c0166asArr) {
                try {
                    c0166as.A05(enumC0175bV2);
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

    public final void A02(EnumC0175bV enumC0175bV, int i) {
        A0H.execute(new C0185c2(enumC0175bV, this, C0122Wf.A0U(this.A09, i), i));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        A03(EnumC0175bV.NO_ERROR, EnumC0175bV.CANCEL);
    }

    public av(String str, Socket socket, ZW zw, InterfaceC0132Za interfaceC0132Za, Xf xf, ab abVar) {
        this.A08 = interfaceC0132Za;
        this.A0D = zw;
        this.A02 = 1;
        this.A02 = 3;
        this.A04.A01(7, FramedConnection.OKHTTP_CLIENT_WINDOW_SIZE);
        this.A09 = str;
        this.A0C = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new aC(C0122Wf.A0D("OkHttp %s Push Observer", new Object[]{this.A09})));
        C0188cI c0188cI = this.A0G;
        c0188cI.A01(7, 65535);
        c0188cI.A01(5, Http2.INITIAL_MAX_FRAME_SIZE);
        this.A03 = c0188cI.A00();
        this.A07 = socket;
        this.A0F = new C0168au(xf);
        this.A0E = new bL(this, new C0169aw(abVar));
    }
}
