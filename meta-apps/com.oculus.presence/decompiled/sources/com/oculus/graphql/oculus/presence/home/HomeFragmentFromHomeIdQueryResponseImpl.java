package com.oculus.graphql.oculus.presence.home;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.home.HomeFragmentFromHomeIdQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HomeFragmentFromHomeIdQueryResponseImpl extends C1Lu implements HomeFragmentFromHomeIdQueryResponse {

    public final class Node extends C1Lu implements HomeFragmentFromHomeIdQueryResponse.Node {

        public final class InlineHomeInstance extends C1Lu implements HomeFragmentFromHomeIdQueryResponse.Node.InlineHomeInstance {
            public InlineHomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public HomeFragmentFromHomeIdQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
