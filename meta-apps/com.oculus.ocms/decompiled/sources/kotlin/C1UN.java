package kotlin;

import android.os.Handler;
import android.os.StrictMode;
import android.os.Trace;
import androidx.annotation.Nullable;
import com.facebook.crudolib.prefs.LightSharedPreferences;
import com.facebook.infer.annotation.NullsafeStrict;
import java.lang.Thread;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.concurrent.GuardedBy;

@NullsafeStrict
/* renamed from: X.1UN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UN implements C1GI {
    public static final Object A0B = C04790l0.A0i();
    public static final Handler A0C = C04780kz.A0E();

    @Nullable
    public Throwable A00;
    public final C1UM A01;

    @Nullable
    public final Thread A03;
    public final CountDownLatch A07;
    public final Executor A08;
    public final Object A02 = C04790l0.A0i();
    public final AtomicBoolean A09 = new AtomicBoolean(false);
    public volatile boolean A0A = false;

    @GuardedBy("mCacheLock")
    public final Map<String, Object> A05 = AnonymousClass000.A0e();

    @GuardedBy("this")
    public final Map<String, Map<LightSharedPreferences.OnSharedPreferenceChangeListener, Handler>> A06 = AnonymousClass000.A0e();

    @GuardedBy("this")
    public final Map<LightSharedPreferences.OnSharedPreferenceChangeListener, Handler> A04 = AnonymousClass000.A0e();

    public C1UN(Executor executor, InterfaceC03370bJ interfaceC03370bJ) {
        this.A01 = new C1UM(interfaceC03370bJ);
        if (executor == null) {
            throw null;
        }
        this.A08 = executor;
        this.A07 = new CountDownLatch(1);
        Thread thread = new Thread(new Runnable() { // from class: X.1UT
            public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$1";

            /* JADX WARN: Removed duplicated region for block: B:41:0x00f4 A[Catch: all -> 0x0105, TryCatch #1 {all -> 0x0105, blocks: (B:39:0x00d6, B:41:0x00f4, B:43:0x0101), top: B:58:0x00d6, outer: #3 }] */
            /* JADX WARN: Removed duplicated region for block: B:43:0x0101 A[Catch: all -> 0x0105, TRY_LEAVE, TryCatch #1 {all -> 0x0105, blocks: (B:39:0x00d6, B:41:0x00f4, B:43:0x0101), top: B:58:0x00d6, outer: #3 }] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 314
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C1UT.run():void");
            }
        }, AnonymousClass008.A06("LSP-", "ocms_wps_anonymous_credentials"));
        this.A03 = thread;
        A02(thread, Math.max(Thread.currentThread().getPriority() - 1, 1));
        this.A03.start();
    }

    public static void A00(C1UN c1un) {
        if (c1un.A0A) {
            return;
        }
        CountDownLatch countDownLatch = c1un.A07;
        if (countDownLatch.getCount() == 1) {
            StrictMode.noteSlowCall("Blocked on LightSharedPreferences Init");
        }
        Trace.beginSection("LightSharedPreferences.waitIfNotLoaded");
        while (!c1un.A0A) {
            Thread thread = c1un.A03;
            if (thread != null && thread.getState() != Thread.State.TERMINATED) {
                int priority = Thread.currentThread().getPriority();
                synchronized (c1un) {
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

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/Map<Lcom/facebook/crudolib/prefs/LightSharedPreferences$OnSharedPreferenceChangeListener;Landroid/os/Handler;>;Ljava/lang/Throwable;)V */
    public static void A01(final C1UN c1un, final Throwable th, Map map) {
        if (map != null) {
            Iterator itA0g = AnonymousClass000.A0g(map);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                entryA0h.getKey();
                ((Handler) entryA0h.getValue()).post(new Runnable() { // from class: X.1UU
                    public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        this.A00.A00 = th;
                        throw AnonymousClass000.A0I("onSharedPreferenceChanged");
                    }
                });
            }
        }
    }

    public static void A02(Thread thread, int i) {
        try {
            thread.setPriority(i);
        } catch (IllegalArgumentException e) {
            if (thread.getState() != Thread.State.TERMINATED) {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("Failed to set thread priority - thread state:");
                sbA0Y.append(thread.getState().name());
                throw new IllegalArgumentException(AnonymousClass000.A0R(" priority:", sbA0Y, i), e);
            }
        }
    }
}
