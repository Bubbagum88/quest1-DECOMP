package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;

/* renamed from: X.1hF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32661hF implements InterfaceC31911fw, Serializable {
    public final InterfaceC32671hG element;
    public final InterfaceC31911fw left;

    public C32661hF(InterfaceC32671hG interfaceC32671hG, InterfaceC31911fw interfaceC31911fw) {
        C12060fs.A0P(interfaceC31911fw, 0);
        C12060fs.A0P(interfaceC32671hG, 1);
        this.left = interfaceC31911fw;
        this.element = interfaceC32671hG;
    }

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() {
        int i = 2;
        C32661hF c32661hF = this;
        while (true) {
            InterfaceC31911fw interfaceC31911fw = c32661hF.left;
            if (!(interfaceC31911fw instanceof C32661hF) || (c32661hF = (C32661hF) interfaceC31911fw) == null) {
                break;
            }
            i++;
        }
        final InterfaceC31911fw[] interfaceC31911fwArr = new InterfaceC31911fw[i];
        final C0H1 c0h1 = new C0H1();
        A55(C2RN.A00, new C2O2() { // from class: X.1hI
            /* JADX WARN: Multi-variable type inference failed */
            @Override // X.C2O2
            public final Object ABF(Object obj, Object obj2) {
                InterfaceC31911fw[] interfaceC31911fwArr2 = interfaceC31911fwArr;
                C0H1 c0h12 = c0h1;
                C12060fs.A0P(obj2, 3);
                int i2 = c0h12.element;
                c0h12.element = i2 + 1;
                interfaceC31911fwArr2[i2] = obj2;
                return C2RN.A00;
            }
        });
        if (c0h1.element == i) {
            return new Serializable(interfaceC31911fwArr) { // from class: X.1hH
                public static final long serialVersionUID = 0;
                public final InterfaceC31911fw[] elements;

                {
                    this.elements = interfaceC31911fwArr;
                }

                private final Object readResolve() {
                    InterfaceC31911fw[] interfaceC31911fwArr2 = this.elements;
                    InterfaceC31911fw interfaceC31911fwAIe = C31781fj.A00;
                    for (InterfaceC31911fw interfaceC31911fw2 : interfaceC31911fwArr2) {
                        interfaceC31911fwAIe = interfaceC31911fwAIe.AIe(interfaceC31911fw2);
                    }
                    return interfaceC31911fwAIe;
                }
            };
        }
        throw AnonymousClass000.A0Y("Check failed.");
    }

    @Override // X.InterfaceC31911fw
    public final <R> R A55(R r, C2O2<? super R, ? super InterfaceC32671hG, ? extends R> c2o2) {
        C12060fs.A0P(c2o2, 1);
        return c2o2.ABF((Object) this.left.A55(r, c2o2), this.element);
    }

    @Override // X.InterfaceC31911fw
    public final <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        C12060fs.A0P(interfaceC32521gy, 0);
        C32661hF c32661hF = this;
        while (true) {
            E e = (E) c32661hF.element.A5E(interfaceC32521gy);
            if (e != null) {
                return e;
            }
            InterfaceC31911fw interfaceC31911fw = c32661hF.left;
            if (!(interfaceC31911fw instanceof C32661hF)) {
                return (E) interfaceC31911fw.A5E(interfaceC32521gy);
            }
            c32661hF = (C32661hF) interfaceC31911fw;
        }
    }

    @Override // X.InterfaceC31911fw
    public final InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        InterfaceC31911fw interfaceC31911fw;
        C12060fs.A0P(interfaceC32521gy, 0);
        if (this.element.A5E(interfaceC32521gy) != null) {
            return this.left;
        }
        InterfaceC31911fw interfaceC31911fwACn = this.left.ACn(interfaceC32521gy);
        if (interfaceC31911fwACn == this.left) {
            interfaceC31911fw = this;
        } else {
            if (interfaceC31911fwACn != C31781fj.A00) {
                return new C32661hF(this.element, interfaceC31911fwACn);
            }
            interfaceC31911fw = this.element;
        }
        return interfaceC31911fw;
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ InterfaceC31911fw AIe(InterfaceC31911fw interfaceC31911fw) {
        C12060fs.A0P(interfaceC31911fw, 1);
        return interfaceC31911fw != C31781fj.A00 ? (InterfaceC31911fw) interfaceC31911fw.A55(this, new C03980Gx(1)) : this;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C32661hF)) {
            return false;
        }
        C32661hF c32661hF = (C32661hF) obj;
        int i = 2;
        C32661hF c32661hF2 = c32661hF;
        while (true) {
            InterfaceC31911fw interfaceC31911fw = c32661hF2.left;
            if (!(interfaceC31911fw instanceof C32661hF) || (c32661hF2 = (C32661hF) interfaceC31911fw) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C32661hF c32661hF3 = this;
        while (true) {
            InterfaceC31911fw interfaceC31911fw2 = c32661hF3.left;
            if (!(interfaceC31911fw2 instanceof C32661hF) || (c32661hF3 = (C32661hF) interfaceC31911fw2) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        C32661hF c32661hF4 = this;
        while (true) {
            InterfaceC32671hG interfaceC32671hG = c32661hF4.element;
            if (!C12060fs.areEqual(c32661hF.A5E(interfaceC32671hG.A7s()), interfaceC32671hG)) {
                return false;
            }
            InterfaceC31911fw interfaceC31911fw3 = c32661hF4.left;
            if (!(interfaceC31911fw3 instanceof C32661hF)) {
                C12060fs.A0Y(interfaceC31911fw3, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                InterfaceC32671hG interfaceC32671hG2 = (InterfaceC32671hG) interfaceC31911fw3;
                return C12060fs.areEqual(c32661hF.A5E(interfaceC32671hG2.A7s()), interfaceC32671hG2);
            }
            c32661hF4 = (C32661hF) interfaceC31911fw3;
        }
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.element, this.left.hashCode());
    }

    public final String toString() {
        return AbstractC10410d4.A0H("[", (String) A55("", new C03980Gx(0)), ']');
    }
}
