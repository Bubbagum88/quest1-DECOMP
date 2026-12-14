package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SetMessengerCallGroupLaunchMutationResponseImpl extends AbstractC02510am implements SetMessengerCallGroupLaunchMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class SetMessengerCallGroupLaunch extends AbstractC02510am implements SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class GroupLaunch extends AbstractC02510am implements SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch.GroupLaunch {
            @DoNotStrip
            public GroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch.GroupLaunch
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch
        @Nullable
        public SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch.GroupLaunch getGroupLaunch() {
            return (SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch.GroupLaunch) getTree("group_launch", GroupLaunch.class);
        }

        @DoNotStrip
        public SetMessengerCallGroupLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse
    @Nullable
    public SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch getSetMessengerCallGroupLaunch() {
        return (SetMessengerCallGroupLaunchMutationResponse.SetMessengerCallGroupLaunch) getTree("set_messenger_call_group_launch", SetMessengerCallGroupLaunch.class);
    }

    @DoNotStrip
    public SetMessengerCallGroupLaunchMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
