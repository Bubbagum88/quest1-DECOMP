package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OpenHomeMutationResponseImpl extends AbstractC02510am implements OpenHomeMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class OpenHomeHomeInstance extends AbstractC02510am implements OpenHomeMutationResponse.OpenHomeHomeInstance {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class HomeInstance extends AbstractC02510am implements OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance {
            @Override // com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance
            public boolean getIsOpen() {
                return this.mRawModel.optBoolean("is_open");
            }

            @Override // com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance
            public boolean hasIsOpen() {
                return hasFieldValue("is_open");
            }

            @DoNotStrip
            public HomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse.OpenHomeHomeInstance
        @Nullable
        public OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance getHomeInstance() {
            return (OpenHomeMutationResponse.OpenHomeHomeInstance.HomeInstance) getTree("home_instance", HomeInstance.class);
        }

        @DoNotStrip
        public OpenHomeHomeInstance(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.copresence.OpenHomeMutationResponse
    @Nullable
    public OpenHomeMutationResponse.OpenHomeHomeInstance getOpenHomeHomeInstance() {
        return (OpenHomeMutationResponse.OpenHomeHomeInstance) getTree("open_home_home_instance", OpenHomeHomeInstance.class);
    }

    @DoNotStrip
    public OpenHomeMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
