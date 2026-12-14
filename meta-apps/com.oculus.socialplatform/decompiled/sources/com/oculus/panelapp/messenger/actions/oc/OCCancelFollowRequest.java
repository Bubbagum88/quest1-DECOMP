package com.oculus.panelapp.messenger.actions.oc;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import io.reactivex.annotations.Nullable;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCCancelFollowRequest {
    public static final String TAG = LoggingUtil.tag(OCCancelFollowRequest.class);
    public MessengerVrLogger mLogger;
    public final OCGraphQLExecutor mOCGraphQLExecutor;

    public interface CancelFollowRequestCallback {
        void onError(String str);

        void onSuccess(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus);
    }

    public void onFailure(SocialToaster socialToaster, CancelFollowRequestCallback cancelFollowRequestCallback, String str) {
        socialToaster.toastErrorFriendRequest(TAG);
        this.mLogger.logActionFailure(ActionId.CANCEL_FOLLOW_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_CANCEL_FOLLOW_REQUEST_BUTTON, SurfaceType.THREAD_VIEW, str);
        cancelFollowRequestCallback.onError(str);
    }

    public void onSuccess(@Nullable OculusUser oculusUser, SocialToaster socialToaster, String str, CancelFollowRequestCallback cancelFollowRequestCallback) {
        String str2;
        if (oculusUser == null) {
            str2 = "Failed to extract user in the response";
        } else {
            if (oculusUser.getFollowStatus() != null) {
                socialToaster.toastSentCancelFriendRequest(TAG, str);
                this.mLogger.logActionSuccess(ActionId.CANCEL_FOLLOW_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_CANCEL_FOLLOW_REQUEST_BUTTON, SurfaceType.THREAD_VIEW);
                cancelFollowRequestCallback.onSuccess(oculusUser.getFollowStatus());
                return;
            }
            str2 = "Follow status not specified in response";
        }
        onFailure(socialToaster, cancelFollowRequestCallback, str2);
    }

    public void performAction(String str, final String str2, final Context context, final CancelFollowRequestCallback cancelFollowRequestCallback) {
        this.mOCGraphQLExecutor.fetchOculusResponse("cancelFollowRequest", new CancelFollowRequestMutationImpl.Builder().setFollowRequestee(str).build(), new C05Q<C28d<CancelFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                OCCancelFollowRequest.this.onFailure(new SocialToaster(context), cancelFollowRequestCallback, "Failed to cancel follow request");
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<CancelFollowRequestMutationResponse> c28d) {
                SocialToaster socialToaster = new SocialToaster(context);
                OCCancelFollowRequest.this.onSuccess(OCCancelFollowRequest.this.extractUser(c28d), socialToaster, str2, cancelFollowRequestCallback);
            }
        });
    }

    public OCCancelFollowRequest(OCGraphQLExecutor oCGraphQLExecutor, MessengerVrLogger messengerVrLogger) {
        this.mOCGraphQLExecutor = oCGraphQLExecutor;
        this.mLogger = messengerVrLogger;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public OculusUser extractUser(@Nullable C28d<CancelFollowRequestMutationResponse> c28d) {
        return (OculusUser) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse) obj).getXocFollowRequestCancel();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel) obj).getCanceledFollowRequestee();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFollowRequest$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser) obj).asOculusUser();
            }
        });
    }
}
