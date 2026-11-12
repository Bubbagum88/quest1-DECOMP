package X;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.util.LruCache;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.common.base.Suppliers$NonSerializableMemoizingSupplier;
import java.util.Map;
import java.util.PriorityQueue;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.054, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass054 {
    public Handler A00;
    public C02510Az A01;
    public AnonymousClass056 A02;
    public final LruCache A03;
    public final LruCache<String, String> A04;
    public final HeroPlayerSetting A05;
    public final Object A06 = AnonymousClass000.A0b();
    public final Context A07;
    public final AnonymousClass057 A08;
    public final InterfaceC51812e4 A09;
    public final C07N A0A;
    public final Map<String, String> A0B;
    public final AtomicBoolean A0C;
    public final AtomicReference A0D;
    public volatile AnonymousClass058 A0E;

    /* JADX WARN: Type inference failed for: r3v1, types: [X.056] */
    public AnonymousClass054(Context context, Handler handler, C02510Az c02510Az, final C07N c07n, AnonymousClass058 anonymousClass058, final HeroPlayerSetting heroPlayerSetting, Map map, AtomicBoolean atomicBoolean, AtomicReference atomicReference) {
        final LruCache<String, String> lruCache;
        this.A0C = atomicBoolean;
        this.A0E = anonymousClass058;
        this.A0B = map;
        this.A00 = handler;
        this.A01 = c02510Az;
        this.A07 = context;
        this.A0D = atomicReference;
        this.A05 = heroPlayerSetting;
        final AnonymousClass057 anonymousClass057 = new AnonymousClass057() { // from class: X.055
        };
        this.A08 = anonymousClass057;
        this.A0A = c07n;
        C05N c05n = heroPlayerSetting.gen;
        if (c05n.disable_preload_on_hardware_stress) {
            this.A09 = InterfaceC51812e4.A01;
        }
        this.A03 = new AnonymousClass053(this, (int) c05n.preload_max_window_size);
        long j = heroPlayerSetting.gen.preload_used_by_player_cache_size;
        if (j > 0) {
            lruCache = new LruCache<>((int) j);
            this.A04 = lruCache;
        } else {
            lruCache = null;
        }
        final Suppliers$NonSerializableMemoizingSupplier suppliers$NonSerializableMemoizingSupplier = new Suppliers$NonSerializableMemoizingSupplier(new C30321cz(context, 11));
        final C009804n c009804n = new C009804n(null);
        this.A02 = new Object(lruCache, c009804n, anonymousClass057, c07n, heroPlayerSetting, suppliers$NonSerializableMemoizingSupplier) { // from class: X.056
            public final Handler A00;
            public final C07320Ug A01;
            public final InterfaceC009904o A02;
            public final AnonymousClass057<T, PreloadStatusT> A03;
            public final Map<C0LI, AnonymousClass056<T, PreloadStatusT>.MediaSourceHolder> A04;
            public final PriorityQueue<AnonymousClass056<T, PreloadStatusT>.MediaSourceHolder> A05;
            public final Handler A06;
            public final LruCache<String, String> A07;
            public final C009804n A08;
            public final C07N A09;
            public final HeroPlayerSetting A0A;

            {
                InterfaceC009904o interfaceC009904o = (InterfaceC009904o) suppliers$NonSerializableMemoizingSupplier.get();
                Looper looperMyLooper = Looper.myLooper();
                Handler handler2 = new Handler(looperMyLooper == null ? Looper.getMainLooper() : looperMyLooper, null);
                this.A00 = handler2;
                this.A03 = anonymousClass057;
                this.A02 = interfaceC009904o;
                this.A01 = new C07320Ug(handler2.getLooper(), C0W8.A00, new C2XM(1), new CopyOnWriteArraySet(), true);
                this.A04 = AnonymousClass000.A0w();
                this.A05 = new PriorityQueue<>();
                this.A08 = c009804n;
                this.A06 = new Handler(c009804n.A00(), null);
                this.A0A = heroPlayerSetting;
                this.A09 = c07n;
                this.A07 = lruCache;
            }
        };
    }

    public final void A00(C010204r c010204r) {
        String strA00 = C010204r.A00(c010204r, this.A05);
        synchronized (this.A06) {
            this.A03.snapshot().get(strA00);
        }
    }
}
