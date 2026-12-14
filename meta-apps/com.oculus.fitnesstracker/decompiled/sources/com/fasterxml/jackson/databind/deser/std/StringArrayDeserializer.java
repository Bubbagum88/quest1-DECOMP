package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C0LN;
import X.C0LO;
import X.C0MK;
import X.C0Z8;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringArrayDeserializer extends StdDeserializer implements InterfaceC04570aq {
    public static final StringArrayDeserializer A00 = new StringArrayDeserializer();
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer _elementDeserializer;

    public StringArrayDeserializer(JsonDeserializer jsonDeserializer) {
        super(String[].class);
        this._elementDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0018, code lost:
    
        if (r1 != 0) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC04570aq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1x(X.C0LQ r4, X.C0LO r5) {
        /*
            r3 = this;
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r3._elementDeserializer
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0I(r4, r5)
            if (r1 != 0) goto L2b
            java.lang.Class<java.lang.String> r2 = java.lang.String.class
            X.06R r0 = r5._config
            X.0b2 r0 = r0._base
            X.0ZR r1 = r0._typeFactory
            r0 = 0
            X.0LL r0 = r1.A08(r0, r2)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r5.A08(r4, r0)
        L18:
            if (r1 == 0) goto L21
        L1a:
            java.lang.annotation.Annotation r0 = X.AnonymousClass001.A0P(r1)
            if (r0 == 0) goto L21
            r1 = 0
        L21:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._elementDeserializer
            if (r0 == r1) goto L36
            com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer
            r0.<init>(r1)
            return r0
        L2b:
            boolean r0 = r1 instanceof X.InterfaceC04570aq
            if (r0 == 0) goto L1a
            X.0aq r1 = (X.InterfaceC04570aq) r1
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r1.A1x(r4, r5)
            goto L18
        L36:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer.A1x(X.0LQ, X.0LO):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final String[] A0O(C0MK c0mk, C0LO c0lo) {
        String A0Q;
        if (AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
            JsonDeserializer jsonDeserializer = this._elementDeserializer;
            C0Z8 A0A = StdDeserializer.A0A(c0lo);
            Object[] A01 = A0A.A01();
            int i = 0;
            if (jsonDeserializer == null) {
                while (true) {
                    EnumC05110bw A0Z = c0mk.A0Z();
                    if (A0Z == EnumC05110bw.END_ARRAY) {
                        break;
                    }
                    if (A0Z != EnumC05110bw.VALUE_STRING) {
                        if (A0Z != EnumC05110bw.VALUE_NULL) {
                            A0Q = c0mk.A0Q();
                            if (A0Q == null) {
                                break;
                            }
                        } else {
                            A0Q = null;
                        }
                    } else {
                        A0Q = c0mk.A0c();
                    }
                    if (i >= A01.length) {
                        A01 = A0A.A02(A01);
                        i = 0;
                    }
                    A01[i] = A0Q;
                    i++;
                }
            } else {
                while (true) {
                    EnumC05110bw A0Z2 = c0mk.A0Z();
                    if (A0Z2 == EnumC05110bw.END_ARRAY) {
                        break;
                    }
                    Object A0O = A0Z2 == EnumC05110bw.VALUE_NULL ? null : jsonDeserializer.A0O(c0mk, c0lo);
                    if (i >= A01.length) {
                        A01 = A0A.A02(A01);
                        i = 0;
                    }
                    A01[i] = A0O;
                    i++;
                }
            }
            String[] strArr = (String[]) A0A.A03(A01, i, String.class);
            c0lo.A0K(A0A);
            return strArr;
        }
        boolean A0L = c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY);
        String str = null;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (!A0L) {
            if (A0Y == EnumC05110bw.VALUE_STRING && c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && StdDeserializer.A04(c0mk) == 0) {
                return null;
            }
            throw c0lo.A0C(this._valueClass);
        }
        if (A0Y == EnumC05110bw.VALUE_NULL || (str = c0mk.A0Q()) != null) {
            return new String[]{str};
        }
        throw c0lo.A0B(c0mk.A0Y(), String.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }

    public StringArrayDeserializer() {
        super(String[].class);
        this._elementDeserializer = null;
    }
}
