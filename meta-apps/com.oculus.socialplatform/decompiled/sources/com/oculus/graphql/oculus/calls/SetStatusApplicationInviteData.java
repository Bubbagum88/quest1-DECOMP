package com.oculus.graphql.oculus.calls;

import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import kotlin.C2VD;

/* loaded from: classes3.dex */
public final class SetStatusApplicationInviteData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = ApplicationInvitesQueryHelper.APP_INVITE_ID_PARAM)
    public SetStatusApplicationInviteData setApplicationInviteId(String str) {
        put(ApplicationInvitesQueryHelper.APP_INVITE_ID_PARAM, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetStatusApplicationInviteData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "status")
    public SetStatusApplicationInviteData setStatus(@OCEntInviteToJoinInApplicationStatusEnum String str) {
        put("status", str);
        return this;
    }
}
