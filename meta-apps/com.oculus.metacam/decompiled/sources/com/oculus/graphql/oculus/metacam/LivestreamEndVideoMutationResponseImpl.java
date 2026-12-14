package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.modelutil.GraphQLModel;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LivestreamEndVideoMutationResponseImpl extends MinimalFragmentModel implements GraphQLModel {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class VrGoLiveVideoEnd extends MinimalFragmentModel implements GraphQLModel {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Video extends MinimalFragmentModel implements GraphQLModel {
            @DoNotStrip
            public Video(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public VrGoLiveVideoEnd(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public LivestreamEndVideoMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
