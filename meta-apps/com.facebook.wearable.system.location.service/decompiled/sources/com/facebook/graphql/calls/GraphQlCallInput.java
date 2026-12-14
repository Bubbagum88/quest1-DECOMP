package com.facebook.graphql.calls;

import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import kotlin.Tl;

@JsonSerialize(using = GraphQlCallInputSerializer.class)
/* loaded from: classes2.dex */
public abstract class GraphQlCallInput {
    public static final Tl A01 = new Tl();
    public Tl A00 = A01;
}
