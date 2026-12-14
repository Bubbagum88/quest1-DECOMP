package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CloseHomeMutationResponseImpl extends AbstractC02510am implements CloseHomeMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CloseHomeHomeInstance extends AbstractC02510am implements CloseHomeMutationResponse.CloseHomeHomeInstance {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class HomeInstance extends AbstractC02510am implements CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance {
            @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance
            public boolean getIsOpen() {
                return this.mRawModel.optBoolean("is_open");
            }

            @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance
            public boolean hasIsOpen() {
                return hasFieldValue("is_open");
            }

            @DoNotStrip
            public HomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse.CloseHomeHomeInstance
        @Nullable
        public CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance getHomeInstance() {
            return (CloseHomeMutationResponse.CloseHomeHomeInstance.HomeInstance) getTree("home_instance", HomeInstance.class);
        }

        @DoNotStrip
        public CloseHomeHomeInstance(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.copresence.CloseHomeMutationResponse
    @Nullable
    public CloseHomeMutationResponse.CloseHomeHomeInstance getCloseHomeHomeInstance() {
        return (CloseHomeMutationResponse.CloseHomeHomeInstance) getTree("close_home_home_instance", CloseHomeHomeInstance.class);
    }

    @DoNotStrip
    public CloseHomeMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
