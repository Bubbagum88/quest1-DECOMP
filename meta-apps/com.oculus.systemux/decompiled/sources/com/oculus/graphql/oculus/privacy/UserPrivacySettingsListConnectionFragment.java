package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface UserPrivacySettingsListConnectionFragment {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Edges {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Node {
            PrivacySettingsTypeInfoFragment asPrivacySettingsTypeInfoFragment();
        }

        @Nullable
        Node getNode();
    }

    ImmutableList<? extends Edges> getEdges();
}
