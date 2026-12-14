package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.GetNuxFlagForUserQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class GetNuxFlagForUserQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<GetNuxFlagForUserQueryResponse>, GetNuxFlagForUserQueryResponse> {
    }

    public static Builder create() {
        return new GetNuxFlagForUserQueryImpl.Builder();
    }
}
