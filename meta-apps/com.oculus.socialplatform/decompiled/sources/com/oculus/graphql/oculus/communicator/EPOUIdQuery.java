package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.EPOUIdQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EPOUIdQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<EPOUIdQueryResponse>, EPOUIdQueryResponse> {
        Builder setId(@Nullable String str);
    }

    public static Builder create() {
        return new EPOUIdQueryImpl.Builder();
    }
}
