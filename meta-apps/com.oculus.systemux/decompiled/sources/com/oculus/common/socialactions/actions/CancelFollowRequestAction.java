package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.socialactions.R;
import com.oculus.common.socialactions.util.ToasterHelper;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CancelFollowRequestAction implements ISocialAction {
    private static final String ERROR_CANCELING_FOLLOW_REQUEST = "follow_cancel_follow_request_error";
    private final String mUserId;

    public CancelFollowRequestAction(String str) {
        this.mUserId = str;
    }

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        oCGraphQLExecutor.fetchOculusResponse("cancelFollowRequest", CancelFollowRequestMutation.create().setFollowRequestee(this.mUserId).build(), new FutureCallback<IGraphQLResult<CancelFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<CancelFollowRequestMutationResponse> iGraphQLResult) {
                ISocialActionCallback iSocialActionCallback2;
                OculusUser oculusUserExtractUser = CancelFollowRequestAction.extractUser(iGraphQLResult);
                if (oculusUserExtractUser == null || (iSocialActionCallback2 = iSocialActionCallback) == null) {
                    return;
                }
                iSocialActionCallback2.onSuccess(oculusUserExtractUser);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, CancelFollowRequestAction.ERROR_CANCELING_FOLLOW_REQUEST, R.string.cancel_follow_request_failed);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<CancelFollowRequestMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$LiJp48tAz6S9WNKM30aEQ4-hkDk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (CancelFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$VfBDTqYAH3KP1zz9uNqlXhaAw7o
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse) obj).getXocFollowRequestCancel();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$gVFDNo3ExH4oA7xBylMtK62KFd8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel) obj).getCanceledFollowRequestee();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$wlFl4HHAQOad6wDcVju03rN0yPQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$7XveHUSeL2nd-MQP8hGpsTrIpu0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser) obj).asOculusUser();
            }
        }).orElse(null);
    }
}
