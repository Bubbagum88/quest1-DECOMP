package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleSearchQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForQueryParam, C4ns<C2CT<OCFetchBlendedPeopleSearchResponse>, OCFetchBlendedPeopleSearchResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setProfilePictureSize(@Nullable Integer num);

        Builder setProfilePictureSizeString(@Nullable String str);

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam
        Builder setQueryParam(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForQueryParam {
        Builder setQueryParam(String str);
    }

    public static BuilderForQueryParam create() {
        return new OCFetchBlendedPeopleSearchQueryImpl.Builder();
    }
}
