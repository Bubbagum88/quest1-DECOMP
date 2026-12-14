package com.oculus.panelapp.people.notifications;

import android.app.Application;
import android.content.Context;
import android.text.TextUtils;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C2ca;
import kotlin.C2cb;
import kotlin.C2cd;
import kotlin.InterfaceC02550aw;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFollowRequestMutationWorker extends Worker {
    public static final String TAG = "SendFollowRequestMutationWorker";
    public Context mContext;
    public GraphQLExecutor mGraphQLExecutor;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;

    @Override // androidx.work.Worker
    public C2cd doWork() {
        String A02 = this.mWorkerParams.A01.A02("target_user_id");
        final String A022 = this.mWorkerParams.A01.A02(SocialNotificationsConstants.DATA_INPUT_TARGET_USER_ALIAS_KEY);
        final String A023 = this.mWorkerParams.A01.A02("notif_type");
        final String A024 = this.mWorkerParams.A01.A02("notif_fbid");
        if (TextUtils.isEmpty(A02)) {
            return new C2ca();
        }
        InterfaceC02550aw<SendFollowRequestMutationResponse> build = new SendFollowRequestMutationImpl.Builder().setFollowRequestee(ImmutableList.A06(A02)).build();
        new SocialNotificationsInlineCTALogger(this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SENT, A023, A024, SocialNotificationsActionType.accept_follow_request, null);
        this.mGraphQLExecutor.fetchOculusResponse("sendFollowRequest", build, new C05Q<C28d<SendFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.notifications.SendFollowRequestMutationWorker.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                new SocialNotificationsInlineCTALogger(SendFollowRequestMutationWorker.this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_FAILED, A023, A024, SocialNotificationsActionType.send_follow_request, th.getMessage());
                new SocialToaster(SendFollowRequestMutationWorker.this.mContext).toastErrorFriendRequest(SendFollowRequestMutationWorker.TAG);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<SendFollowRequestMutationResponse> c28d) {
                new SocialNotificationsInlineCTALogger(SendFollowRequestMutationWorker.this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SUCCEED, A023, A024, SocialNotificationsActionType.send_follow_request, null);
                new SocialToaster(SendFollowRequestMutationWorker.this.mContext).toastSentFollowRequest(SendFollowRequestMutationWorker.TAG, A022);
            }
        });
        return new C2cb();
    }

    public SendFollowRequestMutationWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        this.mContext = context;
        UserAppScopedAuthHelper A0N = C1Ge.A0N((Application) context.getApplicationContext(), A17);
        this.mOcAuthHelper = A0N;
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        C1Ge.A0w(context, A0N, graphQLExecutor, A17);
    }
}
