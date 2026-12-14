package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class HomeInstanceByIdQueryResponseImpl extends AbstractC02510am implements HomeInstanceByIdQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements HomeInstanceByIdQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineHomeInstance extends AbstractC02510am implements HomeInstanceByIdQueryResponse.Node.InlineHomeInstance {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTarget extends AbstractC02510am implements HomeInstanceByIdQueryResponse.Node.InlineHomeInstance.IconImageForDeeplinkTarget {
                @DoNotStrip
                public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse.Node.InlineHomeInstance.IconImageForDeeplinkTarget
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse.Node.InlineHomeInstance
            @Nullable
            public HomeInstanceByIdQueryResponse.Node.InlineHomeInstance.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                return (HomeInstanceByIdQueryResponse.Node.InlineHomeInstance.IconImageForDeeplinkTarget) getTree(C1Gb.A00(17), IconImageForDeeplinkTarget.class);
            }

            @DoNotStrip
            public InlineHomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse.Node.InlineHomeInstance
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse.Node
        @Nullable
        public HomeInstanceByIdQueryResponse.Node.InlineHomeInstance asInlineHomeInstance() {
            if (C1Gc.A05(this) != 1616245428) {
                return null;
            }
            return new InlineHomeInstance(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse
    @Nullable
    public HomeInstanceByIdQueryResponse.Node getNode() {
        return (HomeInstanceByIdQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public HomeInstanceByIdQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
