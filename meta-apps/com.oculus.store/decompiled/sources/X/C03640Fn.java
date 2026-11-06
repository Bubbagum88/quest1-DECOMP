package X;

import java.util.ArrayList;
import java.util.Comparator;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.PriorityBlockingQueue;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Fn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03640Fn {
    public static final Comparator<C0OY> A08 = new C52462ft(25);
    public final long A00;
    public final Queue<C0OY> A01;
    public final AtomicInteger A02;
    public final C03550Fb A03;
    public final C18150sE A04;
    public final C0OP A05;
    public final C0FF A06;
    public volatile boolean A07;
    public final InterfaceC03680Fr videoLoggerHandler;

    public C03640Fn(C03550Fb c03550Fb, C18150sE c18150sE, C0OP c0op, InterfaceC03680Fr interfaceC03680Fr, C0FF c0ff, long j) {
        this.videoLoggerHandler = interfaceC03680Fr;
        this.A00 = j;
        this.A05 = c0op;
        this.A03 = c03550Fb;
        this.A06 = c0ff;
        this.A04 = c18150sE;
        this.A01 = c0ff.mEnableSortEventsByClientTimestamp ? new PriorityBlockingQueue<>(5, A08) : new ConcurrentLinkedQueue<>();
        this.A02 = new AtomicInteger(0);
    }

    private final void A00() {
        if (this.A07) {
            return;
        }
        C0FF c0ff = this.A06;
        if (c0ff.mMmeLoggingThresholdForEventAccumulation <= 0 || this.A01.size() <= c0ff.mMmeLoggingThresholdForEventAccumulation) {
            return;
        }
        this.A07 = true;
    }

    public final void A01(final long j) {
        C0OY c0oyPoll;
        String str;
        if (this instanceof C03630Fm) {
            C03630Fm c03630Fm = (C03630Fm) this;
            synchronized (c03630Fm) {
                C03640Fn c03640Fn = c03630Fm.A00;
                if (c03640Fn != null) {
                    c03640Fn.A01(j);
                } else {
                    c03630Fm.A01.add(new C15210mD(j, 0));
                }
            }
            return;
        }
        final ArrayList arrayListA0t = AnonymousClass000.A0t();
        do {
            Queue<C0OY> queue = this.A01;
            if (!queue.isEmpty() && (c0oyPoll = queue.poll()) != null) {
                arrayListA0t.add(c0oyPoll);
                str = c0oyPoll.A0c;
                if ("completed".equals(str)) {
                    break;
                }
            } else {
                break;
            }
        } while (!"paused".equals(str));
        this.A02.set(0);
        C18150sE c18150sE = this.A04;
        if (c18150sE == null || !this.A06.mEnableBackgroundLogging) {
            this.videoLoggerHandler.AKf(arrayListA0t, this.A00, j);
        } else {
            c18150sE.A00(new Runnable() { // from class: X.0Fq
                public static final String __redex_internal_original_name = "VideoPlayerSessionLogger$reportVideoLoggingEvents$runnable$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C03640Fn c03640Fn2 = this.A01;
                    c03640Fn2.videoLoggerHandler.AKf(arrayListA0t, c03640Fn2.A00, j);
                }
            }, 0L);
        }
    }

    public final void A02(C03560Fc c03560Fc, Boolean bool, Boolean bool2, Boolean bool3, Boolean bool4, Boolean bool5, Boolean bool6, Boolean bool7, Boolean bool8, Boolean bool9, Long l, Long l2, Long l3, Long l4, Long l5, Long l6, Long l7, Long l8, Long l9, Long l10, Long l11, Long l12, Long l13, Long l14, Long l15, Long l16, Long l17, Long l18, Long l19, Long l20, Long l21, Long l22, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, long j, long j2, long j3, boolean z) {
        if (!(this instanceof C03630Fm)) {
            C12060fs.A0P(str, 3);
            C0OY c0oy = new C0OY(c03560Fc, null, bool, bool2, bool3, bool4, bool5, bool6, bool7, bool8, bool9, l, l2, l3, l4, l5, l6, l7, l8, l9, l10, l11, l12, l13, l14, l15, l16, l17, l18, l19, l20, l21, l22, str, str2, str3, str6, str4, str5, str7, str8, str9, j3, j3 + this.A02.getAndIncrement(), j, j2, z);
            Queue<C0OY> queue = this.A01;
            queue.offer(c0oy);
            new ArrayList(queue);
            A00();
            return;
        }
        C03630Fm c03630Fm = (C03630Fm) this;
        synchronized (c03630Fm) {
            C12060fs.A0P(str, 3);
            C03640Fn c03640Fn = c03630Fm.A00;
            if (c03640Fn != null) {
                c03640Fn.A02(c03560Fc, bool, bool2, bool3, bool4, bool5, bool6, bool7, bool8, bool9, l, l2, l3, l4, l5, l6, l7, l8, l9, l10, l11, l12, l13, l14, l15, l16, l17, l18, l19, l20, l21, l22, str, str2, str3, str4, str5, str6, str7, str8, str9, j, j2, j3, z);
            } else {
                c03630Fm.A01.add(new C03650Fo(c03560Fc, bool, bool2, bool3, bool4, bool5, bool6, bool7, bool8, bool9, l, l2, l3, l4, l5, l6, l7, l8, l9, l10, l11, l12, l13, l14, l15, l16, l17, l18, l19, l20, l21, l22, str, str2, str3, str4, str5, str6, str7, str8, str9, j, j2, j3, z));
            }
        }
    }

    public final void A03(C03550Fb c03550Fb) {
        if (!(this instanceof C03630Fm)) {
            this.videoLoggerHandler.ANv(c03550Fb);
            return;
        }
        C03630Fm c03630Fm = (C03630Fm) this;
        synchronized (c03630Fm) {
            C03640Fn c03640Fn = c03630Fm.A00;
            if (c03640Fn != null) {
                c03640Fn.A03(c03550Fb);
            } else {
                c03630Fm.A01.add(new C14540ks(c03550Fb, 15));
            }
        }
    }

    public final void A04(C0FZ c0fz, String str, String str2, long j, long j2, long j3) {
        if (!(this instanceof C03630Fm)) {
            C12060fs.A0P(str, 3);
            this.A01.offer(new C0OY(null, c0fz, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, str, str2, null, null, null, null, null, null, null, j3, j3 + this.A02.getAndIncrement(), j, j2, false));
            A00();
            return;
        }
        C03630Fm c03630Fm = (C03630Fm) this;
        synchronized (c03630Fm) {
            C12060fs.A0P(str, 3);
            C03640Fn c03640Fn = c03630Fm.A00;
            if (c03640Fn != null) {
                c03640Fn.A04(c0fz, str, str2, j, j2, j3);
            } else {
                c03630Fm.A01.add(new C03660Fp(c0fz, str, str2, j, j2, j3));
            }
        }
    }
}
