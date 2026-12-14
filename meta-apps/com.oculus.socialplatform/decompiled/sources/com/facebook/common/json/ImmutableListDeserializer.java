package com.facebook.common.json;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.lang.reflect.Type;
import kotlin.C08461ua;
import kotlin.C0Gk;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C0qQ;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1p7;
import kotlin.C1sZ;

/* loaded from: classes2.dex */
public class ImmutableListDeserializer<T> extends JsonDeserializer<ImmutableList<T>> {
    public JsonDeserializer<T> A00;
    public final C0qE A01;
    public final Class<T> A02;

    public ImmutableListDeserializer(C0qE c0qE) {
        this.A02 = null;
        this.A01 = c0qE.A0C(0);
        this.A00 = null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T;
        C1sZ c1sZ = (C1sZ) c0qP.A0W();
        if (!c0qP.A0n() || (A0T = c0qP.A0T()) == C19p.VALUE_NULL) {
            c0qP.A0S();
            return ImmutableList.of();
        }
        if (A0T != C19p.START_ARRAY) {
            throw new C0qQ(c0qP.A0Q(), "Failed to deserialize to a list - missing start_array token");
        }
        if (this.A00 == null) {
            Type type = this.A02;
            if (type == null) {
                type = this.A01;
            }
            this.A00 = type instanceof Class ? c1sZ.A0C(c0qG, (Class) type) : c1sZ.A0B(c0qG, C08461ua.A04(c1sZ._typeFactory, type));
        }
        ImmutableList.Builder A02 = ImmutableList.A02();
        while (C1p7.A00(c0qP) != C19p.END_ARRAY) {
            try {
                T A0P = this.A00.A0P(c0qP, c0qG);
                if (A0P != null) {
                    A02.add((ImmutableList.Builder) A0P);
                }
            } catch (C0Gk unused) {
            }
        }
        return A02.build();
    }

    public ImmutableListDeserializer(Class<T> cls) {
        this.A02 = cls;
        this.A01 = null;
        this.A00 = null;
    }
}
