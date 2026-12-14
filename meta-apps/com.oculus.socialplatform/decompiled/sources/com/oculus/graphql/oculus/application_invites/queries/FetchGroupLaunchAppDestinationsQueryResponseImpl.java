package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse;
import com.oculus.systemdialog.DialogListItem;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchGroupLaunchAppDestinationsQueryResponseImpl extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineApplication extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Grouping extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Destinations extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class EdgesNode extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode {
                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getApiName() {
                                return getNullableString("api_name");
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getDeeplinkMessageForDeeplinkTarget() {
                                return getNullableString("deeplink_message_for_deeplink_target");
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getImage() {
                                return getNullableString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            public int getMaxGroupLaunchCapacity() {
                                return this.mRawModel.optInt("max_group_launch_capacity");
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            public boolean hasMaxGroupLaunchCapacity() {
                                return hasFieldValue("max_group_launch_capacity");
                            }

                            @DoNotStrip
                            public EdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getDisplayName() {
                                return C1Ge.A0i(this);
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges
                        @Nullable
                        public FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode getNode() {
                            return (FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode) C1Gd.A0J(this, EdgesNode.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations
                    public ImmutableList<? extends FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public Destinations(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping
                @Nullable
                public FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations getDestinations() {
                    return (FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations) getTree("destinations", Destinations.class);
                }

                @DoNotStrip
                public Grouping(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTarget extends AbstractC02510am implements FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.IconImageForDeeplinkTarget {
                @DoNotStrip
                public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.IconImageForDeeplinkTarget
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication
            @Nullable
            public FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping getGrouping() {
                return (FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping) getTree("grouping", Grouping.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication
            @Nullable
            public FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                return (FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
            }

            @DoNotStrip
            public InlineApplication(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication
            @Nullable
            public String getDisplayName() {
                return C1Ge.A0i(this);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse.Node
        @Nullable
        public FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication asInlineApplication() {
            if (C1Gc.A05(this) != -1072845520) {
                return null;
            }
            return new InlineApplication(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse
    @Nullable
    public FetchGroupLaunchAppDestinationsQueryResponse.Node getNode() {
        return (FetchGroupLaunchAppDestinationsQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public FetchGroupLaunchAppDestinationsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
