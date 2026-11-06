package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C04720ks;
import kotlin.C0DG;
import kotlin.C0Tv;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringArrayDeserializer extends StdDeserializer<String[]> implements InterfaceC00960Dr {
    public static final StringArrayDeserializer A00 = new StringArrayDeserializer();
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer<String> _elementDeserializer;

    /* JADX WARN: Multi-variable type inference failed */
    public StringArrayDeserializer(JsonDeserializer<?> jsonDeserializer) {
        super((Class<?>) String[].class);
        this._elementDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /* JADX WARN: Type inference failed for: r2v0, types: [com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r2v10 */
    /* JADX WARN: Type inference failed for: r2v3, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v9 */
    @Override // kotlin.InterfaceC00960Dr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1q(kotlin.C0Tn r4, kotlin.AbstractC02470Tm r5) throws kotlin.C02440Ti {
        /*
            r3 = this;
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._elementDeserializer
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0J(r4, r5)
            if (r2 != 0) goto L31
            java.lang.Class<java.lang.String> r2 = java.lang.String.class
            X.09C r0 = r5._config
            X.0Ca r0 = r0._base
            X.0CK r1 = r0._typeFactory
            r0 = 0
            X.0Tk r0 = r1.A08(r0, r2)
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r5.A06(r4, r0)
        L18:
            if (r2 == 0) goto L27
        L1a:
            java.lang.Class r1 = r2.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L27
            r2 = 0
        L27:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r0 = r3._elementDeserializer
            if (r0 == r2) goto L3c
            com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer
            r0.<init>(r2)
            return r0
        L31:
            boolean r0 = r2 instanceof kotlin.InterfaceC00960Dr
            if (r0 == 0) goto L1a
            X.0Dr r2 = (kotlin.InterfaceC00960Dr) r2
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r2.A1q(r4, r5)
            goto L18
        L3c:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer.A1q(X.0Tn, X.0Tm):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final String[] A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        String strA0c;
        if (AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
            JsonDeserializer<String> jsonDeserializer = this._elementDeserializer;
            C04720ks c04720ksA06 = JsonDeserializer.A06(abstractC02470Tm);
            Object[] objArrA01 = c04720ksA06.A01();
            int i = 0;
            if (jsonDeserializer != null) {
                while (true) {
                    EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                    if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                        String[] strArr = (String[]) c04720ksA06.A03(objArrA01, i, String.class);
                        abstractC02470Tm.A0J(c04720ksA06);
                        return strArr;
                    }
                    String strA0N = enumC04600kSA0V == EnumC04600kS.VALUE_NULL ? null : jsonDeserializer.A0N(c0Tv, abstractC02470Tm);
                    if (i >= objArrA01.length) {
                        objArrA01 = c04720ksA06.A02(objArrA01);
                        i = 0;
                    }
                    objArrA01[i] = strA0N;
                    i++;
                }
            } else {
                while (true) {
                    EnumC04600kS enumC04600kSA0V2 = c0Tv.A0V();
                    if (enumC04600kSA0V2 == EnumC04600kS.END_ARRAY) {
                        String[] strArr2 = (String[]) c04720ksA06.A03(objArrA01, i, String.class);
                        abstractC02470Tm.A0J(c04720ksA06);
                        return strArr2;
                    }
                    if (enumC04600kSA0V2 != EnumC04600kS.VALUE_STRING) {
                        if (enumC04600kSA0V2 != EnumC04600kS.VALUE_NULL) {
                            strA0c = c0Tv.A0c();
                            if (strA0c == null) {
                                break;
                            }
                        } else {
                            strA0c = null;
                        }
                    } else {
                        strA0c = c0Tv.A0e();
                    }
                    if (i >= objArrA01.length) {
                        objArrA01 = c04720ksA06.A02(objArrA01);
                        i = 0;
                    }
                    objArrA01[i] = strA0c;
                    i++;
                }
            }
        } else {
            String strA0c2 = null;
            if (!abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
                if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING && abstractC02470Tm.A0K(EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && JsonDeserializer.A00(c0Tv) == 0) {
                    return null;
                }
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            String[] strArr3 = new String[1];
            if (c0Tv.A0U() == EnumC04600kS.VALUE_NULL || (strA0c2 = c0Tv.A0c()) != null) {
                strArr3[0] = strA0c2;
                return strArr3;
            }
        }
        throw abstractC02470Tm.A09(c0Tv.A0U(), String.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }

    public StringArrayDeserializer() {
        super((Class<?>) String[].class);
        this._elementDeserializer = null;
    }
}
