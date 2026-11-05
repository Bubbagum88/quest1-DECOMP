package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UserPrivacySettingsListConnectionFragmentImpl extends MinimalFragmentModel implements UserPrivacySettingsListConnectionFragment {
    @DoNotStrip
    public UserPrivacySettingsListConnectionFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment
    public ImmutableList<? extends UserPrivacySettingsListConnectionFragment.Edges> getEdges() {
        return getTreeList("edges", Edges.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Edges extends MinimalFragmentModel implements UserPrivacySettingsListConnectionFragment.Edges {
        @DoNotStrip
        public Edges(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment.Edges
        @Nullable
        public UserPrivacySettingsListConnectionFragment.Edges.Node getNode() {
            return (UserPrivacySettingsListConnectionFragment.Edges.Node) getTree("node", Node.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Node extends MinimalFragmentModel implements UserPrivacySettingsListConnectionFragment.Edges.Node {
            @DoNotStrip
            public Node(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment.Edges.Node
            public PrivacySettingsTypeInfoFragment asPrivacySettingsTypeInfoFragment() {
                return new PrivacySettingsTypeInfoFragmentImpl(this.mRawModel);
            }
        }
    }
}
