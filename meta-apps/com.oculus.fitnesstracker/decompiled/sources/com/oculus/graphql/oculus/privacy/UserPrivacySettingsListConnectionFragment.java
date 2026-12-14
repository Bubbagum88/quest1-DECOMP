package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;

/* loaded from: classes2.dex */
public interface UserPrivacySettingsListConnectionFragment {

    public interface Edges {

        public interface Node {
            PrivacySettingsTypeInfoFragment asPrivacySettingsTypeInfoFragment();
        }

        Node getNode();
    }

    ImmutableList getEdges();
}
