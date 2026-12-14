package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class HomeInstanceQueryResponseImpl extends AbstractC02510am implements HomeInstanceQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements HomeInstanceQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements HomeInstanceQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class HomeInstance extends AbstractC02510am implements HomeInstanceQueryResponse.Viewer.User.HomeInstance {
                @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse.Viewer.User.HomeInstance
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString(C1Gb.A00(1));
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements HomeInstanceQueryResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTargetWebsite {
                    @DoNotStrip
                    public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTargetWebsite
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse.Viewer.User.HomeInstance
                @Nullable
                public HomeInstanceQueryResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                    return (HomeInstanceQueryResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTargetWebsite) getTree(C1Gb.A00(0), IconImageForDeeplinkTargetWebsite.class);
                }

                @DoNotStrip
                public HomeInstance(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse.Viewer.User.HomeInstance
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse.Viewer.User
            @Nullable
            public HomeInstanceQueryResponse.Viewer.User.HomeInstance getHomeInstance() {
                return (HomeInstanceQueryResponse.Viewer.User.HomeInstance) getTree(C1Gb.A00(16), HomeInstance.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse.Viewer
        @Nullable
        public HomeInstanceQueryResponse.Viewer.User getUser() {
            return (HomeInstanceQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse
    @Nullable
    public HomeInstanceQueryResponse.Viewer getViewer() {
        return (HomeInstanceQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public HomeInstanceQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
