package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HandleGroupLaunchMutationResponseImpl extends MinimalFragmentModel implements HandleGroupLaunchMutationResponse {
    @DoNotStrip
    public HandleGroupLaunchMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse
    @Nullable
    public HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle getGroupLaunchSoloLaunchHandle() {
        return (HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle) getTree("group_launch_solo_launch_handle", GroupLaunchSoloLaunchHandle.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class GroupLaunchSoloLaunchHandle extends MinimalFragmentModel implements HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle {
        @DoNotStrip
        public GroupLaunchSoloLaunchHandle(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle
        @Nullable
        public HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch getGroupLaunch() {
            return (HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch) getTree("group_launch", GroupLaunch.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class GroupLaunch extends MinimalFragmentModel implements HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch {
            @DoNotStrip
            public GroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch
            @Nullable
            public String getId() {
                return getNullableString("id");
            }
        }
    }
}
