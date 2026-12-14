package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.RJ;
import kotlin.T5;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringArrayDeserializer extends StdDeserializer<String[]> implements T5 {
    public static final long serialVersionUID = -7589512013334920693L;
    public JsonDeserializer<String> _elementDeserializer;

    public StringArrayDeserializer() {
        super(String[].class);
        this._elementDeserializer = null;
    }

    private final void A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        if (!abstractC0116Af.A08()) {
            throw C0143Md.A02("isEnabled");
        }
        JsonDeserializer<String> jsonDeserializer = this._elementDeserializer;
        NullPointerException A02 = C0143Md.A02("leaseObjectBuffer");
        if (jsonDeserializer == null) {
            throw A02;
        }
        throw A02;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        A00(abstractC0116Af);
        throw null;
    }
}
