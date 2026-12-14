package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringArrayDeserializer extends StdDeserializer<String[]> implements C5x {
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer<String> _elementDeserializer;

    public StringArrayDeserializer() {
        super(String[].class);
        this._elementDeserializer = null;
    }

    private final void A00(FJ fj) throws IOException, CM {
        if (!fj.A06()) {
            throw AnonymousClass00.A0B("isEnabled");
        }
        JsonDeserializer<String> jsonDeserializer = this._elementDeserializer;
        NullPointerException A0B = AnonymousClass00.A0B("leaseObjectBuffer");
        if (jsonDeserializer == null) {
            throw A0B;
        }
        throw A0B;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        A00(fj);
        throw null;
    }
}
