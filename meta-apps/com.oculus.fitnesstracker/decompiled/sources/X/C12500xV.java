package X;

import java.io.Serializable;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* renamed from: X.0xV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12500xV implements InterfaceC12520xX, Serializable {
    public final InterfaceC12540xZ element;
    public final InterfaceC12520xX left;

    private final Object writeReplace() {
        int i = 2;
        C12500xV c12500xV = this;
        while (true) {
            InterfaceC12520xX interfaceC12520xX = c12500xV.left;
            if (!(interfaceC12520xX instanceof C12500xV) || (c12500xV = (C12500xV) interfaceC12520xX) == null) {
                break;
            }
            i++;
        }
        final InterfaceC12520xX[] interfaceC12520xXArr = new InterfaceC12520xX[i];
        C0U4 c0u4 = new C0U4();
        A2X(C0UD.A00, new C12510xW(c0u4, interfaceC12520xXArr));
        if (c0u4.element == i) {
            return new Serializable(interfaceC12520xXArr) { // from class: X.0xY
                public static final long serialVersionUID = 0;
                public final InterfaceC12520xX[] elements;

                private final Object readResolve() {
                    InterfaceC12520xX[] interfaceC12520xXArr2 = this.elements;
                    InterfaceC12520xX interfaceC12520xX2 = C12340ws.A00;
                    for (InterfaceC12520xX interfaceC12520xX3 : interfaceC12520xXArr2) {
                        interfaceC12520xX2 = interfaceC12520xX2.A6e(interfaceC12520xX3);
                    }
                    return interfaceC12520xX2;
                }

                {
                    this.elements = interfaceC12520xXArr;
                }
            };
        }
        throw AnonymousClass000.A0G("Check failed.");
    }

    @Override // X.InterfaceC12520xX
    public final Object A2X(Object obj, InterfaceC01550Fe interfaceC01550Fe) {
        C0U5.A04(interfaceC01550Fe, 1);
        return interfaceC01550Fe.invoke(this.left.A2X(obj, interfaceC01550Fe), this.element);
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12540xZ A2b(C0UB c0ub) {
        C0U5.A04(c0ub, 0);
        C12500xV c12500xV = this;
        while (true) {
            InterfaceC12540xZ A2b = c12500xV.element.A2b(c0ub);
            if (A2b != null) {
                return A2b;
            }
            InterfaceC12520xX interfaceC12520xX = c12500xV.left;
            if (!(interfaceC12520xX instanceof C12500xV)) {
                return interfaceC12520xX.A2b(c0ub);
            }
            c12500xV = (C12500xV) interfaceC12520xX;
        }
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A52(C0UB c0ub) {
        C0U5.A04(c0ub, 0);
        if (this.element.A2b(c0ub) != null) {
            return this.left;
        }
        InterfaceC12520xX A52 = this.left.A52(c0ub);
        return A52 == this.left ? this : A52 == C12340ws.A00 ? this.element : new C12500xV(this.element, A52);
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A6e(InterfaceC12520xX interfaceC12520xX) {
        C0U5.A04(interfaceC12520xX, 1);
        return interfaceC12520xX != C12340ws.A00 ? (InterfaceC12520xX) interfaceC12520xX.A2X(this, new KtLambdaShape0S0000000(1)) : this;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C12500xV)) {
            return false;
        }
        C12500xV c12500xV = (C12500xV) obj;
        int i = 2;
        C12500xV c12500xV2 = c12500xV;
        while (true) {
            InterfaceC12520xX interfaceC12520xX = c12500xV2.left;
            if (!(interfaceC12520xX instanceof C12500xV) || (c12500xV2 = (C12500xV) interfaceC12520xX) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C12500xV c12500xV3 = this;
        while (true) {
            InterfaceC12520xX interfaceC12520xX2 = c12500xV3.left;
            if (!(interfaceC12520xX2 instanceof C12500xV) || (c12500xV3 = (C12500xV) interfaceC12520xX2) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        C12500xV c12500xV4 = this;
        while (true) {
            InterfaceC12540xZ interfaceC12540xZ = c12500xV4.element;
            if (!C0U5.A09(c12500xV.A2b(interfaceC12540xZ.A3A()), interfaceC12540xZ)) {
                return false;
            }
            InterfaceC12520xX interfaceC12520xX3 = c12500xV4.left;
            if (!(interfaceC12520xX3 instanceof C12500xV)) {
                C0U5.A05(interfaceC12520xX3, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                InterfaceC12540xZ interfaceC12540xZ2 = (InterfaceC12540xZ) interfaceC12520xX3;
                return C0U5.A09(c12500xV.A2b(interfaceC12540xZ2.A3A()), interfaceC12540xZ2);
            }
            c12500xV4 = (C12500xV) interfaceC12520xX3;
        }
    }

    public final int hashCode() {
        return C06920gn.A08(this.element, this.left.hashCode());
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[");
        A0h.append((String) A2X("", new KtLambdaShape0S0000000(0)));
        return C06910gm.A0o(A0h, ']');
    }

    public C12500xV(InterfaceC12540xZ interfaceC12540xZ, InterfaceC12520xX interfaceC12520xX) {
        C06910gm.A1E(interfaceC12520xX, interfaceC12540xZ);
        this.left = interfaceC12520xX;
        this.element = interfaceC12540xZ;
    }
}
