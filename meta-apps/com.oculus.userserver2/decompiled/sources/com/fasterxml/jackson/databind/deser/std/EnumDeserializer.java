package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.lang.reflect.Method;
import kotlin.AbstractC0040Bs;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class EnumDeserializer extends StdScalarDeserializer<Enum<?>> {
    public static final long serialVersionUID = -5893263645879532318L;
    public final AbstractC0040Bs<?> _resolver;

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
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:44:0x0063 -> B:39:0x0055). Please report as a decompilation issue!!! */
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:83:0x00e3 -> B:78:0x00d5). Please report as a decompilation issue!!! */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final java.lang.Object A04(kotlin.FJ r9, kotlin.FE r10) throws java.io.IOException, kotlin.CM {
            /*
                Method dump skipped, instructions count: 352
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.EnumDeserializer.FactoryBasedDeserializer.A04(X.FJ, X.FE):java.lang.Object");
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/FJ;LX/FE;)Ljava/lang/Enum<*>; */
    private final void A00(FJ fj) throws IOException, CM {
        String str;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_STRING || enumC0044Bw == EnumC0044Bw.FIELD_NAME) {
            fj.A04();
            str = "findEnum";
        } else {
            str = enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT ? "isEnabled" : "getEnumClass";
        }
        throw AnonymousClass00.A0B(str);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj);
        throw null;
    }
}
