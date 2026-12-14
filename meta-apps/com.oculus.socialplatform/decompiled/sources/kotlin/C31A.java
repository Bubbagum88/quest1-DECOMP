package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u0000J\u0014\u0010\n\u001a\u0004\u0018\u00010\u00012\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001H&J\b\u0010\f\u001a\u00020\rH\u0016R\u0018\u0010\u0003\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lkotlinx/coroutines/internal/OpDescriptor;", "", "()V", "atomicOp", "Lkotlinx/coroutines/internal/AtomicOp;", "getAtomicOp", "()Lkotlinx/coroutines/internal/AtomicOp;", "isEarlierThan", "", "that", "perform", "affected", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31A, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C31A {
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0023, code lost:
    
        if (kotlin.AnonymousClass319.A00.compareAndSet(r3, r5, r1) != false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0025, code lost:
    
        r1 = r3._consensus;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0027, code lost:
    
        r4 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0066, code lost:
    
        r1 = kotlin.AnonymousClass314.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0063, code lost:
    
        if (r2.A02.A0A() == r2.A01) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
    
        if (r0 != false) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0018, code lost:
    
        r1 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0019, code lost:
    
        r4 = r3._consensus;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x001b, code lost:
    
        if (r4 != r5) goto L15;
     */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(@org.jetbrains.annotations.Nullable java.lang.Object r7) {
        /*
            r6 = this;
            r3 = r6
            X.319 r3 = (kotlin.AnonymousClass319) r3
            java.lang.Object r4 = r3._consensus
            java.lang.Object r5 = kotlin.C32G.A00
            if (r4 != r5) goto L28
            boolean r0 = r3 instanceof kotlin.C31F
            if (r0 == 0) goto L4a
            r0 = r3
            X.31F r0 = (kotlin.C31F) r0
            X.31K r0 = r0.A01
            boolean r0 = r0.A06()
        L16:
            if (r0 == 0) goto L66
        L18:
            r1 = 0
        L19:
            java.lang.Object r4 = r3._consensus
            if (r4 != r5) goto L28
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.AnonymousClass319.A00
            boolean r0 = r0.compareAndSet(r3, r5, r1)
            if (r0 != 0) goto L27
            java.lang.Object r1 = r3._consensus
        L27:
            r4 = r1
        L28:
            X.31B r3 = (kotlin.C31B) r3
            if (r4 != 0) goto L46
            r2 = 1
            X.30d r1 = r3.A01
        L2f:
            if (r1 == 0) goto L45
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C157030d.A00
            boolean r0 = r0.compareAndSet(r7, r3, r1)
            if (r0 == 0) goto L45
            if (r2 == 0) goto L45
            X.30d r1 = r3.A01
            X.30d r0 = r3.A00
            kotlin.C2PO.A0J(r0)
            kotlin.C157030d.A01(r1, r0)
        L45:
            return r4
        L46:
            r2 = 0
            X.30d r1 = r3.A00
            goto L2f
        L4a:
            boolean r0 = r3 instanceof kotlin.C31H
            if (r0 == 0) goto L58
            r0 = r3
            X.31H r0 = (kotlin.C31H) r0
            X.31J r0 = r0.A01
            boolean r0 = r0.A09()
            goto L16
        L58:
            r2 = r3
            X.318 r2 = (kotlin.AnonymousClass318) r2
            X.30M r0 = r2.A02
            java.lang.Object r1 = r0.A0A()
            java.lang.Object r0 = r2.A01
            if (r1 != r0) goto L66
            goto L18
        L66:
            java.lang.Object r1 = kotlin.AnonymousClass314.A00
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31A.A00(java.lang.Object):java.lang.Object");
    }

    @NotNull
    public final String toString() {
        return C03K.A07(AnonymousClass001.A0T(this), C1Gd.A0r(this), '@');
    }
}
