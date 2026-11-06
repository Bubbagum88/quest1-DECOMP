package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C35791mq<E> implements C1eL<E> {
    public final int A00;
    public volatile /* synthetic */ Object _closeCause$volatile;
    public volatile /* synthetic */ long bufferEnd$volatile;
    public volatile /* synthetic */ Object bufferEndSegment$volatile;
    public volatile /* synthetic */ Object closeHandler$volatile;
    public volatile /* synthetic */ long completedExpandBuffersAndPauseFlag$volatile;
    public volatile /* synthetic */ Object receiveSegment$volatile;
    public volatile /* synthetic */ long receivers$volatile;
    public volatile /* synthetic */ Object sendSegment$volatile;
    public volatile /* synthetic */ long sendersAndCloseStatus$volatile;
    public static final /* synthetic */ AtomicLongFieldUpdater A04 = AtomicLongFieldUpdater.newUpdater(C35791mq.class, "sendersAndCloseStatus$volatile");
    public static final /* synthetic */ AtomicLongFieldUpdater A03 = AtomicLongFieldUpdater.newUpdater(C35791mq.class, "receivers$volatile");
    public static final /* synthetic */ AtomicLongFieldUpdater A01 = AtomicLongFieldUpdater.newUpdater(C35791mq.class, "bufferEnd$volatile");
    public static final /* synthetic */ AtomicLongFieldUpdater A02 = AtomicLongFieldUpdater.newUpdater(C35791mq.class, "completedExpandBuffersAndPauseFlag$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A09 = AtomicReferenceFieldUpdater.newUpdater(C35791mq.class, Object.class, "sendSegment$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A08 = AtomicReferenceFieldUpdater.newUpdater(C35791mq.class, Object.class, "receiveSegment$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(C35791mq.class, Object.class, "bufferEndSegment$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A05 = AtomicReferenceFieldUpdater.newUpdater(C35791mq.class, Object.class, "_closeCause$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A07 = AtomicReferenceFieldUpdater.newUpdater(C35791mq.class, Object.class, "closeHandler$volatile");

    public C35791mq(int i) {
        this.A00 = i;
        if (i < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0K("Invalid channel capacity: ", ", should be >=0", i));
        }
        int i2 = AbstractC35861mx.A01;
        this.bufferEnd$volatile = i != 0 ? i != Integer.MAX_VALUE ? i : Long.MAX_VALUE : 0L;
        this.completedExpandBuffersAndPauseFlag$volatile = A01.get(this);
        C35821mt<Object> c35821mt = new C35821mt<>(this, null, 3, 0L);
        this.sendSegment$volatile = c35821mt;
        this.receiveSegment$volatile = c35821mt;
        this.bufferEndSegment$volatile = A0A() ? AbstractC35861mx.A02 : c35821mt;
        this._closeCause$volatile = AbstractC35861mx.A0C;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0062 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x007c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0048 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(java.lang.Object r9, java.lang.Object r10, X.C35791mq r11, X.C35821mt r12, int r13, long r14, boolean r16) {
        /*
            java.util.concurrent.atomic.AtomicReferenceArray r2 = r12.A01
            int r1 = r13 * 2
            r2.set(r1, r9)
            if (r16 != 0) goto L48
            int r4 = r1 + 1
            java.lang.Object r5 = r2.get(r4)
            r3 = 1
            if (r5 != 0) goto L2b
            boolean r0 = r11.A0B(r14)
            r4 = 0
            if (r0 == 0) goto L22
            X.1ef r0 = X.AbstractC35861mx.A03
            boolean r0 = r12.A0A(r13, r4, r0)
            if (r0 == 0) goto L46
            return r3
        L22:
            if (r10 == 0) goto Lb8
            boolean r0 = r12.A0A(r13, r4, r10)
            if (r0 == 0) goto L46
            goto L6e
        L2b:
            boolean r0 = r5 instanceof X.InterfaceC36311ng
            if (r0 == 0) goto L46
            r0 = 0
            r2.set(r1, r0)
            boolean r0 = r11.A0D(r5, r9)
            if (r0 != 0) goto Lba
            X.1ef r1 = X.AbstractC35861mx.A09
            java.lang.Object r0 = r2.getAndSet(r4, r1)
            if (r0 == r1) goto L44
            r12.A09(r13, r3)
        L44:
            r8 = 5
            return r8
        L46:
            r16 = 0
        L48:
            int r4 = r1 + 1
            java.lang.Object r6 = r2.get(r4)
            r3 = 1
            if (r6 != 0) goto L7c
            boolean r0 = r11.A0B(r14)
            r3 = 0
            if (r0 == 0) goto L64
            if (r16 != 0) goto L70
            X.1ef r0 = X.AbstractC35861mx.A03
            boolean r0 = r12.A0A(r13, r3, r0)
        L60:
            if (r0 == 0) goto L48
            r8 = 1
        L63:
            return r8
        L64:
            if (r16 != 0) goto L70
            if (r10 == 0) goto Lb8
            boolean r0 = r12.A0A(r13, r3, r10)
            if (r0 == 0) goto L48
        L6e:
            r8 = 2
            return r8
        L70:
            X.1ef r0 = X.AbstractC35861mx.A0A
            boolean r0 = r12.A0A(r13, r3, r0)
            if (r0 == 0) goto L48
            r12.A05()
            goto L9b
        L7c:
            X.1ef r0 = X.AbstractC35861mx.A0B
            if (r6 != r0) goto L87
            X.1ef r0 = X.AbstractC35861mx.A03
            boolean r0 = r12.A0A(r13, r6, r0)
            goto L60
        L87:
            X.1ef r7 = X.AbstractC35861mx.A09
            r8 = 5
            if (r6 == r7) goto Lc1
            X.1ef r0 = X.AbstractC35861mx.A0E
            if (r6 == r0) goto Lc1
            X.1ef r5 = X.AbstractC35861mx.A04
            r0 = 0
            if (r6 != r5) goto L9d
            r2.set(r1, r0)
            r11.ABW()
        L9b:
            r8 = 4
            return r8
        L9d:
            r2.set(r1, r0)
            boolean r0 = r6 instanceof X.C36201nV
            if (r0 == 0) goto La8
            X.1nV r6 = (X.C36201nV) r6
            X.1ng r6 = r6.A00
        La8:
            boolean r0 = r11.A0D(r6, r9)
            if (r0 != 0) goto Lba
            java.lang.Object r0 = r2.getAndSet(r4, r7)
            if (r0 == r7) goto L63
            r12.A09(r13, r3)
            return r8
        Lb8:
            r8 = 3
            return r8
        Lba:
            X.1ef r0 = X.AbstractC35861mx.A07
            r2.set(r4, r0)
            r8 = 0
            return r8
        Lc1:
            r0 = 0
            r2.set(r1, r0)
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A00(java.lang.Object, java.lang.Object, X.1mq, X.1mt, int, long, boolean):int");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0036, code lost:
    
        r10.A07();
        r1 = r4.get(r3);
        r4.set(r3, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0041, code lost:
    
        return r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00aa, code lost:
    
        if (r9 == null) goto L52;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00ac, code lost:
    
        r0 = r11.A0A(r12, r6, r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0042, code lost:
    
        if (r11.A0A(r12, r5, X.AbstractC35861mx.A07) != false) goto L15;
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:51:0x00ac -> B:8:0x0022). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(java.lang.Object r9, X.C35791mq r10, X.C35821mt r11, int r12, long r13) {
        /*
            java.util.concurrent.atomic.AtomicReferenceArray r4 = r11.A01
            int r3 = r12 * 2
            int r2 = r3 + 1
            java.lang.Object r5 = r4.get(r2)
            if (r5 != 0) goto L2a
            java.util.concurrent.atomic.AtomicLongFieldUpdater r0 = X.C35791mq.A04
            long r6 = r0.get(r10)
            r0 = 1152921504606846975(0xfffffffffffffff, double:1.2882297539194265E-231)
            long r6 = r6 & r0
            int r0 = (r13 > r6 ? 1 : (r13 == r6 ? 0 : -1))
            if (r0 < 0) goto L42
            if (r9 == 0) goto Lb2
            boolean r0 = r11.A0A(r12, r5, r9)
        L22:
            if (r0 == 0) goto L42
            r10.A07()
            X.1ef r1 = X.AbstractC35861mx.A0H
            return r1
        L2a:
            X.1ef r0 = X.AbstractC35861mx.A03
            if (r5 != r0) goto L42
            X.1ef r0 = X.AbstractC35861mx.A07
            boolean r0 = r11.A0A(r12, r5, r0)
        L34:
            if (r0 == 0) goto L42
        L36:
            r10.A07()
            java.lang.Object r1 = r4.get(r3)
            r0 = 0
            r4.set(r3, r0)
            return r1
        L42:
            java.lang.Object r6 = r4.get(r2)
            if (r6 == 0) goto L8c
            X.1ef r0 = X.AbstractC35861mx.A0B
            if (r6 == r0) goto L8c
            X.1ef r0 = X.AbstractC35861mx.A03
            if (r6 != r0) goto L57
            X.1ef r0 = X.AbstractC35861mx.A07
            boolean r0 = r11.A0A(r12, r6, r0)
            goto L34
        L57:
            X.1ef r5 = X.AbstractC35861mx.A0A
            if (r6 == r5) goto La7
            X.1ef r0 = X.AbstractC35861mx.A0E
            if (r6 == r0) goto La7
            X.1ef r0 = X.AbstractC35861mx.A04
            if (r6 == r0) goto La4
            X.1ef r0 = X.AbstractC35861mx.A0F
            if (r6 == r0) goto L42
            X.1ef r0 = X.AbstractC35861mx.A0G
            boolean r0 = r11.A0A(r12, r6, r0)
            if (r0 == 0) goto L42
            boolean r1 = r6 instanceof X.C36201nV
            if (r1 == 0) goto L77
            X.1nV r6 = (X.C36201nV) r6
            X.1ng r6 = r6.A00
        L77:
            boolean r0 = A0C(r6)
            if (r0 == 0) goto L83
            X.1ef r0 = X.AbstractC35861mx.A07
            r4.set(r2, r0)
            goto L36
        L83:
            r4.set(r2, r5)
            r11.A05()
            if (r1 == 0) goto La7
            goto La4
        L8c:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r0 = X.C35791mq.A04
            long r7 = r0.get(r10)
            r0 = 1152921504606846975(0xfffffffffffffff, double:1.2882297539194265E-231)
            long r7 = r7 & r0
            int r0 = (r13 > r7 ? 1 : (r13 == r7 ? 0 : -1))
            if (r0 >= 0) goto Laa
            X.1ef r0 = X.AbstractC35861mx.A0E
            boolean r0 = r11.A0A(r12, r6, r0)
            if (r0 == 0) goto L42
        La4:
            r10.A07()
        La7:
            X.1ef r1 = X.AbstractC35861mx.A08
            return r1
        Laa:
            if (r9 == 0) goto Lb2
            boolean r0 = r11.A0A(r12, r6, r9)
            goto L22
        Lb2:
            X.1ef r1 = X.AbstractC35861mx.A0I
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A01(java.lang.Object, X.1mq, X.1mt, int, long):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(LX/1mq<TE;>;LX/0qF<-LX/1eJ<+TE;>;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00ad  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Object A02(X.InterfaceC17170qF r16, X.C35791mq r17) throws java.lang.Throwable {
        /*
            r3 = r16
            boolean r0 = r3 instanceof X.C35831mu
            r7 = r17
            if (r0 == 0) goto Lad
            r12 = r3
            X.1mu r12 = (X.C35831mu) r12
            int r2 = r12.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto Lad
            int r2 = r2 - r1
            r12.label = r2
        L16:
            java.lang.Object r1 = r12.result
            X.0fP r5 = X.EnumC11810fP.A02
            int r0 = r12.label
            r4 = 1
            if (r0 == 0) goto L29
            if (r0 != r4) goto Lb4
            X.AbstractC15950nj.A00(r1)
            X.1eJ r1 = (X.C1eJ) r1
            java.lang.Object r3 = r1.A00
        L28:
            return r3
        L29:
            X.AbstractC15950nj.A00(r1)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C35791mq.A08
            java.lang.Object r8 = r0.get(r7)
            X.1mt r8 = (X.C35821mt) r8
        L34:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r0 = X.C35791mq.A04
            long r0 = r0.get(r7)
            boolean r0 = A0F(r7, r0, r4)
            if (r0 == 0) goto L4e
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C35791mq.A05
            java.lang.Object r0 = r0.get(r7)
            java.lang.Throwable r0 = (java.lang.Throwable) r0
            X.0lq r3 = new X.0lq
            r3.<init>(r0)
            return r3
        L4e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r0 = X.C35791mq.A03
            long r10 = r0.getAndIncrement(r7)
            int r0 = X.AbstractC35861mx.A01
            long r2 = (long) r0
            long r0 = r10 / r2
            long r2 = r10 % r2
            int r9 = (int) r2
            long r2 = r8.A00
            int r6 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r6 == 0) goto L69
            X.1mt r2 = A05(r7, r8, r0)
            if (r2 == 0) goto L34
            r8 = r2
        L69:
            r6 = 0
            java.lang.Object r3 = A01(r6, r7, r8, r9, r10)
            X.1ef r2 = X.AbstractC35861mx.A0H
            if (r3 == r2) goto Lc0
            X.1ef r2 = X.AbstractC35861mx.A08
            if (r3 != r2) goto L82
            long r1 = r7.A0G()
            int r0 = (r10 > r1 ? 1 : (r10 == r1 ? 0 : -1))
            if (r0 >= 0) goto L34
            r8.A01()
            goto L34
        L82:
            X.1ef r2 = X.AbstractC35861mx.A0I
            if (r3 != r2) goto Lbc
            r12.L$0 = r6
            r12.L$1 = r6
            r12.L$2 = r6
            r12.L$3 = r6
            r12.L$4 = r6
            r2 = 0
            r12.I$0 = r2
            r12.J$0 = r10
            r12.J$1 = r0
            r12.I$1 = r9
            r12.J$2 = r10
            r12.I$2 = r9
            r12.I$3 = r2
            r12.label = r4
            r13 = r7
            r14 = r8
            r15 = r9
            r16 = r10
            java.lang.Object r3 = A03(r12, r13, r14, r15, r16)
            if (r3 != r5) goto L28
            return r5
        Lad:
            X.1mu r12 = new X.1mu
            r12.<init>(r3, r7)
            goto L16
        Lb4:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        Lbc:
            r8.A01()
            return r3
        Lc0:
            java.lang.String r1 = "unexpected"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A02(X.0qF, X.1mq):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:45:0x00da A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00db  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A03(X.InterfaceC17170qF r11, X.C35791mq r12, X.C35821mt r13, int r14, long r15) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 247
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A03(X.0qF, X.1mq, X.1mt, int, long):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x009c, code lost:
    
        if (r6 != null) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x009e, code lost:
    
        r6 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x009f, code lost:
    
        r8.A09(r9, true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00a7, code lost:
    
        if ((r6 instanceof java.util.ArrayList) == false) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00a9, code lost:
    
        ((java.util.AbstractCollection) r6).add(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00b0, code lost:
    
        r0 = new java.util.ArrayList(4);
        r0.add(r6);
        r0.add(r2);
        r6 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x010e, code lost:
    
        r0 = (X.C35821mt) ((X.AbstractC35951n6) X.AbstractC35951n6.A01.get(r0));
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0118, code lost:
    
        if (r0 != null) goto L90;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C35821mt<E> A04(long r12) {
        /*
            Method dump skipped, instructions count: 320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A04(long):X.1mt");
    }

    public static final C35821mt A05(C35791mq c35791mq, C35821mt c35821mt, long j) {
        Object objA00;
        boolean z;
        long j2;
        long j3;
        C35821mt c35821mt2 = c35821mt;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A08;
        int i = AbstractC35861mx.A01;
        C35961n7 c35961n7 = C35961n7.A00;
        loop0: while (true) {
            objA00 = AbstractC35871my.A00(c35961n7, c35821mt2, j);
            z = true;
            if (objA00 == AbstractC35871my.A00) {
                break;
            }
            z = false;
            AbstractC35941n5 abstractC35941n5A00 = AbstractC36191nU.A00(objA00);
            while (true) {
                AbstractC35941n5 abstractC35941n5 = (AbstractC35941n5) atomicReferenceFieldUpdater.get(c35791mq);
                if (abstractC35941n5.A00 >= abstractC35941n5A00.A00) {
                    break loop0;
                }
                if (abstractC35941n5A00.A08()) {
                    if (AbstractC31961g2.A00(c35791mq, abstractC35941n5, abstractC35941n5A00, atomicReferenceFieldUpdater)) {
                        if (abstractC35941n5.A07()) {
                            abstractC35941n5.A02();
                        }
                    } else if (abstractC35941n5A00.A07()) {
                        abstractC35941n5A00.A02();
                    }
                }
            }
        }
        if (z) {
            c35791mq.ABW();
            j2 = ((AbstractC35941n5) c35821mt2).A00 * AbstractC35861mx.A01;
        } else {
            c35821mt2 = (C35821mt) AbstractC36191nU.A00(objA00);
            if (!c35791mq.A0A() && j <= A01.get(c35791mq) / AbstractC35861mx.A01) {
                AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2 = A06;
                while (true) {
                    AbstractC35941n5 abstractC35941n52 = (AbstractC35941n5) atomicReferenceFieldUpdater2.get(c35791mq);
                    if (abstractC35941n52.A00 >= ((AbstractC35941n5) c35821mt2).A00 || !c35821mt2.A08()) {
                        break;
                    }
                    if (AbstractC31961g2.A00(c35791mq, abstractC35941n52, c35821mt2, atomicReferenceFieldUpdater2)) {
                        if (abstractC35941n52.A07()) {
                            abstractC35941n52.A02();
                        }
                    } else if (c35821mt2.A07()) {
                        c35821mt2.A02();
                    }
                }
            }
            long j4 = ((AbstractC35941n5) c35821mt2).A00;
            if (j4 <= j) {
                return c35821mt2;
            }
            j2 = j4 * AbstractC35861mx.A01;
            AtomicLongFieldUpdater atomicLongFieldUpdater = A03;
            do {
                j3 = atomicLongFieldUpdater.get(c35791mq);
                if (j3 >= j2) {
                    break;
                }
            } while (!atomicLongFieldUpdater.compareAndSet(c35791mq, j3, j2));
        }
        if (j2 < c35791mq.A0G()) {
            c35821mt2.A01();
        }
        return null;
    }

    public static final C35821mt A06(C35791mq c35791mq, C35821mt c35821mt, long j) {
        Object objA00;
        boolean z;
        long j2;
        long j3;
        long j4;
        C35821mt c35821mt2 = c35821mt;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A09;
        int i = AbstractC35861mx.A01;
        C35961n7 c35961n7 = C35961n7.A00;
        loop0: while (true) {
            objA00 = AbstractC35871my.A00(c35961n7, c35821mt2, j);
            z = true;
            if (objA00 == AbstractC35871my.A00) {
                break;
            }
            z = false;
            AbstractC35941n5 abstractC35941n5A00 = AbstractC36191nU.A00(objA00);
            while (true) {
                AbstractC35941n5 abstractC35941n5 = (AbstractC35941n5) atomicReferenceFieldUpdater.get(c35791mq);
                if (abstractC35941n5.A00 >= abstractC35941n5A00.A00) {
                    break loop0;
                }
                if (abstractC35941n5A00.A08()) {
                    if (AbstractC31961g2.A00(c35791mq, abstractC35941n5, abstractC35941n5A00, atomicReferenceFieldUpdater)) {
                        if (abstractC35941n5.A07()) {
                            abstractC35941n5.A02();
                        }
                    } else if (abstractC35941n5A00.A07()) {
                        abstractC35941n5A00.A02();
                    }
                }
            }
        }
        if (z) {
            c35791mq.ABW();
            j2 = ((AbstractC35941n5) c35821mt2).A00 * AbstractC35861mx.A01;
        } else {
            c35821mt2 = (C35821mt) AbstractC36191nU.A00(objA00);
            long j5 = ((AbstractC35941n5) c35821mt2).A00;
            if (j5 <= j) {
                return c35821mt2;
            }
            j2 = j5 * AbstractC35861mx.A01;
            AtomicLongFieldUpdater atomicLongFieldUpdater = A04;
            do {
                j3 = atomicLongFieldUpdater.get(c35791mq);
                j4 = 1152921504606846975L & j3;
                if (j4 >= j2) {
                    break;
                }
            } while (!atomicLongFieldUpdater.compareAndSet(c35791mq, j3, (((int) (j3 >> 60)) << 60) + j4));
        }
        if (j2 < A03.get(c35791mq)) {
            c35821mt2.A01();
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:118:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0032, code lost:
    
        r7 = X.C35791mq.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0041, code lost:
    
        if ((r7.addAndGet(r19, 1) & 4611686018427387904L) == 0) goto L118;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x004a, code lost:
    
        if ((r7.get(r19) & 4611686018427387904L) == 0) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00e3, code lost:
    
        if (r17 >= X.C35791mq.A03.get(r19)) goto L52;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00eb, code lost:
    
        if (r8.A0A(r4, r2, X.AbstractC35861mx.A0F) == false) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00f1, code lost:
    
        if (A0C(r2) == false) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00f3, code lost:
    
        r3.set(r1, X.AbstractC35861mx.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0151, code lost:
    
        r3.set(r1, X.AbstractC35861mx.A0A);
        r8.A05();
     */
    /* JADX WARN: Path cross not found for [B:117:?, B:50:0x00db], limit reached: 117 */
    /* JADX WARN: Path cross not found for [B:117:?, B:52:0x00e5], limit reached: 117 */
    /* JADX WARN: Path cross not found for [B:50:0x00db, B:117:?], limit reached: 117 */
    /* JADX WARN: Path cross not found for [B:52:0x00e5, B:117:?], limit reached: 117 */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0102 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:116:0x00fa A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00db  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x011c  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0032 A[EDGE_INSN: B:88:0x0032->B:12:0x0032 BREAK  A[LOOP:0: B:5:0x0010->B:95:0x0010, LOOP_LABEL: LOOP:0: B:5:0x0010->B:95:0x0010], SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:60:0x010a -> B:52:0x00e5). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A07() {
        /*
            Method dump skipped, instructions count: 348
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A07():void");
    }

    private final void A08(InterfaceC36311ng interfaceC36311ng, boolean z) {
        InterfaceC17170qF interfaceC17170qF;
        Object c1eJ;
        Throwable thA0H;
        if (interfaceC36311ng instanceof InterfaceC30651db) {
            interfaceC17170qF = (InterfaceC17170qF) interfaceC36311ng;
            if (z) {
                thA0H = (Throwable) A05.get(this);
                if (thA0H == null) {
                    thA0H = new C36361nl("Channel was closed");
                }
            } else {
                thA0H = A0H();
            }
            C12060fs.A0P(thA0H, 0);
            c1eJ = new C15940ni(thA0H);
        } else {
            if (!(interfaceC36311ng instanceof C32221gU)) {
                if (!(interfaceC36311ng instanceof C35801mr)) {
                    throw AnonymousClass003.A0Q(interfaceC36311ng, "Unexpected waiter: ");
                }
                C35801mr c35801mr = (C35801mr) interfaceC36311ng;
                C31991g5<? super Boolean> c31991g5 = c35801mr.A01;
                C12060fs.A0O(c31991g5);
                c35801mr.A01 = null;
                c35801mr.A00 = AbstractC35861mx.A04;
                Throwable th = (Throwable) A05.get(c35801mr.A02);
                c31991g5.AKw(th == null ? AnonymousClass001.A0T() : new C15940ni(th));
                return;
            }
            interfaceC17170qF = ((C32221gU) interfaceC36311ng).A00;
            c1eJ = new C1eJ(new C15010lq((Throwable) A05.get(this)));
        }
        interfaceC17170qF.AKw(c1eJ);
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0010, code lost:
    
        continue;
     */
    /* JADX WARN: Incorrect types in method signature: (JLX/1mt<TE;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v10, types: [X.1n5] */
    /* JADX WARN: Type inference failed for: r0v8, types: [X.1n5] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A09(X.C35821mt r8, long r9) {
        /*
            r7 = this;
        L0:
            long r1 = r8.A00
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 >= 0) goto L10
            X.1n6 r0 = r8.A00()
            X.1n5 r0 = (X.AbstractC35941n5) r0
            if (r0 == 0) goto L10
            r8 = r0
            goto L0
        L10:
            boolean r0 = r8.A03()
            if (r0 == 0) goto L20
            X.1n6 r0 = r8.A00()
            X.1n5 r0 = (X.AbstractC35941n5) r0
            if (r0 == 0) goto L20
            r8 = r0
            goto L10
        L20:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r6 = X.C35791mq.A06
        L22:
            java.lang.Object r5 = r6.get(r7)
            X.1n5 r5 = (X.AbstractC35941n5) r5
            long r3 = r5.A00
            long r1 = r8.A00
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L45
            boolean r0 = r8.A08()
            if (r0 == 0) goto L10
            boolean r0 = X.AbstractC31961g2.A00(r7, r5, r8, r6)
            if (r0 == 0) goto L46
            boolean r0 = r5.A07()
            if (r0 == 0) goto L45
            r5.A02()
        L45:
            return
        L46:
            boolean r0 = r8.A07()
            if (r0 == 0) goto L22
            r8.A02()
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A09(X.1mt, long):void");
    }

    private final boolean A0A() {
        long j = A01.get(this);
        return j == 0 || j == Long.MAX_VALUE;
    }

    private final boolean A0B(long j) {
        return j < A01.get(this) || j < A03.get(this) + ((long) this.A00);
    }

    public static final boolean A0C(Object obj) {
        if (!(obj instanceof InterfaceC30651db)) {
            throw AnonymousClass003.A0Q(obj, "Unexpected waiter: ");
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlinx.coroutines.CancellableContinuation<kotlin.Unit>");
        InterfaceC30651db interfaceC30651db = (InterfaceC30651db) obj;
        C2RN c2rn = C2RN.A00;
        int i = AbstractC35861mx.A01;
        if (interfaceC30651db.ANZ(c2rn, null, null) == null) {
            return false;
        }
        interfaceC30651db.A2j();
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x004f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x001c  */
    /* JADX WARN: Type inference failed for: r0v16, types: [X.1eJ] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A0D(java.lang.Object r5, E r6) {
        /*
            r4 = this;
            boolean r0 = r5 instanceof X.C32221gU
            if (r0 == 0) goto L21
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.channels.ReceiveCatching<E of kotlinx.coroutines.channels.BufferedChannel>"
            X.C12060fs.A0Y(r5, r0)
            X.1gU r5 = (X.C32221gU) r5
            X.1g5<X.1eJ<? extends E>> r3 = r5.A00
            X.1eJ r0 = new X.1eJ
            r0.<init>(r6)
            r6 = r0
        L13:
            r1 = 0
            int r0 = X.AbstractC35861mx.A01
            java.lang.Object r0 = r3.ANZ(r6, r1, r1)
        L1a:
            if (r0 == 0) goto L4f
            r3.A2j()
            r0 = 1
            return r0
        L21:
            boolean r0 = r5 instanceof X.C35801mr
            if (r0 == 0) goto L42
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.channels.BufferedChannel.BufferedChannelIterator<E of kotlinx.coroutines.channels.BufferedChannel>"
            X.C12060fs.A0Y(r5, r0)
            X.1mr r5 = (X.C35801mr) r5
            X.1g5<? super java.lang.Boolean> r3 = r5.A01
            X.C12060fs.A0O(r3)
            r2 = 0
            r5.A01 = r2
            r5.A00 = r6
            r0 = 1
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            int r0 = X.AbstractC35861mx.A01
            X.1ef r0 = X.C31991g5.A02(r1, r2, r2, r3)
            goto L1a
        L42:
            boolean r0 = r5 instanceof X.InterfaceC30651db
            if (r0 == 0) goto L51
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.CancellableContinuation<E of kotlinx.coroutines.channels.BufferedChannel>"
            X.C12060fs.A0Y(r5, r0)
            r3 = r5
            X.1db r3 = (X.InterfaceC30651db) r3
            goto L13
        L4f:
            r0 = 0
            return r0
        L51:
            java.lang.String r1 = "Unexpected receiver type: "
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>(r1)
            r0.append(r5)
            java.lang.String r1 = r0.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A0D(java.lang.Object, java.lang.Object):boolean");
    }

    private final boolean A0E(Throwable th, boolean z) {
        long j;
        long j2;
        int i;
        Object obj;
        long j3;
        long j4;
        if (z) {
            AtomicLongFieldUpdater atomicLongFieldUpdater = A04;
            do {
                j4 = atomicLongFieldUpdater.get(this);
                if (((int) (j4 >> 60)) != 0) {
                    break;
                }
                int i2 = AbstractC35861mx.A01;
            } while (!atomicLongFieldUpdater.compareAndSet(this, j4, (1 << 60) + (1152921504606846975L & j4)));
        }
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A05;
        boolean zA00 = AbstractC31961g2.A00(this, AbstractC35861mx.A0C, th, atomicReferenceFieldUpdater);
        AtomicLongFieldUpdater atomicLongFieldUpdater2 = A04;
        if (z) {
            do {
                j3 = atomicLongFieldUpdater2.get(this);
            } while (!atomicLongFieldUpdater2.compareAndSet(this, j3, (3 << 60) + (1152921504606846975L & j3)));
        } else {
            do {
                j = atomicLongFieldUpdater2.get(this);
                int i3 = (int) (j >> 60);
                if (i3 == 0) {
                    j2 = 1152921504606846975L & j;
                    i = 2;
                } else {
                    if (i3 != 1) {
                        break;
                    }
                    j2 = 1152921504606846975L & j;
                    i = 3;
                }
            } while (!atomicLongFieldUpdater2.compareAndSet(this, j, (i << 60) + j2));
        }
        ABW();
        if (zA00) {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2 = A07;
            do {
                obj = atomicReferenceFieldUpdater2.get(this);
            } while (!AbstractC31961g2.A00(this, obj, obj == null ? AbstractC35861mx.A05 : AbstractC35861mx.A06, atomicReferenceFieldUpdater2));
            if (obj != null) {
                C1IH.A01(obj, 1);
                ((C2O1) obj).ABE(atomicReferenceFieldUpdater.get(this));
            }
        }
        return zA00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0050, code lost:
    
        r0.A01.set(r9 * 2, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00b8, code lost:
    
        r0 = (X.C35821mt) ((X.AbstractC35951n6) X.AbstractC35951n6.A01.get(r0));
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0F(X.C35791mq r16, long r17, boolean r19) {
        /*
            Method dump skipped, instructions count: 380
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.A0F(X.1mq, long, boolean):boolean");
    }

    public final long A0G() {
        return A04.get(this) & 1152921504606846975L;
    }

    public final Throwable A0H() {
        Throwable th = (Throwable) A05.get(this);
        return th == null ? new C36351nk("Channel was closed") : th;
    }

    public final void A0I(long j) {
        C35821mt c35821mtA05;
        C35821mt c35821mt = (C35821mt) A08.get(this);
        while (true) {
            AtomicLongFieldUpdater atomicLongFieldUpdater = A03;
            long j2 = atomicLongFieldUpdater.get(this);
            if (j < Math.max(this.A00 + j2, A01.get(this))) {
                return;
            }
            if (atomicLongFieldUpdater.compareAndSet(this, j2, 1 + j2)) {
                long j3 = AbstractC35861mx.A01;
                long j4 = j2 / j3;
                int i = (int) (j2 % j3);
                if (((AbstractC35941n5) c35821mt).A00 != j4) {
                    c35821mtA05 = A05(this, c35821mt, j4);
                    if (c35821mtA05 == null) {
                    }
                } else {
                    c35821mtA05 = c35821mt;
                }
                if (A01(null, this, c35821mtA05, i, j2) != AbstractC35861mx.A08 || j2 < A0G()) {
                    c35821mtA05.A01();
                }
                c35821mt = c35821mtA05;
            }
        }
    }

    public final void A0J(long j) {
        AtomicLongFieldUpdater atomicLongFieldUpdater;
        long j2;
        long j3;
        if (A0A()) {
            return;
        }
        do {
            atomicLongFieldUpdater = A01;
        } while (atomicLongFieldUpdater.get(this) <= j);
        int i = AbstractC35861mx.A00;
        for (int i2 = 0; i2 < i; i2++) {
            long j4 = atomicLongFieldUpdater.get(this);
            if (j4 == (4611686018427387903L & A02.get(this)) && j4 == atomicLongFieldUpdater.get(this)) {
                return;
            }
        }
        AtomicLongFieldUpdater atomicLongFieldUpdater2 = A02;
        do {
            j2 = atomicLongFieldUpdater2.get(this);
        } while (!atomicLongFieldUpdater2.compareAndSet(this, j2, 4611686018427387904L + (j2 & 4611686018427387903L)));
        while (true) {
            long j5 = atomicLongFieldUpdater.get(this);
            long j6 = atomicLongFieldUpdater2.get(this);
            long j7 = j6 & 4611686018427387903L;
            boolean z = (4611686018427387904L & j6) != 0;
            if (j5 == j7 && j5 == atomicLongFieldUpdater.get(this)) {
                break;
            } else if (!z) {
                atomicLongFieldUpdater2.compareAndSet(this, j6, 4611686018427387904L + j7);
            }
        }
        do {
            j3 = atomicLongFieldUpdater2.get(this);
        } while (!atomicLongFieldUpdater2.compareAndSet(this, j3, j3 & 4611686018427387903L));
    }

    public boolean A0K() {
        return false;
    }

    @Override // X.InterfaceC31051eK
    public final void A2P(CancellationException cancellationException) {
        if (cancellationException == null) {
            cancellationException = new CancellationException("Channel was cancelled");
        }
        A0E(cancellationException, true);
    }

    @Override // X.InterfaceC31031eG
    public final boolean A2d(Throwable th) {
        return A0E(th, false);
    }

    @Override // X.InterfaceC31031eG
    public final void ABO(C2O1<? super Throwable, C2RN> c2o1) {
        C31221ef c31221ef;
        C31221ef c31221ef2;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A07;
        if (AbstractC31961g2.A00(this, null, c2o1, atomicReferenceFieldUpdater)) {
            return;
        }
        do {
            Object obj = atomicReferenceFieldUpdater.get(this);
            c31221ef = AbstractC35861mx.A05;
            c31221ef2 = AbstractC35861mx.A06;
            if (obj != c31221ef) {
                if (obj == c31221ef2) {
                    throw new IllegalStateException("Another handler was already registered and successfully invoked");
                }
                StringBuilder sb = new StringBuilder("Another handler is already registered: ");
                sb.append(obj);
                throw new IllegalStateException(sb.toString());
            }
        } while (!AbstractC31961g2.A00(this, c31221ef, c31221ef2, atomicReferenceFieldUpdater));
        c2o1.ABE(A05.get(this));
    }

    @Override // X.InterfaceC31031eG
    public final boolean ABW() {
        return A0F(this, A04.get(this), false);
    }

    @Override // X.InterfaceC31051eK
    public final C35801mr AC8() {
        return new C35801mr(this);
    }

    @Override // X.InterfaceC31051eK
    public final Object AJn(InterfaceC17170qF<? super C1eJ<? extends E>> interfaceC17170qF) {
        return A02(interfaceC17170qF, this);
    }

    @Override // X.InterfaceC31031eG
    public Object ALN(E e, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        Object objA0F;
        Object c15940ni;
        C35821mt c35821mtA06;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A09;
        C35821mt c35821mt = (C35821mt) atomicReferenceFieldUpdater.get(this);
        while (true) {
            AtomicLongFieldUpdater atomicLongFieldUpdater = A04;
            long andIncrement = atomicLongFieldUpdater.getAndIncrement(this);
            long j = andIncrement & 1152921504606846975L;
            boolean zA0F = A0F(this, andIncrement, false);
            int i = AbstractC35861mx.A01;
            long j2 = i;
            long j3 = j / j2;
            int i2 = (int) (j % j2);
            if (((AbstractC35941n5) c35821mt).A00 != j3) {
                C35821mt c35821mtA062 = A06(this, c35821mt, j3);
                if (c35821mtA062 != null) {
                    c35821mt = c35821mtA062;
                } else if (zA0F) {
                    break;
                }
            }
            int iA00 = A00(e, null, this, c35821mt, i2, j, zA0F);
            if (iA00 == 0) {
                c35821mt.A01();
                break;
            }
            if (iA00 == 1) {
                break;
            }
            if (iA00 != 2) {
                if (iA00 == 3) {
                    C31991g5 c31991g5A00 = AbstractC32021gA.A00(AbstractC29551be.A02(interfaceC17170qF));
                    C31991g5 c31991g5 = c31991g5A00;
                    try {
                        int iA002 = A00(e, c31991g5A00, this, c35821mt, i2, j, false);
                        if (iA002 == 0) {
                            c35821mt.A01();
                            c15940ni = C2RN.A00;
                        } else if (iA002 != 1) {
                            if (iA002 != 2) {
                                if (iA002 != 4) {
                                    if (iA002 != 5) {
                                        throw new IllegalStateException("unexpected");
                                    }
                                    c35821mt.A01();
                                    C35821mt c35821mt2 = (C35821mt) atomicReferenceFieldUpdater.get(this);
                                    while (true) {
                                        long andIncrement2 = atomicLongFieldUpdater.getAndIncrement(this);
                                        long j4 = 1152921504606846975L & andIncrement2;
                                        boolean zA0F2 = A0F(this, andIncrement2, false);
                                        long j5 = j4 / j2;
                                        int i3 = (int) (j4 % j2);
                                        if (((AbstractC35941n5) c35821mt2).A00 != j5) {
                                            c35821mtA06 = A06(this, c35821mt2, j5);
                                            if (c35821mtA06 == null) {
                                                if (zA0F2) {
                                                    break;
                                                }
                                            }
                                        } else {
                                            c35821mtA06 = c35821mt2;
                                        }
                                        int iA003 = A00(e, c31991g5A00, this, c35821mtA06, i3, j4, zA0F2);
                                        if (iA003 == 0) {
                                            c35821mtA06.A01();
                                            c15940ni = C2RN.A00;
                                            break;
                                        }
                                        if (iA003 == 1) {
                                            c15940ni = C2RN.A00;
                                            break;
                                        }
                                        if (iA003 != 2) {
                                            if (iA003 == 3) {
                                                throw new IllegalStateException("unexpected");
                                            }
                                            if (iA003 != 4) {
                                                c35821mtA06.A01();
                                                c35821mt2 = c35821mtA06;
                                            } else if (j4 < A03.get(this)) {
                                                c35821mtA06.A01();
                                            }
                                        } else if (zA0F2) {
                                            c35821mtA06.A05();
                                        } else {
                                            if (!(c31991g5A00 instanceof InterfaceC36311ng)) {
                                                c31991g5 = null;
                                            }
                                            if (c31991g5 != null) {
                                                c31991g5.ABN(c35821mtA06, i3 + i);
                                            }
                                        }
                                    }
                                } else if (j < A03.get(this)) {
                                    c35821mt.A01();
                                }
                                Throwable thA0H = A0H();
                                C12060fs.A0P(thA0H, 0);
                                c15940ni = new C15940ni(thA0H);
                            } else {
                                c31991g5A00.ABN(c35821mt, i2 + i);
                            }
                            objA0F = c31991g5A00.A0F();
                        } else {
                            c15940ni = C2RN.A00;
                        }
                        c31991g5A00.AKw(c15940ni);
                        objA0F = c31991g5A00.A0F();
                    } catch (Throwable th) {
                        c31991g5A00.A0J();
                        throw th;
                    }
                } else if (iA00 != 4) {
                    c35821mt.A01();
                } else if (j < A03.get(this)) {
                    c35821mt.A01();
                }
            } else if (zA0F) {
                c35821mt.A05();
            }
        }
        String str = C31991g5.__redex_internal_original_name;
        C31991g5 c31991g52 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
        c31991g52.A0I();
        Throwable thA0H2 = A0H();
        C12060fs.A0P(thA0H2, 0);
        c31991g52.AKw(new C15940ni(thA0H2));
        objA0F = c31991g52.A0F();
        EnumC11810fP enumC11810fP = EnumC11810fP.A02;
        if (objA0F != enumC11810fP) {
            objA0F = C2RN.A00;
        }
        if (objA0F == enumC11810fP) {
            return objA0F;
        }
        return C2RN.A00;
    }

    @Override // X.InterfaceC31051eK
    public final Object ANY() {
        C35821mt c35821mtA05;
        InterfaceC36311ng interfaceC36311ng;
        AtomicLongFieldUpdater atomicLongFieldUpdater = A03;
        long j = atomicLongFieldUpdater.get(this);
        AtomicLongFieldUpdater atomicLongFieldUpdater2 = A04;
        long j2 = atomicLongFieldUpdater2.get(this);
        if (!A0F(this, j2, true)) {
            if (j < (j2 & 1152921504606846975L)) {
                Object obj = AbstractC35861mx.A09;
                C35821mt c35821mt = (C35821mt) A08.get(this);
                while (!A0F(this, atomicLongFieldUpdater2.get(this), true)) {
                    long andIncrement = atomicLongFieldUpdater.getAndIncrement(this);
                    long j3 = AbstractC35861mx.A01;
                    long j4 = andIncrement / j3;
                    int i = (int) (andIncrement % j3);
                    if (((AbstractC35941n5) c35821mt).A00 != j4) {
                        c35821mtA05 = A05(this, c35821mt, j4);
                        if (c35821mtA05 == null) {
                            continue;
                        }
                    } else {
                        c35821mtA05 = c35821mt;
                    }
                    Object objA01 = A01(obj, this, c35821mtA05, i, andIncrement);
                    if (objA01 == AbstractC35861mx.A0H) {
                        if ((obj instanceof InterfaceC36311ng) && (interfaceC36311ng = (InterfaceC36311ng) obj) != null) {
                            interfaceC36311ng.ABN(c35821mtA05, i);
                        }
                        A0J(andIncrement);
                        c35821mtA05.A05();
                    } else {
                        if (objA01 != AbstractC35861mx.A08) {
                            if (objA01 == AbstractC35861mx.A0I) {
                                throw new IllegalStateException("unexpected");
                            }
                            c35821mtA05.A01();
                            return objA01;
                        }
                        if (andIncrement < A0G()) {
                            c35821mtA05.A01();
                        }
                        c35821mt = c35821mtA05;
                    }
                }
            }
            return C1eJ.A01;
        }
        return new C15010lq((Throwable) A05.get(this));
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x00a3, code lost:
    
        return X.C2RN.A00;
     */
    @Override // X.InterfaceC31031eG
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object ANb(E r17) {
        /*
            r16 = this;
            java.util.concurrent.atomic.AtomicLongFieldUpdater r7 = X.C35791mq.A04
            r10 = r16
            long r2 = r7.get(r10)
            r6 = 0
            boolean r0 = A0F(r10, r2, r6)
            if (r0 != 0) goto L20
            r0 = 1152921504606846975(0xfffffffffffffff, double:1.2882297539194265E-231)
            long r2 = r2 & r0
            boolean r0 = r10.A0B(r2)
            r0 = r0 ^ 1
            if (r0 == 0) goto L20
        L1d:
            X.0OS r0 = X.C1eJ.A01
            return r0
        L20:
            X.1ef r9 = X.AbstractC35861mx.A0A
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C35791mq.A09
            java.lang.Object r4 = r0.get(r10)
            X.1mt r4 = (X.C35821mt) r4
        L2a:
            long r0 = r7.getAndIncrement(r10)
            r13 = 1152921504606846975(0xfffffffffffffff, double:1.2882297539194265E-231)
            long r13 = r13 & r0
            boolean r15 = A0F(r10, r0, r6)
            int r5 = X.AbstractC35861mx.A01
            long r2 = (long) r5
            long r0 = r13 / r2
            long r2 = r13 % r2
            int r12 = (int) r2
            long r2 = r4.A00
            int r8 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r8 == 0) goto L58
            X.1mt r11 = A06(r10, r4, r0)
            if (r11 != 0) goto L59
            if (r15 == 0) goto L2a
        L4e:
            java.lang.Throwable r1 = r10.A0H()
            X.0lq r0 = new X.0lq
            r0.<init>(r1)
            return r0
        L58:
            r11 = r4
        L59:
            r8 = r17
            int r1 = A00(r8, r9, r10, r11, r12, r13, r15)
            r4 = r11
            if (r1 == 0) goto L9e
            r0 = 1
            if (r1 == r0) goto La1
            r0 = 2
            if (r1 == r0) goto L80
            r0 = 3
            if (r1 == r0) goto L96
            r0 = 4
            if (r1 == r0) goto L72
            r11.A01()
            goto L2a
        L72:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r0 = X.C35791mq.A03
            long r1 = r0.get(r10)
            int r0 = (r13 > r1 ? 1 : (r13 == r1 ? 0 : -1))
            if (r0 >= 0) goto L4e
            r11.A01()
            goto L4e
        L80:
            if (r15 == 0) goto L86
            r11.A05()
            goto L4e
        L86:
            boolean r0 = r9 instanceof X.InterfaceC36311ng
            if (r0 == 0) goto L92
            X.1ng r9 = (X.InterfaceC36311ng) r9
            if (r9 == 0) goto L92
            int r12 = r12 + r5
            r9.ABN(r11, r12)
        L92:
            r11.A05()
            goto L1d
        L96:
            java.lang.String r1 = "unexpected"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L9e:
            r11.A01()
        La1:
            X.2RN r0 = X.C2RN.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.ANb(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:74:0x016b, code lost:
    
        r6 = (X.C35821mt) r6.A00();
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x019a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35791mq.toString():java.lang.String");
    }
}
