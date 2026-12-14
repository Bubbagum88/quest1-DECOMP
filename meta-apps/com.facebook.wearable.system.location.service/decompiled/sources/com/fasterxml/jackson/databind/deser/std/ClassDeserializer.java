package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class ClassDeserializer extends StdScalarDeserializer<Class<?>> {
    public static final long serialVersionUID = 1;

    private final Class A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String str;
        if (((C5s) abstractC0116Af).A00 == Jd.VALUE_STRING) {
            String A01 = StdDeserializer.A01(abstractC0116Af);
            try {
                if (A01.indexOf(46) < 0) {
                    if ("int".equals(A01)) {
                        return Integer.TYPE;
                    }
                    if ("long".equals(A01)) {
                        return Long.TYPE;
                    }
                    if ("float".equals(A01)) {
                        return Float.TYPE;
                    }
                    if ("double".equals(A01)) {
                        return Double.TYPE;
                    }
                    if ("boolean".equals(A01)) {
                        return Boolean.TYPE;
                    }
                    if ("byte".equals(A01)) {
                        return Byte.TYPE;
                    }
                    if ("char".equals(A01)) {
                        return Character.TYPE;
                    }
                    if ("short".equals(A01)) {
                        return Short.TYPE;
                    }
                    if ("void".equals(A01)) {
                        return Void.TYPE;
                    }
                }
                Throwable e = null;
                ClassLoader contextClassLoader = Thread.currentThread().getContextClassLoader();
                if (contextClassLoader != null) {
                    try {
                        return Class.forName(A01, true, contextClassLoader);
                    } catch (Exception e2) {
                        e = e2;
                        while (e.getCause() != null) {
                            e = e.getCause();
                        }
                    }
                }
                try {
                    return Class.forName(A01);
                } catch (Exception e3) {
                    e = e3;
                    if (e == null) {
                        while (e.getCause() != null) {
                            e = e.getCause();
                        }
                        e = e;
                    }
                    if (e instanceof RuntimeException) {
                        throw e;
                    }
                    throw new ClassNotFoundException(e.getMessage(), e);
                }
            } catch (Exception e4) {
                for (e = e4; e.getCause() != null; e = e.getCause()) {
                }
                str = "instantiationException";
            }
        } else {
            str = "mappingException";
        }
        throw C0143Md.A02(str);
    }

    public ClassDeserializer() {
        super(Class.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }
}
