package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class GroupLaunchHandleSoloLaunchMutationResponseImpl extends AbstractC02510am implements GroupLaunchHandleSoloLaunchMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class GroupLaunchSoloLaunchHandle extends AbstractC02510am implements GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class GroupLaunch extends AbstractC02510am implements GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch {
            @DoNotStrip
            public GroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle
        @Nullable
        public GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch getGroupLaunch() {
            return (GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle.GroupLaunch) getTree("group_launch", GroupLaunch.class);
        }

        @DoNotStrip
        public GroupLaunchSoloLaunchHandle(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse
    @Nullable
    public GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle getGroupLaunchSoloLaunchHandle() {
        return (GroupLaunchHandleSoloLaunchMutationResponse.GroupLaunchSoloLaunchHandle) getTree(C1Gb.A00(15), GroupLaunchSoloLaunchHandle.class);
    }

    @DoNotStrip
    public GroupLaunchHandleSoloLaunchMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
