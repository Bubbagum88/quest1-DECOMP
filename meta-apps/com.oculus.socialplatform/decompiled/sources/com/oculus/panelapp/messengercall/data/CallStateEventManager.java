package com.oculus.panelapp.messengercall.data;

import android.app.Notification;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.socialplatform.R;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallStateEventManager {
    public static final int CALL_CONNECTED_R = 2131230907;
    public static final int CALL_ENDED_R = 2131230908;
    public static final String TAG = LoggingUtil.tag(CallStateEventManager.class);
    public CallNotificationHelper mCallNotificationHelper;
    public final Context mContext;
    public Function<Integer, IGraphQlProvider> mGqlProviderPicker;

    private void processParticipantEvent(String str, int i, final int i2, final int i3, final int i4, final Runnable runnable) {
        this.mGqlProviderPicker.apply(Integer.valueOf(i)).fetchParticipantInfo(str, new IGraphQlProvider.OnFetchParticipantInfoCallBack() { // from class: com.oculus.panelapp.messengercall.data.CallStateEventManager.1
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchParticipantInfoCallBack
            public void onFailure(String str2) {
                C0P1.A0A(CallStateEventManager.TAG, "Failed to get ParticipantInfo : %s", str2);
                runnable.run();
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchParticipantInfoCallBack
            public void onSuccess(@Nullable String str2, @Nullable String str3) {
                if (TextUtils.isEmpty(str2)) {
                    str2 = CallStateEventManager.this.mContext.getResources().getString(R.string.incoming_call_unknown_caller_name);
                }
                String A0q = C1Gc.A0q(CallStateEventManager.this.mContext.getResources(), C03K.A0C(OCLink.LINK_TAG_START, str2, OCLink.LINK_TAG_END), i2);
                boolean isEmpty = TextUtils.isEmpty(str3);
                CallNotificationHelper callNotificationHelper = CallStateEventManager.this.mCallNotificationHelper;
                if (!isEmpty) {
                    callNotificationHelper.buildAndShowToastOnlyNotification(A0q, i3, Integer.valueOf(i4), str3, runnable);
                } else {
                    callNotificationHelper.buildAndShowToastOnlyNotification(A0q, i3, Integer.valueOf(i4));
                    runnable.run();
                }
            }
        });
    }

    private String boldName(String str) {
        return C03K.A0C(OCLink.LINK_TAG_START, str, OCLink.LINK_TAG_END);
    }

    public void onCallConnected() {
        this.mCallNotificationHelper.buildAndShowToastOnlyNotification(this.mContext.getResources().getString(R.string.call_connected_event_message), CALL_CONNECTED_R, Integer.valueOf(R.raw.msgr_vr_connected));
    }

    public void onCallEnded() {
        this.mCallNotificationHelper.buildAndShowToastOnlyNotification(this.mContext.getResources().getString(R.string.call_ended_event_message), CALL_ENDED_R, Integer.valueOf(R.raw.msgr_vr_hangup));
    }

    public void onMissedCall() {
        Bundle bundle = (Bundle) AnonymousClass001.A0R(Optional.ofNullable(this.mCallNotificationHelper.getActiveIncomingCallNotification()).map(new Function() { // from class: com.oculus.panelapp.messengercall.data.CallStateEventManager$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((StatusBarNotification) obj).getNotification();
            }
        }), new Function() { // from class: com.oculus.panelapp.messengercall.data.CallStateEventManager$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Notification) obj).extras;
            }
        });
        if (bundle == null) {
            C0P1.A01(TAG, "Failed to get missed call extras from incoming call notification");
            this.mCallNotificationHelper.dismissIncomingNotification();
            return;
        }
        this.mCallNotificationHelper.dismissIncomingNotification();
        Bitmap bitmap = (Bitmap) bundle.getParcelable(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE);
        String string = bundle.getString("caller_name");
        int i = bundle.getInt(CallNotificationHelper.NOTIFICATION_EXTRA_NUM_REMOTE_CALLEES, -1);
        int i2 = bundle.getInt(CallNotificationHelper.NOTIFICATION_EXTRA_CALL_APP, -1);
        String string2 = bundle.getString(CallNotificationHelper.NOTIFICATION_EXTRA_MISSED_CALL_DEEPLINK);
        if (TextUtils.isEmpty(string) || i == -1 || TextUtils.isEmpty(string2) || i2 == -1) {
            C0P1.A01(TAG, "Failed to extract missed call data from incoming call notif, not posting missed call notif.");
        } else {
            this.mCallNotificationHelper.buildAndShowMissedCallNotification(string, i, bitmap, string2, i2);
        }
    }

    public void onParticipantAddedMultipleE2eeDevices(int i) {
        this.mCallNotificationHelper.buildAndShowToastOnlyNotification(C1Gc.A0q(this.mContext.getResources(), C03K.A03("", i), R.string.participant_added_multiple_e2ee_devices), CALL_CONNECTED_R, Integer.valueOf(R.raw.msgr_vr_join));
    }

    public CallStateEventManager(CallNotificationHelper callNotificationHelper, Context context, Function<Integer, IGraphQlProvider> function) {
        this.mContext = context;
        this.mCallNotificationHelper = callNotificationHelper;
        this.mGqlProviderPicker = function;
    }

    public void onParticipantAddedE2eeDevice(String str, int i, Runnable runnable) {
        processParticipantEvent(str, i, R.string.participant_added_single_e2ee_device, CALL_CONNECTED_R, R.raw.msgr_vr_join, runnable);
    }

    public void onParticipantJoin(String str, int i, Runnable runnable) {
        processParticipantEvent(str, i, R.string.participant_joined_event_message, CALL_CONNECTED_R, R.raw.msgr_vr_join, runnable);
    }

    public void onParticipantLeft(String str, int i, Runnable runnable) {
        processParticipantEvent(str, i, R.string.participant_left_event_message, CALL_ENDED_R, R.raw.msgr_vr_leave, runnable);
    }
}
