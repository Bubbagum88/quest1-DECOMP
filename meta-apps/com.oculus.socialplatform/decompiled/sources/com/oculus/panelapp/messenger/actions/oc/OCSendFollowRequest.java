package com.oculus.panelapp.messenger.actions.oc;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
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
public class OCSendFollowRequest {
    public static final String TAG = LoggingUtil.tag(OCSendFollowRequest.class);
    public Context mContext;

    @Nullable
    @VRFollowRequestSource
    public final String mFollowRequestSource;
    public final MessengerVrLogger mLogger;
    public GraphQLExecutor mOCGraphQLExecutor;

    public interface SendFollowRequestCallback {
        void onError(String str);

        void onSuccess(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus);
    }

    public void onFailure(SocialToaster socialToaster, SendFollowRequestCallback sendFollowRequestCallback, String str) {
        socialToaster.toastErrorFriendRequest(TAG);
        this.mLogger.logActionFailure(ActionId.SEND_FOLLOW_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_FOLLOW_BUTTON, SurfaceType.THREAD_VIEW, str);
        sendFollowRequestCallback.onError(str);
    }

    public void onSuccess(@Nullable OculusUser oculusUser, SocialToaster socialToaster, String str, SendFollowRequestCallback sendFollowRequestCallback) {
        String str2;
        if (oculusUser == null) {
            str2 = "Failed to extract user in the response";
        } else {
            if (oculusUser.getFollowStatus() != null) {
                socialToaster.toastSentFollowRequest(TAG, str);
                this.mLogger.logActionSuccess(ActionId.SEND_FOLLOW_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_FOLLOW_BUTTON, SurfaceType.THREAD_VIEW);
                sendFollowRequestCallback.onSuccess(oculusUser.getFollowStatus());
                return;
            }
            str2 = "Follow status not specified in response";
        }
        onFailure(socialToaster, sendFollowRequestCallback, str2);
    }

    public OCSendFollowRequest(GraphQLExecutor graphQLExecutor, @Nullable String str, Context context, MessengerVrLogger messengerVrLogger) {
        this.mOCGraphQLExecutor = graphQLExecutor;
        this.mFollowRequestSource = str;
        this.mContext = context;
        this.mLogger = messengerVrLogger;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public OculusUser extractUser(@Nullable C28d<SendFollowRequestMutationResponse> c28d) {
        List list = (List) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse) obj).getXocFollowRequestsSend();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend) obj).getSentFollowRequestees();
            }
        }).orElse(null);
        if (list == null || list.isEmpty()) {
            return null;
        }
        return (OculusUser) C1Ge.A0c(null, Optional.ofNullable(AnonymousClass002.A04(list)).map(new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser) obj).asOculusUser();
            }
        });
    }

    public void performAction(String str, final String str2, final SendFollowRequestCallback sendFollowRequestCallback) {
        this.mOCGraphQLExecutor.fetchOculusResponse("sendFollowRequest", new SendFollowRequestMutationImpl.Builder().setFollowRequestee(ImmutableList.A06(str)).setSource(this.mFollowRequestSource).build(), new C05Q<C28d<SendFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.messenger.actions.oc.OCSendFollowRequest.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                OCSendFollowRequest oCSendFollowRequest = OCSendFollowRequest.this;
                oCSendFollowRequest.onFailure(new SocialToaster(oCSendFollowRequest.mContext), sendFollowRequestCallback, "Failed to send follow request");
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<SendFollowRequestMutationResponse> c28d) {
                OCSendFollowRequest oCSendFollowRequest = OCSendFollowRequest.this;
                SocialToaster socialToaster = new SocialToaster(oCSendFollowRequest.mContext);
                OCSendFollowRequest.this.onSuccess(oCSendFollowRequest.extractUser(c28d), socialToaster, str2, sendFollowRequestCallback);
            }
        });
    }
}
