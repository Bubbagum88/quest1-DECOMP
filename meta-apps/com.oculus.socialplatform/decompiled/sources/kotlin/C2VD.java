package kotlin;

import com.facebook.graphql.calls.GraphQlCallInput;

/* renamed from: X.2VD, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2VD extends GraphQlCallInput {
    public C2VD setActorId(String str) {
        return this;
    }

    public String getActorId() {
        return getStringParamSlowly("actor_id");
    }
}
