package com.oculus.graphql.oculus.presence.party.sysux;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse;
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
public final class PartyInfoQueryResponseImpl extends AbstractC02510am implements PartyInfoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements PartyInfoQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineParty extends AbstractC02510am implements PartyInfoQueryResponse.Node.InlineParty {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class CallDoor extends AbstractC02510am implements PartyInfoQueryResponse.Node.InlineParty.CallDoor {
                @DoNotStrip
                public CallDoor(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse.Node.InlineParty.CallDoor
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse.Node.InlineParty
            @Nullable
            public PartyInfoQueryResponse.Node.InlineParty.CallDoor getCallDoor() {
                return (PartyInfoQueryResponse.Node.InlineParty.CallDoor) getTree("call_door", CallDoor.class);
            }

            @DoNotStrip
            public InlineParty(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse.Node.InlineParty
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse.Node
        @Nullable
        public PartyInfoQueryResponse.Node.InlineParty asInlineParty() {
            if (C1Gc.A05(this) != 76884678) {
                return null;
            }
            return new InlineParty(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQueryResponse
    @Nullable
    public PartyInfoQueryResponse.Node getNode() {
        return (PartyInfoQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public PartyInfoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
