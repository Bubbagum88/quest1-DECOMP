package kotlin;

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

/* renamed from: X.0fx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04890fx implements Closeable {
    public static final ExecutorService A0H = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new C0fR("OkHttp Http2Connection", true));
    public int A01;
    public int A02;
    public long A03;
    public boolean A06;
    public final Socket A07;
    public final AbstractC04880fw A08;
    public final C0gF A09;
    public final String A0A;
    public final ExecutorService A0D;
    public final C01130Aw A0E;
    public final C0g0 A0F;
    public final Map<Integer, C04910fz> A0B = new LinkedHashMap();
    public long A00 = 0;
    public C0gG A04 = new C0gG();
    public final C0gG A0G = new C0gG();
    public boolean A05 = false;
    public final Set<Integer> A0C = new LinkedHashSet();

    public final synchronized C04910fz A00(int i) {
        return this.A0B.get(Integer.valueOf(i));
    }

    public final synchronized C04910fz A01(int i) {
        C04910fz c04910fzRemove;
        c04910fzRemove = this.A0B.remove(Integer.valueOf(i));
        notifyAll();
        return c04910fzRemove;
    }

    public final void A03(EnumC04810fn enumC04810fn, EnumC04810fn enumC04810fn2) throws IOException {
        C04910fz[] c04910fzArr = null;
        try {
            C0g0 c0g0 = this.A0F;
            synchronized (c0g0) {
                synchronized (this) {
                    try {
                        if (!this.A06) {
                            this.A06 = true;
                            int i = this.A01;
                            byte[] bArr = C0fT.A0E;
                            try {
                                if (c0g0.A01) {
                                    throw AnonymousClass000.A0E("closed");
                                }
                                if (enumC04810fn.httpCode == -1) {
                                    throw AnonymousClass000.A0H(String.format(Locale.US, "errorCode.httpCode == -1", new Object[0]));
                                }
                                int length = bArr.length;
                                C0g0.A00(c0g0, (byte) 7, (byte) 0, 0, length + 8);
                                C0AY c0ay = c0g0.A04;
                                c0ay.A9D(i);
                                c0ay.A9D(enumC04810fn.httpCode);
                                if (length > 0) {
                                    c0ay.A96(bArr);
                                }
                                c0ay.flush();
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
            Map<Integer, C04910fz> map = this.A0B;
            if (!map.isEmpty()) {
                c04910fzArr = (C04910fz[]) map.values().toArray(new C04910fz[map.size()]);
                map.clear();
            }
        }
        if (c04910fzArr != null) {
            for (C04910fz c04910fz : c04910fzArr) {
                try {
                    c04910fz.A05(enumC04810fn2);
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

    public final void A02(final EnumC04810fn enumC04810fn, final int i) {
        ExecutorService executorService = A0H;
        final Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.A0A;
        AnonymousClass000.A1F(objArrA1Z, i);
        executorService.execute(new C0fQ(objArrA1Z) { // from class: X.0BC
            public static final String __redex_internal_original_name = "Http2Connection$1";

            @Override // kotlin.C0fQ
            public final void A00() {
                try {
                    C04890fx c04890fx = this;
                    int i2 = i;
                    c04890fx.A0F.A03(enumC04810fn, i2);
                } catch (IOException unused) {
                }
            }
        });
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        A03(EnumC04810fn.NO_ERROR, EnumC04810fn.CANCEL);
    }

    public C04890fx(String str, Socket socket, AbstractC04880fw abstractC04880fw, C0gF c0gF, C0AY c0ay, C0AW c0aw) {
        this.A09 = c0gF;
        this.A08 = abstractC04880fw;
        this.A02 = 1;
        this.A02 = 3;
        this.A04.A01(7, 16777216);
        this.A0A = str;
        this.A0D = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new C0fR(AnonymousClass000.A0W("OkHttp %s Push Observer", new Object[]{this.A0A}), true));
        C0gG c0gG = this.A0G;
        c0gG.A01(7, 65535);
        c0gG.A01(5, Http2.INITIAL_MAX_FRAME_SIZE);
        this.A03 = c0gG.A00();
        this.A07 = socket;
        this.A0F = new C0g0(c0ay);
        this.A0E = new C01130Aw(this, new C04900fy(c0aw));
    }
}
