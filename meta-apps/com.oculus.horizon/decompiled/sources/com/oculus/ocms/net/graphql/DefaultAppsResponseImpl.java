package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.DefaultAppsResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Tx;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DefaultAppsResponseImpl extends C1Tx implements DefaultAppsResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends C1Tx implements DefaultAppsResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineAppStore extends C1Tx implements DefaultAppsResponse.Node.InlineAppStore {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class DefaultApplications extends C1Tx implements DefaultAppsResponse.Node.InlineAppStore.DefaultApplications {
                @DoNotStrip
                public DefaultApplications(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class DefaultEnvironment extends C1Tx implements DefaultAppsResponse.Node.InlineAppStore.DefaultEnvironment {
                @DoNotStrip
                public DefaultEnvironment(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public InlineAppStore(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public DefaultAppsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
