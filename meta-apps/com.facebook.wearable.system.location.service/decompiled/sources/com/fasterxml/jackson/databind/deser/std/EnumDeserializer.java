package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.lang.reflect.Method;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.Ob;
import kotlin.RJ;

/* loaded from: classes2.dex */
public final class EnumDeserializer extends StdScalarDeserializer<Enum<?>> {
    public static final long serialVersionUID = -5893263645879532318L;
    public final Ob<?> _resolver;

    public static class FactoryBasedDeserializer extends StdScalarDeserializer<Object> {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class<?> _enumClass;
        public final Method _factory;
        public final Class<?> _inputType;

        /* JADX WARN: Code restructure failed: missing block: B:41:0x0055, code lost:
        
            if (r4 < r5) goto L25;
         */
        /* JADX WARN: Code restructure failed: missing block: B:80:0x00d5, code lost:
        
            if (r5 < r6) goto L62;
         */
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:43:0x0063 -> B:38:0x0055). Please report as a decompilation issue!!! */
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:82:0x00e3 -> B:77:0x00d5). Please report as a decompilation issue!!! */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final java.lang.Object A04(kotlin.AbstractC0116Af r9, kotlin.RJ r10) throws java.io.IOException, kotlin.Jb {
            /*
                Method dump skipped, instructions count: 352
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.EnumDeserializer.FactoryBasedDeserializer.A04(X.Af, X.RJ):java.lang.Object");
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/Af;LX/RJ;)Ljava/lang/Enum<*>; */
    private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String str;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_STRING || jd == Jd.FIELD_NAME) {
            abstractC0116Af.A06();
            str = "findEnum";
        } else {
            str = jd == Jd.VALUE_NUMBER_INT ? "isEnabled" : "getEnumClass";
        }
        throw C0143Md.A02(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af);
        throw null;
    }
}
