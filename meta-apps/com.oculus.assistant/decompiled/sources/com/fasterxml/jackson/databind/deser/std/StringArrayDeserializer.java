package com.fasterxml.jackson.databind.deser.std;

import X.C0S9;
import X.C138618u;
import X.C16n;
import X.C16t;
import X.C18z;
import X.C19B;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringArrayDeserializer extends StdDeserializer implements C19B {
    public static final StringArrayDeserializer A00 = new StringArrayDeserializer();
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer _elementDeserializer;

    public StringArrayDeserializer() {
        super(String[].class);
        this._elementDeserializer = null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (r1 != 0) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C19B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1i(X.InterfaceC138418r r3, X.C19e r4) {
        /*
            r2 = this;
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2._elementDeserializer
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A01(r3, r4)
            if (r1 != 0) goto L2a
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.1An r0 = r4._config
            X.18R r0 = r0._base
            X.19h r0 = r0._typeFactory
            X.1AR r0 = X.C19h.A02(r0, r1)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r4.A08(r3, r0)
        L17:
            if (r1 == 0) goto L20
        L19:
            java.lang.annotation.Annotation r0 = X.C0SA.A0S(r1)
            if (r0 == 0) goto L20
            r1 = 0
        L20:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r2._elementDeserializer
            if (r0 == r1) goto L35
            com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer
            r0.<init>(r1)
            return r0
        L2a:
            boolean r0 = r1 instanceof X.C19B
            if (r0 == 0) goto L19
            X.19B r1 = (X.C19B) r1
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r1.A1i(r3, r4)
            goto L17
        L35:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer.A1i(X.18r, X.19e):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final String[] A0P(C16n c16n, C19e c19e) {
        String A0b;
        if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
            JsonDeserializer jsonDeserializer = this._elementDeserializer;
            C138618u A0A = JsonDeserializer.A0A(c19e);
            Object[] A01 = A0A.A01();
            int i = 0;
            if (jsonDeserializer == null) {
                while (true) {
                    C16t A0S = c16n.A0S();
                    if (A0S == C16t.END_ARRAY) {
                        break;
                    }
                    if (A0S != C16t.VALUE_STRING) {
                        if (A0S != C16t.VALUE_NULL) {
                            A0b = c16n.A0b();
                            if (A0b == null) {
                                break;
                            }
                        } else {
                            A0b = null;
                        }
                    } else {
                        A0b = c16n.A0a();
                    }
                    if (i >= A01.length) {
                        A01 = A0A.A02(A01);
                        i = 0;
                    }
                    A01[i] = A0b;
                    i++;
                }
            } else {
                while (true) {
                    C16t A0S2 = c16n.A0S();
                    if (A0S2 == C16t.END_ARRAY) {
                        break;
                    }
                    Object A0P = A0S2 == C16t.VALUE_NULL ? null : jsonDeserializer.A0P(c16n, c19e);
                    if (i >= A01.length) {
                        A01 = A0A.A02(A01);
                        i = 0;
                    }
                    A01[i] = A0P;
                    i++;
                }
            }
            String[] strArr = (String[]) A0A.A03(A01, i, String.class);
            c19e.A0L(A0A);
            return strArr;
        }
        boolean A0M = c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY);
        String str = null;
        C16t A0R = c16n.A0R();
        if (!A0M) {
            if (A0R == C16t.VALUE_STRING && c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A03(c16n) == 0) {
                return null;
            }
            throw c19e.A0C(this._valueClass);
        }
        if (A0R == C16t.VALUE_NULL || (str = c16n.A0b()) != null) {
            return new String[]{str};
        }
        throw c19e.A0B(c16n.A0R(), String.class);
    }

    public StringArrayDeserializer(JsonDeserializer jsonDeserializer) {
        super(String[].class);
        this._elementDeserializer = jsonDeserializer;
    }
}
