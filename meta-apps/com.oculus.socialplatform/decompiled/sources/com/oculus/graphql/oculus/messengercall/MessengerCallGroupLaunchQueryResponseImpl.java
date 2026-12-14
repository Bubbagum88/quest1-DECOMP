package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallGroupLaunchQueryResponseImpl extends AbstractC02510am implements MessengerCallGroupLaunchQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MessengerCallGroupLaunch extends AbstractC02510am implements MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.VrAppsForDeeplinkTarget {
            @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.VrAppsForDeeplinkTarget
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @DoNotStrip
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.VrAppsForDeeplinkTarget
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch
        @Nullable
        public String getNameForDeeplinkTargetWebsite() {
            return getNullableString(C1Gb.A00(1));
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.IconImageForDeeplinkTargetWebsite {
            @DoNotStrip
            public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.IconImageForDeeplinkTargetWebsite
            @Nullable
            public String getUri() {
                return C1Gd.A0o(this);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch
        @Nullable
        public MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
            return (MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.IconImageForDeeplinkTargetWebsite) getTree(C1Gb.A00(0), IconImageForDeeplinkTargetWebsite.class);
        }

        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch
        public ImmutableList<? extends MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
            return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
        }

        @DoNotStrip
        public MessengerCallGroupLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse
    @Nullable
    public MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch getMessengerCallGroupLaunch() {
        return (MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch) getTree("messenger_call_group_launch", MessengerCallGroupLaunch.class);
    }

    @DoNotStrip
    public MessengerCallGroupLaunchQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
