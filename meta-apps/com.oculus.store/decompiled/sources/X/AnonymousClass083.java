package X;

import android.os.Handler;
import android.os.MessageQueue;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.083, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass083 {
    public MessageQueue.IdleHandler A00;
    public final Handler A01;
    public final Handler A02;
    public final HeroPlayerSetting A03;
    public final C017707v A04;
    public final C08B A05;
    public final InterfaceC51752dy A07;
    public final AtomicReference A06 = new AtomicReference();
    public volatile boolean A08 = false;
    public volatile boolean A09 = true;

    public AnonymousClass083(Handler handler, Handler handler2, final HeroPlayerSetting heroPlayerSetting, C017707v c017707v, final InterfaceC51752dy interfaceC51752dy) {
        this.A03 = heroPlayerSetting;
        this.A04 = c017707v;
        this.A01 = handler;
        this.A02 = handler2;
        this.A07 = interfaceC51752dy;
        this.A05 = heroPlayerSetting.gen.enable_warmup_priority_scheduler ? new C08B(heroPlayerSetting, interfaceC51752dy) { // from class: X.084
            public final HeroPlayerSetting A00;
            public final InterfaceC51752dy A01;
            public final ConcurrentLinkedQueue<AnonymousClass087> A02 = new ConcurrentLinkedQueue<>();
            public final ConcurrentLinkedQueue<AnonymousClass087> A03 = new ConcurrentLinkedQueue<>();

            {
                this.A01 = interfaceC51752dy;
                this.A00 = heroPlayerSetting;
            }

            @Override // X.C08B
            public final void A1T(AnonymousClass087 anonymousClass087, boolean z) {
                ConcurrentLinkedQueue<AnonymousClass087> concurrentLinkedQueue = this.A02;
                concurrentLinkedQueue.offer(anonymousClass087);
                concurrentLinkedQueue.size();
                this.A03.size();
            }

            @Override // X.C08B
            public final AnonymousClass087 AIf() {
                AnonymousClass087 anonymousClass087Poll = this.A02.poll();
                if (anonymousClass087Poll != null) {
                    return anonymousClass087Poll;
                }
                AnonymousClass087 anonymousClass087Poll2 = this.A03.poll();
                if (anonymousClass087Poll2 != null) {
                    return anonymousClass087Poll2;
                }
                AbstractC03240Dw.A02("PriorityWarmupRequestQueue", "warmup queue is empty", AnonymousClass000.A1b());
                return null;
            }

            @Override // X.C08B
            public final boolean containsKey(String str) {
                Iterator<AnonymousClass087> it = this.A02.iterator();
                while (it.hasNext()) {
                    AnonymousClass087 next = it.next();
                    if (str.equals(C017707v.A01(next.A00, this.A00))) {
                        return true;
                    }
                }
                Iterator<AnonymousClass087> it2 = this.A03.iterator();
                while (it2.hasNext()) {
                    AnonymousClass087 next2 = it2.next();
                    if (str.equals(C017707v.A01(next2.A00, this.A00))) {
                        return true;
                    }
                }
                return false;
            }

            @Override // X.C08B
            public final boolean isEmpty() {
                return this.A02.isEmpty() && this.A03.isEmpty();
            }

            @Override // X.C08B
            public final int size() {
                return this.A02.size() + this.A03.size();
            }
        } : new C08B(heroPlayerSetting, interfaceC51752dy) { // from class: X.085
            public final HeroPlayerSetting A00;
            public final InterfaceC51752dy A01;
            public final ConcurrentLinkedQueue<AnonymousClass087> A03 = new ConcurrentLinkedQueue<>();
            public final Map<AnonymousClass086, AnonymousClass087> A02 = Collections.synchronizedMap(AnonymousClass000.A0w());

            {
                this.A01 = interfaceC51752dy;
                this.A00 = heroPlayerSetting;
            }

            @Override // X.C08B
            public final void A1T(AnonymousClass087 anonymousClass087, boolean z) {
                AnonymousClass086 anonymousClass086 = anonymousClass087.A01;
                if (!z || anonymousClass086 == AnonymousClass086.UNSPECIFIED) {
                    ConcurrentLinkedQueue<AnonymousClass087> concurrentLinkedQueue = this.A03;
                    concurrentLinkedQueue.offer(anonymousClass087);
                    concurrentLinkedQueue.size();
                } else {
                    Map<AnonymousClass086, AnonymousClass087> map = this.A02;
                    if (map.containsKey(anonymousClass086)) {
                        map.get(anonymousClass086);
                    }
                    map.put(anonymousClass086, anonymousClass087);
                    map.size();
                }
            }

            @Override // X.C08B
            public final AnonymousClass087 AIf() {
                Map<AnonymousClass086, AnonymousClass087> map = this.A02;
                AnonymousClass087 anonymousClass087Remove = !map.isEmpty() ? map.remove(AnonymousClass002.A12(map).next()) : this.A03.poll();
                if (anonymousClass087Remove != null) {
                    return anonymousClass087Remove;
                }
                AbstractC03240Dw.A02("SlotBasedWarmupRequestQueue", "warmup queue is empty", new Object[0]);
                return null;
            }

            @Override // X.C08B
            public final boolean containsKey(String str) {
                Map<AnonymousClass086, AnonymousClass087> map = this.A02;
                synchronized (map) {
                    Iterator itA11 = AnonymousClass002.A11(map);
                    while (itA11.hasNext()) {
                        AnonymousClass087 anonymousClass087 = (AnonymousClass087) itA11.next();
                        if (str.equals(C017707v.A01(anonymousClass087.A00, this.A00))) {
                            return true;
                        }
                    }
                    Iterator<AnonymousClass087> it = this.A03.iterator();
                    while (it.hasNext()) {
                        AnonymousClass087 next = it.next();
                        if (str.equals(C017707v.A01(next.A00, this.A00))) {
                            return true;
                        }
                    }
                    return false;
                }
            }

            @Override // X.C08B
            public final boolean isEmpty() {
                return this.A03.isEmpty() && this.A02.isEmpty();
            }

            @Override // X.C08B
            public final int size() {
                return this.A03.size() + this.A02.size();
            }
        };
        if (heroPlayerSetting.enableStopWarmupSchedulerEmpty) {
            this.A00 = new MessageQueue.IdleHandler() { // from class: X.088
                @Override // android.os.MessageQueue.IdleHandler
                public final boolean queueIdle() {
                    boolean z;
                    AnonymousClass083 anonymousClass083 = this.A00;
                    anonymousClass083.A01.post(new C08C(anonymousClass083));
                    synchronized (anonymousClass083) {
                        z = false;
                        if (anonymousClass083.A05.isEmpty()) {
                            anonymousClass083.A08 = false;
                            z = true;
                        }
                    }
                    return !z;
                }
            };
        }
    }

    public static boolean A00(C07N c07n, AnonymousClass083 anonymousClass083) {
        AnonymousClass087 anonymousClass087AIf;
        if (!anonymousClass083.A09 || (anonymousClass087AIf = anonymousClass083.A05.AIf()) == null) {
            return false;
        }
        AbstractC03240Dw.A02("PlayerWarmupScheduler", "warm up with scheduler %s", anonymousClass087AIf.A00.A03);
        anonymousClass083.A04.A02(c07n, anonymousClass087AIf);
        return true;
    }
}
