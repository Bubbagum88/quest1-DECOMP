package com.oculus.headlesshorizon.notifications.receivers;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import kotlin.C06050l3;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.InterfaceC06560ly;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class TestHorizonNotificationReceiver extends OculusPublicBroadcastReceiver implements C0To {
    public static final String ACTION = "com.oculus.horizon.TEST_HORIZON_NOTIFICATION";
    public static final String ACTION_TYPE = "ICONABLE";
    public static final String CATEGORY = "category";
    public static final String CUSTOM_DATA = "custom_data";
    public static final String DEEPLINK = "deeplink";
    public static final String DEFAULT_CATEGORY = "social";
    public static final String DEFAULT_DEEPLINK = "systemux://store";
    public static final long DEFAULT_FBID = 0;
    public static final String DEFAULT_MESSAGE = "Fake Message";
    public static final String DEFAULT_TITLE = "Fake Title";
    public static final String DEFAULT_TYPE = "oculus_test_notification";
    public static final String DEFAULT_UUID = "NO_UUID";
    public static final String DESTINATION = "destination";
    public static final String EXTRA_CUSTOM_DATA = "extra_custom_data";
    public static final String MESSAGE = "message";
    public static final int NOTIFICATION_SMALL_ICON = 2131230753;
    public static final String TAG = "TestHorizonNotificationReceiver";
    public static final String TITLE = "title";
    public static final String TYPE = "notification_type";
    public static final AtomicInteger mNotifIdIncrementer = new AtomicInteger(5000);

    @Nullable
    public VrNotifBuilder mVrNotifBuilder;

    public TestHorizonNotificationReceiver() {
        super(ACTION);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    @TargetApi(29)
    public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        this.mVrNotifBuilder = new VrNotifBuilder(context);
        if (intent == null || TextUtils.isEmpty(intent.getAction()) || !ACTION.equals(intent.getAction())) {
            return;
        }
        mNotifIdIncrementer.incrementAndGet();
        String stringExtra = intent.getStringExtra("title");
        if (TextUtils.isEmpty(stringExtra)) {
            stringExtra = DEFAULT_TITLE;
        }
        String stringExtra2 = intent.getStringExtra("message");
        if (TextUtils.isEmpty(stringExtra2)) {
            stringExtra2 = DEFAULT_MESSAGE;
        }
        String stringExtra3 = intent.getStringExtra("notification_type");
        if (TextUtils.isEmpty(stringExtra3)) {
            stringExtra3 = DEFAULT_TYPE;
        }
        String stringExtra4 = intent.getStringExtra("deeplink");
        if (TextUtils.isEmpty(stringExtra4)) {
            stringExtra4 = DEFAULT_DEEPLINK;
        }
        C06050l3.A00(stringExtra4);
        TextUtils.isEmpty(intent.getStringExtra("category"));
        String stringExtra5 = intent.getStringExtra("destination");
        if (TextUtils.isEmpty(stringExtra5)) {
            stringExtra5 = "";
        } else {
            try {
                C08540qd.A12(stringExtra5).toString();
            } catch (JSONException e) {
                C0Qr.A0H(TAG, "Failure to parse destination json", e);
            }
        }
        String stringExtra6 = intent.getStringExtra("custom_data");
        if (TextUtils.isEmpty(stringExtra6)) {
            stringExtra6 = "";
        } else {
            try {
                new JSONObject(stringExtra6);
            } catch (JSONException e2) {
                C0Qr.A0H(TAG, "Failure to parse custom data json", e2);
            }
        }
        NotificationsProperties notificationsProperties = new NotificationsProperties("0", DEFAULT_UUID, stringExtra3, stringExtra6, C08530qc.A0g(), stringExtra4, stringExtra5, "[{\"icon\":\"R.drawable.invite_accept\",\"title\":\"Accept\",\"action_type\":\"DESTINATION\"},{\"icon\":\"R.drawable.invite_close\",\"title\":\"Decline\",\"action_type\":\"DISMISS\"}]", "ICONABLE");
        VrNotifBuilder vrNotifBuilder = this.mVrNotifBuilder;
        vrNotifBuilder.A05(notificationsProperties, stringExtra2, stringExtra, NOTIFICATION_SMALL_ICON);
        vrNotifBuilder.A01();
        intent.getExtras();
    }
}
