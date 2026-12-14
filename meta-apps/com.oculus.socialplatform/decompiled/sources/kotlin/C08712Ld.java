package kotlin;

import android.os.Handler;
import android.os.StrictMode;
import android.os.Trace;
import androidx.annotation.Nullable;
import com.facebook.crudolib.prefs.LightSharedPreferences;
import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.infer.annotation.PropagatesNullable;
import java.lang.Thread;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.concurrent.GuardedBy;
import javax.inject.Provider;

@NullsafeStrict
/* renamed from: X.2Ld, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08712Ld implements InterfaceC08802Lt {
    public static final Object A0C = C1Gd.A0e();
    public static final Handler A0D = C1Gc.A0K();

    @Nullable
    public Throwable A00;
    public final int A01;
    public final C2Jd A02;

    @Nullable
    public final Thread A04;
    public final Executor A08;
    public final Object A03 = C1Gd.A0e();
    public final AtomicBoolean A09 = new AtomicBoolean(false);
    public volatile boolean A0B = false;

    @GuardedBy("mCacheLock")
    public final Map<String, Object> A05 = AnonymousClass001.A0p();

    @GuardedBy("this")
    public final Map<String, Map<LightSharedPreferences.OnSharedPreferenceChangeListener, Handler>> A06 = AnonymousClass001.A0p();

    @GuardedBy("this")
    public final Map<LightSharedPreferences.OnSharedPreferenceChangeListener, Handler> A0A = AnonymousClass001.A0p();
    public final CountDownLatch A07 = new CountDownLatch(1);

    public static synchronized void A03(C08712Ld c08712Ld, Set set) {
        synchronized (c08712Ld) {
            Throwable th = new Throwable("commit stack");
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                c08712Ld.A05(th, c08712Ld.A0A);
                Map<LightSharedPreferences.OnSharedPreferenceChangeListener, Handler> map = c08712Ld.A06.get(A0d);
                if (map != null) {
                    c08712Ld.A05(th, map);
                }
            }
            c08712Ld.A00 = null;
        }
    }

    public static C2Le A00(Object obj) {
        C08712Ld c08712Ld = (C08712Ld) obj;
        A02(c08712Ld);
        C2Le c2Le = new C2Le(c08712Ld);
        if (c2Le.A01) {
            throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
        }
        return c2Le;
    }

    public static RuntimeException A01(C08712Ld c08712Ld, Exception exc, String str) {
        return C1Ge.A0e(C03K.A0E("LightSharedPreferences threw an exception for Key: ", str, "; Raw file: ", c08712Ld.A02.A00()), exc);
    }

    public static void A02(C08712Ld c08712Ld) {
        if (c08712Ld.A0B) {
            return;
        }
        CountDownLatch countDownLatch = c08712Ld.A07;
        if (countDownLatch.getCount() == 1) {
            StrictMode.noteSlowCall("Blocked on LightSharedPreferences Init");
        }
        Trace.beginSection("LightSharedPreferences.waitIfNotLoaded");
        while (!c08712Ld.A0B) {
            Thread thread = c08712Ld.A04;
            if (thread != null && thread.getState() != Thread.State.TERMINATED) {
                int priority = Thread.currentThread().getPriority();
                synchronized (c08712Ld) {
                    if (priority > thread.getPriority()) {
                        A04(thread, priority);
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

    public C08712Ld(String str, Executor executor, Provider provider, int i) {
        this.A02 = new C2Jd(provider);
        this.A08 = executor;
        this.A01 = i;
        Thread thread = new Thread(new Runnable() { // from class: X.2Lq
            public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$1";

            /* JADX WARN: Removed duplicated region for block: B:60:0x00e8 A[Catch: all -> 0x00f9, TryCatch #2 {all -> 0x00f9, blocks: (B:58:0x00d2, B:60:0x00e8, B:62:0x00f5), top: B:57:0x00d2, outer: #6 }] */
            /* JADX WARN: Removed duplicated region for block: B:62:0x00f5 A[Catch: all -> 0x00f9, TRY_LEAVE, TryCatch #2 {all -> 0x00f9, blocks: (B:58:0x00d2, B:60:0x00e8, B:62:0x00f5), top: B:57:0x00d2, outer: #6 }] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 302
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC08772Lq.run():void");
            }
        }, C03K.A05("LSP-", str));
        this.A04 = thread;
        A04(thread, Math.max(Thread.currentThread().getPriority() - 1, 1));
        thread.start();
    }

    public static void A04(Thread thread, int i) {
        try {
            thread.setPriority(i);
        } catch (IllegalArgumentException e) {
            if (thread.getState() != Thread.State.TERMINATED) {
                throw new IllegalArgumentException(C03K.A0D("Failed to set thread priority - thread state:", thread.getState().name(), " priority:", i), e);
            }
        }
    }

    private void A05(final Throwable th, Map map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            A0w.getKey();
            ((Handler) A0w.getValue()).post(new Runnable() { // from class: X.2Lr
                public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C08712Ld.this.A00 = th;
                    throw AnonymousClass001.A0O("onSharedPreferenceChanged");
                }
            });
        }
    }

    @Override // kotlin.InterfaceC08802Lt
    public final boolean A20(String str) {
        boolean containsKey;
        A02(this);
        synchronized (this.A03) {
            containsKey = this.A05.containsKey(str);
        }
        return containsKey;
    }

    @Override // kotlin.InterfaceC08802Lt
    public final boolean A2w(String str, boolean z) {
        A02(this);
        synchronized (this.A03) {
            try {
                Boolean bool = (Boolean) this.A05.get(str);
                if (bool != null) {
                    z = bool.booleanValue();
                }
            } catch (ClassCastException e) {
                throw A01(this, e, str);
            }
        }
        return z;
    }

    @Override // kotlin.InterfaceC08802Lt
    public final String A4S(String str, @PropagatesNullable String str2) {
        A02(this);
        synchronized (this.A03) {
            try {
                String A0O = C1Gf.A0O(str, this.A05);
                if (A0O != null) {
                    str2 = A0O;
                }
            } catch (ClassCastException e) {
                throw A01(this, e, str);
            }
        }
        return str2;
    }
}
