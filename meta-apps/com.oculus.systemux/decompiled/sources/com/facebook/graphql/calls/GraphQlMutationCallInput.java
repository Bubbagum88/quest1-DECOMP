package com.facebook.graphql.calls;

/* loaded from: classes.dex */
public abstract class GraphQlMutationCallInput extends GraphQlCallInput {
    public GraphQlMutationCallInput setActorId(String str) {
        return this;
    }

    public String getActorId() {
        return getStringParamSlowly("actor_id");
    }
}
