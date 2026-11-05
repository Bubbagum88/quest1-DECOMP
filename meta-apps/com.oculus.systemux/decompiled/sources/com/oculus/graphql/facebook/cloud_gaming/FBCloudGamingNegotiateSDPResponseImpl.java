package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBCloudGamingNegotiateSDPResponseImpl extends MinimalFragmentModel implements FBCloudGamingNegotiateSDPResponse {
    @DoNotStrip
    public FBCloudGamingNegotiateSDPResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse
    @Nullable
    public FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp getXfbCloudGamingNegotiateSdp() {
        return (FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp) getTree("xfb_cloud_gaming_negotiate_sdp", XfbCloudGamingNegotiateSdp.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XfbCloudGamingNegotiateSdp extends MinimalFragmentModel implements FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp {
        @DoNotStrip
        public XfbCloudGamingNegotiateSdp(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp
        @Nullable
        public String getSdpAnswer() {
            return getNullableString("sdp_answer");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp
        @Nullable
        public FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize getScreenSize() {
            return (FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize) getTree("screen_size", ScreenSize.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ScreenSize extends MinimalFragmentModel implements FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize {
            @DoNotStrip
            public ScreenSize(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize
            public boolean hasHeight() {
                return hasFieldValue("height");
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize
            public int getHeight() {
                return this.mRawModel.optInt("height");
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize
            public boolean hasWidth() {
                return hasFieldValue("width");
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.ScreenSize
            public int getWidth() {
                return this.mRawModel.optInt("width");
            }
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp
        @Nullable
        public String getErrorMessage() {
            return getNullableString("error_message");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp
        @Nullable
        public String getInputChannelLabel() {
            return getNullableString("input_channel_label");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp
        @Nullable
        public String getLifecycleChannelLabel() {
            return getNullableString("lifecycle_channel_label");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp
        @Nullable
        public FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.PurposeToLabel getPurposeToLabel() {
            return (FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.PurposeToLabel) getTree("purpose_to_label", PurposeToLabel.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class PurposeToLabel extends MinimalFragmentModel implements FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.PurposeToLabel {
            @DoNotStrip
            public PurposeToLabel(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.PurposeToLabel
            @Nullable
            public String getInput() {
                return getNullableString(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT);
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.PurposeToLabel
            @Nullable
            public String getLifecycle() {
                return getNullableString("lifecycle");
            }

            @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPResponse.XfbCloudGamingNegotiateSdp.PurposeToLabel
            @Nullable
            public String getInputUnreliable() {
                return getNullableString("input_unreliable");
            }
        }
    }
}
