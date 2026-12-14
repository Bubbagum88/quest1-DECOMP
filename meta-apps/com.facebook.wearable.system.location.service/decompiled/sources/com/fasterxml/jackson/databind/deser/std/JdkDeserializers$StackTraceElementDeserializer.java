package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.AnonymousClass00;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.O3;
import kotlin.RJ;
import kotlin.RT;

/* loaded from: classes2.dex */
public class JdkDeserializers$StackTraceElementDeserializer extends StdScalarDeserializer<StackTraceElement> {
    private final StackTraceElement A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        String str;
        C5s c5s = (C5s) abstractC0116Af;
        if (c5s.A00 == Jd.START_OBJECT) {
            String str2 = "";
            String str3 = "";
            String str4 = "";
            int i = -1;
            while (true) {
                Jd A02 = c5s.A02();
                if (A02 == Jd.FIELD_NAME) {
                    A02 = c5s.A02();
                }
                if (A02 == Jd.END_OBJECT) {
                    return new StackTraceElement(str2, str3, str4, i);
                }
                String str5 = ((RT) abstractC0116Af).A01.A01;
                if ("className".equals(str5)) {
                    str2 = abstractC0116Af.A06();
                } else if ("fileName".equals(str5)) {
                    str4 = abstractC0116Af.A06();
                } else if ("lineNumber".equals(str5)) {
                    if (!A02.isNumeric()) {
                        StringBuilder A0C = AnonymousClass00.A0C("Non-numeric token (");
                        A0C.append(A02);
                        throw O3.A00(abstractC0116Af, AnonymousClass00.A08(") for property 'lineNumber'", A0C));
                    }
                    i = abstractC0116Af.A00();
                } else if ("methodName".equals(str5)) {
                    str3 = abstractC0116Af.A06();
                } else if (!"nativeMethod".equals(str5)) {
                    str = "handleUnknownProperty";
                    break;
                }
            }
        } else {
            str = "mappingException";
        }
        throw C0143Md.A02(str);
    }

    public JdkDeserializers$StackTraceElementDeserializer() {
        super(StackTraceElement.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }
}
