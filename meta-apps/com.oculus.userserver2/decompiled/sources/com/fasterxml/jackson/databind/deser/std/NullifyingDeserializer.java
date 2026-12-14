package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class NullifyingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;

    public NullifyingDeserializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(FJ fj, FE fe) throws IOException, CM {
        C8t c8t = (C8t) fj;
        EnumC0044Bw enumC0044Bw = c8t.A00;
        if (enumC0044Bw != EnumC0044Bw.START_OBJECT && enumC0044Bw != EnumC0044Bw.START_ARRAY) {
            return null;
        }
        int i = 1;
        while (true) {
            EnumC0044Bw A01 = c8t.A01();
            if (A01 != null) {
                switch (A01.ordinal()) {
                    case 1:
                    case 3:
                        i++;
                        break;
                    case 2:
                    case 4:
                        i--;
                        if (i != 0) {
                            break;
                        } else {
                            return null;
                        }
                }
            } else {
                throw new RuntimeException("Internal error: this code path should never get executed");
            }
        }
    }
}
