package com.oculus.panelapp.socialandroidbackpanel.notifications.receivers;

import android.app.Application;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelToaster;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInviteSource;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.socialplatform.R;
import java.time.LocalDateTime;
import java.time.temporal.ChronoUnit;
import java.util.concurrent.TimeUnit;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2ca;
import kotlin.C2cb;
import kotlin.C2cd;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class RequestToJoinNotificationMutationWorker extends Worker {
    public static final String DATA_INPUT_REQUEST_ID = "requester_id";
    public static final int DELAY_IN_MILLISECONDS = 1000;
    public static final String INVITE_FAILURE_ID = "oculus_travel_invite_failure";
    public static final String INVITE_PENDING_ID = "oculus_travel_invite_pending";
    public static final String INVITE_SUCCESS_ID = "oculus_travel_invite_success";
    public static final String TAG = "RequestToJoinNotificationMutationWorker";
    public Context mContext;
    public GraphQLExecutor mGraphQLExecutor;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;
    public LocalDateTime mPendingTime;

    /* JADX INFO: Access modifiers changed from: private */
    public void performDelayIfNeeded() {
        long between = ChronoUnit.MILLIS.between(this.mPendingTime, LocalDateTime.now());
        if (between < 1000) {
            try {
                TimeUnit.MILLISECONDS.sleep(1000 - between);
            } catch (InterruptedException e) {
                C0P1.A04(TAG, "Failed to perform delay", e);
            }
        }
    }

    @Override // androidx.work.Worker
    @NonNull
    public C2cd doWork() {
        Object obj = this.mWorkerParams.A01.A00.get("requester_id");
        if (obj instanceof Long) {
            final long A06 = C1Ge.A06(obj);
            if (A06 > 0) {
                ApplicationInvitesQueryHelper.sendInvite(this.mGraphQLExecutor, String.valueOf(A06), ApplicationInviteSource.REQUEST_TO_JOIN, new ApplicationInvitesQueryHelper.MutationResponseCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.notifications.receivers.RequestToJoinNotificationMutationWorker.1
                    @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
                    public void onFailure(String str) {
                        C0P1.A0A(RequestToJoinNotificationMutationWorker.TAG, "Invite failed to be sent to: %s\n%s", Long.valueOf(A06), str);
                        RequestToJoinNotificationMutationWorker.this.performDelayIfNeeded();
                        RequestToJoinNotificationMutationWorker requestToJoinNotificationMutationWorker = RequestToJoinNotificationMutationWorker.this;
                        requestToJoinNotificationMutationWorker.sendToast(RequestToJoinNotificationMutationWorker.INVITE_FAILURE_ID, requestToJoinNotificationMutationWorker.mContext.getResources().getString(R.string.invite_simplified_failure_toast));
                    }

                    @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
                    public void onSuccess(String str) {
                        RequestToJoinNotificationMutationWorker.this.performDelayIfNeeded();
                        RequestToJoinNotificationMutationWorker requestToJoinNotificationMutationWorker = RequestToJoinNotificationMutationWorker.this;
                        requestToJoinNotificationMutationWorker.sendToast(RequestToJoinNotificationMutationWorker.INVITE_SUCCESS_ID, requestToJoinNotificationMutationWorker.mContext.getResources().getString(R.string.invite_simplified_success_toast));
                    }
                });
                try {
                    TimeUnit.MILLISECONDS.sleep(300L);
                    sendToast(INVITE_PENDING_ID, this.mContext.getResources().getString(R.string.invite_simplified_pending_toast));
                } catch (InterruptedException e) {
                    C0P1.A04(TAG, "Failed to send invite pending toast", e);
                }
                this.mPendingTime = LocalDateTime.now();
                return new C2cb();
            }
        }
        return new C2ca();
    }

    public void sendToast(String str, String str2) {
        Context context = this.mContext;
        SocialAndroidBackPanelToaster.showToast(context, str, str2, "", context.getResources().getDrawable(R.drawable.oc_icon_info_filled_24), TAG);
    }

    public RequestToJoinNotificationMutationWorker(@NonNull Context context, @NonNull WorkerParameters workerParameters) {
        super(context, workerParameters);
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        this.mContext = context;
        this.mPendingTime = LocalDateTime.now();
        UserAppScopedAuthHelper A0N = C1Ge.A0N((Application) this.mContext.getApplicationContext(), A17);
        this.mOcAuthHelper = A0N;
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        C1Ge.A0w(context, A0N, graphQLExecutor, A17);
    }
}
