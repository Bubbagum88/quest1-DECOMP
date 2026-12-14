package X;

import android.util.SparseArray;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.redex.IDxComparatorShape5S0100000;
import java.util.PriorityQueue;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0eO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eO {
    public C0eR A00;
    public final C0QP A05;
    public final C05840du A08;
    public final C03070Pb A09;
    public final C0Q3 A0F;
    public final Object A0B = AnonymousClass001.A0F();
    public final Object A0A = AnonymousClass001.A0F();
    public final AtomicBoolean A0D = new AtomicBoolean(true);
    public final AtomicBoolean A0E = new AtomicBoolean(false);
    public final C03080Pe A07 = new AbstractC06540fb() { // from class: X.0Pe
        public WritableArray A00 = null;

        @Override // X.AbstractC06540fb
        public final void A01(long j) {
            C0eO c0eO = C0eO.this;
            if (!c0eO.A0D.get() || c0eO.A0E.get()) {
                long j2 = j / 1000000;
                synchronized (c0eO.A0B) {
                    while (true) {
                        PriorityQueue priorityQueue = c0eO.A0C;
                        if (priorityQueue.isEmpty() || ((C06090eQ) priorityQueue.peek()).A00 >= j2) {
                            break;
                        }
                        C06090eQ c06090eQ = (C06090eQ) priorityQueue.poll();
                        WritableArray writableArray = this.A00;
                        if (writableArray == null) {
                            writableArray = new WritableNativeArray();
                            this.A00 = writableArray;
                        }
                        int i = c06090eQ.A01;
                        writableArray.pushInt(i);
                        if (c06090eQ.A03) {
                            c06090eQ.A00 = c06090eQ.A02 + j2;
                            priorityQueue.add(c06090eQ);
                        } else {
                            c0eO.A04.remove(i);
                        }
                    }
                }
                WritableArray writableArray2 = this.A00;
                if (writableArray2 != null) {
                    c0eO.A09.A01(writableArray2);
                    this.A00 = null;
                }
                c0eO.A08.A01(this, EnumC05850dv.TIMERS_EVENTS);
            }
        }
    };
    public final C03090Pf A06 = new AbstractC06540fb() { // from class: X.0Pf
        @Override // X.AbstractC06540fb
        public final void A01(long j) {
            C0eO c0eO = C0eO.this;
            if (!c0eO.A0D.get() || c0eO.A0E.get()) {
                C0eR c0eR = c0eO.A00;
                if (c0eR != null) {
                    c0eR.A01 = true;
                }
                C0eR c0eR2 = new C0eR(c0eO, j);
                c0eO.A00 = c0eR2;
                MessageQueueThread messageQueueThread = c0eO.A05.A03;
                C01860Id.A02(messageQueueThread);
                messageQueueThread.runOnQueue(c0eR2);
                c0eO.A08.A01(this, EnumC05850dv.IDLE_EVENT);
            }
        }
    };
    public boolean A01 = false;
    public boolean A02 = false;
    public boolean A03 = false;
    public final PriorityQueue A0C = new PriorityQueue(11, new IDxComparatorShape5S0100000(this, 3));
    public final SparseArray A04 = new SparseArray();

    public static void A00(C0eO c0eO) {
        C06900gb A00 = C06900gb.A00(c0eO.A05);
        if (c0eO.A01 && c0eO.A0D.get() && A00.A04.size() <= 0) {
            c0eO.A08.A02(c0eO.A07, EnumC05850dv.TIMERS_EVENTS);
            c0eO.A01 = false;
        }
    }

    public static void A01(C0eO c0eO) {
        if (!c0eO.A0D.get() || c0eO.A0E.get()) {
            return;
        }
        A00(c0eO);
    }

    public static void A02(C0eO c0eO) {
        synchronized (c0eO.A0A) {
            if (c0eO.A03 && !c0eO.A02) {
                c0eO.A08.A01(c0eO.A06, EnumC05850dv.IDLE_EVENT);
                c0eO.A02 = true;
            }
        }
    }

    public void deleteTimer(int i) {
        synchronized (this.A0B) {
            SparseArray sparseArray = this.A04;
            C06090eQ c06090eQ = (C06090eQ) sparseArray.get(i);
            if (c06090eQ != null) {
                sparseArray.remove(i);
                this.A0C.remove(c06090eQ);
            }
        }
    }

    public void setSendIdleEvents(final boolean z) {
        synchronized (this.A0A) {
            this.A03 = z;
        }
        C06760gI.A00(new Runnable() { // from class: X.0eb
            public static final String __redex_internal_original_name = "JavaTimerManager$2";

            @Override // java.lang.Runnable
            public final void run() {
                boolean z2;
                C0eO c0eO = C0eO.this;
                synchronized (c0eO.A0A) {
                    if (z) {
                        if (!c0eO.A02) {
                            c0eO.A08.A01(c0eO.A06, EnumC05850dv.IDLE_EVENT);
                            z2 = true;
                            c0eO.A02 = z2;
                        }
                    } else if (c0eO.A02) {
                        c0eO.A08.A02(c0eO.A06, EnumC05850dv.IDLE_EVENT);
                        z2 = false;
                        c0eO.A02 = z2;
                    }
                }
            }
        });
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0Pe] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.0Pf] */
    public C0eO(C0QP c0qp, C0Q3 c0q3, C05840du c05840du, C03070Pb c03070Pb) {
        this.A05 = c0qp;
        this.A09 = c03070Pb;
        this.A08 = c05840du;
        this.A0F = c0q3;
    }

    public void createTimer(int i, long j, boolean z) {
        C06090eQ c06090eQ = new C06090eQ(i, (int) j, (System.nanoTime() / 1000000) + j, z);
        synchronized (this.A0B) {
            this.A0C.add(c06090eQ);
            this.A04.put(i, c06090eQ);
        }
    }
}
