package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupCreateMutationResponseImpl extends MinimalFragmentModel implements OCGroupCreateMutationResponse {
    @DoNotStrip
    public OCGroupCreateMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse
    @Nullable
    public OCGroupCreateMutationResponse.XocGroupCreate getXocGroupCreate() {
        return (OCGroupCreateMutationResponse.XocGroupCreate) getTree("xoc_group_create", XocGroupCreate.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocGroupCreate extends MinimalFragmentModel implements OCGroupCreateMutationResponse.XocGroupCreate {
        @DoNotStrip
        public XocGroupCreate(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate
        @Nullable
        public OCGroupCreateMutationResponse.XocGroupCreate.Group getGroup() {
            return (OCGroupCreateMutationResponse.XocGroupCreate.Group) getTree("group", Group.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Group extends MinimalFragmentModel implements OCGroupCreateMutationResponse.XocGroupCreate.Group {
            @DoNotStrip
            public Group(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate.Group
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate.Group
            @Nullable
            public OCGroupCreateMutationResponse.XocGroupCreate.Group.Party getParty() {
                return (OCGroupCreateMutationResponse.XocGroupCreate.Group.Party) getTree("party", Party.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Party extends MinimalFragmentModel implements OCGroupCreateMutationResponse.XocGroupCreate.Group.Party {
                @DoNotStrip
                public Party(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate.Group.Party
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate.Group
            @Nullable
            public OCGroupCreateMutationResponse.XocGroupCreate.Group.HomeInstance getHomeInstance() {
                return (OCGroupCreateMutationResponse.XocGroupCreate.Group.HomeInstance) getTree("home_instance", HomeInstance.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class HomeInstance extends MinimalFragmentModel implements OCGroupCreateMutationResponse.XocGroupCreate.Group.HomeInstance {
                @DoNotStrip
                public HomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate.Group.HomeInstance
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse.XocGroupCreate.Group
            @Nullable
            public String getMessageThreadId() {
                return getNullableString("message_thread_id");
            }
        }
    }
}
