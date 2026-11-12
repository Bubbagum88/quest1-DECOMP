package X;

import androidx.room.TriggerBasedInvalidationTracker;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1e9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30971e9<T> implements InterfaceC31131eV<T> {
    public final int A00;
    public final Integer A01;
    public final InterfaceC31911fw A02;

    public AbstractC30971e9(Integer num, InterfaceC31911fw interfaceC31911fw, int i) {
        this.A02 = interfaceC31911fw;
        this.A00 = i;
        this.A01 = num;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1eM<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    public abstract Object A00(InterfaceC17170qF interfaceC17170qF, InterfaceC31061eM interfaceC31061eM);

    public InterfaceC31051eK<T> A01(InterfaceC11790fN interfaceC11790fN) {
        InterfaceC31911fw interfaceC31911fw = this.A02;
        int i = this.A00;
        if (i == -3) {
            i = -2;
        }
        Integer num = this.A01;
        Integer num2 = C1VU.A0C;
        C2O2 c223712k = new C223712k(this, (TriggerBasedInvalidationTracker) null, (InterfaceC17170qF<? super C223712k>) 28);
        C30991eB c30991eB = new C30991eB(AbstractC30941e5.A01(interfaceC31911fw, interfaceC11790fN), C1eI.A00(num, i));
        c30991eB.A0R(num2, c30991eB, c223712k);
        return c30991eB;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0yO<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    @Override // X.InterfaceC21110y8
    public Object A2g(InterfaceC17170qF interfaceC17170qF, InterfaceC21250yO interfaceC21250yO) {
        C12X c12x = new C12X((Object) interfaceC21250yO, (C31501fB) this, (C31101eR) null, (InterfaceC17170qF<? super C12X>) 12);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = AbstractC31711fc.A00;
        C1e0 c1e0 = new C1e0(interfaceC17170qF, interfaceC17170qF.A6G());
        Object objA00 = AbstractC30881dy.A00(c1e0, c12x, c1e0, true);
        return objA00 != EnumC11810fP.A02 ? C2RN.A00 : objA00;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001c A[PHI: r1
  0x001c: PHI (r1v10 int) = (r1v9 int), (r1v9 int), (r1v11 int) binds: [B:6:0x000f, B:9:0x0014, B:11:0x001a] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.InterfaceC31131eV
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC21110y8 A59(java.lang.Integer r5, X.InterfaceC31911fw r6, int r7) {
        /*
            r4 = this;
            X.1fw r3 = r4.A02
            X.1fw r2 = r6.AIe(r3)
            java.lang.Integer r0 = X.C1VU.A00
            if (r5 != r0) goto L1f
            int r1 = r4.A00
            r0 = -3
            if (r1 == r0) goto L1d
            if (r7 == r0) goto L1c
            r0 = -2
            if (r1 == r0) goto L1d
            if (r7 == r0) goto L1c
            int r1 = r1 + r7
            r7 = 2147483647(0x7fffffff, float:NaN)
            if (r1 < 0) goto L1d
        L1c:
            r7 = r1
        L1d:
            java.lang.Integer r5 = r4.A01
        L1f:
            boolean r0 = X.C12060fs.areEqual(r2, r3)
            if (r0 == 0) goto L2e
            int r0 = r4.A00
            if (r7 != r0) goto L2e
            java.lang.Integer r0 = r4.A01
            if (r5 != r0) goto L2e
            return r4
        L2e:
            r1 = r4
            boolean r0 = r4 instanceof X.C30981eA
            if (r0 == 0) goto L3d
            X.1eA r1 = (X.C30981eA) r1
            java.lang.Iterable<X.0y8<T>> r0 = r1.A00
            X.1eA r1 = new X.1eA
            r1.<init>(r5, r0, r2, r7)
            return r1
        L3d:
            boolean r0 = r4 instanceof X.C21270yQ
            if (r0 == 0) goto L4b
            X.1e8 r1 = (X.AbstractC30961e8) r1
            X.0y8<S> r0 = r1.A00
            X.0yQ r1 = new X.0yQ
            r1.<init>(r5, r2, r0, r7)
            return r1
        L4b:
            X.1eD r1 = (X.C31001eD) r1
            boolean r0 = r1 instanceof X.C31011eE
            if (r0 == 0) goto L5b
            X.1eE r1 = (X.C31011eE) r1
            X.2O2<X.1eM<? super T>, X.0qF<? super X.2RN>, java.lang.Object> r0 = r1.A00
            X.1eE r1 = new X.1eE
            r1.<init>(r5, r2, r0, r7)
            return r1
        L5b:
            X.2O2<X.1eM<? super T>, X.0qF<? super X.2RN>, java.lang.Object> r0 = r1.A00
            X.1eD r1 = new X.1eD
            r1.<init>(r5, r2, r0, r7)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC30971e9.A59(java.lang.Integer, X.1fw, int):X.0y8");
    }

    public String toString() {
        String str;
        ArrayList arrayListA0u = AnonymousClass000.A0u(4);
        InterfaceC31911fw interfaceC31911fw = this.A02;
        if (interfaceC31911fw != C31781fj.A00) {
            arrayListA0u.add(AnonymousClass003.A0c("context=", interfaceC31911fw));
        }
        int i = this.A00;
        if (i != -3) {
            arrayListA0u.add(AbstractC10410d4.A0C("capacity=", i));
        }
        Integer num = this.A01;
        if (num != C1VU.A00) {
            if (num != null) {
                switch (num.intValue()) {
                    case 1:
                        str = "DROP_OLDEST";
                        break;
                    case 2:
                        str = "DROP_LATEST";
                        break;
                    default:
                        str = "SUSPEND";
                        break;
                }
            } else {
                str = "null";
            }
            arrayListA0u.add(AbstractC10410d4.A0G("onBufferOverflow=", str));
        }
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AnonymousClass002.A1D(sbA0l, this);
        sbA0l.append('[');
        sbA0l.append(AbstractC11420ej.A0A(", ", "", "", arrayListA0u, null));
        return AnonymousClass002.A0p(sbA0l);
    }
}
