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

/* renamed from: X.15I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15I {
    public static final Object A0B = AnonymousClass001.A0F();
    public static final Handler A0C = AnonymousClass001.A05();
    public Throwable A00;
    public final C15G A01;
    public final Thread A03;
    public final Executor A07;
    public final Object A02 = AnonymousClass001.A0F();
    public final AtomicBoolean A08 = new AtomicBoolean(false);
    public volatile boolean A0A = false;
    public final Map A04 = AnonymousClass000.A0j();
    public final Map A05 = AnonymousClass000.A0j();
    public final Map A09 = AnonymousClass000.A0j();
    public final CountDownLatch A06 = new CountDownLatch(1);

    public static synchronized void A01(C15I c15i, Set set) {
        synchronized (c15i) {
            Throwable th = new Throwable("commit stack");
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String A0T = AnonymousClass000.A0T(it);
                c15i.A03(th, c15i.A09);
                Map map = (Map) c15i.A05.get(A0T);
                if (map != null) {
                    c15i.A03(th, map);
                }
            }
            c15i.A00 = null;
        }
    }

    public static void A00(C15I c15i) {
        if (c15i.A0A) {
            return;
        }
        CountDownLatch countDownLatch = c15i.A06;
        if (countDownLatch.getCount() == 1) {
            StrictMode.noteSlowCall("Blocked on LightSharedPreferences Init");
        }
        Trace.beginSection("LightSharedPreferences.waitIfNotLoaded");
        while (!c15i.A0A) {
            Thread thread = c15i.A03;
            if (thread != null && thread.getState() != Thread.State.TERMINATED) {
                int priority = Thread.currentThread().getPriority();
                synchronized (c15i) {
                    if (priority > thread.getPriority()) {
                        A02(thread, priority);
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

    public C15I(String str, Executor executor, Provider provider) {
        this.A01 = new C15G(provider);
        this.A07 = executor;
        Thread thread = new Thread(new Runnable() { // from class: X.15K
            public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$1";

            /* JADX WARN: Removed duplicated region for block: B:60:0x00ef A[Catch: all -> 0x0100, TryCatch #0 {all -> 0x0100, blocks: (B:58:0x00d6, B:60:0x00ef, B:62:0x00fc), top: B:57:0x00d6, outer: #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:62:0x00fc A[Catch: all -> 0x0100, TRY_LEAVE, TryCatch #0 {all -> 0x0100, blocks: (B:58:0x00d6, B:60:0x00ef, B:62:0x00fc), top: B:57:0x00d6, outer: #2 }] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 310
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C15K.run():void");
            }
        }, C000200j.A0E("LSP-", str));
        this.A03 = thread;
        A02(thread, Math.max(Thread.currentThread().getPriority() - 1, 1));
        thread.start();
    }

    public static void A02(Thread thread, int i) {
        try {
            thread.setPriority(i);
        } catch (IllegalArgumentException e) {
            if (thread.getState() != Thread.State.TERMINATED) {
                StringBuilder A0h = AnonymousClass000.A0h("Failed to set thread priority - thread state:");
                A0h.append(thread.getState().name());
                throw new IllegalArgumentException(AnonymousClass000.A0Q(" priority:", A0h, i), e);
            }
        }
    }

    private void A03(final Throwable th, Map map) {
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            A0p.getKey();
            ((Handler) A0p.getValue()).post(new Runnable() { // from class: X.15L
                public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C15I.this.A00 = th;
                    throw AnonymousClass000.A0I("onSharedPreferenceChanged");
                }
            });
        }
    }

    public final String A04(String str, String str2) {
        A00(this);
        synchronized (this.A02) {
            try {
                String str3 = (String) this.A04.get(str);
                if (str3 != null) {
                    str2 = str3;
                }
            } catch (ClassCastException e) {
                throw AnonymousClass001.A0J(C000200j.A0J("LightSharedPreferences threw an exception for Key: ", str, "; Raw file: ", this.A01.A00()), e);
            }
        }
        return str2;
    }
}
