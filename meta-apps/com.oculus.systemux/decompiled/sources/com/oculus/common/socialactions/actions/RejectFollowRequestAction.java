package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.socialactions.R;
import com.oculus.common.socialactions.util.ToasterHelper;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RejectFollowRequestAction implements ISocialAction {
    private static final String ERROR_REJECTING_FOLLOW_REQUEST = "reject_follow_request_error";
    private static final String SUCCESS_REJECTING_FOLLOW_REQUEST = "success_rejecting_request";
    private final String mUserId;

    public RejectFollowRequestAction(String str) {
        this.mUserId = str;
    }

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        IMutationRequest<RejectFollowRequestMutationResponse> iMutationRequestBuild = RejectFollowRequestMutation.create().setFollowRequester(this.mUserId).build();
        ToasterHelper.sendToast(context, SUCCESS_REJECTING_FOLLOW_REQUEST, R.string.follow_request_rejected);
        oCGraphQLExecutor.fetchOculusResponse("rejectFollowRequest", iMutationRequestBuild, new FutureCallback<IGraphQLResult<RejectFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<RejectFollowRequestMutationResponse> iGraphQLResult) {
                ISocialActionCallback iSocialActionCallback2;
                OculusUser oculusUserExtractUser = RejectFollowRequestAction.extractUser(iGraphQLResult);
                if (oculusUserExtractUser == null || (iSocialActionCallback2 = iSocialActionCallback) == null) {
                    return;
                }
                iSocialActionCallback2.onSuccess(oculusUserExtractUser);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, RejectFollowRequestAction.ERROR_REJECTING_FOLLOW_REQUEST, R.string.follow_request_rejected_error);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<RejectFollowRequestMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$JASkjcFvqEvNNWmwFxAlFlwH5CA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (RejectFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$AMU9mlWmh_R3kP56VZ0FgnDduq0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse) obj).getXocFollowRequestReject();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$OUhjQc5TD7Tx-32YdEaZyYhqzEo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject) obj).getRejectedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$0Rsf-GX7TN0abxg1knf0RzPh1Ko
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$bxAkIeLyDFOkfS-ox5mCtigQen0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser) obj).asOculusUser();
            }
        }).orElse(null);
    }
}
