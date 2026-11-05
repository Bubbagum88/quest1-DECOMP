package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellVideoQueryResponseImpl extends MinimalFragmentModel implements CoPresenceDemoUpsellVideoQueryResponse {
    @DoNotStrip
    public CoPresenceDemoUpsellVideoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse
    @Nullable
    public CoPresenceDemoUpsellVideoQueryResponse.Node getNode() {
        return (CoPresenceDemoUpsellVideoQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements CoPresenceDemoUpsellVideoQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node
        @Nullable
        public CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem asInlineMediaItem() {
            if (this.mRawModel.optString("__typename").hashCode() != -150868745) {
                return null;
            }
            return new InlineMediaItem(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineMediaItem extends MinimalFragmentModel implements CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem {
            @DoNotStrip
            public InlineMediaItem(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem
            @Nullable
            public CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo getUgcVideo() {
                return (CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo) getTree("ugc_video", UgcVideo.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class UgcVideo extends MinimalFragmentModel implements CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo {
                @DoNotStrip
                public UgcVideo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo
                @Nullable
                public String getPlayableUrl() {
                    return getNullableString("playable_url");
                }
            }
        }
    }
}
