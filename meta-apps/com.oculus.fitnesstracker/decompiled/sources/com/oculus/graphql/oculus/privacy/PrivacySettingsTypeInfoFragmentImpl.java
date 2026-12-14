package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class PrivacySettingsTypeInfoFragmentImpl extends C0I8 implements PrivacySettingsTypeInfoFragment {

    public final class Options extends C0I8 implements PrivacySettingsTypeInfoFragment.Options {
        @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment.Options
        public GraphQLPrivacyAudienceBaseState getKey() {
            return (GraphQLPrivacyAudienceBaseState) getNullableEnum("key", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment.Options
        public String getName() {
            return getNullableString("name");
        }

        public Options(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    public String getDescription() {
        return getNullableString(FitnessAchievementsContract.Achievements.DESCRIPTION);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    public String getExplanation() {
        return getNullableString("explanation");
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    public ImmutableList getOptions() {
        return getTreeList("options", Options.class);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    public GraphQLPrivacyAudienceBaseState getSelectedValue() {
        return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public PrivacySettingsTypeInfoFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
