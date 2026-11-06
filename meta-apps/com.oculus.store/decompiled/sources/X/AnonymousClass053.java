package X;

import android.os.SystemClock;
import android.util.LruCache;
import java.util.Iterator;

/* renamed from: X.053, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass053 extends LruCache {
    public final /* synthetic */ AnonymousClass054 A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass053(AnonymousClass054 anonymousClass054, int i) {
        super(i);
        this.A00 = anonymousClass054;
        C05N c05n = anonymousClass054.A05.gen;
        long j = c05n.preload_eviction_duration;
        if (c05n.enable_timed_preload_eviction) {
            anonymousClass054.A00.postDelayed(new Runnable() { // from class: X.052
                public static final String __redex_internal_original_name = "HeroPreloadManager$PreloadLruCache$ExpiredEntryRemover";

                @Override // java.lang.Runnable
                public final void run() {
                    SystemClock.elapsedRealtime();
                    AnonymousClass053 anonymousClass053 = this.A00;
                    AnonymousClass054 anonymousClass0542 = anonymousClass053.A00;
                    synchronized (anonymousClass0542.A06) {
                        Iterator itA10 = AnonymousClass002.A10(anonymousClass053.snapshot());
                        if (itA10.hasNext()) {
                            AnonymousClass002.A1F(itA10);
                            throw AnonymousClass000.A0a("lastAccessedRealtimeMs");
                        }
                    }
                    anonymousClass0542.A00.postDelayed(this, anonymousClass0542.A05.gen.preload_eviction_duration);
                }
            }, j);
        }
    }

    @Override // android.util.LruCache
    public final /* bridge */ /* synthetic */ void entryRemoved(boolean z, Object obj, Object obj2, Object obj3) {
    }
}
