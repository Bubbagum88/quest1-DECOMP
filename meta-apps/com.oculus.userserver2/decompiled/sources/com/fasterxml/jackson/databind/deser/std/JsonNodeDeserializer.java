package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class JsonNodeDeserializer extends BaseNodeDeserializer {

    public static final class ArrayDeserializer extends BaseNodeDeserializer {
        public static final long serialVersionUID = 1;

        private final void A00(FJ fj) throws IOException, CM {
            throw AnonymousClass00.A0B(fj.A06() ? "getNodeFactory" : "mappingException");
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    public static final class ObjectDeserializer extends BaseNodeDeserializer {
        public static final long serialVersionUID = 1;

        private final void A00(FJ fj) throws IOException, CM {
            String str;
            EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
            if (enumC0044Bw == EnumC0044Bw.START_OBJECT) {
                fj.A01();
            } else if (enumC0044Bw != EnumC0044Bw.FIELD_NAME) {
                str = "mappingException";
                throw AnonymousClass00.A0B(str);
            }
            str = "getNodeFactory";
            throw AnonymousClass00.A0B(str);
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
            A00(fj);
            throw null;
        }
    }

    private final void A00(FJ fj) throws IOException, CM {
        ((C8t) fj).A00.ordinal();
        throw AnonymousClass00.A0B("getNodeFactory");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj);
        throw null;
    }
}
