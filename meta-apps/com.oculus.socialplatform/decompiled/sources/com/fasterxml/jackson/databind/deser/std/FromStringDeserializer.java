package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;

/* loaded from: classes.dex */
public abstract class FromStringDeserializer<T> extends StdScalarDeserializer<T> {
    public static final long serialVersionUID = 1;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0qG;)TT; */
    public abstract Object A0j(C0qG c0qG, String str) throws IOException, C19n;

    /* JADX WARN: Multi-variable type inference failed */
    public T A0i(Object obj, C0qG c0qG) throws IOException, C19n {
        throw C0qC.A01(obj, C03K.A0E("Don't know how to convert embedded Object of type ", AnonymousClass001.A0U(c0qG), " into ", this._valueClass.getName()));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        String A0b = c0qP.A0b();
        if (A0b != null) {
            if (A0b.length() != 0) {
                String trim = A0b.trim();
                if (trim.length() != 0) {
                    try {
                        T t = (T) A0j(c0qG, trim);
                        if (t != null) {
                            return t;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw c0qG.A0F(this._valueClass, trim, "not a valid textual representation");
                }
            }
        } else {
            if (c0qP.A0T() != C19p.VALUE_EMBEDDED_OBJECT) {
                throw c0qG.A0C(this._valueClass);
            }
            T t2 = (T) c0qP.A0a();
            if (t2 != null) {
                return !this._valueClass.isAssignableFrom(t2.getClass()) ? A0i(c0qG, t2) : t2;
            }
        }
        return null;
    }

    public FromStringDeserializer(Class<?> cls) {
        super(cls);
    }
}
