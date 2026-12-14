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
public final class ViewerSetCastSessionHandshakeMutationResponseImpl extends MinimalFragmentModel implements GraphQLModel {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class ViewerSetCastSessionHandshake extends MinimalFragmentModel implements GraphQLModel {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CastSessionHandshake extends MinimalFragmentModel implements GraphQLModel {
            @DoNotStrip
            public CastSessionHandshake(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public ViewerSetCastSessionHandshake(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public ViewerSetCastSessionHandshakeMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
