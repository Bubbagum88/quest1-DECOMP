package X;

import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0zA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13340zA implements C0xC {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC13340zA.class, Object.class, "onCloseHandler");
    public final C13620zc A00 = new C13620zc();
    public volatile /* synthetic */ Object onCloseHandler = null;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v4 */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    public static final void A00(C13410zH c13410zH) {
        AbstractCollection abstractCollection = 0;
        while (true) {
            C13380zE A05 = c13410zH.A05();
            if (!(A05 instanceof AbstractC13500zQ)) {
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
        if (abstractCollection == 0) {
            return;
        }
        if (!(abstractCollection instanceof ArrayList)) {
            ((AbstractC13500zQ) abstractCollection).A0B(c13410zH);
            return;
        }
        AbstractList abstractList = (AbstractList) abstractCollection;
        int size = abstractList.size() - 1;
        if (size < 0) {
            return;
        }
        while (true) {
            int i = size - 1;
            ((AbstractC13500zQ) abstractList.get(size)).A0B(c13410zH);
            if (i < 0) {
                return;
            } else {
                size = i;
            }
        }
    }

    public Object A02(AbstractC13490zP abstractC13490zP) {
        C13380zE A05;
        int A02;
        boolean z = this instanceof C12790y4;
        C13380zE c13380zE = this.A00;
        if (z) {
            do {
                A05 = c13380zE.A05();
                if (!(A05 instanceof InterfaceC13610zb)) {
                }
            } while (!A05.A0A(abstractC13490zP, c13380zE));
            return null;
        }
        C13570zX c13570zX = new C13570zX(this, abstractC13490zP);
        do {
            A05 = c13380zE.A05();
            if (!(A05 instanceof InterfaceC13610zb)) {
                A02 = A05.A02(c13570zX, abstractC13490zP, c13380zE);
                if (A02 == 1) {
                    return null;
                }
            }
        } while (A02 != 2);
        return C13560zW.A01;
        return A05;
    }

    public final C13410zH A03() {
        C13410zH c13410zH;
        C13380zE A05 = this.A00.A05();
        if (!(A05 instanceof C13410zH) || (c13410zH = (C13410zH) A05) == null) {
            return null;
        }
        A00(c13410zH);
        return c13410zH;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1, types: [X.0zE] */
    /* JADX WARN: Type inference failed for: r2v2 */
    /* JADX WARN: Type inference failed for: r2v3 */
    public InterfaceC13610zb A04() {
        ?? r2;
        C13380zE A06;
        C13620zc c13620zc = this.A00;
        while (true) {
            r2 = (C13380zE) c13620zc.A03();
            if (r2 != c13620zc && (r2 instanceof InterfaceC13610zb)) {
                if (((r2 instanceof C13410zH) && !r2.A08()) || (A06 = r2.A06()) == null) {
                    break;
                }
                A06.A07();
            } else {
                break;
            }
        }
        r2 = 0;
        return (InterfaceC13610zb) r2;
    }

    public final AbstractC13490zP A05() {
        C13380zE c13380zE;
        C13380zE A06;
        C13620zc c13620zc = this.A00;
        while (true) {
            c13380zE = (C13380zE) c13620zc.A03();
            if (c13380zE != c13620zc && (c13380zE instanceof AbstractC13490zP)) {
                if (((c13380zE instanceof C13410zH) && !c13380zE.A08()) || (A06 = c13380zE.A06()) == null) {
                    break;
                }
                A06.A07();
            } else {
                break;
            }
        }
        c13380zE = null;
        return (AbstractC13490zP) c13380zE;
    }

    public final boolean A06() {
        if (this instanceof C12790y4) {
            return true;
        }
        if ((this instanceof C13400zG) || (this instanceof C13390zF)) {
            return false;
        }
        C13350zB c13350zB = (C13350zB) this;
        if (c13350zB.A05 != c13350zB.A02) {
            return false;
        }
        EnumC12390xD enumC12390xD = EnumC12390xD.SUSPEND;
        return true;
    }

    @Override // X.C0xC
    public final boolean A1i(Throwable th) {
        boolean z;
        Object obj;
        C12940yP c12940yP;
        C13410zH c13410zH = new C13410zH(th);
        C13380zE c13380zE = this.A00;
        while (true) {
            C13380zE A05 = c13380zE.A05();
            z = true;
            if (!(!(A05 instanceof C13410zH))) {
                z = false;
                c13410zH = (C13410zH) c13380zE.A05();
                break;
            }
            if (A05.A0A(c13410zH, c13380zE)) {
                break;
            }
        }
        A00(c13410zH);
        if (z && (obj = this.onCloseHandler) != null && obj != (c12940yP = C13560zW.A02) && A01.compareAndSet(this, obj, c12940yP)) {
            C03740Tz.A00(obj, 1);
            ((InterfaceC01580Fh) obj).invoke(th);
        }
        return z;
    }

    public Object A01(Object obj) {
        InterfaceC13610zb A04;
        do {
            A04 = A04();
            if (A04 == null) {
                return C13560zW.A03;
            }
        } while (A04.A8A(obj, null) == null);
        A04.A1k(obj);
        return A04.A3O();
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x006d, code lost:
    
        throw X.AnonymousClass000.A0G(X.C0U5.A00(r0, r1));
     */
    @Override // X.C0xC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A7I(java.lang.Object r6, X.InterfaceC12550xa r7) {
        /*
            r5 = this;
            java.lang.Object r0 = r5.A01(r6)
            X.0yP r4 = X.C13560zW.A04
            if (r0 == r4) goto L80
            X.0xa r0 = X.C12680xr.A02(r7)
            X.0z1 r3 = X.C13320z8.A00(r0)
        L10:
            X.0zc r0 = r5.A00
            X.0zE r0 = r0.A04()
            boolean r0 = r0 instanceof X.InterfaceC13610zb
            if (r0 != 0) goto L40
            boolean r0 = r5.A06()
            if (r0 == 0) goto L40
            X.0zC r2 = new X.0zC
            r2.<init>(r6, r3)
            java.lang.Object r1 = r5.A02(r2)
            if (r1 != 0) goto L57
            X.0yq r0 = new X.0yq
            r0.<init>(r2)
            r3.A0E(r0)
        L33:
            java.lang.Object r1 = r3.A0A()
            X.0wt r0 = X.EnumC12350wt.COROUTINE_SUSPENDED
            if (r1 == r0) goto L3d
            X.0UD r1 = X.C0UD.A00
        L3d:
            if (r1 != r0) goto L80
            return r1
        L40:
            java.lang.Object r1 = r5.A01(r6)
            if (r1 != r4) goto L4c
            X.0UD r0 = X.C0UD.A00
            r3.resumeWith(r0)
            goto L33
        L4c:
            X.0yP r0 = X.C13560zW.A03
            if (r1 == r0) goto L10
            boolean r0 = r1 instanceof X.C13410zH
            if (r0 != 0) goto L6e
            java.lang.String r0 = "offerInternal returned "
            goto L65
        L57:
            boolean r0 = r1 instanceof X.C13410zH
            if (r0 != 0) goto L6e
            X.0yP r0 = X.C13560zW.A01
            if (r1 == r0) goto L40
            boolean r0 = r1 instanceof X.AbstractC13500zQ
            if (r0 != 0) goto L40
            java.lang.String r0 = "enqueueSend returned "
        L65:
            java.lang.String r0 = X.C0U5.A00(r0, r1)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        L6e:
            X.0zH r1 = (X.C13410zH) r1
            A00(r1)
            java.lang.Throwable r0 = r1.A00
            if (r0 != 0) goto L7c
            X.0zi r0 = new X.0zi
            r0.<init>()
        L7c:
            X.C0wV.A00(r0, r3)
            goto L33
        L80:
            X.0UD r1 = X.C0UD.A00
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC13340zA.A7I(java.lang.Object, X.0xa):java.lang.Object");
    }

    @Override // X.C0xC
    public final Object A8B(Object obj) {
        C13410zH c13410zH;
        Object A012 = A01(obj);
        if (A012 == C13560zW.A04) {
            return C0UD.A00;
        }
        if (A012 == C13560zW.A03) {
            c13410zH = A03();
            if (c13410zH == null) {
                return C08250kB.A01;
            }
        } else {
            if (!(A012 instanceof C13410zH)) {
                throw AnonymousClass000.A0G(C0U5.A00("trySend returned ", A012));
            }
            c13410zH = (C13410zH) A012;
        }
        A00(c13410zH);
        Throwable th = c13410zH.A00;
        if (th == null) {
            th = new C13680zi();
        }
        return new C08230k9(th);
    }

    public final String toString() {
        String obj;
        String str;
        StringBuilder A0h;
        StringBuilder A0e = AnonymousClass000.A0e();
        C06910gm.A1I(this, A0e);
        A0e.append('{');
        C13380zE c13380zE = this.A00;
        C13380zE A04 = c13380zE.A04();
        if (A04 == c13380zE) {
            obj = "EmptyQueue";
        } else {
            obj = A04 instanceof C13410zH ? A04.toString() : A04 instanceof AbstractC13500zQ ? "ReceiveQueued" : A04 instanceof AbstractC13490zP ? "SendQueued" : C0U5.A00("UNEXPECTED:", A04);
            C13380zE A05 = c13380zE.A05();
            if (A05 != A04) {
                int i = 0;
                for (C13380zE c13380zE2 = (C13380zE) c13380zE.A03(); !C0U5.A09(c13380zE2, c13380zE); c13380zE2 = c13380zE2.A04()) {
                    if (c13380zE2 != null) {
                        i++;
                    }
                }
                obj = C000200j.A08(i, obj, ",queueSize=");
                if (A05 instanceof C13410zH) {
                    obj = C06910gm.A0j(A05, ",closedForSend=", AnonymousClass000.A0g(obj));
                }
            }
        }
        A0e.append(obj);
        A0e.append('}');
        if (this instanceof C13390zF) {
            A0h = AnonymousClass000.A0h("(value=");
            A0h.append(((C13390zF) this).A00);
        } else {
            if (!(this instanceof C13350zB)) {
                str = "";
                return AnonymousClass000.A0P(str, A0e);
            }
            C13350zB c13350zB = (C13350zB) this;
            A0h = AnonymousClass000.A0h("(buffer:capacity=");
            A0h.append(c13350zB.A02);
            A0h.append(",size=");
            A0h.append(c13350zB.A05);
        }
        str = C06910gm.A0o(A0h, ')');
        return AnonymousClass000.A0P(str, A0e);
    }
}
