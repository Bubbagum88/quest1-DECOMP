package com.oculus.common.socialactions;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialActionSource {
    APPLICATION_INVITE(VRFollowRequestSource.APPLICATION_INVITE),
    DESTINATION_UI(VRFollowRequestSource.DESTINATION_UI),
    PARTY_APP(VRFollowRequestSource.PARTY_APP),
    PROFILE("PROFILE");


    @VRFollowRequestSource
    private final String mSource;

    SocialActionSource(@VRFollowRequestSource String str) {
        this.mSource = str;
    }

    public String getSource() {
        return this.mSource;
    }
}
