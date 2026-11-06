package kotlin;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.List;

/* renamed from: X.0To, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02480To implements InterfaceC02370Ta, Serializable {
    @java.lang.Deprecated
    public C02000Qs A03(C0TH c0th) {
        return null;
    }

    public AnonymousClass032 A04(C0TH c0th) {
        return null;
    }

    public C0Ah A06(C0TI c0ti) {
        return null;
    }

    public C03170a4 A07(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public C03170a4 A08(AbstractC02740Va abstractC02740Va, C03170a4 c03170a4) {
        return c03170a4;
    }

    public InterfaceC04110ii<?> A09(C0TI c0ti, InterfaceC04110ii<?> interfaceC04110ii) {
        return interfaceC04110ii;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0TI;LX/0Tk;)LX/0DN<*>; */
    public C0DN A0A(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TI c0ti) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0TH;LX/0Tk;)LX/0DN<*>; */
    public C0DN A0B(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TH c0th) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0TH;LX/0Tk;)LX/0DN<*>; */
    public C0DN A0C(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TH c0th) {
        return null;
    }

    public AbstractC04750kv A0D(C0TH c0th) {
        return null;
    }

    public Boolean A0E(C0TI c0ti) {
        return null;
    }

    public Boolean A0F(C0TI c0ti) {
        return null;
    }

    public Boolean A0G(C0TI c0ti) {
        return null;
    }

    public Boolean A0H(C0TH c0th) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Va;LX/0Tk;)Ljava/lang/Class<*>; */
    public Class A0I(AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Va;LX/0Tk;)Ljava/lang/Class<*>; */
    public Class A0J(AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Va;LX/0Tk;)Ljava/lang/Class<*>; */
    public Class A0K(AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public Class<?> A0L(C0TI c0ti) {
        return null;
    }

    public Object A0M(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public Object A0N(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public Object A0O(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public Object A0P(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public Object A0Q(C0TI c0ti) {
        return null;
    }

    public Object A0R(C0TI c0ti) {
        return null;
    }

    public Object A0S(C0TH c0th) {
        return null;
    }

    public Object A0T(C0TH c0th) {
        return null;
    }

    public String A0U(C0TI c0ti) {
        return null;
    }

    @java.lang.Deprecated
    public String A0V(C0CV c0cv) {
        return null;
    }

    @java.lang.Deprecated
    public String A0W(C08B c08b) {
        return null;
    }

    @java.lang.Deprecated
    public String A0X(C08B c08b) {
        return null;
    }

    @java.lang.Deprecated
    public String A0Y(C0CU c0cu) {
        return null;
    }

    public List<C04X> A0Z(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public boolean A0a(AbstractC02740Va abstractC02740Va) {
        return false;
    }

    public boolean A0b(C0TH c0th) {
        return false;
    }

    public boolean A0c(C08B c08b) {
        return false;
    }

    public boolean A0d(C08B c08b) {
        return false;
    }

    public boolean A0e(C08B c08b) {
        return false;
    }

    public boolean A0f(Annotation annotation) {
        return false;
    }

    public Class<?>[] A0g(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public String[] A0h(AbstractC02740Va abstractC02740Va) {
        return null;
    }

    public String[] A0i(C0TI c0ti) {
        return null;
    }

    public C02000Qs A02(AbstractC02740Va abstractC02740Va) {
        if (abstractC02740Va instanceof C0TH) {
            return A03((C0TH) abstractC02740Va);
        }
        return null;
    }

    public C07S A05(AbstractC02740Va abstractC02740Va) {
        String strA0Y;
        if (abstractC02740Va instanceof C0CV) {
            strA0Y = A0V((C0CV) abstractC02740Va);
        } else if (abstractC02740Va instanceof C08B) {
            strA0Y = A0W((C08B) abstractC02740Va);
        } else {
            if (!(abstractC02740Va instanceof C0CU)) {
                return null;
            }
            strA0Y = A0Y((C0CU) abstractC02740Va);
        }
        if (strA0Y != null) {
            return strA0Y.length() == 0 ? C07S.A01 : new C07S(strA0Y);
        }
        return null;
    }
}
