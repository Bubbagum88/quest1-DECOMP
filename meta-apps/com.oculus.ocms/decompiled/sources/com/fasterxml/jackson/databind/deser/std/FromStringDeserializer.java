package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04H;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public abstract class FromStringDeserializer<T> extends StdScalarDeserializer<T> {
    public static final long serialVersionUID = 1;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0Tm;)TT; */
    public abstract Object A0h(AbstractC02470Tm abstractC02470Tm, String str) throws IOException;

    /* JADX WARN: Multi-variable type inference failed */
    public T A0g(Object obj, AbstractC02470Tm abstractC02470Tm) throws IOException {
        throw C04H.A00(obj, AnonymousClass008.A03(this._valueClass, "Don't know how to convert embedded Object of type ", AnonymousClass000.A0M(abstractC02470Tm), " into "));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        String strA0c = c0Tv.A0c();
        if (strA0c != null) {
            if (strA0c.length() != 0) {
                String strTrim = strA0c.trim();
                if (strTrim.length() != 0) {
                    try {
                        T t = (T) A0h(abstractC02470Tm, strTrim);
                        if (t != null) {
                            return t;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw abstractC02470Tm.A0D(this._valueClass, strTrim, "not a valid textual representation");
                }
            }
        } else {
            if (c0Tv.A0U() != EnumC04600kS.VALUE_EMBEDDED_OBJECT) {
                throw abstractC02470Tm.A0A(this._valueClass);
            }
            T t2 = (T) c0Tv.A0b();
            if (t2 != null) {
                return !this._valueClass.isAssignableFrom(t2.getClass()) ? A0g(abstractC02470Tm, t2) : t2;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class<?> cls) {
        super(cls);
    }
}
