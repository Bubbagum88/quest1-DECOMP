package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLOCSetNuxFlagForUser;
import com.oculus.graphql.oculus.parties.SetNuxFlagForUserResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SetNuxFlagForUserResponseImpl extends MinimalFragmentModel implements SetNuxFlagForUserResponse {
    @DoNotStrip
    public SetNuxFlagForUserResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserResponse
    @Nullable
    public SetNuxFlagForUserResponse.SetNuxFlagForUser getSetNuxFlagForUser() {
        return (SetNuxFlagForUserResponse.SetNuxFlagForUser) getTree("set_nux_flag_for_user", SetNuxFlagForUser.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SetNuxFlagForUser extends MinimalFragmentModel implements SetNuxFlagForUserResponse.SetNuxFlagForUser {
        @DoNotStrip
        public SetNuxFlagForUser(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserResponse.SetNuxFlagForUser
        public boolean hasNuxValue() {
            return hasFieldValue("nux_value");
        }

        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserResponse.SetNuxFlagForUser
        public boolean getNuxValue() {
            return this.mRawModel.optBoolean("nux_value");
        }

        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserResponse.SetNuxFlagForUser
        @Nullable
        public GraphQLOCSetNuxFlagForUser getNuxFlag() {
            return (GraphQLOCSetNuxFlagForUser) getNullableEnum("nux_flag", GraphQLOCSetNuxFlagForUser.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
