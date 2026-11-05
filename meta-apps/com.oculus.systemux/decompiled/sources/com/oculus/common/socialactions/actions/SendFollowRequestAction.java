package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.socialactions.R;
import com.oculus.common.socialactions.SocialActionSource;
import com.oculus.common.socialactions.util.ToasterHelper;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFollowRequestAction implements ISocialAction {
    private static final String ERROR_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_errors";
    private static final String SUCCESS_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_success";
    private final SocialActionSource mSource;
    private final String mUserId;

    public SendFollowRequestAction(String str, SocialActionSource socialActionSource) {
        this.mUserId = str;
        this.mSource = socialActionSource;
    }

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        oCGraphQLExecutor.fetchOculusResponse("sendFollowRequest", SendFollowRequestMutation.create().setFollowRequestee(ImmutableList.of(this.mUserId)).setSource(this.mSource.getSource()).build(), new FutureCallback<IGraphQLResult<SendFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.SendFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<SendFollowRequestMutationResponse> iGraphQLResult) {
                OculusUser oculusUserExtractUser = SendFollowRequestAction.extractUser(iGraphQLResult);
                if (oculusUserExtractUser == null) {
                    return;
                }
                if (oculusUserExtractUser.getAlias() != null) {
                    ToasterHelper.sendToastWithName(context, SendFollowRequestAction.SUCCESS_SENDING_FOLLOW_REQUEST, R.string.send_follow_request_success_with_name, oculusUserExtractUser.getAlias());
                } else {
                    ToasterHelper.sendToast(context, SendFollowRequestAction.SUCCESS_SENDING_FOLLOW_REQUEST, R.string.send_follow_request_success);
                }
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onSuccess(oculusUserExtractUser);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, SendFollowRequestAction.ERROR_SENDING_FOLLOW_REQUEST, R.string.action_generic_error_message);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<SendFollowRequestMutationResponse> iGraphQLResult) {
        List list = (List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$_WOc7IrKx-bwuGD9uOJj0L79KMk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (SendFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$CP_J7Pr4WqOfnHGbo_uTObi0KE4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse) obj).getXocFollowRequestsSend();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$nThuHnK0DC1Wqcxu989ekhB0q4A
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend) obj).getSentFollowRequestees();
            }
        }).orElse(null);
        if (list == null || list.isEmpty()) {
            return null;
        }
        return (OculusUser) Optional.ofNullable((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) list.get(0)).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$GMn5RXDHGkVsOkisMeWVZJau0x0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$FbmES4zxEsHpgAroWZ7TXLtfJVc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser) obj).asOculusUser();
            }
        }).orElse(null);
    }
}
