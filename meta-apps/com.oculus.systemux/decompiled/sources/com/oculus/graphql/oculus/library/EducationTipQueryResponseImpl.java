package com.oculus.graphql.oculus.library;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.library.EducationTipQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EducationTipQueryResponseImpl extends MinimalFragmentModel implements EducationTipQueryResponse {
    @DoNotStrip
    public EducationTipQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse
    @Nullable
    public EducationTipQueryResponse.Viewer getViewer() {
        return (EducationTipQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements EducationTipQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer
        @Nullable
        public EducationTipQueryResponse.Viewer.EducationTip getEducationTip() {
            return (EducationTipQueryResponse.Viewer.EducationTip) getTree("education_tip", EducationTip.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class EducationTip extends MinimalFragmentModel implements EducationTipQueryResponse.Viewer.EducationTip {
            @DoNotStrip
            public EducationTip(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip
            public boolean hasTipId() {
                return hasFieldValue("tip_id");
            }

            @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip
            public int getTipId() {
                return this.mRawModel.optInt("tip_id");
            }

            @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip
            @Nullable
            public String getTitle() {
                return getNullableString("title");
            }

            @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip
            @Nullable
            public String getBody() {
                return getNullableString("body");
            }

            @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip
            @Nullable
            public String getActionButtonText() {
                return getNullableString("action_button_text");
            }

            @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip
            @Nullable
            public EducationTipQueryResponse.Viewer.EducationTip.Deeplink getDeeplink() {
                return (EducationTipQueryResponse.Viewer.EducationTip.Deeplink) getTree("deeplink", Deeplink.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Deeplink extends MinimalFragmentModel implements EducationTipQueryResponse.Viewer.EducationTip.Deeplink {
                @DoNotStrip
                public Deeplink(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip.Deeplink
                @Nullable
                public String getCommandStr() {
                    return getNullableString("command_str");
                }

                @Override // com.oculus.graphql.oculus.library.EducationTipQueryResponse.Viewer.EducationTip.Deeplink
                @Nullable
                public String getPackageName() {
                    return getNullableString("package_name");
                }
            }
        }
    }
}
