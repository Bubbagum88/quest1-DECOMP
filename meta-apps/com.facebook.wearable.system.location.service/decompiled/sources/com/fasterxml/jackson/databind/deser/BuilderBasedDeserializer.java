package com.fasterxml.jackson.databind.deser;

import com.facebook.quicklog.QPLConfigConstants;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C0168Nw;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

/* loaded from: classes2.dex */
public final class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C0168Nw _buildMethod;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        JsonDeserializer<Object> jsonDeserializer;
        String str;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.START_OBJECT) {
            abstractC0116Af.A02();
            if (this._vanillaProcessing) {
                str = "createUsingDefault";
                throw C0143Md.A02(str);
            }
            A0D(abstractC0116Af, rj);
        } else {
            switch (jd.ordinal()) {
                case 2:
                case 5:
                    A0D(abstractC0116Af, rj);
                    break;
                case 3:
                    A0E(abstractC0116Af, rj);
                    break;
                case 4:
                default:
                    str = "mappingException";
                    throw C0143Md.A02(str);
                case 6:
                    return abstractC0116Af.A04();
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    jsonDeserializer = this._delegateDeserializer;
                    if (jsonDeserializer == null) {
                        abstractC0116Af.A06();
                        str = "createFromString";
                        throw C0143Md.A02(str);
                    }
                    jsonDeserializer.A04(abstractC0116Af, rj);
                    str = "createUsingDelegate";
                    throw C0143Md.A02(str);
                case 8:
                    A0G(abstractC0116Af, rj);
                    break;
                case 9:
                    A0F(abstractC0116Af, rj);
                    break;
                case 10:
                case 11:
                    jsonDeserializer = this._delegateDeserializer;
                    if (jsonDeserializer == null) {
                        str = "createFromBoolean";
                        throw C0143Md.A02(str);
                    }
                    jsonDeserializer.A04(abstractC0116Af, rj);
                    str = "createUsingDelegate";
                    throw C0143Md.A02(str);
            }
        }
        throw null;
    }
}
