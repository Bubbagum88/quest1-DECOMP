package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.08u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C007108u extends C0JV implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    @Override // X.C0JV, X.C0a1
    public EnumC05240cF A03() {
        return EnumC05240cF.WRAPPER_ARRAY;
    }

    @Override // X.C0JV, X.C0a1
    public C0a1 A04(C0LQ c0lq) {
        return c0lq == this._property ? this : new C007108u(c0lq, this);
    }

    public static final Object A01(C0MK c0mk, C0LO c0lo, C007108u c007108u) {
        EnumC05110bw enumC05110bw;
        StringBuilder A0h;
        String str;
        String A0c;
        boolean A1W = AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY);
        if (A1W) {
            EnumC05110bw A0Z = c0mk.A0Z();
            enumC05110bw = EnumC05110bw.VALUE_STRING;
            if (A0Z == enumC05110bw) {
                A0c = c0mk.A0c();
                c0mk.A0Z();
            } else {
                if (c007108u._defaultImpl == null) {
                    A0h = AnonymousClass000.A0h("need JSON String that contains type id (for subtype of ");
                    AnonymousClass000.A13(c007108u._baseType._class, A0h);
                    str = ")";
                    throw C0LO.A00(c0mk, enumC05110bw, AnonymousClass000.A0P(str, A0h));
                }
                A0c = c007108u._idResolver.A4O();
            }
        } else {
            if (c007108u._defaultImpl == null) {
                enumC05110bw = EnumC05110bw.START_ARRAY;
                A0h = AnonymousClass000.A0h("need JSON Array to contain As.WRAPPER_ARRAY type information for class ");
                str = c007108u._baseType._class.getName();
                throw C0LO.A00(c0mk, enumC05110bw, AnonymousClass000.A0P(str, A0h));
            }
            A0c = c007108u._idResolver.A4O();
        }
        JsonDeserializer A0A = c007108u.A0A(c0lo, A0c);
        if (c007108u._typeIdVisible && c0mk.A0Y() == EnumC05110bw.START_OBJECT) {
            C08M c08m = new C08M(null);
            c08m.A0K();
            c08m.A0V(c007108u._typePropertyName);
            c08m.A0Z(A0c);
            c0mk = C06S.A00(c08m.A0g(c0mk), c0mk);
            c0mk.A0Z();
        }
        Object A0O = A0A.A0O(c0mk, c0lo);
        if (A1W) {
            EnumC05110bw A0Z2 = c0mk.A0Z();
            EnumC05110bw enumC05110bw2 = EnumC05110bw.END_ARRAY;
            if (A0Z2 != enumC05110bw2) {
                throw C0LO.A00(c0mk, enumC05110bw2, "expected closing END_ARRAY after type information and deserialized value");
            }
        }
        return A0O;
    }

    @Override // X.C0a1
    public Object A05(C0MK c0mk, C0LO c0lo) {
        return A01(c0mk, c0lo, this);
    }

    @Override // X.C0a1
    public final Object A06(C0MK c0mk, C0LO c0lo) {
        return A01(c0mk, c0lo, this);
    }

    @Override // X.C0a1
    public Object A07(C0MK c0mk, C0LO c0lo) {
        return A01(c0mk, c0lo, this);
    }

    @Override // X.C0a1
    public final Object A08(C0MK c0mk, C0LO c0lo) {
        return A01(c0mk, c0lo, this);
    }

    public C007108u(C0LQ c0lq, C007108u c007108u) {
        super(c0lq, c007108u);
    }

    public C007108u(C0LL c0ll, C0a0 c0a0, Class cls, String str, boolean z) {
        super(c0ll, c0a0, cls, str, z);
    }
}
