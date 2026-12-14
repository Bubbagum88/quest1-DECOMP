package com.facebook.graphql.enums;

import com.facebook.common.json.FbJsonDeserializer;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;

/* loaded from: classes2.dex */
public class GraphQLPrivacyOptionTypeDeserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException {
        return GraphQLPrivacyOptionType.fromIconName(c0qP.A0e());
    }
}
