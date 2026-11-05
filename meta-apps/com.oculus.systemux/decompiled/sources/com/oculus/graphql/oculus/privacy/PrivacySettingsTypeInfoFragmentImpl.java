package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment;
import com.oculus.mediadownloader.Schema;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySettingsTypeInfoFragmentImpl extends MinimalFragmentModel implements PrivacySettingsTypeInfoFragment {
    @DoNotStrip
    public PrivacySettingsTypeInfoFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    @Nullable
    public String getDescription() {
        return getNullableString("description");
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    @Nullable
    public String getExplanation() {
        return getNullableString("explanation");
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    @Nullable
    public GraphQLPrivacyAudienceBaseState getSelectedValue() {
        return (GraphQLPrivacyAudienceBaseState) getNullableEnum("selected_value", GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment
    public ImmutableList<? extends PrivacySettingsTypeInfoFragment.Options> getOptions() {
        return getTreeList("options", Options.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Options extends MinimalFragmentModel implements PrivacySettingsTypeInfoFragment.Options {
        @DoNotStrip
        public Options(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment.Options
        @Nullable
        public GraphQLPrivacyAudienceBaseState getKey() {
            return (GraphQLPrivacyAudienceBaseState) getNullableEnum(Schema.Setting.KEY_COLUMN, GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySettingsTypeInfoFragment.Options
        @Nullable
        public String getName() {
            return getNullableString("name");
        }
    }
}
