package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Fa;
import X.EnumC01810wR;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringArrayDeserializer extends StdDeserializer implements InterfaceC01900wr {
    public static final StringArrayDeserializer A00 = new StringArrayDeserializer();
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer _elementDeserializer;

    public StringArrayDeserializer(JsonDeserializer jsonDeserializer) {
        super(String[].class);
        this._elementDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0018, code lost:
    
        if (r2 != 0) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01900wr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1a(X.InterfaceC01780wO r4, X.C0eK r5) {
        /*
            r3 = this;
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._elementDeserializer
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0D(r4, r5)
            if (r2 != 0) goto L31
            java.lang.Class<java.lang.String> r2 = java.lang.String.class
            X.0wQ r0 = r5._config
            X.1I5 r0 = r0._base
            X.1HZ r1 = r0._typeFactory
            r0 = 0
            X.0eJ r0 = r1.A0A(r0, r2)
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r5.A07(r4, r0)
        L18:
            if (r2 == 0) goto L27
        L1a:
            java.lang.Class r1 = r2.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L27
            r2 = 0
        L27:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r3._elementDeserializer
            if (r0 == r2) goto L3c
            com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer
            r0.<init>(r2)
            return r0
        L31:
            boolean r0 = r2 instanceof X.InterfaceC01900wr
            if (r0 == 0) goto L1a
            X.0wr r2 = (X.InterfaceC01900wr) r2
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r2.A1a(r4, r5)
            goto L18
        L3c:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer.A1a(X.0wO, X.0eK):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final String[] A0O(C0eT c0eT, C0eK c0eK) {
        String A0R;
        if (c0eT.A0F()) {
            JsonDeserializer jsonDeserializer = this._elementDeserializer;
            C1Fa A0J = c0eK.A0J();
            Object[] A02 = A0J.A02();
            int i = 0;
            if (jsonDeserializer == null) {
                while (true) {
                    C0va A0a = c0eT.A0a();
                    if (A0a == C0va.END_ARRAY) {
                        break;
                    }
                    if (A0a != C0va.VALUE_STRING) {
                        if (A0a != C0va.VALUE_NULL) {
                            A0R = c0eT.A0R();
                            if (A0R == null) {
                                break;
                            }
                        } else {
                            A0R = null;
                        }
                    } else {
                        A0R = c0eT.A0d();
                    }
                    if (i >= A02.length) {
                        A02 = A0J.A03(A02);
                        i = 0;
                    }
                    A02[i] = A0R;
                    i++;
                }
            } else {
                while (true) {
                    C0va A0a2 = c0eT.A0a();
                    if (A0a2 == C0va.END_ARRAY) {
                        break;
                    }
                    Object A0O = A0a2 == C0va.VALUE_NULL ? null : jsonDeserializer.A0O(c0eT, c0eK);
                    if (i >= A02.length) {
                        A02 = A0J.A03(A02);
                        i = 0;
                    }
                    A02[i] = A0O;
                    i++;
                }
            }
            String[] strArr = (String[]) A0J.A04(A02, i, String.class);
            c0eK.A0M(A0J);
            return strArr;
        }
        boolean A0O2 = c0eK.A0O(EnumC01810wR.A02);
        String str = null;
        C0va A0Z = c0eT.A0Z();
        if (!A0O2) {
            if (A0Z == C0va.VALUE_STRING && c0eK.A0O(EnumC01810wR.A01) && StdDeserializer.A01(c0eT) == 0) {
                return null;
            }
            throw c0eK.A0B(this._valueClass);
        }
        if (A0Z == C0va.VALUE_NULL || (str = c0eT.A0R()) != null) {
            return new String[]{str};
        }
        throw c0eK.A0A(c0eT.A0Z(), String.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }

    public StringArrayDeserializer() {
        super(String[].class);
        this._elementDeserializer = null;
    }
}
