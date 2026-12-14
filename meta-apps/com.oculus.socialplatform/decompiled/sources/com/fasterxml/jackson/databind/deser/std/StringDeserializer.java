package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19e;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1sX;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringDeserializer extends StdScalarDeserializer<String> {
    public static final StringDeserializer A00 = new StringDeserializer();
    public static final long serialVersionUID = 1;

    public StringDeserializer() {
        super(String.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final String A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        String A0b = c0qP.A0b();
        if (A0b != null) {
            return A0b;
        }
        C19p A0T = c0qP.A0T();
        if (A0T != C19p.VALUE_EMBEDDED_OBJECT) {
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        Object A0a = c0qP.A0a();
        if (A0a == null) {
            return null;
        }
        return A0a instanceof byte[] ? C19e.A01.A01((byte[]) A0a, false) : A0a.toString();
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return A0P(c0qP, c0qG);
    }
}
