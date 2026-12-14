package X;

import android.os.Handler;
import android.os.StrictMode;
import android.os.Trace;
import java.lang.Thread;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.inject.Provider;

/* renamed from: X.0j3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00640j3 implements C0KT {
    public static final Object A0C = AnonymousClass002.A0j();
    public static final Handler A0D = AnonymousClass002.A0V();
    public Throwable A00;
    public final int A01;
    public final C00220Kb A02;
    public final Thread A04;
    public final CountDownLatch A07;
    public final Executor A08;
    public final Object A03 = AnonymousClass002.A0j();
    public final AtomicBoolean A09 = new AtomicBoolean(false);
    public volatile boolean A0B = false;
    public final Map A05 = AnonymousClass001.A11();
    public final Map A06 = AnonymousClass001.A11();
    public final Map A0A = AnonymousClass001.A11();

    public static synchronized void A02(C00640j3 c00640j3, Set set) {
        synchronized (c00640j3) {
            Throwable th = new Throwable("commit stack");
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                c00640j3.A04(th, c00640j3.A0A);
                Map map = (Map) c00640j3.A06.get(A0y);
                if (map != null) {
                    c00640j3.A04(th, map);
                }
            }
            c00640j3.A00 = null;
        }
    }

    public static RuntimeException A00(C00640j3 c00640j3, Exception exc, String str) {
        return AnonymousClass002.A0o(C00170Hu.A0D("LightSharedPreferences threw an exception for Key: ", str, "; Raw file: ", c00640j3.A02.A00()), exc);
    }

    public static void A01(C00640j3 c00640j3) {
        if (c00640j3.A0B) {
            return;
        }
        CountDownLatch countDownLatch = c00640j3.A07;
        if (countDownLatch.getCount() == 1) {
            StrictMode.noteSlowCall("Blocked on LightSharedPreferences Init");
        }
        Trace.beginSection("LightSharedPreferences.waitIfNotLoaded");
        while (!c00640j3.A0B) {
            Thread thread = c00640j3.A04;
            if (thread != null && thread.getState() != Thread.State.TERMINATED) {
                int priority = Thread.currentThread().getPriority();
                synchronized (c00640j3) {
                    if (priority > thread.getPriority()) {
                        A03(thread, priority);
                    }
                }
            }
            try {
                countDownLatch.await();
                break;
            } catch (InterruptedException unused) {
            }
        }
        Trace.endSection();
    }

    public C00640j3(String str, Executor executor, Provider provider, int i) {
        this.A02 = new C00220Kb(provider);
        if (executor == null) {
            throw null;
        }
        this.A08 = executor;
        this.A01 = i;
        this.A07 = new CountDownLatch(1);
        Thread thread = new Thread(new Runnable() { // from class: X.0KY
            public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$1";

            /* JADX WARN: Removed duplicated region for block: B:60:0x00eb A[Catch: all -> 0x00fc, TryCatch #4 {all -> 0x00fc, blocks: (B:58:0x00d5, B:60:0x00eb, B:62:0x00f8), top: B:57:0x00d5, outer: #0 }] */
            /* JADX WARN: Removed duplicated region for block: B:62:0x00f8 A[Catch: all -> 0x00fc, TRY_LEAVE, TryCatch #4 {all -> 0x00fc, blocks: (B:58:0x00d5, B:60:0x00eb, B:62:0x00f8), top: B:57:0x00d5, outer: #0 }] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 306
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0KY.run():void");
            }
        }, AnonymousClass000.A0k(str, AnonymousClass000.A0n("LSP-")));
        this.A04 = thread;
        A03(thread, Math.max(Thread.currentThread().getPriority() - 1, 1));
        this.A04.start();
    }

    public static void A03(Thread thread, int i) {
        try {
            thread.setPriority(i);
        } catch (IllegalArgumentException e) {
            if (thread.getState() != Thread.State.TERMINATED) {
                StringBuilder A0o = AnonymousClass000.A0o("Failed to set thread priority - thread state:");
                A0o.append(thread.getState().name());
                throw new IllegalArgumentException(AnonymousClass001.A0x(" priority:", A0o, i), e);
            }
        }
    }

    private void A04(final Throwable th, Map map) {
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            A17.getKey();
            ((Handler) A17.getValue()).post(new Runnable() { // from class: X.0KZ
                public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C00640j3.this.A00 = th;
                    throw AnonymousClass001.A0l("onSharedPreferenceChanged");
                }
            });
        }
    }

    @Override // X.C0KT
    public final boolean A1Y(String str) {
        boolean containsKey;
        A01(this);
        synchronized (this.A03) {
            containsKey = this.A05.containsKey(str);
        }
        return containsKey;
    }

    @Override // X.C0KT
    public final boolean A26(String str, boolean z) {
        A01(this);
        synchronized (this.A03) {
            try {
                Boolean bool = (Boolean) this.A05.get(str);
                if (bool != null) {
                    z = bool.booleanValue();
                }
            } catch (ClassCastException e) {
                throw A00(this, e, str);
            }
        }
        return z;
    }

    @Override // X.C0KT
    public final String A37(String str, String str2) {
        A01(this);
        synchronized (this.A03) {
            try {
                String str3 = (String) this.A05.get(str);
                if (str3 != null) {
                    str2 = str3;
                }
            } catch (ClassCastException e) {
                throw A00(this, e, str);
            }
        }
        return str2;
    }
}
