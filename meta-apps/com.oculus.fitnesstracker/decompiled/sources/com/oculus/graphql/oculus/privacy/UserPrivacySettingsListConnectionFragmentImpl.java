package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class UserPrivacySettingsListConnectionFragmentImpl extends C0I8 implements UserPrivacySettingsListConnectionFragment {

    public final class Edges extends C0I8 implements UserPrivacySettingsListConnectionFragment.Edges {

        public final class Node extends C0I8 implements UserPrivacySettingsListConnectionFragment.Edges.Node {
            @Override // com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment.Edges.Node
            public PrivacySettingsTypeInfoFragment asPrivacySettingsTypeInfoFragment() {
                return new PrivacySettingsTypeInfoFragmentImpl(this.mRawModel);
            }

            public Node(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment.Edges
        public UserPrivacySettingsListConnectionFragment.Edges.Node getNode() {
            return (UserPrivacySettingsListConnectionFragment.Edges.Node) getTree("node", Node.class);
        }

        public Edges(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.UserPrivacySettingsListConnectionFragment
    public ImmutableList getEdges() {
        return getTreeList("edges", Edges.class);
    }

    public UserPrivacySettingsListConnectionFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
