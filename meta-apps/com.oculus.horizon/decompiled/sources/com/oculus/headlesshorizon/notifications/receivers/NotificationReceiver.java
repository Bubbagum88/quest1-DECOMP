package com.oculus.headlesshorizon.notifications.receivers;

import android.content.Context;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.horizon.push.PushTokenSharedPreferencesHelper;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.vrnotifications.logging.IVrNotifEvent;
import com.oculus.vrnotifications.logging.VrNotifStage;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsEventLogAdapter;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsPushEvent;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsPushEventBuilder;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.silentdistribution.SilentPayloadManager;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class NotificationReceiver extends FbnsPushNotificationHandler {
    public static final String CUSTOM_DATA_APP_GROUP_ID = "app_grouping_id";
    public static final String CUSTOM_DATA_NOTIF_REQUEST_ID = "notif_request_id";
    public static final int NOTIFICATION_SMALL_ICON = 2131230753;
    public static final String TAG = "NotificationReceiver";
    public static final String USED_NEW_BUILDER_KEY = "used_new_builder";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<Context> mContext;

    @Nullable
    public Provider<Credentials> mCredentialsProvider;

    @Nullable
    public InterfaceC04230eN<EventManager> mEventManager;
    public FbnsEventLogAdapter mLogAdapter;

    @Nullable
    public InterfaceC04230eN<NotificationsLogger> mNotificationsLogger;

    @Nullable
    public SilentPayloadManager mSilentPayloadManager;
    public final InterfaceC04230eN<SocialNotificationManager> mSocialNotificationManager = C08530qc.A0G(AnonymousClass123.A4m);

    public static FbnsPushEventBuilder A00(@Nullable NotificationReceiver notificationReceiver, IVrNotifEvent iVrNotifEvent, NotificationsProperties notificationsProperties, String str) {
        FbnsPushEventBuilder fbnsPushEventBuilder = notificationsProperties == null ? new FbnsPushEventBuilder(iVrNotifEvent, VrNotifStage.FBNS_PUSH, str, notificationReceiver.getPackageName(), BuildSerialUtil.A00()) : new FbnsPushEventBuilder(iVrNotifEvent, VrNotifStage.FBNS_PUSH, notificationsProperties, str, notificationReceiver.getPackageName(), BuildSerialUtil.A00());
        long jA00 = PushTokenSharedPreferencesHelper.A00(notificationReceiver.getApplicationContext());
        if (jA00 > 0) {
            fbnsPushEventBuilder.mPushTokenId = jA00;
        }
        return fbnsPushEventBuilder;
    }

    public static void A01(NotificationReceiver notificationReceiver, FbnsPushEventBuilder fbnsPushEventBuilder) {
        try {
            ((Event) fbnsPushEventBuilder.A00().A00(notificationReceiver.mLogAdapter)).A4g();
        } catch (Exception e) {
            C0Qr.A0H(TAG, "Unable to log the FBNSPushEvent", e);
        }
    }

    @Override // com.oculus.horizon.push.FbnsPushNotificationHandler, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mContext = C08530qc.A0H(this, AnonymousClass123.A3Z);
        this.mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.headlesshorizon.notifications.receivers.NotificationReceiver.1
            /* JADX WARN: Type inference failed for: r0v1, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
            @Override // javax.inject.Provider
            public final /* bridge */ /* synthetic */ Credentials get() {
                return C08520qb.A0g(NotificationReceiver.this, AnonymousClass123.A01);
            }
        };
        this.mNotificationsLogger = C08530qc.A0H(this, AnonymousClass123.A1R);
        AnonymousClass062 anonymousClass062A0H = C08530qc.A0H(this, AnonymousClass123.A5R);
        this.mEventManager = anonymousClass062A0H;
        this.mLogAdapter = new FbnsEventLogAdapter(C08520qb.A0c(C08520qb.A0b(anonymousClass062A0H), FbnsPushEvent.EVENT_NAME));
        try {
            this.mSilentPayloadManager = new SilentPayloadManager(C08520qb.A0A(this.mContext));
        } catch (SilentPayloadManager.PackageManagerNonExistentException e) {
            C0Qr.A0H(TAG, "Package manager doesn't exist", e);
        }
    }
}
