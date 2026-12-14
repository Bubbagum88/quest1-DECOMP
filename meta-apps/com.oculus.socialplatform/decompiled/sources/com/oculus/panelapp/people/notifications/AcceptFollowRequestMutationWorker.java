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
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.socialplatform.R;
import java.util.Iterator;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2ca;
import kotlin.C2cb;
import kotlin.C2cd;
import kotlin.InterfaceC02550aw;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AcceptFollowRequestMutationWorker extends Worker {
    public static final String TAG = "AcceptFollowRequestMutationWorker";
    public Context mContext;
    public GraphQLExecutor mGraphQLExecutor;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;

    private void removeNotificationFromFeed() {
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
        final String A02 = this.mWorkerParams.A01.A02("target_user_id");
        final String A022 = this.mWorkerParams.A01.A02(SocialNotificationsConstants.DATA_INPUT_TARGET_USER_ALIAS_KEY);
        final String A023 = this.mWorkerParams.A01.A02(SocialNotificationsConstants.DATA_INPUT_TARGET_USER_PROFILE_PIC_URI_KEY);
        final String A024 = this.mWorkerParams.A01.A02("notif_type");
        final String A025 = this.mWorkerParams.A01.A02("notif_fbid");
        if (TextUtils.isEmpty(A02) || TextUtils.isEmpty(A022)) {
            return new C2ca();
        }
        InterfaceC02550aw<AcceptFollowRequestMutationResponse> build = new AcceptFollowRequestMutationImpl.Builder().setFollowRequester(A02).build();
        new SocialNotificationsInlineCTALogger(this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SENT, A024, A025, SocialNotificationsActionType.accept_follow_request, null);
        removeNotificationFromFeed();
        this.mGraphQLExecutor.fetchOculusResponse("acceptFollowRequest", build, new C05Q<C28d<AcceptFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                new SocialNotificationsInlineCTALogger(AcceptFollowRequestMutationWorker.this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SUCCEED, A024, A025, SocialNotificationsActionType.accept_follow_request, th.getMessage());
                Context context = AcceptFollowRequestMutationWorker.this.mContext;
                SocialToaster.showToast(context, SocialNotificationsConstants.TOAST_ACCEPT_FOLLOW_FAILED, context.getResources().getString(R.string.error_feedback_notif_title), AcceptFollowRequestMutationWorker.this.mContext.getResources().getString(R.string.error_feedback_notif_message), R.drawable.oc_icon_error_filled_24_d2d2d2, AcceptFollowRequestMutationWorker.TAG);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<AcceptFollowRequestMutationResponse> c28d) {
                new SocialNotificationsInlineCTALogger(AcceptFollowRequestMutationWorker.this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_REQUEST_SUCCEED, A024, A025, SocialNotificationsActionType.accept_follow_request, null);
                if (!AcceptFollowRequestMutationWorker.this.canSendFollowBack(c28d)) {
                    Context context = AcceptFollowRequestMutationWorker.this.mContext;
                    SocialToaster.showToast(context, SocialNotificationsConstants.TOAST_ACCEPT_FOLLOW_SUCCEED, context.getResources().getString(R.string.accept_follow_request_feedback_notif_title), C1Gc.A0q(AcceptFollowRequestMutationWorker.this.mContext.getResources(), A022, R.string.accept_follow_request_feedback_notif_message), R.drawable.oc_icon_check_circle_filled_24, AcceptFollowRequestMutationWorker.TAG);
                } else {
                    if (TextUtils.isEmpty(A023)) {
                        return;
                    }
                    new FollowBackLocalNotificationSender(AcceptFollowRequestMutationWorker.this.mContext).send(A02, A022, A023);
                }
            }
        });
        return new C2cb();
    }

    public AcceptFollowRequestMutationWorker(Context context, WorkerParameters workerParameters) {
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

    /* JADX INFO: Access modifiers changed from: private */
    public boolean canSendFollowBack(C28d<AcceptFollowRequestMutationResponse> c28d) {
        return AnonymousClass001.A1Z(AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse) obj).getXocFollowRequestAccept();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept) obj).getAcceptedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser) obj).asOculusUser();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.notifications.AcceptFollowRequestMutationWorker$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusUser) obj).getFollowStatus();
            }
        }), GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER);
    }
}
