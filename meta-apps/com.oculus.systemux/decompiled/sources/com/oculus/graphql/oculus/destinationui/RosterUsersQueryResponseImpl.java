package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.RosterUsersQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RosterUsersQueryResponseImpl extends MinimalFragmentModel implements RosterUsersQueryResponse {
    @DoNotStrip
    public RosterUsersQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUsersQueryResponse
    public ImmutableList<? extends RosterUsersQueryResponse.Nodes> getNodes() {
        return getTreeList("nodes", Nodes.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Nodes extends MinimalFragmentModel implements RosterUsersQueryResponse.Nodes {
        @DoNotStrip
        public Nodes(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RosterUsersQueryResponse.Nodes
        @Nullable
        public RosterUserFields asRosterUserFields() {
            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                return null;
            }
            return new RosterUserFieldsImpl(this.mRawModel);
        }
    }
}
