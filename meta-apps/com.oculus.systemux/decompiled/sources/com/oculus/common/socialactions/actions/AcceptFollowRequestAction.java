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
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AcceptFollowRequestAction implements ISocialAction {
    private static final String ERROR_ACCEPTING_FOLLOW_REQUEST = "accept_follow_request_error";
    private static final String SUCCESS_ACCEPTING_FOLLOW_REQUEST = "success_accepting_request";
    private final String mUserId;

    public AcceptFollowRequestAction(String str) {
        this.mUserId = str;
    }

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        IMutationRequest<AcceptFollowRequestMutationResponse> iMutationRequestBuild = AcceptFollowRequestMutation.create().setFollowRequester(this.mUserId).build();
        ToasterHelper.sendToast(context, SUCCESS_ACCEPTING_FOLLOW_REQUEST, R.string.follow_request_accepted);
        oCGraphQLExecutor.fetchOculusResponse("acceptFollowRequest", iMutationRequestBuild, new FutureCallback<IGraphQLResult<AcceptFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.AcceptFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<AcceptFollowRequestMutationResponse> iGraphQLResult) {
                ISocialActionCallback iSocialActionCallback2;
                OculusUser oculusUserExtractUser = AcceptFollowRequestAction.extractUser(iGraphQLResult);
                if (oculusUserExtractUser == null || (iSocialActionCallback2 = iSocialActionCallback) == null) {
                    return;
                }
                iSocialActionCallback2.onSuccess(oculusUserExtractUser);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, AcceptFollowRequestAction.ERROR_ACCEPTING_FOLLOW_REQUEST, R.string.follow_request_accepted_error);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<AcceptFollowRequestMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$l5KGEb46zgMChS4FtzRQDLxgbcY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (AcceptFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$wtFC3DEDH4PPpBB3_AZPM9QJ72k
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse) obj).getXocFollowRequestAccept();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$MxDJBRpvwc0Bfbjy9w7ubn7tBgI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept) obj).getAcceptedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$nsyEcZEK9X1U7uEte7Ch5VYUr-Y
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.-$$Lambda$Cp4ajcZAUcZ-O_dPe_uZ5ZXXGKw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser) obj).asOculusUser();
            }
        }).orElse(null);
    }
}
