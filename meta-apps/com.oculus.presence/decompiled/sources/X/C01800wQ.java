package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.0wQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01800wQ extends C1IS implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final C1DN _nodeFactory;
    public final AbstractC01920wy _problemHandlers;

    @Override // X.AbstractC02811Hl
    public final C0eM A02() {
        return A08(EnumC01840wZ.A0B) ? super.A02() : C1JR.A00;
    }

    public final boolean A0D() {
        String str = this._rootName;
        return str != null ? AnonymousClass000.A1U(str.length()) : A0E(EnumC01810wR.A09);
    }

    public final boolean A0E(EnumC01810wR enumC01810wR) {
        return AnonymousClass000.A1S((1 << enumC01810wR.ordinal()) & this._deserFeatures);
    }

    public C01800wQ(C1I5 c1i5, C1Gd c1Gd, Map map) {
        super(c1i5, c1Gd, map);
        this._deserFeatures = AbstractC02811Hl.A00(EnumC01810wR.class);
        this._nodeFactory = C1DN.A00;
        this._problemHandlers = null;
    }

    @Override // X.AbstractC02811Hl
    public final C1JY A04() {
        C1JY A04 = super.A04();
        if (!A08(EnumC01840wZ.A06)) {
            A04 = A04.A73(EnumC01560ur.NONE);
        }
        if (!A08(EnumC01840wZ.A02)) {
            A04 = A04.A6y(EnumC01560ur.NONE);
        }
        return !A08(EnumC01840wZ.A03) ? A04.A6z(EnumC01560ur.NONE) : A04;
    }

    public final int A0B() {
        return this._deserFeatures;
    }

    public final C1DN A0C() {
        return this._nodeFactory;
    }
}
