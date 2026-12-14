package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C6C;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FA;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public class JdkDeserializers$StackTraceElementDeserializer extends StdScalarDeserializer<StackTraceElement> {
    private final StackTraceElement A00(FJ fj) throws IOException, CM {
        String str;
        C8t c8t = (C8t) fj;
        if (c8t.A00 == EnumC0044Bw.START_OBJECT) {
            String str2 = "";
            String str3 = "";
            String str4 = "";
            int i = -1;
            while (true) {
                EnumC0044Bw A01 = c8t.A01();
                if (A01 == EnumC0044Bw.FIELD_NAME) {
                    A01 = c8t.A01();
                }
                if (A01 == EnumC0044Bw.END_OBJECT) {
                    return new StackTraceElement(str2, str3, str4, i);
                }
                String str5 = ((C6C) fj).A01.A01;
                if ("className".equals(str5)) {
                    str2 = fj.A04();
                } else if ("fileName".equals(str5)) {
                    str4 = fj.A04();
                } else if ("lineNumber".equals(str5)) {
                    if (!A01.isNumeric()) {
                        throw FA.A00(fj, AnonymousClass00.A0G(") for property 'lineNumber'", AnonymousClass00.A0L(A01, "Non-numeric token (")));
                    }
                    i = fj.A00();
                } else if ("methodName".equals(str5)) {
                    str3 = fj.A04();
                } else if (!"nativeMethod".equals(str5)) {
                    str = "handleUnknownProperty";
                    break;
                }
            }
        } else {
            str = "mappingException";
        }
        throw AnonymousClass00.A0B(str);
    }

    public JdkDeserializers$StackTraceElementDeserializer() {
        super(StackTraceElement.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A00(fj);
    }
}
