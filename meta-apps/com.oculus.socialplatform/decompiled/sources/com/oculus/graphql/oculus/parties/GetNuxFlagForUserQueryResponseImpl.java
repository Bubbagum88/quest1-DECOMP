package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.GetNuxFlagForUserQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class GetNuxFlagForUserQueryResponseImpl extends AbstractC02510am implements GetNuxFlagForUserQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements GetNuxFlagForUserQueryResponse.Me {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class UserNuxFlags extends AbstractC02510am implements GetNuxFlagForUserQueryResponse.Me.UserNuxFlags {
            @Override // com.oculus.graphql.oculus.parties.GetNuxFlagForUserQueryResponse.Me.UserNuxFlags
            public boolean getCopresenceToggle() {
                return this.mRawModel.optBoolean("copresence_toggle");
            }

            @Override // com.oculus.graphql.oculus.parties.GetNuxFlagForUserQueryResponse.Me.UserNuxFlags
            public boolean hasCopresenceToggle() {
                return hasFieldValue("copresence_toggle");
            }

            @DoNotStrip
            public UserNuxFlags(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.GetNuxFlagForUserQueryResponse.Me
        @Nullable
        public GetNuxFlagForUserQueryResponse.Me.UserNuxFlags getUserNuxFlags() {
            return (GetNuxFlagForUserQueryResponse.Me.UserNuxFlags) getTree(C1Gb.A00(22), UserNuxFlags.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.GetNuxFlagForUserQueryResponse
    @Nullable
    public GetNuxFlagForUserQueryResponse.Me getMe() {
        return (GetNuxFlagForUserQueryResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public GetNuxFlagForUserQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
