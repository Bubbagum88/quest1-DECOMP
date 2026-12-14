package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C000200j;
import X.C0LC;
import X.C0LO;
import X.C0MK;
import X.EnumC05110bw;

/* loaded from: classes.dex */
public abstract class FromStringDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = 1;

    public abstract Object A0i(C0LO c0lo, String str);

    public Object A0h(C0LO c0lo, Object obj) {
        throw C0LC.A01(c0lo, C000200j.A0A(this._valueClass, "Don't know how to convert embedded Object of type ", AnonymousClass000.A0K(obj), " into "));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        String A0Q = c0mk.A0Q();
        if (A0Q != null) {
            if (A0Q.length() != 0) {
                String trim = A0Q.trim();
                if (trim.length() != 0) {
                    try {
                        Object A0i = A0i(c0lo, trim);
                        if (A0i != null) {
                            return A0i;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw c0lo.A0F(this._valueClass, trim, "not a valid textual representation");
                }
            }
        } else {
            if (c0mk.A0Y() != EnumC05110bw.VALUE_EMBEDDED_OBJECT) {
                throw c0lo.A0C(this._valueClass);
            }
            Object A0P = c0mk.A0P();
            if (A0P != null) {
                return !this._valueClass.isAssignableFrom(A0P.getClass()) ? A0h(c0lo, A0P) : A0P;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class cls) {
        super(cls);
    }
}
