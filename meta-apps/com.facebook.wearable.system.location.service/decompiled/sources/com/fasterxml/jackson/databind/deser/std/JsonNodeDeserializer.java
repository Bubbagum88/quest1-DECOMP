package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

/* loaded from: classes2.dex */
public final class JsonNodeDeserializer extends BaseNodeDeserializer {

    public static final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final long serialVersionUID = 1;

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            throw C0143Md.A02(abstractC0116Af.A08() ? "getNodeFactory" : "mappingException");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    public static final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final long serialVersionUID = 1;

        private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
            String str;
            Jd jd = ((C5s) abstractC0116Af).A00;
            if (jd == Jd.START_OBJECT) {
                abstractC0116Af.A02();
            } else if (jd != Jd.FIELD_NAME) {
                str = "mappingException";
                throw C0143Md.A02(str);
            }
            str = "getNodeFactory";
            throw C0143Md.A02(str);
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
            A00(abstractC0116Af);
            throw null;
        }
    }

    private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        ((C5s) abstractC0116Af).A00.ordinal();
        throw C0143Md.A02("getNodeFactory");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af);
        throw null;
    }
}
