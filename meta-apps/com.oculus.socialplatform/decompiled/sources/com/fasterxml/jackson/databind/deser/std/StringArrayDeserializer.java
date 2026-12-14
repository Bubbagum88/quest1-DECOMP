package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1sX;
import kotlin.C2UF;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringArrayDeserializer extends StdDeserializer<String[]> implements C1BE {
    public static final StringArrayDeserializer A00 = new StringArrayDeserializer();
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer<String> _elementDeserializer;

    /* JADX WARN: Multi-variable type inference failed */
    public StringArrayDeserializer(JsonDeserializer<?> jsonDeserializer) {
        super((Class<?>) String[].class);
        this._elementDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0013, code lost:
    
        if (r2 != 0) goto L6;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r2v3, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v8 */
    /* JADX WARN: Type inference failed for: r2v9 */
    @Override // kotlin.C1BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A2A(kotlin.InterfaceC07081Ab r4, kotlin.C0qG r5) throws kotlin.C0qC {
        /*
            r3 = this;
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._elementDeserializer
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0D(r4, r5)
            if (r2 != 0) goto L2c
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.07p r0 = r5._config
            X.0qE r0 = r0.A04(r1)
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r5.A08(r4, r0)
        L13:
            if (r2 == 0) goto L22
        L15:
            java.lang.Class r1 = r2.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L22
            r2 = 0
        L22:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r0 = r3._elementDeserializer
            if (r0 == r2) goto L37
            com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer
            r0.<init>(r2)
            return r0
        L2c:
            boolean r0 = r2 instanceof kotlin.C1BE
            if (r0 == 0) goto L15
            X.1BE r2 = (kotlin.C1BE) r2
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r2.A2A(r4, r5)
            goto L13
        L37:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer.A2A(X.1Ab, X.0qG):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    private final String[] A00(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C2UF A0M = c0qG.A0M();
        Object[] A03 = A0M.A03();
        JsonDeserializer<String> jsonDeserializer = this._elementDeserializer;
        int i = 0;
        while (true) {
            C19p A0U = c0qP.A0U();
            if (A0U == C19p.END_ARRAY) {
                String[] strArr = (String[]) A0M.A06(A03, i, String.class);
                c0qG.A0O(A0M);
                return strArr;
            }
            String A0P = A0U == C19p.VALUE_NULL ? null : jsonDeserializer.A0P(c0qP, c0qG);
            if (i >= A03.length) {
                A03 = A0M.A04(A03);
                i = 0;
            }
            A03[i] = A0P;
            i++;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final String[] A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        String A0b;
        if (!c0qP.A0m()) {
            boolean A0P = c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY);
            String str = null;
            C19p A0T = c0qP.A0T();
            if (!A0P) {
                if (A0T == C19p.VALUE_STRING && c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A0F(c0qP) == 0) {
                    return null;
                }
                throw c0qG.A0C(this._valueClass);
            }
            if (A0T == C19p.VALUE_NULL || (str = c0qP.A0b()) != null) {
                return new String[]{str};
            }
        } else {
            if (this._elementDeserializer != null) {
                return A00(c0qP, c0qG);
            }
            C2UF A0M = c0qG.A0M();
            Object[] A03 = A0M.A03();
            int i = 0;
            while (true) {
                C19p A0U = c0qP.A0U();
                if (A0U == C19p.END_ARRAY) {
                    String[] strArr = (String[]) A0M.A06(A03, i, String.class);
                    c0qG.A0O(A0M);
                    return strArr;
                }
                if (A0U != C19p.VALUE_STRING) {
                    if (A0U != C19p.VALUE_NULL) {
                        A0b = c0qP.A0b();
                        if (A0b == null) {
                            break;
                        }
                    } else {
                        A0b = null;
                    }
                } else {
                    A0b = c0qP.A0e();
                }
                if (i >= A03.length) {
                    A03 = A0M.A04(A03);
                    i = 0;
                }
                A03[i] = A0b;
                i++;
            }
        }
        throw c0qG.A0B(c0qP.A0T(), String.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }

    public StringArrayDeserializer() {
        super((Class<?>) String[].class);
        this._elementDeserializer = null;
    }
}
