package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1ff, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C31741ff {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C31741ff.class, Object.class, "_next$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C31741ff.class, Object.class, "_prev$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(C31741ff.class, Object.class, "_removedRef$volatile");
    public volatile /* synthetic */ Object _next$volatile = this;
    public volatile /* synthetic */ Object _prev$volatile = this;
    public volatile /* synthetic */ Object _removedRef$volatile;

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0031, code lost:
    
        if (X.AbstractC31961g2.A00(r4, r1, ((X.C31861fr) r2).A00, r3) == false) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0046, code lost:
    
        return r1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C31741ff A00(X.C31741ff r8) {
        /*
        L0:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r7 = X.C31741ff.A01
            java.lang.Object r6 = r7.get(r8)
            X.1ff r6 = (X.C31741ff) r6
            r5 = 0
            r1 = r6
        La:
            r4 = r5
        Lb:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r3 = X.C31741ff.A00
            java.lang.Object r2 = r3.get(r1)
            if (r2 != r8) goto L1c
            if (r6 == r1) goto L46
            boolean r0 = X.AbstractC31961g2.A00(r8, r6, r1, r7)
            if (r0 != 0) goto L46
            goto L0
        L1c:
            boolean r0 = r8.A03()
            if (r0 == 0) goto L23
            return r5
        L23:
            boolean r0 = r2 instanceof X.C31861fr
            if (r0 == 0) goto L3c
            if (r4 == 0) goto L35
            X.1fr r2 = (X.C31861fr) r2
            X.1ff r0 = r2.A00
            boolean r0 = X.AbstractC31961g2.A00(r4, r1, r0, r3)
            if (r0 == 0) goto L0
            r1 = r4
            goto La
        L35:
            java.lang.Object r1 = r7.get(r1)
            X.1ff r1 = (X.C31741ff) r1
            goto Lb
        L3c:
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.internal.LockFreeLinkedListNode"
            X.C12060fs.A0Y(r2, r0)
            X.1ff r2 = (X.C31741ff) r2
            r4 = r1
            r1 = r2
            goto Lb
        L46:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C31741ff.A00(X.1ff):X.1ff");
    }

    public static final void A01(C31741ff c31741ff, C31741ff c31741ff2) {
        Object obj;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A01;
        do {
            obj = atomicReferenceFieldUpdater.get(c31741ff2);
            if (A00.get(c31741ff) != c31741ff2) {
                return;
            }
        } while (!AbstractC31961g2.A00(c31741ff2, obj, c31741ff, atomicReferenceFieldUpdater));
        if (c31741ff.A03()) {
            A00(c31741ff2);
        }
    }

    public final C31741ff A02() {
        C31861fr c31861fr;
        C31741ff c31741ff;
        Object obj = A00.get(this);
        if ((obj instanceof C31861fr) && (c31861fr = (C31861fr) obj) != null && (c31741ff = c31861fr.A00) != null) {
            return c31741ff;
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlinx.coroutines.internal.LockFreeLinkedListNode");
        return (C31741ff) obj;
    }

    public boolean A03() {
        return A00.get(this) instanceof C31861fr;
    }

    public final boolean A04(C31741ff c31741ff, int i) {
        C31741ff c31741ffA00;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        do {
            c31741ffA00 = A00(this);
            if (c31741ffA00 == null) {
                AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2 = A01;
                Object obj = atomicReferenceFieldUpdater2.get(this);
                while (true) {
                    c31741ffA00 = (C31741ff) obj;
                    if (!c31741ffA00.A03()) {
                        break;
                    }
                    obj = atomicReferenceFieldUpdater2.get(c31741ffA00);
                }
            }
            if (c31741ffA00 instanceof C31941g0) {
                return (((C31941g0) c31741ffA00).A00 & i) == 0 && c31741ffA00.A04(c31741ff, i);
            }
            A01.set(c31741ff, c31741ffA00);
            atomicReferenceFieldUpdater = A00;
            atomicReferenceFieldUpdater.set(c31741ff, this);
        } while (!AbstractC31961g2.A00(c31741ffA00, this, c31741ff, atomicReferenceFieldUpdater));
        A01(c31741ff, this);
        return true;
    }

    public String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(new AbstractC31981g4(this) { // from class: X.1g3
        });
        sbA0l.append('@');
        AnonymousClass002.A1C(sbA0l, this);
        return sbA0l.toString();
    }
}
