package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ActiveEntitlementResponseImpl extends C1CJ implements ActiveEntitlementResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Entitlements extends C1CJ implements ActiveEntitlementResponse.Entitlements {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class ActiveAndroidEntitlements extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Item extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineApplication extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class EnvironmentSource extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource {
                                @DoNotStrip
                                public EnvironmentSource(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class Grouping extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping {
                                @DoNotStrip
                                public Grouping(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class IsDemoOf extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf {
                                @DoNotStrip
                                public IsDemoOf(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class LatestSupportedBinary extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary {
                                @DoNotStrip
                                public LatestSupportedBinary(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class Organization extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization {
                                @DoNotStrip
                                public Organization(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class SupportedInputDevicesList extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.SupportedInputDevicesList {
                                @DoNotStrip
                                public SupportedInputDevicesList(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @DoNotStrip
                            public InlineApplication(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @DoNotStrip
                        public Item(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends C1CJ implements ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.PageInfo {
                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public ActiveAndroidEntitlements(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public Entitlements(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public ActiveEntitlementResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
