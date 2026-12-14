package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.Da;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringDeserializer extends StdScalarDeserializer<String> {
    public static final long serialVersionUID = 1;

    private final String A00(FJ fj) throws IOException, CM {
        String A04;
        C8t c8t = (C8t) fj;
        EnumC0044Bw enumC0044Bw = c8t.A00;
        if ((enumC0044Bw == EnumC0044Bw.VALUE_STRING || !(enumC0044Bw == null || enumC0044Bw == EnumC0044Bw.VALUE_NULL || !enumC0044Bw.isScalarValue())) && (A04 = c8t.A04()) != null) {
            return A04;
        }
        if (c8t.A00 != EnumC0044Bw.VALUE_EMBEDDED_OBJECT) {
            throw AnonymousClass00.A0B("mappingException");
        }
        Object A03 = fj.A03();
        if (A03 == null) {
            return null;
        }
        return A03 instanceof byte[] ? Da.A01.A00((byte[]) A03) : A03.toString();
    }

    public StringDeserializer() {
        super(String.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A00(fj);
    }
}
