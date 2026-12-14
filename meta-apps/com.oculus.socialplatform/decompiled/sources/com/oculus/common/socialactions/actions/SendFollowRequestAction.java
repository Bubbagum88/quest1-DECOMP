package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.socialactions.SocialActionSource;
import com.oculus.common.socialactions.util.ToasterHelper;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass002;
import kotlin.C05Q;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFollowRequestAction implements ISocialAction {
    public static final String ERROR_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_errors";
    public static final String SUCCESS_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_success";
    public final SocialActionSource mSource;
    public final String mUserId;

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        oCGraphQLExecutor.fetchOculusResponse("sendFollowRequest", new SendFollowRequestMutationImpl.Builder().setFollowRequestee(ImmutableList.A06(this.mUserId)).setSource(this.mSource.getSource()).build(), new C05Q<C28d<SendFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, SendFollowRequestAction.ERROR_SENDING_FOLLOW_REQUEST, R.string.action_generic_error_message);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<SendFollowRequestMutationResponse> c28d) {
                OculusUser extractUser = SendFollowRequestAction.extractUser(c28d);
                if (extractUser != null) {
                    String alias = extractUser.getAlias();
                    Context context2 = context;
                    if (alias != null) {
                        ToasterHelper.sendToastWithName(context2, "follow_send_follow_request_success", R.string.send_follow_request_success_with_name, extractUser.getAlias());
                    } else {
                        ToasterHelper.sendToast(context2, "follow_send_follow_request_success", R.string.send_follow_request_success);
                    }
                    ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                    if (iSocialActionCallback2 != null) {
                        iSocialActionCallback2.onSuccess(extractUser);
                    }
                }
            }
        });
    }

    public SendFollowRequestAction(String str, SocialActionSource socialActionSource) {
        this.mUserId = str;
        this.mSource = socialActionSource;
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<SendFollowRequestMutationResponse> c28d) {
        List list = (List) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse) obj).getXocFollowRequestsSend();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend) obj).getSentFollowRequestees();
            }
        }).orElse(null);
        if (list == null || list.isEmpty()) {
            return null;
        }
        return (OculusUser) C1Ge.A0c(null, Optional.ofNullable(AnonymousClass002.A04(list)).map(new Function() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser) obj).asOculusUser();
            }
        });
    }
}
