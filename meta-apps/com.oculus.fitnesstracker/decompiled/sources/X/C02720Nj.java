package X;

import android.util.LongSparseArray;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.fabric.events.EventBeatManager;
import com.facebook.react.uimanager.events.ReactEventEmitter;
import com.facebook.redex.IDxComparatorShape9S0000000;
import com.facebook.systrace.Systrace;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Nj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02720Nj implements C03s, InterfaceC06550fc {
    public static final Comparator A0G = new IDxComparatorShape9S0000000(3);
    public final C0QP A04;
    public volatile ReactEventEmitter A0E;
    public final Object A07 = AnonymousClass001.A0F();
    public final Object A08 = AnonymousClass001.A0F();
    public final LongSparseArray A03 = new LongSparseArray();
    public final Map A0A = AnonymousClass000.A0j();
    public final C03p A05 = new Runnable() { // from class: X.03p
        public static final String __redex_internal_original_name = "EventDispatcherImpl$DispatchEventsRunnable";

        @Override // java.lang.Runnable
        public final void run() {
            int i;
            Systrace.A03(8192L, "DispatchEventsRunnable");
            try {
                C02720Nj c02720Nj = C02720Nj.this;
                Systrace.A06("ScheduleDispatchFrameCallback", c02720Nj.A0D.getAndIncrement(), 8192L);
                int i2 = 0;
                c02720Nj.A0F = false;
                C01860Id.A02(c02720Nj.A0E);
                synchronized (c02720Nj.A08) {
                    int i3 = c02720Nj.A00;
                    if (i3 > 0) {
                        if (i3 > 1) {
                            Arrays.sort(c02720Nj.A02, 0, i3, C02720Nj.A0G);
                        }
                        while (true) {
                            i = c02720Nj.A00;
                            if (i2 >= i) {
                                break;
                            }
                            AbstractC001903z abstractC001903z = c02720Nj.A02[i2];
                            if (abstractC001903z != null) {
                                Systrace.A06(abstractC001903z.A0A(), abstractC001903z.A02, 8192L);
                                abstractC001903z.A0E(c02720Nj.A0E);
                                abstractC001903z.A05 = false;
                                abstractC001903z.A0C();
                            }
                            i2++;
                        }
                        Arrays.fill(c02720Nj.A02, 0, i, (Object) null);
                        c02720Nj.A00 = 0;
                        c02720Nj.A03.clear();
                    }
                }
                Iterator it = c02720Nj.A0C.iterator();
                while (it.hasNext()) {
                    ((EventBeatManager) it.next()).onBatchEventDispatched();
                }
            } finally {
                Systrace.A02(8192L);
            }
        }
    };
    public final ArrayList A09 = AnonymousClass000.A0i();
    public final CopyOnWriteArrayList A0B = new CopyOnWriteArrayList();
    public final CopyOnWriteArrayList A0C = new CopyOnWriteArrayList();
    public final C02730Nk A06 = new C02730Nk(this);
    public final AtomicInteger A0D = new AtomicInteger();
    public AbstractC001903z[] A02 = new AbstractC001903z[16];
    public int A00 = 0;
    public short A01 = 0;
    public volatile boolean A0F = false;

    public static void A00(C02720Nj c02720Nj) {
        if (c02720Nj.A0E != null) {
            final C02730Nk c02730Nk = c02720Nj.A06;
            if (c02730Nk.A01) {
                return;
            }
            C02720Nj c02720Nj2 = c02730Nk.A02;
            C0QP c0qp = c02720Nj2.A04;
            MessageQueueThread messageQueueThread = c0qp.A05;
            C01860Id.A02(messageQueueThread);
            if (!messageQueueThread.isOnThread()) {
                Runnable runnable = new Runnable() { // from class: X.03o
                    public static final String __redex_internal_original_name = "EventDispatcherImpl$ScheduleDispatchFrameCallback$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C02730Nk c02730Nk2 = C02730Nk.this;
                        if (c02730Nk2.A01) {
                            return;
                        }
                        c02730Nk2.A01 = true;
                        C01860Id.A00().A01(c02730Nk2.A02.A06, EnumC05850dv.TIMERS_EVENTS);
                    }
                };
                MessageQueueThread messageQueueThread2 = c0qp.A05;
                C01860Id.A02(messageQueueThread2);
                messageQueueThread2.runOnQueue(runnable);
                return;
            }
            if (c02730Nk.A01) {
                return;
            }
            c02730Nk.A01 = true;
            C01860Id.A00().A01(c02720Nj2.A06, EnumC05850dv.TIMERS_EVENTS);
        }
    }

    @Override // X.C03s
    public final void A2A(AbstractC001903z abstractC001903z) {
        C01860Id.A05(abstractC001903z.A05, "Dispatched event hasn't been initialized");
        Iterator it = this.A0B.iterator();
        while (it.hasNext()) {
            ((C03h) it.next()).A5T(abstractC001903z);
        }
        synchronized (this.A07) {
            this.A09.add(abstractC001903z);
            Systrace.A08(abstractC001903z.A0A(), abstractC001903z.A02, 8192L);
        }
        A00(this);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
        this.A06.A00 = true;
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        this.A06.A00 = true;
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.03p] */
    public C02720Nj(C0QP c0qp) {
        this.A04 = c0qp;
        c0qp.A08(this);
        this.A0E = new ReactEventEmitter(c0qp);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        A00(this);
    }
}
