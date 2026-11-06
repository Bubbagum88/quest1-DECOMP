package X;

import android.content.Context;
import android.os.Handler;
import android.os.SystemClock;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.0cY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10150cY implements C0CB, InterfaceC03180Dq {
    public static C10150cY A0E;
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public String A07;
    public long A08;
    public final Context A09;
    public final C10180cb A0A;
    public final C0W8 A0B;
    public final C10190cc A0C;
    public final ImmutableMap<Integer, Long> A0D;
    public static final ImmutableList<Long> A0K = ImmutableList.A07(4300000L, 3200000L, 2400000L, 1700000L, 860000L);
    public static final ImmutableList<Long> A0F = ImmutableList.A07(1500000L, 980000L, 750000L, 520000L, 290000L);
    public static final ImmutableList<Long> A0G = ImmutableList.A07(2000000L, 1300000L, 1000000L, 860000L, 610000L);
    public static final ImmutableList<Long> A0H = ImmutableList.A07(2500000L, 1700000L, 1200000L, 970000L, 680000L);
    public static final ImmutableList<Long> A0I = ImmutableList.A07(4700000L, 2800000L, 2100000L, 1700000L, 980000L);
    public static final ImmutableList<Long> A0J = ImmutableList.A07(2700000L, 2000000L, 1600000L, 1300000L, 1000000L);

    public C10150cY(Context context, C0W8 c0w8, Map map) {
        boolean z;
        this.A09 = context == null ? null : context.getApplicationContext();
        this.A0D = ImmutableMap.A00(map);
        this.A0C = new C10190cc();
        this.A0A = new C10180cb();
        this.A0B = c0w8;
        if (context == null) {
            this.A00 = 0;
            this.A02 = 1000000L;
            return;
        }
        C10160cZ c10160cZA00 = C10160cZ.A00(context);
        int iA04 = c10160cZA00.A04();
        this.A00 = iA04;
        this.A02 = A00(this, iA04);
        C10250ci c10250ci = new C10250ci(this);
        Executor executorA00 = C0KY.A00();
        C10160cZ.A02(c10160cZA00);
        C10210ce c10210ce = new C10210ce(c10250ci, c10160cZA00, executorA00);
        synchronized (c10160cZA00.A02) {
            c10160cZA00.A03.add(c10210ce);
            z = c10160cZA00.A00;
        }
        if (z) {
            c10210ce.A01.execute(new RunnableC10170ca(c10210ce));
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:5:0x0019, code lost:
    
        if (r5 == null) goto L6;
     */
    /* JADX WARN: Removed duplicated region for block: B:137:0x024d  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:214:0x03bf  */
    /* JADX WARN: Removed duplicated region for block: B:221:0x03dd  */
    /* JADX WARN: Removed duplicated region for block: B:258:0x048b  */
    /* JADX WARN: Removed duplicated region for block: B:284:0x0504  */
    /* JADX WARN: Removed duplicated region for block: B:289:0x0517  */
    /* JADX WARN: Removed duplicated region for block: B:312:0x0581  */
    /* JADX WARN: Removed duplicated region for block: B:362:0x066f  */
    /* JADX WARN: Removed duplicated region for block: B:391:0x06fa  */
    /* JADX WARN: Removed duplicated region for block: B:395:0x0709  */
    /* JADX WARN: Removed duplicated region for block: B:399:0x0718  */
    /* JADX WARN: Removed duplicated region for block: B:433:0x07bd  */
    /* JADX WARN: Removed duplicated region for block: B:455:0x0823  */
    /* JADX WARN: Removed duplicated region for block: B:459:0x0832  */
    /* JADX WARN: Removed duplicated region for block: B:482:0x089c  */
    /* JADX WARN: Removed duplicated region for block: B:486:0x08ab  */
    /* JADX WARN: Removed duplicated region for block: B:496:0x08d8  */
    /* JADX WARN: Removed duplicated region for block: B:500:0x08e7  */
    /* JADX WARN: Removed duplicated region for block: B:509:0x090c  */
    /* JADX WARN: Removed duplicated region for block: B:516:0x092a  */
    /* JADX WARN: Removed duplicated region for block: B:520:0x0939  */
    /* JADX WARN: Removed duplicated region for block: B:524:0x0948  */
    /* JADX WARN: Removed duplicated region for block: B:553:0x09d3  */
    /* JADX WARN: Removed duplicated region for block: B:560:0x09f1  */
    /* JADX WARN: Removed duplicated region for block: B:567:0x0a0f  */
    /* JADX WARN: Removed duplicated region for block: B:571:0x0a1e  */
    /* JADX WARN: Removed duplicated region for block: B:582:0x0a4f  */
    /* JADX WARN: Removed duplicated region for block: B:586:0x0a5e  */
    /* JADX WARN: Removed duplicated region for block: B:590:0x0a6d  */
    /* JADX WARN: Removed duplicated region for block: B:600:0x0a9a  */
    /* JADX WARN: Removed duplicated region for block: B:610:0x0ac7  */
    /* JADX WARN: Removed duplicated region for block: B:617:0x0ae5  */
    /* JADX WARN: Removed duplicated region for block: B:625:0x0b06  */
    /* JADX WARN: Removed duplicated region for block: B:629:0x0b15  */
    /* JADX WARN: Removed duplicated region for block: B:636:0x0b33  */
    /* JADX WARN: Removed duplicated region for block: B:641:0x0b7b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A00(X.C10150cY r6, int r7) {
        /*
            Method dump skipped, instructions count: 6570
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10150cY.A00(X.0cY, int):long");
    }

    public static void A01(C10150cY c10150cY, final int i, final long j, final long j2) {
        if (i == 0 && j == 0 && j2 == c10150cY.A08) {
            return;
        }
        c10150cY.A08 = j2;
        Iterator<C10220cf> it = c10150cY.A0C.A00.iterator();
        while (it.hasNext()) {
            final C10220cf next = it.next();
            if (!next.A00) {
                next.A01.post(new Runnable() { // from class: X.0cg
                    public static final String __redex_internal_original_name = "BandwidthMeter$EventListener$EventDispatcher$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C10220cf c10220cf = next;
                        c10220cf.A02.ADW(i, j);
                    }
                });
            }
        }
    }

    @Override // X.InterfaceC03180Dq
    public final void A1e(Handler handler, InterfaceC10270ck interfaceC10270ck) {
        handler.getClass();
        interfaceC10270ck.getClass();
        C10190cc c10190cc = this.A0C;
        c10190cc.A00(interfaceC10270ck);
        c10190cc.A00.add(new C10220cf(handler, interfaceC10270ck));
    }

    @Override // X.InterfaceC03180Dq
    public final synchronized long A5o() {
        return this.A02;
    }

    @Override // X.InterfaceC03180Dq
    public final C0CB AAE() {
        return this;
    }

    @Override // X.C0CB
    public final synchronized void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
        if (z) {
            if ((c0cp.A00 & 8) != 8) {
                this.A03 += i;
            }
        }
    }

    @Override // X.C0CB
    public final synchronized void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        if (z) {
            if ((c0cp.A00 & 8) != 8) {
                C0PR.A04(AnonymousClass002.A1L(this.A01));
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                int i = (int) (jElapsedRealtime - this.A04);
                this.A06 += i;
                long j = this.A05;
                long j2 = this.A03;
                this.A05 = j + j2;
                if (i > 0) {
                    C10180cb c10180cb = this.A0A;
                    c10180cb.A01((int) Math.sqrt(j2), (j2 * 8000.0f) / i);
                    if (this.A06 >= 2000 || this.A05 >= 524288) {
                        this.A02 = (long) c10180cb.A00();
                    }
                    A01(this, i, this.A03, this.A02);
                    this.A04 = jElapsedRealtime;
                    this.A03 = 0L;
                }
                this.A01--;
            }
        }
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0CB
    public final synchronized void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
        if (z) {
            if ((c0cp.A00 & 8) != 8) {
                int i = this.A01;
                if (i == 0) {
                    this.A04 = SystemClock.elapsedRealtime();
                }
                this.A01 = i + 1;
            }
        }
    }

    @Override // X.InterfaceC03180Dq
    public final void AKJ(InterfaceC10270ck interfaceC10270ck) {
        this.A0C.A00(interfaceC10270ck);
    }
}
