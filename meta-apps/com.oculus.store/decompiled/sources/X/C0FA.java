package X;

import android.util.LruCache;
import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0FA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FA {
    public final C18150sE A00;
    public final C0FF A05;
    public final Map<String, C03640Fn> A01 = AnonymousClass000.A10();
    public final AtomicReference<String> A03 = new AtomicReference<>("-1");
    public final AtomicBoolean A02 = AnonymousClass000.A11(false);
    public final LruCache<Long, Long> A04 = new LruCache<>(BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS);

    public C0FA(C18150sE c18150sE, C0FF c0ff) {
        this.A05 = c0ff;
        this.A00 = c18150sE;
    }

    public final C03640Fn A00(C03640Fn c03640Fn, String str) {
        if (!this.A05.mEnableSendingEventsBasedOnSessionId) {
            return c03640Fn;
        }
        Map<String, C03640Fn> map = this.A01;
        if (map.containsKey(str)) {
            return map.get(str);
        }
        if (c03640Fn instanceof C03630Fm) {
            return c03640Fn;
        }
        return null;
    }

    public final void A01() {
        Iterator itA10 = AnonymousClass002.A10(this.A01);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            if (!AnonymousClass001.A0m(entryA0x).equals(this.A03.get())) {
                C03640Fn c03640Fn = (C03640Fn) entryA0x.getValue();
                if (c03640Fn != null) {
                    c03640Fn.A01(1L);
                }
                itA10.remove();
            }
        }
    }

    public final boolean A02(long j, boolean z) {
        boolean z2;
        LruCache<Long, Long> lruCache = this.A04;
        synchronized (lruCache) {
            Long lValueOf = Long.valueOf(j);
            z2 = false;
            if (lruCache.get(lValueOf) == null) {
                z2 = true;
                if (z) {
                    lruCache.put(lValueOf, lValueOf);
                }
            }
        }
        return z2;
    }
}
