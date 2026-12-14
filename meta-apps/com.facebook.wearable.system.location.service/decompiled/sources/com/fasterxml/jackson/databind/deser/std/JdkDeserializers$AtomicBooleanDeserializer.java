package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AbstractC0116Af;
import kotlin.AnonymousClass02;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

/* loaded from: classes2.dex */
public class JdkDeserializers$AtomicBooleanDeserializer extends StdScalarDeserializer<AtomicBoolean> {
    private final AtomicBoolean A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String str;
        Jd jd = ((C5s) abstractC0116Af).A00;
        boolean z = true;
        if (jd != Jd.VALUE_TRUE) {
            boolean z2 = false;
            if (jd != Jd.VALUE_FALSE && jd != Jd.VALUE_NULL) {
                if (jd != Jd.VALUE_NUMBER_INT) {
                    if (jd == Jd.VALUE_STRING) {
                        String A01 = StdDeserializer.A01(abstractC0116Af);
                        if (!"true".equals(A01)) {
                            if ("false".equals(A01) || A01.length() == 0) {
                                z2 = Boolean.FALSE.booleanValue();
                            } else {
                                str = "weirdStringException";
                            }
                        }
                    } else {
                        str = "mappingException";
                    }
                    throw C0143Md.A02(str);
                }
                if (abstractC0116Af.A03() != AnonymousClass02.A00) {
                    z2 = StdDeserializer.A02(abstractC0116Af);
                } else if (abstractC0116Af.A00() == 0) {
                    z = false;
                }
            }
            z = z2;
        }
        return new AtomicBoolean(z);
    }

    public JdkDeserializers$AtomicBooleanDeserializer() {
        super(AtomicBoolean.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }
}
