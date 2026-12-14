package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialPartiesPreviousPartiesQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<SocialPartiesPreviousPartiesResponse>, SocialPartiesPreviousPartiesResponse> {
    }

    public static Builder create() {
        return new SocialPartiesPreviousPartiesQueryImpl.Builder();
    }
}
