package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivateProfileMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<PrivateProfileMutationResponse>, PrivateProfileMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutation.BuilderForInput
        Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    public static BuilderForInput create() {
        return PrivateProfileMutationImpl.create();
    }
}
