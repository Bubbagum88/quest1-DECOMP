package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;

/* loaded from: classes2.dex */
public interface PrivacySettingsTypeInfoFragment {

    public interface Options {
        GraphQLPrivacyAudienceBaseState getKey();

        String getName();
    }

    String getDescription();

    String getExplanation();

    ImmutableList getOptions();

    GraphQLPrivacyAudienceBaseState getSelectedValue();
}
