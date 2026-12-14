package com.facebook.graphql.calls;

import X.AbstractC02170Ka;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public final class GraphQlCallInputSerializer extends JsonSerializer {
    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        GraphQlCallInput graphQlCallInput = (GraphQlCallInput) obj;
        if (graphQlCallInput == null) {
            c0mm.A0I();
        }
        c0mm.A0U(graphQlCallInput.getValuesCopy());
    }
}
