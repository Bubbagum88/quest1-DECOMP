package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public abstract class FromStringDeserializer<T> extends StdScalarDeserializer<T> {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A04(FJ fj, FE fe) throws IOException, CM {
        String str = null;
        C8t c8t = (C8t) fj;
        EnumC0044Bw enumC0044Bw = c8t.A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_STRING || (enumC0044Bw != null && enumC0044Bw != EnumC0044Bw.VALUE_NULL && enumC0044Bw.isScalarValue())) {
            str = c8t.A04();
        }
        if (str != null) {
            if (str.length() != 0) {
                String trim = str.trim();
                if (trim.length() != 0) {
                    try {
                        T t = (T) A0E(fe, trim);
                        if (t != null) {
                            return t;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                    throw AnonymousClass00.A0B("weirdStringException");
                }
            }
        } else {
            if (c8t.A00 != EnumC0044Bw.VALUE_EMBEDDED_OBJECT) {
                throw AnonymousClass00.A0B("mappingException");
            }
            T t2 = (T) fj.A03();
            if (t2 != null) {
                return !this._valueClass.isAssignableFrom(t2.getClass()) ? A0D(fe, t2) : t2;
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/FE;)TT; */
    public abstract Object A0E(FE fe, String str) throws IOException, CM;

    public T A0D(Object obj, FE fe) throws IOException, CM {
        throw AnonymousClass00.A0B("mappingException");
    }

    public FromStringDeserializer(Class<?> cls) {
        super(cls);
    }
}
