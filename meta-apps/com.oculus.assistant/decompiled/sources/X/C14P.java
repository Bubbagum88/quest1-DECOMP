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
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.14P, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14P implements Closeable {
    public static final ExecutorService A0H = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new ThreadFactoryC11830w4("OkHttp Http2Connection", true));
    public int A01;
    public int A02;
    public long A03;
    public boolean A05;
    public boolean A06;
    public final Socket A07;
    public final InterfaceC136715c A08;
    public final String A09;
    public final Set A0B;
    public final ExecutorService A0C;
    public final C15S A0D;
    public final C135614r A0E;
    public final C14S A0F;
    public final C15N A0G;
    public final Map A0A = new LinkedHashMap();
    public long A00 = 0;
    public C15N A04 = new C15N();

    public final synchronized C14V A00(int i) {
        return (C14V) this.A0A.get(Integer.valueOf(i));
    }

    public final synchronized C14V A01(int i) {
        C14V c14v;
        c14v = (C14V) this.A0A.remove(Integer.valueOf(i));
        notifyAll();
        return c14v;
    }

    public final void A03(AnonymousClass155 anonymousClass155, AnonymousClass155 anonymousClass1552) {
        C14V[] c14vArr = null;
        try {
            C14S c14s = this.A0F;
            synchronized (c14s) {
                synchronized (this) {
                    try {
                        if (!this.A06) {
                            this.A06 = true;
                            int i = this.A01;
                            byte[] bArr = C132613l.A0E;
                            try {
                                if (c14s.A01) {
                                    throw C0S9.A0P("closed");
                                }
                                if (anonymousClass155.httpCode == -1) {
                                    throw AnonymousClass000.A09(String.format(Locale.US, "errorCode.httpCode == -1", new Object[0]));
                                }
                                int length = bArr.length;
                                C14S.A00(c14s, (byte) 7, (byte) 0, 0, length + 8);
                                AnonymousClass156 anonymousClass156 = c14s.A04;
                                anonymousClass156.A70(i);
                                anonymousClass156.A70(anonymousClass155.httpCode);
                                if (length > 0) {
                                    anonymousClass156.A6u(bArr);
                                }
                                anonymousClass156.flush();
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
            Map map = this.A0A;
            if (!map.isEmpty()) {
                c14vArr = (C14V[]) map.values().toArray(new C14V[map.size()]);
                map.clear();
            }
        }
        if (c14vArr != null) {
            for (C14V c14v : c14vArr) {
                try {
                    c14v.A05(anonymousClass1552);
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

    public final void A02(AnonymousClass155 anonymousClass155, int i) {
        A0H.execute(new C15I(anonymousClass155, this, C0S9.A1Z(this.A09, i), i));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A03(AnonymousClass155.NO_ERROR, AnonymousClass155.CANCEL);
    }

    public C14P(String str, Socket socket, C15S c15s, InterfaceC136715c interfaceC136715c, AnonymousClass156 anonymousClass156, InterfaceC132413j interfaceC132413j) {
        C15N c15n = new C15N();
        this.A0G = c15n;
        this.A05 = false;
        this.A0B = new LinkedHashSet();
        this.A08 = interfaceC136715c;
        this.A0D = c15s;
        this.A02 = 1;
        this.A02 = 3;
        this.A04.A01(7, 16777216);
        this.A09 = str;
        this.A0C = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new ThreadFactoryC11830w4(C0S9.A0i("OkHttp %s Push Observer", new Object[]{str}), true));
        c15n.A01(7, 65535);
        c15n.A01(5, 16384);
        this.A03 = c15n.A00();
        this.A07 = socket;
        this.A0F = new C14S(anonymousClass156);
        this.A0E = new C135614r(this, new C14Q(interfaceC132413j));
    }
}
