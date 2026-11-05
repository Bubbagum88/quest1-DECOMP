package com.oculus.panelapp.settings.sections.privacy;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsAutoFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsDicoverabilityStatus;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FOAProfile {

    @Nullable
    private GraphQLXFBMetaSocialSettingsAutoFollowStatus mAutoFollowStatus;

    @Nullable
    private GraphQLXFBMetaSocialSettingsDicoverabilityStatus mDiscoverabilityStatus;

    @Nullable
    private final String mFullName;

    @Nullable
    private final String mIdentityId;

    @Nullable
    private final GraphQLFXIdentityType mIdentityType;

    @Nullable
    private final String mProfilePictureUrl;

    public FOAProfile(@Nullable String str, @Nullable GraphQLFXIdentityType graphQLFXIdentityType, String str2, @Nullable String str3, GraphQLXFBMetaSocialSettingsAutoFollowStatus graphQLXFBMetaSocialSettingsAutoFollowStatus, GraphQLXFBMetaSocialSettingsDicoverabilityStatus graphQLXFBMetaSocialSettingsDicoverabilityStatus) {
        this.mIdentityId = str;
        this.mIdentityType = graphQLFXIdentityType;
        this.mFullName = str2;
        this.mProfilePictureUrl = str3;
        this.mAutoFollowStatus = graphQLXFBMetaSocialSettingsAutoFollowStatus;
        this.mDiscoverabilityStatus = graphQLXFBMetaSocialSettingsDicoverabilityStatus;
    }

    @Nullable
    public String getIdentityId() {
        return this.mIdentityId;
    }

    @Nullable
    public GraphQLFXIdentityType getIdentityType() {
        return this.mIdentityType;
    }

    @Nullable
    public String getFullName() {
        return this.mFullName;
    }

    @Nullable
    public String getProfilePictureUrl() {
        return this.mProfilePictureUrl;
    }

    public GraphQLXFBMetaSocialSettingsAutoFollowStatus getAutoFollowStatus() {
        GraphQLXFBMetaSocialSettingsAutoFollowStatus graphQLXFBMetaSocialSettingsAutoFollowStatus = this.mAutoFollowStatus;
        return graphQLXFBMetaSocialSettingsAutoFollowStatus != null ? graphQLXFBMetaSocialSettingsAutoFollowStatus : GraphQLXFBMetaSocialSettingsAutoFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
    }

    public GraphQLXFBMetaSocialSettingsDicoverabilityStatus getDiscoverabilityStatus() {
        GraphQLXFBMetaSocialSettingsDicoverabilityStatus graphQLXFBMetaSocialSettingsDicoverabilityStatus = this.mDiscoverabilityStatus;
        return graphQLXFBMetaSocialSettingsDicoverabilityStatus != null ? graphQLXFBMetaSocialSettingsDicoverabilityStatus : GraphQLXFBMetaSocialSettingsDicoverabilityStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
    }

    public void setAutoFollowStatus(@Nullable GraphQLXFBMetaSocialSettingsAutoFollowStatus graphQLXFBMetaSocialSettingsAutoFollowStatus) {
        this.mAutoFollowStatus = graphQLXFBMetaSocialSettingsAutoFollowStatus;
    }

    public void setDiscoverabilityStatus(@Nullable GraphQLXFBMetaSocialSettingsDicoverabilityStatus graphQLXFBMetaSocialSettingsDicoverabilityStatus) {
        this.mDiscoverabilityStatus = graphQLXFBMetaSocialSettingsDicoverabilityStatus;
    }
}
