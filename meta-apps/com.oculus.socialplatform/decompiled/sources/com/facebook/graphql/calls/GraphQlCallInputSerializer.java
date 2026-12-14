package com.facebook.graphql.calls;

import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQlCallInputSerializer extends JsonSerializer<GraphQlCallInput> {
    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(GraphQlCallInput graphQlCallInput, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        GraphQlCallInput graphQlCallInput2 = graphQlCallInput;
        if (graphQlCallInput2 == null) {
            c0qR.A0K();
        }
        c0qR.A0G(graphQlCallInput2.getValuesCopy());
    }
}
