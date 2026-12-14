package com.oculus.common.socialactions.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialactions.util.ToasterHelper;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CancelFollowRequestAction implements ISocialAction {
    public static final String ERROR_CANCELING_FOLLOW_REQUEST = "follow_cancel_follow_request_error";
    public final String mUserId;

    @Override // com.oculus.common.socialactions.actions.ISocialAction
    public void performAction(final Context context, OCGraphQLExecutor oCGraphQLExecutor, @Nullable final ISocialActionCallback iSocialActionCallback) {
        oCGraphQLExecutor.fetchOculusResponse("cancelFollowRequest", new CancelFollowRequestMutationImpl.Builder().setFollowRequestee(this.mUserId).build(), new C05Q<C28d<CancelFollowRequestMutationResponse>>() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ToasterHelper.sendToast(context, "follow_cancel_follow_request_error", R.string.cancel_follow_request_failed);
                ISocialActionCallback iSocialActionCallback2 = iSocialActionCallback;
                if (iSocialActionCallback2 != null) {
                    iSocialActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<CancelFollowRequestMutationResponse> c28d) {
                ISocialActionCallback iSocialActionCallback2;
                OculusUser extractUser = CancelFollowRequestAction.extractUser(c28d);
                if (extractUser == null || (iSocialActionCallback2 = iSocialActionCallback) == null) {
                    return;
                }
                iSocialActionCallback2.onSuccess(extractUser);
            }
        });
    }

    public CancelFollowRequestAction(String str) {
        this.mUserId = str;
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<CancelFollowRequestMutationResponse> c28d) {
        return (OculusUser) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse) obj).getXocFollowRequestCancel();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel) obj).getCanceledFollowRequestee();
            }
        }).map(new Function() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.socialactions.actions.CancelFollowRequestAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser) obj).asOculusUser();
            }
        });
    }
}
