package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialactions.util.ToasterHelper;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC02550aw;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RejectFollowRequestAction implements ISocialAction {
    public static final String ERROR_REJECTING_FOLLOW_REQUEST = "reject_follow_request_error";
    public static final String SUCCESS_REJECTING_FOLLOW_REQUEST = "success_rejecting_request";
    public final String mUserId;

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        InterfaceC02550aw<RejectFollowRequestMutationResponse> build = new RejectFollowRequestMutationImpl.Builder().setFollowRequester(this.mUserId).build();
        ToasterHelper.sendToast(context, SUCCESS_REJECTING_FOLLOW_REQUEST, R.string.follow_request_rejected);
        oCGraphQLExecutor.fetchOculusResponse("rejectFollowRequest", build, new C05Q<C28d<RejectFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, RejectFollowRequestAction.ERROR_REJECTING_FOLLOW_REQUEST, R.string.follow_request_rejected_error);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<RejectFollowRequestMutationResponse> c28d) {
                ISocialActionCallback iSocialActionCallback2;
                OculusUser extractUser = RejectFollowRequestAction.extractUser(c28d);
                if (extractUser == null || (iSocialActionCallback2 = iSocialActionCallback) == null) {
                    return;
                }
                iSocialActionCallback2.onSuccess(extractUser);
            }
        });
    }

    public RejectFollowRequestAction(String str) {
        this.mUserId = str;
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<RejectFollowRequestMutationResponse> c28d) {
        return (OculusUser) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse) obj).getXocFollowRequestReject();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject) obj).getRejectedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.socialactions.actions.RejectFollowRequestAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser) obj).asOculusUser();
            }
        });
    }
}
