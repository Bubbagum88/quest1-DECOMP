package X;

import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.concurrent.CancellationException;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0z9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13330z9 extends AbstractC13340zA implements InterfaceC12760y1 {
    /* JADX WARN: Removed duplicated region for block: B:10:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0029  */
    @Override // X.InterfaceC12410xG
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A6s(X.InterfaceC12550xa r8) {
        /*
            r7 = this;
            r6 = 1
            boolean r0 = r8 instanceof kotlin.coroutines.jvm.internal.KtCImplShape0S0201000
            if (r0 == 0) goto L81
            r3 = r8
            kotlin.coroutines.jvm.internal.KtCImplShape0S0201000 r3 = (kotlin.coroutines.jvm.internal.KtCImplShape0S0201000) r3
            int r0 = r3.A03
            if (r0 != r6) goto L81
            int r2 = r3.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L81
            int r2 = r2 - r1
            r3.A00 = r2
        L17:
            java.lang.Object r1 = r3.A01
            X.0wt r5 = X.EnumC12350wt.COROUTINE_SUSPENDED
            int r0 = r3.A00
            if (r0 == 0) goto L29
            if (r0 != r6) goto L87
            X.C12360wu.A00(r1)
        L24:
            X.0kB r1 = (X.C08250kB) r1
            java.lang.Object r1 = r1.A00
        L28:
            return r1
        L29:
            X.C12360wu.A00(r1)
            java.lang.Object r1 = r7.A07()
            X.0yP r4 = X.C13560zW.A05
            if (r1 == r4) goto L42
            boolean r0 = r1 instanceof X.C13410zH
            if (r0 == 0) goto L28
            X.0zH r1 = (X.C13410zH) r1
            java.lang.Throwable r0 = r1.A00
            X.0k9 r1 = new X.0k9
            r1.<init>(r0)
            return r1
        L42:
            r3.A00 = r6
            X.0xa r0 = X.C12680xr.A02(r3)
            X.0z1 r3 = X.C13320z8.A00(r0)
            X.0zD r1 = new X.0zD
            r1.<init>(r3)
        L51:
            boolean r0 = r7.A0B(r1)
            if (r0 == 0) goto L66
            X.0yp r0 = new X.0yp
            r0.<init>(r7, r1)
            r3.A0E(r0)
        L5f:
            java.lang.Object r1 = r3.A0A()
            if (r1 != r5) goto L24
            return r5
        L66:
            java.lang.Object r2 = r7.A07()
            boolean r0 = r2 instanceof X.C13410zH
            if (r0 == 0) goto L74
            X.0zH r2 = (X.C13410zH) r2
            r1.A0B(r2)
            goto L5f
        L74:
            if (r2 == r4) goto L51
            X.0kB r1 = new X.0kB
            r1.<init>(r2)
            int r0 = r3.A00
            X.C13250z1.A02(r1, r3, r0)
            goto L5f
        L81:
            kotlin.coroutines.jvm.internal.KtCImplShape0S0201000 r3 = new kotlin.coroutines.jvm.internal.KtCImplShape0S0201000
            r3.<init>(r7, r8)
            goto L17
        L87:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC13330z9.A6s(X.0xa):java.lang.Object");
    }

    private final Object A07() {
        Object A05;
        boolean z;
        C12940yP c12940yP;
        Object obj;
        C12940yP c12940yP2;
        if (this instanceof C13390zF) {
            C13390zF c13390zF = (C13390zF) this;
            ReentrantLock reentrantLock = c13390zF.A01;
            reentrantLock.lock();
            try {
                Object obj2 = c13390zF.A00;
                C12940yP c12940yP3 = C13560zW.A00;
                if (obj2 == c12940yP3) {
                    obj2 = c13390zF.A03();
                    if (obj2 == null) {
                        obj2 = C13560zW.A05;
                    }
                } else {
                    c13390zF.A00 = c12940yP3;
                }
                return obj2;
            } finally {
                reentrantLock.unlock();
            }
        }
        if (this instanceof C13350zB) {
            C13350zB c13350zB = (C13350zB) this;
            ReentrantLock reentrantLock2 = c13350zB.A03;
            reentrantLock2.lock();
            try {
                int i = c13350zB.A05;
                if (i == 0) {
                    A05 = c13350zB.A03();
                    if (A05 == null) {
                        A05 = C13560zW.A05;
                    }
                } else {
                    Object[] objArr = c13350zB.A01;
                    int i2 = c13350zB.A00;
                    A05 = objArr[i2];
                    AbstractC13490zP abstractC13490zP = null;
                    objArr[i2] = null;
                    c13350zB.A05 = i - 1;
                    Object obj3 = C13560zW.A05;
                    boolean z2 = false;
                    if (i == c13350zB.A02) {
                        while (true) {
                            AbstractC13490zP A052 = c13350zB.A05();
                            if (A052 == null) {
                                break;
                            }
                            boolean z3 = A052 instanceof C13360zC;
                            if (z3) {
                                C13250z1 c13250z1 = ((C13360zC) A052).A01;
                                C0UD c0ud = C0UD.A00;
                                c12940yP2 = null;
                                while (true) {
                                    Object obj4 = c13250z1._state;
                                    if (!(obj4 instanceof InterfaceC03720Tx)) {
                                        break;
                                    }
                                    if (C13250z1.A04.compareAndSet(c13250z1, obj4, C13250z1.A00(c0ud, (InterfaceC03720Tx) obj4, ((AbstractC13280z4) c13250z1).A00))) {
                                        C13250z1.A05(c13250z1);
                                        c12940yP2 = C13780zt.A00;
                                        break;
                                    }
                                }
                            } else {
                                c12940yP2 = A052 instanceof C13410zH ? C13780zt.A00 : C13780zt.A00;
                            }
                            if (c12940yP2 != null) {
                                obj3 = z3 ? ((C13360zC) A052).A00 : A052 instanceof C13410zH ? A052 : ((C13420zI) A052).A00;
                                abstractC13490zP = A052;
                                z2 = true;
                            } else {
                                abstractC13490zP = A052;
                            }
                        }
                    }
                    if (obj3 != obj3 && !(obj3 instanceof C13410zH)) {
                        c13350zB.A05 = i;
                        Object[] objArr2 = c13350zB.A01;
                        objArr2[(c13350zB.A00 + i) % objArr2.length] = obj3;
                    }
                    c13350zB.A00 = (c13350zB.A00 + 1) % c13350zB.A01.length;
                    if (z2) {
                        C0U5.A03(abstractC13490zP);
                        if (abstractC13490zP instanceof C13360zC) {
                            C13250z1 c13250z12 = ((C13360zC) abstractC13490zP).A01;
                            C13250z1.A06(c13250z12, ((AbstractC13280z4) c13250z12).A00);
                            return A05;
                        }
                    }
                }
            } finally {
                reentrantLock2.unlock();
            }
        } else {
            do {
                A05 = A05();
                if (A05 == null) {
                    return C13560zW.A05;
                }
                z = A05 instanceof C13360zC;
                if (z) {
                    C13250z1 c13250z13 = ((C13360zC) A05).A01;
                    C0UD c0ud2 = C0UD.A00;
                    c12940yP = null;
                    do {
                        obj = c13250z13._state;
                        if (!(obj instanceof InterfaceC03720Tx)) {
                            break;
                        }
                    } while (!C13250z1.A04.compareAndSet(c13250z13, obj, C13250z1.A00(c0ud2, (InterfaceC03720Tx) obj, ((AbstractC13280z4) c13250z13).A00)));
                    C13250z1.A05(c13250z13);
                }
                c12940yP = C13780zt.A00;
            } while (c12940yP == null);
            if (z) {
                C13250z1 c13250z14 = ((C13360zC) A05).A01;
                C13250z1.A06(c13250z14, ((AbstractC13280z4) c13250z14).A00);
            }
            if (z) {
                return ((C13360zC) A05).A00;
            }
            if (!(A05 instanceof C13410zH)) {
                return ((C13420zI) A05).A00;
            }
        }
        return A05;
    }

    public final boolean A09() {
        if ((this instanceof C12790y4) || (this instanceof C13400zG)) {
            return true;
        }
        return this instanceof C13390zF ? AnonymousClass000.A1W(((C13390zF) this).A00, C13560zW.A00) : AnonymousClass000.A1Q(((C13350zB) this).A05);
    }

    public boolean A0A() {
        C13410zH c13410zH;
        C13380zE A04 = this.A00.A04();
        if ((A04 instanceof C13410zH) && (c13410zH = (C13410zH) A04) != null) {
            AbstractC13340zA.A00(c13410zH);
            if (A09()) {
                return true;
            }
        }
        return false;
    }

    public boolean A0B(AbstractC13500zQ abstractC13500zQ) {
        C13380zE A05;
        int A02;
        boolean z = (this instanceof C12790y4) || (this instanceof C13400zG);
        C13380zE c13380zE = this.A00;
        if (!z) {
            C13580zY c13580zY = new C13580zY(this, abstractC13500zQ);
            do {
                C13380zE A052 = c13380zE.A05();
                if (!(!(A052 instanceof AbstractC13490zP))) {
                    return false;
                }
                A02 = A052.A02(c13580zY, abstractC13500zQ, c13380zE);
                if (A02 != 1) {
                }
            } while (A02 != 2);
            return false;
        }
        do {
            A05 = c13380zE.A05();
            if (!(!(A05 instanceof AbstractC13490zP))) {
                return false;
            }
        } while (!A05.A0A(abstractC13500zQ, c13380zE));
        return true;
    }

    @Override // X.AbstractC13340zA
    public final InterfaceC13610zb A04() {
        return super.A04();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v7 */
    /* JADX WARN: Type inference failed for: r2v8 */
    /* JADX WARN: Type inference failed for: r2v9 */
    public void A08(boolean z) {
        AbstractC13490zP abstractC13490zP;
        C13410zH A03 = A03();
        if (A03 == null) {
            throw AnonymousClass000.A0G("Cannot happen");
        }
        AbstractCollection abstractCollection = 0;
        while (true) {
            C13380zE A05 = A03.A05();
            if (A05 instanceof C13620zc) {
                break;
            }
            if (!A05.A09()) {
                ((C13550zV) A05.A03()).A00.A07();
            } else if (abstractCollection == 0) {
                abstractCollection = A05;
            } else if (abstractCollection instanceof ArrayList) {
                abstractCollection.add(A05);
            } else {
                ArrayList A0Q = AnonymousClass001.A0Q(4);
                A0Q.add(abstractCollection);
                A0Q.add(A05);
                abstractCollection = A0Q;
            }
        }
        if (this instanceof C13400zG) {
            if (abstractCollection == 0) {
                return;
            }
            if (abstractCollection instanceof ArrayList) {
                AbstractList abstractList = (AbstractList) abstractCollection;
                int size = abstractList.size() - 1;
                if (size < 0) {
                    return;
                }
                while (true) {
                    int i = size - 1;
                    AbstractC13490zP abstractC13490zP2 = (AbstractC13490zP) abstractList.get(size);
                    if (!(abstractC13490zP2 instanceof C13420zI)) {
                        abstractC13490zP2.A0B(A03);
                    }
                    if (i < 0) {
                        return;
                    } else {
                        size = i;
                    }
                }
            } else {
                abstractC13490zP = (AbstractC13490zP) abstractCollection;
                if (abstractC13490zP instanceof C13420zI) {
                    return;
                }
            }
        } else {
            if (abstractCollection == 0) {
                return;
            }
            if (abstractCollection instanceof ArrayList) {
                AbstractList abstractList2 = (AbstractList) abstractCollection;
                int size2 = abstractList2.size() - 1;
                if (size2 < 0) {
                    return;
                }
                while (true) {
                    int i2 = size2 - 1;
                    ((AbstractC13490zP) abstractList2.get(size2)).A0B(A03);
                    if (i2 < 0) {
                        return;
                    } else {
                        size2 = i2;
                    }
                }
            } else {
                abstractC13490zP = (AbstractC13490zP) abstractCollection;
            }
        }
        abstractC13490zP.A0B(A03);
    }

    @Override // X.InterfaceC12410xG
    public final void A1b(CancellationException cancellationException) {
        if (A0A()) {
            return;
        }
        if (cancellationException == null) {
            cancellationException = new CancellationException(C0U5.A00(AnonymousClass000.A0J(this), " was cancelled"));
        }
        A08(A1i(cancellationException));
    }
}
