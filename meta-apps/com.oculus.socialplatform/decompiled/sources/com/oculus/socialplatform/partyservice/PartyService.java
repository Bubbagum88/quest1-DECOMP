package com.oculus.socialplatform.partyservice;

import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Service;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.drawable.Icon;
import android.os.IBinder;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.callexclusion.PartyCallHandler;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.partyservice.graphql.PartyServiceGraphQLManager;
import com.oculus.socialplatform.partyservice.interfaces.IPartyServiceDelegate;
import com.oculus.socialplatform.partyservice.micstate.PartyMicStateManager;
import com.oculus.socialplatform.qplhelper.QplHelper;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.C0P1;
import kotlin.C15G;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyService extends Service implements IPartyServiceDelegate {
    public static final String TAG = "PartyService";
    public C24q _UL_mInjectionContext;
    public PartyServiceManager mPartyServiceManager;
    public final C1q1<PartyCallHandler> mPartyCallHandler = C1yq.A00(C1z4.A0k);
    public final C1q1<QplHelper> mQplHelper = C1yq.A00(C1z4.A1G);
    public final C1q1<PartyServiceGraphQLManager> mGraphQLManager = C1yq.A00(C1z4.A0t);
    public final C1q1<PartyMicStateManager> mMicStateManager = C1yq.A00(C1z4.A1X);
    public boolean mUseRealtimeGraphQL = false;

    /* renamed from: lambda$onUserInParty$0$com-oculus-socialplatform-partyservice-PartyService, reason: not valid java name */
    public /* synthetic */ void m1008x385df7a(long j) {
        PartyCallHandler partyCallHandler = this.mPartyCallHandler.get();
        if (partyCallHandler != null) {
            partyCallHandler.leaveServerPartyRoster(j);
        }
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.mMicStateManager.get().removeListener(this.mPartyServiceManager);
        this.mGraphQLManager.get().removeListener(this.mPartyServiceManager);
        this.mPartyServiceManager.onPartyDataChanged(null);
        if (this.mUseRealtimeGraphQL) {
            this.mGraphQLManager.get().cancelLiveQuery();
        }
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return this.mPartyServiceManager.handleStartCommand(this, intent);
    }

    @Override // com.oculus.socialplatform.partyservice.interfaces.IPartyServiceDelegate
    public void onStartForeground() {
        C15G c15g = new C15G(new ComponentName(this, (Class<?>) PartyService.class));
        c15g.A09 = "FOREGROUND_NOTIFICATION_ACTION";
        PendingIntent A02 = c15g.A02(this, 0, 134217728);
        String packageName = getPackageName();
        NotificationChannel notificationChannel = new NotificationChannel(packageName, packageName, 0);
        NotificationManager notificationManager = (NotificationManager) getSystemService("notification");
        if (notificationManager != null) {
            notificationManager.createNotificationChannel(notificationChannel);
        }
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(this);
        vrNotifBuilder.mAppIcon = Icon.createWithResource(this, R.drawable.app_icon);
        vrNotifBuilder.mBodyClickAction = A02;
        vrNotifBuilder.mWantsToast = false;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.toBuilder(new Consumer() { // from class: com.oculus.socialplatform.partyservice.PartyService$$ExternalSyntheticLambda1
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                PartyService.this.m1007x5778268a((Notification.Builder) obj);
            }
        });
    }

    @Override // com.oculus.socialplatform.partyservice.interfaces.IPartyServiceDelegate
    @RequiresApi(26)
    public void onUserInParty(final long j, @Nullable String str) {
        C1q1.A04(this.mQplHelper).markerPoint(217387666, "PartyService.onUserInParty");
        C1q1.A04(this.mQplHelper).markerPoint(911217648, "PartyService.onUserInParty");
        try {
            this.mPartyCallHandler.get().prepareCall(Long.toString(j));
            this.mPartyServiceManager.initNativeCode(j, str);
            if (this.mUseRealtimeGraphQL) {
                this.mGraphQLManager.get().createLiveQueryToParty(j);
            }
            onStartForeground();
        } catch (UnsupportedOperationException e) {
            C0P1.A04(TAG, "Unable to prepare call prior to initiating party", e);
            C1q1.A04(this.mQplHelper).markerEndFailWithReason(911217648, "Unable to prepare call");
            C1q1.A04(this.mQplHelper).markerEndFailWithReason(911227169, "voip_connection: Unable to prepare call");
            OculusThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.socialplatform.partyservice.PartyService$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartyService.this.m1008x385df7a(j);
                }
            });
        }
    }

    @Override // com.oculus.socialplatform.partyservice.interfaces.IPartyServiceDelegate
    public void onUserNotInParty() {
        C1q1.A04(this.mQplHelper).markerPoint(911219900, "parties_service_on_user_not_in_party");
        this.mPartyCallHandler.get().cleanupResources();
        this.mPartyServiceManager.onTearDown();
        stopForeground(true);
        stopSelf();
    }

    /* renamed from: lambda$onStartForeground$1$com-oculus-socialplatform-partyservice-PartyService, reason: not valid java name */
    public /* synthetic */ void m1007x5778268a(Notification.Builder builder) {
        startForeground(ForegroundServiceNotificationIds.PARTY_SERVICE_NOTIFICATION_ID, builder.build());
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        DeviceConfigUtil.getDeviceConfigClient(this);
        this.mUseRealtimeGraphQL = DeviceConfigUtil.getBoolean(this, "oculus_presence_service:realtime_gql_for_party_state");
        C1q1.A04(this.mQplHelper).markerPoint(911217648, "PartyService.onCreate");
        PartyServiceManager partyServiceManager = (PartyServiceManager) C24n.A00(this, null, C1z4.A0h);
        this.mPartyServiceManager = partyServiceManager;
        partyServiceManager.setServiceDelegate(this);
        this.mPartyServiceManager.onPartyServiceCreated();
        if (!this.mUseRealtimeGraphQL) {
            this.mGraphQLManager.get().requestPartyDataRefetch();
        }
        this.mGraphQLManager.get().addListener(this.mPartyServiceManager);
        this.mMicStateManager.get().addListener(this.mPartyServiceManager);
    }
}
