package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.SocialVROnlineStatus;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFetchBlendedPeopleListQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<OCFetchBlendedPeopleListResponse>, OCFetchBlendedPeopleListResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList<String> immutableList);

        Builder setOrderBy(@Nullable @VRContactsOrderByType String str);

        Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return new OCFetchBlendedPeopleListQueryImpl.Builder();
    }
}
