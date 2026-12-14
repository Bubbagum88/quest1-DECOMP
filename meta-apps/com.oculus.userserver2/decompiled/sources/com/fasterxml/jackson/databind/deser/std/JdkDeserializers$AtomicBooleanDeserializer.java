package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass02;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public class JdkDeserializers$AtomicBooleanDeserializer extends StdScalarDeserializer<AtomicBoolean> {
    private final AtomicBoolean A00(FJ fj) throws IOException, CM {
        String str;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        boolean z = true;
        if (enumC0044Bw != EnumC0044Bw.VALUE_TRUE) {
            boolean z2 = false;
            if (enumC0044Bw != EnumC0044Bw.VALUE_FALSE && enumC0044Bw != EnumC0044Bw.VALUE_NULL) {
                if (enumC0044Bw != EnumC0044Bw.VALUE_NUMBER_INT) {
                    if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
                        String A01 = JsonDeserializer.A01(fj);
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
                    throw AnonymousClass00.A0B(str);
                }
                if (fj.A02() != AnonymousClass02.A00) {
                    z2 = StdDeserializer.A02(fj);
                } else if (fj.A00() == 0) {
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
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A00(fj);
    }
}
