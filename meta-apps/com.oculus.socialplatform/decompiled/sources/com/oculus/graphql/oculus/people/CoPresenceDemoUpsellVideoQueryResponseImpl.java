package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellVideoQueryResponseImpl extends AbstractC02510am implements CoPresenceDemoUpsellVideoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements CoPresenceDemoUpsellVideoQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineMediaItem extends AbstractC02510am implements CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class UgcVideo extends AbstractC02510am implements CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo {
                @DoNotStrip
                public UgcVideo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }

                @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo
                @Nullable
                public String getPlayableUrl() {
                    return getNullableString("playable_url");
                }
            }

            @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem
            @Nullable
            public CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo getUgcVideo() {
                return (CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem.UgcVideo) getTree("ugc_video", UgcVideo.class);
            }

            @DoNotStrip
            public InlineMediaItem(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse.Node
        @Nullable
        public CoPresenceDemoUpsellVideoQueryResponse.Node.InlineMediaItem asInlineMediaItem() {
            if (C1Gc.A05(this) != -150868745) {
                return null;
            }
            return new InlineMediaItem(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQueryResponse
    @Nullable
    public CoPresenceDemoUpsellVideoQueryResponse.Node getNode() {
        return (CoPresenceDemoUpsellVideoQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public CoPresenceDemoUpsellVideoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
