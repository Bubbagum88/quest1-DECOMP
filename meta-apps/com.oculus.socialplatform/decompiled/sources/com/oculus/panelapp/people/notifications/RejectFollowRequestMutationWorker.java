package com.oculus.panelapp.people.notifications;

import android.app.Application;
import android.content.Context;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.socialplatform.R;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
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
public class RejectFollowRequestMutationWorker extends Worker {
    public static final String TAG = "RejectFollowRequestMutationWorker";
    public Context mContext;
    public GraphQLExecutor mGraphQLExecutor;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;

    /* JADX INFO: Access modifiers changed from: private */
    public void removeNotificationFromFeed() {
        int A07;
        String A02 = this.mWorkerParams.A01.A02("tag");
        Object obj = this.mWorkerParams.A01.A00.get("notif_id");
        if (!(obj instanceof Integer) || (A07 = C1Gc.A07(obj)) == -1) {
            C0P1.A01(TAG, "Failed to cancel notification due to invalid notifId: -1");
            return;
        }
        NotificationDataSetService loader = NotificationDataSetService.Loader.getInstance();
        Iterator<String> it = loader.getAllNotificationKeys().iterator();
        while (it.hasNext()) {
            StatusBarNotification notification = loader.getNotification(AnonymousClass001.A0d(it));
            if (notification != null && notification.getId() == A07 && notification.getTag() != null && notification.getTag().equals(A02)) {
                loader.cancelNotification(notification.getKey());
                return;
            }
        }
    }

    @Override // androidx.work.Worker
    public C2cd doWork() {
        String A02 = this.mWorkerParams.A01.A02("target_user_id");
        final String A022 = this.mWorkerParams.A01.A02(SocialNotificationsConstants.DATA_INPUT_TARGET_USER_ALIAS_KEY);
        final String A023 = this.mWorkerParams.A01.A02("notif_type");
        final String A024 = this.mWorkerParams.A01.A02("notif_fbid");
        if (TextUtils.isEmpty(A02)) {
            return new C2ca();
        }
        InterfaceC02550aw<RejectFollowRequestMutationResponse> build = new RejectFollowRequestMutationImpl.Builder().setFollowRequester(A02).build();
        new SocialNotificationsInlineCTALogger(this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SENT, A023, A024, SocialNotificationsActionType.reject_follow_request, null);
        this.mGraphQLExecutor.fetchOculusResponse("rejectFollowRequest", build, new C05Q<C28d<RejectFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.notifications.RejectFollowRequestMutationWorker.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                new SocialNotificationsInlineCTALogger(RejectFollowRequestMutationWorker.this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_FAILED, A023, A024, SocialNotificationsActionType.reject_follow_request, th.getMessage());
                Context context = RejectFollowRequestMutationWorker.this.mContext;
                SocialToaster.showToast(context, SocialNotificationsConstants.TOAST_REJECT_FOLLOW_FAILED, context.getResources().getString(R.string.error_feedback_notif_title), RejectFollowRequestMutationWorker.this.mContext.getResources().getString(R.string.error_feedback_notif_message), R.drawable.oc_icon_error_filled_24_d2d2d2, RejectFollowRequestMutationWorker.TAG);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<RejectFollowRequestMutationResponse> c28d) {
                new SocialNotificationsInlineCTALogger(RejectFollowRequestMutationWorker.this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SUCCEED, A023, A024, SocialNotificationsActionType.reject_follow_request, null);
                RejectFollowRequestMutationWorker.this.removeNotificationFromFeed();
                Context context = RejectFollowRequestMutationWorker.this.mContext;
                SocialToaster.showToast(context, SocialNotificationsConstants.TOAST_REJECT_FOLLOW_SUCCEED, context.getResources().getString(R.string.reject_follow_request_feedback_notif_title), C1Gc.A0q(RejectFollowRequestMutationWorker.this.mContext.getResources(), A022, R.string.reject_follow_request_feedback_notif_message), R.drawable.oc_icon_check_circle_filled_24, RejectFollowRequestMutationWorker.TAG);
            }
        });
        return new C2cb();
    }

    public RejectFollowRequestMutationWorker(Context context, WorkerParameters workerParameters) {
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
