package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.05P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05P extends C007108u {
    public static final long serialVersionUID = 1;

    @Override // X.C007108u, X.C0JV, X.C0a1
    public final EnumC05240cF A03() {
        return EnumC05240cF.PROPERTY;
    }

    @Override // X.C007108u, X.C0JV, X.C0a1
    public final C0a1 A04(C0LQ c0lq) {
        return c0lq == this._property ? this : new C05P(c0lq, this);
    }

    private final Object A00(C0MK c0mk, C0LO c0lo, C08M c08m) {
        JsonDeserializer A09 = A09(c0lo);
        if (A09 != null) {
            if (c08m != null) {
                c08m.A0H();
                c0mk = c08m.A0g(c0mk);
                c0mk.A0Z();
            }
            return A09.A0O(c0mk, c0lo);
        }
        Object A02 = C0a1.A02(c0mk, this._baseType);
        if (A02 != null) {
            return A02;
        }
        if (c0mk.A0Y() == EnumC05110bw.START_ARRAY) {
            return C007108u.A01(c0mk, c0lo, this);
        }
        throw C0LO.A00(c0mk, EnumC05110bw.FIELD_NAME, C000200j.A0K("missing property '", this._typePropertyName, "' that is to contain type id  (for class ", this._baseType._class.getName(), ")"));
    }

    @Override // X.C007108u, X.C0a1
    public final Object A05(C0MK c0mk, C0LO c0lo) {
        return c0mk.A0Y() == EnumC05110bw.START_ARRAY ? C007108u.A01(c0mk, c0lo, this) : A07(c0mk, c0lo);
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x004e, code lost:
    
        if (r3 != null) goto L15;
     */
    @Override // X.C007108u, X.C0a1
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A07(X.C0MK r6, X.C0LO r7) {
        /*
            r5 = this;
            X.0bw r1 = r6.A0Y()
            X.0bw r0 = X.EnumC05110bw.START_OBJECT
            r4 = 0
            if (r1 != r0) goto L63
            X.0bw r1 = r6.A0Z()
        Ld:
            r3 = r4
        Le:
            X.0bw r0 = X.EnumC05110bw.FIELD_NAME
            if (r1 != r0) goto L70
            java.lang.String r1 = r6.A0b()
            r6.A0Z()
            java.lang.String r0 = r5._typePropertyName
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L51
            java.lang.String r2 = r6.A0c()
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r5.A0A(r7, r2)
            boolean r0 = r5._typeIdVisible
            if (r0 == 0) goto L4e
            if (r3 != 0) goto L34
            X.08M r3 = new X.08M
            r3.<init>(r4)
        L34:
            java.lang.String r0 = r6.A0b()
            r3.A0V(r0)
            r3.A0Z(r2)
        L3e:
            X.0MK r0 = r3.A0g(r6)
            X.06S r6 = X.C06S.A00(r0, r6)
        L46:
            r6.A0Z()
            java.lang.Object r0 = r1.A0O(r6, r7)
            return r0
        L4e:
            if (r3 == 0) goto L46
            goto L3e
        L51:
            if (r3 != 0) goto L58
            X.08M r3 = new X.08M
            r3.<init>(r4)
        L58:
            r3.A0V(r1)
            r3.A0i(r6)
            X.0bw r1 = r6.A0Z()
            goto Le
        L63:
            X.0bw r0 = X.EnumC05110bw.START_ARRAY
            if (r1 == r0) goto L6b
            X.0bw r0 = X.EnumC05110bw.FIELD_NAME
            if (r1 == r0) goto Ld
        L6b:
            java.lang.Object r0 = r5.A00(r6, r7, r4)
            return r0
        L70:
            java.lang.Object r0 = r5.A00(r6, r7, r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05P.A07(X.0MK, X.0LO):java.lang.Object");
    }

    public C05P(C0LQ c0lq, C05P c05p) {
        super(c0lq, c05p);
    }

    public C05P(C0LL c0ll, C0a0 c0a0, Class cls, String str, boolean z) {
        super(c0ll, c0a0, cls, str, z);
    }
}
