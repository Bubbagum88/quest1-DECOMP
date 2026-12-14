package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.JY;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringDeserializer extends StdScalarDeserializer<String> {
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    private final String A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String A05 = abstractC0116Af.A05();
        if (A05 != null) {
            return A05;
        }
        if (((C5s) abstractC0116Af).A00 != Jd.VALUE_EMBEDDED_OBJECT) {
            throw C0143Md.A02("mappingException");
        }
        Object A04 = abstractC0116Af.A04();
        if (A04 == null) {
            return null;
        }
        return A04 instanceof byte[] ? JY.A01.A00((byte[]) A04) : A04.toString();
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }
}
