package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.08r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C006808r extends C0JV implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C006808r(C0LL c0ll, C0a0 c0a0, String str, boolean z) {
        super(c0ll, c0a0, null, str, z);
    }

    @Override // X.C0JV, X.C0a1
    public final EnumC05240cF A03() {
        return EnumC05240cF.WRAPPER_OBJECT;
    }

    @Override // X.C0JV, X.C0a1
    public final C0a1 A04(C0LQ c0lq) {
        return c0lq == this._property ? this : new C006808r(c0lq, this);
    }

    private final Object A00(C0MK c0mk, C0LO c0lo) {
        EnumC05110bw A0Y = c0mk.A0Y();
        EnumC05110bw enumC05110bw = EnumC05110bw.START_OBJECT;
        if (A0Y != enumC05110bw) {
            throw C0LO.A00(c0mk, enumC05110bw, AnonymousClass000.A0P(this._baseType._class.getName(), AnonymousClass000.A0g("need JSON Object to contain As.WRAPPER_OBJECT type information for class ")));
        }
        EnumC05110bw A0Z = c0mk.A0Z();
        EnumC05110bw enumC05110bw2 = EnumC05110bw.FIELD_NAME;
        if (A0Z != enumC05110bw2) {
            throw C0LO.A00(c0mk, enumC05110bw2, C000200j.A0H("need JSON String that contains type id (for subtype of ", this._baseType._class.getName(), ")"));
        }
        String A0c = c0mk.A0c();
        JsonDeserializer A0A = A0A(c0lo, A0c);
        c0mk.A0Z();
        if (this._typeIdVisible && c0mk.A0Y() == enumC05110bw) {
            C08M c08m = new C08M(null);
            c08m.A0K();
            c08m.A0V(this._typePropertyName);
            c08m.A0Z(A0c);
            c0mk = C06S.A00(c08m.A0g(c0mk), c0mk);
            c0mk.A0Z();
        }
        Object A0O = A0A.A0O(c0mk, c0lo);
        EnumC05110bw A0Z2 = c0mk.A0Z();
        EnumC05110bw enumC05110bw3 = EnumC05110bw.END_OBJECT;
        if (A0Z2 == enumC05110bw3) {
            return A0O;
        }
        throw C0LO.A00(c0mk, enumC05110bw3, "expected closing END_OBJECT after type information and deserialized value");
    }

    @Override // X.C0a1
    public final Object A05(C0MK c0mk, C0LO c0lo) {
        return A00(c0mk, c0lo);
    }

    @Override // X.C0a1
    public final Object A06(C0MK c0mk, C0LO c0lo) {
        return A00(c0mk, c0lo);
    }

    @Override // X.C0a1
    public final Object A07(C0MK c0mk, C0LO c0lo) {
        return A00(c0mk, c0lo);
    }

    @Override // X.C0a1
    public final Object A08(C0MK c0mk, C0LO c0lo) {
        return A00(c0mk, c0lo);
    }

    public C006808r(C0LQ c0lq, C006808r c006808r) {
        super(c0lq, c006808r);
    }
}
