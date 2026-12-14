package com.oculus.graphql.oculus.presence.applicationtagchecker;

import X.C1Lu;
import com.oculus.graphql.oculus.presence.applicationtagchecker.ApplicationTagCheckerQueryResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ApplicationTagCheckerQueryResponseImpl extends C1Lu implements ApplicationTagCheckerQueryResponse {

    public final class App extends C1Lu implements ApplicationTagCheckerQueryResponse.App {

        public final class InlineApplication extends C1Lu implements ApplicationTagCheckerQueryResponse.App.InlineApplication {

            public final class ItemTags extends C1Lu implements ApplicationTagCheckerQueryResponse.App.InlineApplication.ItemTags {

                public final class InlineApplicationItemTagsConnection extends C1Lu implements ApplicationTagCheckerQueryResponse.App.InlineApplication.ItemTags.InlineApplicationItemTagsConnection {
                    public InlineApplicationItemTagsConnection(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public ItemTags(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public InlineApplication(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        public App(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    public ApplicationTagCheckerQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
