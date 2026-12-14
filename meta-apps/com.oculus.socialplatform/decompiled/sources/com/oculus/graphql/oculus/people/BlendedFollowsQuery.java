package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.XOCOCEntVRFollowersOrderingType;
import com.oculus.graphql.oculus.people.BlendedFollowsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlendedFollowsQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<BlendedFollowsQueryResponse>, BlendedFollowsQueryResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setOrderby(@Nullable @XOCOCEntVRFollowersOrderingType ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return new BlendedFollowsQueryImpl.Builder();
    }
}
