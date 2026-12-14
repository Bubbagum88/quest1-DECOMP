package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse;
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
public final class FbBlockListQueryResponseImpl extends AbstractC02510am implements FbBlockListQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FbBlockListQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Blockees extends AbstractC02510am implements FbBlockListQueryResponse.Viewer.Blockees {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements FbBlockListQueryResponse.Viewer.Blockees.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements FbBlockListQueryResponse.Viewer.Blockees.Edges.Node {
                    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer.Blockees.Edges.Node
                    @Nullable
                    public String getName() {
                        return getNullableString("name");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer.Blockees.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer.Blockees.Edges
                @Nullable
                public FbBlockListQueryResponse.Viewer.Blockees.Edges.Node getNode() {
                    return (FbBlockListQueryResponse.Viewer.Blockees.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer.Blockees
            public int getCount() {
                return this.mRawModel.optInt("count");
            }

            @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer.Blockees
            public ImmutableList<? extends FbBlockListQueryResponse.Viewer.Blockees.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer.Blockees
            public boolean hasCount() {
                return hasFieldValue("count");
            }

            @DoNotStrip
            public Blockees(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse.Viewer
        @Nullable
        public FbBlockListQueryResponse.Viewer.Blockees getBlockees() {
            return (FbBlockListQueryResponse.Viewer.Blockees) getTree("blockees", Blockees.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQueryResponse
    @Nullable
    public FbBlockListQueryResponse.Viewer getViewer() {
        return (FbBlockListQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public FbBlockListQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
