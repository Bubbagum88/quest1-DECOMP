package X;

import android.os.SystemClock;
import android.os.Trace;
import android.util.LruCache;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.039, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass039 {
    public int A00;
    public final AnonymousClass058 A02;
    public final C03A A03;
    public final AnonymousClass054 A04;
    public final HeroPlayerSetting A05;
    public final LruCache<Long, Integer> A09;
    public final AtomicLong A08 = new AtomicLong(SystemClock.elapsedRealtime());
    public final Queue<String> A07 = new LinkedList();
    public String A01 = "";
    public final Queue<AnonymousClass004> A06 = new ConcurrentLinkedQueue();

    public AnonymousClass039(AnonymousClass058 anonymousClass058, AnonymousClass054 anonymousClass054, HeroPlayerSetting heroPlayerSetting) {
        String str;
        this.A00 = 100;
        this.A05 = heroPlayerSetting;
        this.A02 = anonymousClass058;
        int i = heroPlayerSetting.playerPoolSize;
        i = i <= 0 ? 4 : i;
        this.A09 = new LruCache<>(i);
        C05N c05n = heroPlayerSetting.gen;
        if (c05n.enable_player_pooling_with_priority) {
            this.A03 = new C03G(this, i);
            str = "create HeroPlayerPoolPriorityCache";
        } else {
            long j = c05n.max_hero_service_player_reuse_pool_size;
            long j2 = c05n.eager_recover_strategy_for_pool;
            if (j > 0) {
                this.A03 = new C005902o(this, this, i, (int) j2, j, heroPlayerSetting.fixHeroPlayerPoolRestoreLeak, heroPlayerSetting.enableReservedWarmupPriority);
                str = "create ReuseHeroPlayerPoolLruCache";
            } else {
                this.A03 = new C03B(this, i, (int) j2, heroPlayerSetting.fixHeroPlayerPoolRestoreLeak, heroPlayerSetting.enableReservedWarmupPriority);
                str = "create HeroPlayerPoolLruCache";
            }
        }
        A02(str, -1L);
        long j3 = heroPlayerSetting.gen.hero_pool_max_number_of_logs;
        if (j3 > 0) {
            this.A00 = (int) j3;
        }
        this.A04 = anonymousClass054;
    }

    public final AnonymousClass004 A00(long j) {
        AnonymousClass004 anonymousClass004A03 = this.A03.A03(Long.valueOf(j));
        A02("get", j);
        return anonymousClass004A03;
    }

    public final void A01(long j, boolean z) {
        Trace.beginSection("HeroServicePlayerPool.releasePlayer");
        try {
            Long lValueOf = Long.valueOf(j);
            C00N.A02("id [%d]: Release player", lValueOf);
            if (z && j > 0 && A00(j) != null) {
                A00(j).A1F(new C005002e());
            }
            this.A03.A06("releasePlayer", lValueOf);
            A02("remove", j);
            C00N.A02("HeroServicePlayerPool", "releasePlayer HeroServicePlayer[%d] released: %s", lValueOf, true);
        } finally {
            Trace.endSection();
        }
    }

    public final void A02(String str, long j) {
        int size;
        int iMaxSize;
        if (this.A05.gen.enable_hero_pool_log) {
            Locale locale = Locale.US;
            C03A c03a = this.A03;
            boolean z = c03a instanceof C03G;
            if (z) {
                C03G c03g = (C03G) c03a;
                synchronized (c03a) {
                    size = c03g.A02.size();
                }
            } else {
                size = ((C03B) c03a).A02.size();
            }
            Integer numValueOf = Integer.valueOf(size);
            if (z) {
                C03G c03g2 = (C03G) c03a;
                synchronized (c03a) {
                    iMaxSize = c03g2.A00;
                }
            } else {
                iMaxSize = ((C03B) c03a).A02.maxSize();
            }
            String str2 = String.format(locale, ", currentSize:%d, maxSize: %d, %s: playerId %d", numValueOf, Integer.valueOf(iMaxSize), str, Long.valueOf(j));
            if (str2.equals(this.A01)) {
                return;
            }
            this.A01 = str2;
            String strA0G = AbstractC10410d4.A0G(new SimpleDateFormat("yyyy-MM-dd HH:mm:ss.SSS", locale).format(new Date()), str2);
            AbstractC03240Dw.A02("HeroServicePlayerPool", strA0G, new Object[0]);
            Queue<String> queue = this.A07;
            synchronized (queue) {
                queue.add(strA0G);
                if (queue.size() > this.A00) {
                    queue.poll();
                }
            }
        }
    }

    public final synchronized boolean A03(String str, String str2) {
        Trace.beginSection("HeroServicePlayerPool.hasPlayerForVideoId");
        try {
            Iterator itA11 = AnonymousClass002.A11(this.A03.A04());
            while (itA11.hasNext()) {
                C010204r c010204r = ((AnonymousClass004) itA11.next()).A2M;
                if (c010204r != null && str.equals(c010204r.A03.A0Q) && (!this.A05.allowMultiPlayerFormatWarmup || (str2 != null && str2.equals(c010204r.A04)))) {
                    return true;
                }
            }
            return false;
        } finally {
            Trace.endSection();
        }
    }
}
