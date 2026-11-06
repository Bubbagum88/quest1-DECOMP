package androidx.room.coroutines;

import X.AbstractC05260Ma;
import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AbstractC14670l6;
import X.AbstractC15620n0;
import X.AbstractC36151nQ;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C12940hh;
import X.C14630l2;
import X.C16570ot;
import X.C1Hd;
import X.C30541dQ;
import X.C33881jV;
import X.C34001jo;
import X.C35361m9;
import X.C35781mp;
import X.InterfaceC31911fw;
import X.InterfaceC34541ko;
import java.util.Iterator;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public final class Pool {
    public int A00;
    public boolean A01;
    public final int A02;
    public final int A03;
    public final C12940hh<C33881jV> A04;
    public final C1Hd<InterfaceC34541ko> A05;
    public final C33881jV[] A06;
    public final ReentrantLock A07 = new ReentrantLock();
    public final C35361m9 A08;

    /* JADX WARN: Incorrect types in method signature: (ILX/1Hd<+LX/1ko;>;I)V */
    public Pool(C1Hd c1Hd, int i, int i2) {
        this.A02 = i;
        this.A05 = c1Hd;
        this.A03 = i2;
        this.A06 = new C33881jV[i];
        int i3 = AbstractC36151nQ.A00;
        this.A08 = new C35361m9(i);
        C12940hh<C33881jV> c12940hh = new C12940hh<>();
        c12940hh.A01 = new Object[i];
        this.A04 = c12940hh;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(X.InterfaceC17170qF<? super X.C33881jV> r8) throws java.lang.Throwable {
        /*
            r7 = this;
            r6 = 1
            boolean r0 = r8 instanceof X.C25051Go
            if (r0 == 0) goto L25
            r5 = r8
            X.1Go r5 = (X.C25051Go) r5
            int r0 = r5.$t
            if (r0 != r6) goto L25
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L25
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r1 = r5.A01
            X.0fP r4 = X.EnumC11810fP.A02
            int r0 = r5.A00
            if (r0 == 0) goto L30
            if (r0 != r6) goto L2b
            X.AbstractC15950nj.A00(r1)
            goto L60
        L25:
            X.1Go r5 = new X.1Go
            r5.<init>(r7, r8, r6)
            goto L17
        L2b:
            java.lang.IllegalStateException r1 = X.AnonymousClass000.A0W()
            throw r1
        L30:
            X.AbstractC15950nj.A00(r1)
            X.1m9 r3 = r7.A08
            r5.A00 = r6
        L37:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = X.C35781mp.A02
            int r1 = r0.getAndDecrement(r3)
            int r0 = r3.A00
            if (r1 > r0) goto L37
            if (r1 > 0) goto L60
            X.0qF r0 = X.AbstractC29551be.A02(r5)
            X.1g5 r2 = X.AbstractC32021gA.A00(r0)
            boolean r0 = X.C35781mp.A00(r2, r3)     // Catch: java.lang.Throwable -> L5b
            if (r0 != 0) goto L54
            r3.A02(r2)     // Catch: java.lang.Throwable -> L5b
        L54:
            java.lang.Object r0 = r2.A0F()
            if (r0 != r4) goto L60
            return r4
        L5b:
            r1 = move-exception
            r2.A0J()
            throw r1
        L60:
            java.util.concurrent.locks.ReentrantLock r4 = r7.A07     // Catch: java.lang.Throwable -> Lae
            r4.lock()     // Catch: java.lang.Throwable -> Lae
            boolean r0 = r7.A01     // Catch: java.lang.Throwable -> La9
            if (r0 != 0) goto L9d
            X.0hh<X.1jV> r5 = r7.A04     // Catch: java.lang.Throwable -> La9
            boolean r0 = r5.isEmpty()     // Catch: java.lang.Throwable -> La9
            if (r0 == 0) goto L93
            int r1 = r7.A00     // Catch: java.lang.Throwable -> La9
            int r0 = r7.A02     // Catch: java.lang.Throwable -> La9
            if (r1 >= r0) goto L93
            X.1Hd<X.1ko> r0 = r7.A05     // Catch: java.lang.Throwable -> La9
            java.lang.Object r1 = r0.ABD()     // Catch: java.lang.Throwable -> La9
            X.1ko r1 = (X.InterfaceC34541ko) r1     // Catch: java.lang.Throwable -> La9
            int r0 = r7.A03     // Catch: java.lang.Throwable -> La9
            X.1jV r3 = new X.1jV     // Catch: java.lang.Throwable -> La9
            r3.<init>(r1, r0)     // Catch: java.lang.Throwable -> La9
            X.1jV[] r2 = r7.A06     // Catch: java.lang.Throwable -> La9
            int r1 = r7.A00     // Catch: java.lang.Throwable -> La9
            int r0 = r1 + 1
            r7.A00 = r0     // Catch: java.lang.Throwable -> La9
            r2[r1] = r3     // Catch: java.lang.Throwable -> La9
            r5.addLast(r3)     // Catch: java.lang.Throwable -> La9
        L93:
            java.lang.Object r0 = r5.removeLast()     // Catch: java.lang.Throwable -> La9
            X.1jV r0 = (X.C33881jV) r0     // Catch: java.lang.Throwable -> La9
            r4.unlock()     // Catch: java.lang.Throwable -> Lae
            return r0
        L9d:
            java.lang.String r1 = "Connection pool is closed"
            r0 = 21
            X.C1k5.A00(r1, r0)     // Catch: java.lang.Throwable -> La9
            X.03u r0 = X.C008403u.createAndThrow()     // Catch: java.lang.Throwable -> La9
            throw r0     // Catch: java.lang.Throwable -> La9
        La9:
            r0 = move-exception
            r4.unlock()     // Catch: java.lang.Throwable -> Lae
            throw r0     // Catch: java.lang.Throwable -> Lae
        Lae:
            r1 = move-exception
            X.1m9 r0 = r7.A08
            r0.A01()
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.Pool.A00(X.0qF):java.lang.Object");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:27:0x0071
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    /* JADX WARN: Incorrect types in method signature: (JLX/1Hd<LX/2RN;>;LX/0qF<-LX/1jV;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005a A[Catch: all -> 0x0071, TryCatch #0 {all -> 0x0071, blocks: (B:19:0x0042, B:21:0x005a, B:25:0x0068, B:26:0x0070), top: B:43:0x0042 }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0068 A[Catch: all -> 0x0071, TryCatch #0 {all -> 0x0071, blocks: (B:19:0x0042, B:21:0x005a, B:25:0x0068, B:26:0x0070), top: B:43:0x0042 }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0076 A[Catch: all -> 0x0084, TryCatch #2 {all -> 0x0084, blocks: (B:28:0x0072, B:30:0x0076, B:32:0x007c, B:37:0x0083), top: B:47:0x0072 }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x007a  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:22:0x0063 -> B:24:0x0066). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(X.InterfaceC17170qF r12, X.C1Hd r13, long r14) {
        /*
            r11 = this;
            boolean r0 = r12 instanceof X.C33941jf
            if (r0 == 0) goto L29
            r5 = r12
            X.1jf r5 = (X.C33941jf) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L29
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            X.0fP r6 = X.EnumC11810fP.A02
            int r0 = r5.label
            r4 = 1
            r3 = 0
            if (r0 == 0) goto L3a
            if (r0 != r4) goto L35
            long r14 = r5.J$0
            java.lang.Object r2 = r5.L$1
            X.0bo r2 = (X.C09790bo) r2
            java.lang.Object r13 = r5.L$0
            X.1Hd r13 = (X.C1Hd) r13
            goto L2f
        L29:
            X.1jf r5 = new X.1jf
            r5.<init>(r11, r12)
            goto L12
        L2f:
            X.AbstractC15950nj.A00(r1)     // Catch: java.lang.Throwable -> L33
            goto L66
        L33:
            r1 = move-exception
            goto L72
        L35:
            java.lang.IllegalStateException r1 = X.AnonymousClass000.A0W()
            throw r1
        L3a:
            X.AbstractC15950nj.A00(r1)
        L3d:
            X.0bo r2 = new X.0bo
            r2.<init>()
            r0 = 3
            X.12X r10 = new X.12X     // Catch: java.lang.Throwable -> L71
            r10.<init>(r2, r11, r3, r0)     // Catch: java.lang.Throwable -> L71
            r5.L$0 = r13     // Catch: java.lang.Throwable -> L71
            r5.L$1 = r2     // Catch: java.lang.Throwable -> L71
            r5.J$0 = r14     // Catch: java.lang.Throwable -> L71
            r5.label = r4     // Catch: java.lang.Throwable -> L71
            long r0 = X.AbstractC17400qi.A00(r14)     // Catch: java.lang.Throwable -> L71
            r8 = 0
            int r7 = (r0 > r8 ? 1 : (r0 == r8 ? 0 : -1))
            if (r7 <= 0) goto L68
            X.0qZ r7 = new X.0qZ     // Catch: java.lang.Throwable -> L71
            r7.<init>(r5, r0)     // Catch: java.lang.Throwable -> L71
            java.lang.Object r0 = X.AbstractC17340qc.A01(r10, r7)     // Catch: java.lang.Throwable -> L71
            if (r0 != r6) goto L66
            goto L81
        L66:
            r1 = r3
            goto L72
        L68:
            java.lang.String r7 = "Timed out immediately"
            r1 = 0
            X.0k8 r0 = new X.0k8     // Catch: java.lang.Throwable -> L71
            r0.<init>(r7, r1)     // Catch: java.lang.Throwable -> L71
            throw r0     // Catch: java.lang.Throwable -> L71
        L71:
            r1 = move-exception
        L72:
            boolean r0 = r1 instanceof X.C14130k8     // Catch: java.lang.Throwable -> L84
            if (r0 == 0) goto L7a
            r13.ABD()     // Catch: java.lang.Throwable -> L84
            goto L3d
        L7a:
            if (r1 != 0) goto L83
            T r0 = r2.element     // Catch: java.lang.Throwable -> L84
            if (r0 == 0) goto L3d
            goto L82
        L81:
            return r6
        L82:
            return r0
        L83:
            throw r1     // Catch: java.lang.Throwable -> L84
        L84:
            r1 = move-exception
            T r0 = r2.element
            X.1jV r0 = (X.C33881jV) r0
            if (r0 == 0) goto L8e
            r11.A03(r0)
        L8e:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.Pool.A01(X.0qF, X.1Hd, long):java.lang.Object");
    }

    public final void A02() {
        ReentrantLock reentrantLock = this.A07;
        reentrantLock.lock();
        try {
            this.A01 = true;
            for (C33881jV c33881jV : this.A06) {
                if (c33881jV != null) {
                    c33881jV.close();
                }
            }
        } finally {
            reentrantLock.unlock();
        }
    }

    public final void A03(C33881jV c33881jV) {
        ReentrantLock reentrantLock = this.A07;
        reentrantLock.lock();
        try {
            this.A04.addLast(c33881jV);
            reentrantLock.unlock();
            this.A08.A01();
        } catch (Throwable th) {
            reentrantLock.unlock();
            throw th;
        }
    }

    public final void A04(StringBuilder sb) {
        int i;
        ReentrantLock reentrantLock = this.A07;
        reentrantLock.lock();
        try {
            C14630l2 c14630l2A0X = AbstractC14670l6.A0X();
            C12940hh<C33881jV> c12940hh = this.A04;
            int size = c12940hh.size();
            for (int i2 = 0; i2 < size; i2++) {
                c14630l2A0X.add(c12940hh.get(i2));
            }
            C14630l2 c14630l2A0Y = AbstractC14670l6.A0Y(c14630l2A0X);
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append('\t');
            sbA0l.append(super.toString());
            sbA0l.append(" (");
            AnonymousClass001.A1L(sb, sbA0l);
            sb.append(AbstractC10410d4.A0K("capacity=", ", ", this.A02));
            sb.append(AbstractC10410d4.A0K("permits=", ", ", Math.max(C35781mp.A02.get(this.A08), 0)));
            StringBuilder sbA0l2 = AnonymousClass000.A0l();
            sbA0l2.append("queue=(size=");
            sbA0l2.append(c14630l2A0Y.size());
            sbA0l2.append(")[");
            sbA0l2.append(AbstractC11420ej.A0A(", ", "", "", c14630l2A0Y, null));
            sbA0l2.append(']');
            AnonymousClass001.A1L(sb, sbA0l2);
            sb.append(")");
            sb.append('\n');
            C33881jV[] c33881jVArr = this.A06;
            int length = c33881jVArr.length;
            int i3 = 0;
            for (int i4 = 0; i4 < length; i4++) {
                C33881jV c33881jV = c33881jVArr[i4];
                i3++;
                sb.append(AbstractC10410d4.A0Q("\t\t[", "] - ", c33881jV != null ? c33881jV.toString() : null, i3));
                sb.append('\n');
                if (c33881jV != null) {
                    InterfaceC31911fw interfaceC31911fw = c33881jV.A01;
                    if (interfaceC31911fw == null && c33881jV.A00 == null) {
                        sb.append("\t\tStatus: Free connection");
                        sb.append('\n');
                    } else {
                        sb.append("\t\tStatus: Acquired connection");
                        sb.append('\n');
                        if (interfaceC31911fw != null) {
                            sb.append(AnonymousClass003.A0c("\t\tCoroutine: ", interfaceC31911fw));
                            sb.append('\n');
                        }
                        Throwable th = c33881jV.A00;
                        if (th != null) {
                            sb.append("\t\tAcquired:");
                            sb.append('\n');
                            Iterator it = AbstractC11420ej.A0G(AbstractC05260Ma.A00(new C30541dQ(AbstractC15620n0.A00(th), 3)), 1).iterator();
                            while (it.hasNext()) {
                                AbstractC10410d4.A0i("\t\t", AnonymousClass001.A0k(it), sb);
                                sb.append('\n');
                            }
                        }
                    }
                    C34001jo c34001jo = c33881jV.A02;
                    if (c34001jo != null) {
                        synchronized (c34001jo.A07) {
                            i = ((C16570ot) c34001jo).A00;
                        }
                        AbstractC10410d4.A0j("\t\tPrepared Statement Cache Size: ", sb, i);
                        sb.append('\n');
                    } else {
                        continue;
                    }
                }
            }
        } finally {
            reentrantLock.unlock();
        }
    }
}
