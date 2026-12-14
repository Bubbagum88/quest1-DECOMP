package com.oculus.socialplatform.receivers;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.socialplatform.groupnotifhandler.GroupNotifHandler;
import com.oculus.socialplatform.partynotifhandler.PartyNotifHandler;
import com.oculus.socialplatform.qplhelper.QplHelper;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C24v;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SilentNotificationsReceiver extends OculusPublicBroadcastReceiver {
    public static final String PAYLOAD_KEY = "data_payload";
    public static final String PRESENCE_CURRENT_USER_PARTY_LEAVE_ACTION = "com.oculus.presence.intent.action.CURRENT_USER_PARTY_LEAVE";
    public static final String SILENT_RECEIVER_ACTION = "com.oculus.vrnotifications.intent.action.SILENT_PAYLOAD";
    public static final String TAG = "SilentNotificationsReceiver";
    public C24q _UL_mInjectionContext;

    @Nullable
    public GroupNotifHandler mGroupNotifHander;

    @Nullable
    public PartyNotifHandler mPartyNotifHander;
    public final C1q1<QplHelper> mQplHelper;

    public SilentNotificationsReceiver() {
        super(SILENT_RECEIVER_ACTION, PRESENCE_CURRENT_USER_PARTY_LEAVE_ACTION);
        this.mQplHelper = C1yq.A00(C1z4.A1G);
    }

    @VisibleForTesting
    public GroupNotifHandler getGroupNotifHandler(Context context) {
        GroupNotifHandler groupNotifHandler = this.mGroupNotifHander;
        if (groupNotifHandler != null) {
            return groupNotifHandler;
        }
        GroupNotifHandler groupNotifHandler2 = (GroupNotifHandler) C24v.A00(C1z4.A1d);
        this.mGroupNotifHander = groupNotifHandler2;
        return groupNotifHandler2;
    }

    @VisibleForTesting
    public PartyNotifHandler getPartyNotifHandler(Context context) {
        PartyNotifHandler partyNotifHandler = this.mPartyNotifHander;
        if (partyNotifHandler != null) {
            return partyNotifHandler;
        }
        PartyNotifHandler partyNotifHandler2 = (PartyNotifHandler) C24v.A00(C1z4.A1O);
        this.mPartyNotifHander = partyNotifHandler2;
        return partyNotifHandler2;
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(final Context context, Intent intent, C15K c15k) {
        String str = TAG;
        final NotificationsProperties notificationsProperties = (NotificationsProperties) intent.getParcelableExtra(PAYLOAD_KEY);
        if (notificationsProperties == null) {
            C0P1.A0A(str, "Missing notification properties: %s", notificationsProperties);
            return;
        }
        if (PartyNotifHandler.PartyNotifType.PARTY_SILENT_INVITE_RECEIVED.name.equals(notificationsProperties.mType)) {
            C1q1.A04(this.mQplHelper).markerAnnotationSocialPlatformVersion(911220407);
            C1q1.A04(this.mQplHelper).markerPoint(911220407, "party_notif_receiver_silent_invite");
        }
        OculusThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.socialplatform.receivers.SilentNotificationsReceiver$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                SilentNotificationsReceiver.this.m1045x889831b3(context, notificationsProperties);
            }
        });
    }

    /* renamed from: lambda$onReceive$0$com-oculus-socialplatform-receivers-SilentNotificationsReceiver, reason: not valid java name */
    public /* synthetic */ void m1045x889831b3(Context context, NotificationsProperties notificationsProperties) {
        if (getPartyNotifHandler(context).maybeHandleNotification(notificationsProperties)) {
            return;
        }
        getGroupNotifHandler(context).maybeHandleNotification(notificationsProperties);
    }
}
