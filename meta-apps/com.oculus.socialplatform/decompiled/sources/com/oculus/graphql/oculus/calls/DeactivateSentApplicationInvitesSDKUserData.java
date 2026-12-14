package com.oculus.graphql.oculus.calls;

import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes3.dex */
public final class DeactivateSentApplicationInvitesSDKUserData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public DeactivateSentApplicationInvitesSDKUserData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = ApplicationInvitesQueryHelper.RECIPIENT_ID_PARAM)
    public DeactivateSentApplicationInvitesSDKUserData setRecipient(@Nullable String str) {
        put(ApplicationInvitesQueryHelper.RECIPIENT_ID_PARAM, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = ApplicationInvitesQueryHelper.SDK_USER_ID_PARAM)
    public DeactivateSentApplicationInvitesSDKUserData setSdkUserId(String str) {
        put(ApplicationInvitesQueryHelper.SDK_USER_ID_PARAM, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "status")
    public DeactivateSentApplicationInvitesSDKUserData setStatus(@Nullable List<String> list) {
        put("status", list);
        return this;
    }
}
