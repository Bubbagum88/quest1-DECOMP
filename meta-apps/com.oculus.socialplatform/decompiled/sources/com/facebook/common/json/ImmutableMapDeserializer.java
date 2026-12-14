package com.facebook.common.json;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.io.IOException;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C0qQ;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1Gd;
import kotlin.C1p7;
import kotlin.C1sZ;

/* loaded from: classes2.dex */
public class ImmutableMapDeserializer<K, V> extends JsonDeserializer<ImmutableMap<K, V>> {
    public JsonDeserializer<K> A00;
    public JsonDeserializer<V> A01;
    public boolean A02 = false;
    public final C0qE A03;
    public final Class A04;

    public ImmutableMapDeserializer(C0qE c0qE) {
        Class<?> cls = c0qE.A0C(0)._class;
        this.A04 = cls;
        Preconditions.checkArgument(cls == String.class || Enum.class.isAssignableFrom(cls), "Map keys must be a String or an enum.");
        this.A03 = c0qE.A0C(1);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        C19p A0T;
        C1sZ c1sZ = (C1sZ) c0qP.A0W();
        if (!c0qP.A0n() || (A0T = c0qP.A0T()) == C19p.VALUE_NULL) {
            c0qP.A0S();
            return RegularImmutableMap.A03;
        }
        if (A0T != C19p.START_OBJECT) {
            throw new C0qQ(c0qP.A0Q(), "Failed to deserialize to a map - missing start_object token");
        }
        if (!this.A02) {
            Class cls = this.A04;
            if (cls != String.class) {
                this.A00 = c1sZ.A0C(c0qG, cls);
            }
            this.A02 = true;
        }
        if (this.A01 == null) {
            this.A01 = c1sZ.A0B(c0qG, this.A03);
        }
        ImmutableMap.Builder A0O = C1Gd.A0O();
        while (C1p7.A00(c0qP) != C19p.END_OBJECT) {
            if (c0qP.A0T() == C19p.FIELD_NAME) {
                String A0d = c0qP.A0d();
                c0qP.A0U();
                V A0P = this.A01.A0P(c0qP, c0qG);
                if (A0P != null) {
                    if (this.A00 != null) {
                        C0qP A03 = c1sZ._jsonFactory.A03(C03K.A0C("\"", A0d, "\""));
                        A03.A0U();
                        try {
                            A0O.put(this.A00.A0P(A03, c0qG), A0P);
                        } catch (C0qC unused) {
                        }
                    } else {
                        A0O.put(A0d, A0P);
                    }
                }
            }
        }
        return A0O.build();
    }
}
