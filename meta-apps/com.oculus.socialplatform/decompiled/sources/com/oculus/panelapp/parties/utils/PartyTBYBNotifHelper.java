package com.oculus.panelapp.parties.utils;

import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.util.Pair;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.socialplatform.R;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.function.Consumer;
import kotlin.C07961lJ;
import kotlin.C0ON;
import kotlin.C0rC;
import kotlin.C15G;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B#\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u000eH\u0002J\u0016\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\r\u001a\u00020\u000eR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/parties/utils/PartyTBYBNotifHelper;", "", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "clock", "Lcom/facebook/common/time/Clock;", "(Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;Lcom/oculus/os/PreferencesManager;Lcom/facebook/common/time/Clock;)V", "getPanelApp", "()Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "buildTBYBIntent", "Landroid/content/Intent;", "partyId", "", "storeTarget", "maybeShowTBYBToast", "", "context", "Landroid/content/Context;", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyTBYBNotifHelper {

    @NotNull
    public static final String ACTION_RECEIVER_COMPONENT_NAME = "com.oculus.socialplatform.receivers.PartyNotifActionsReceiver";

    @NotNull
    public static final String ACTION_RECEIVER_COMPONENT_PACKAGE = "com.oculus.socialplatform";

    @NotNull
    public static final String COOLDOWN_PREF_KEY = "tbyb_cooldown_show_time";

    @NotNull
    public static final String EXTRA_PARTY_ID = "party_id";

    @NotNull
    public static final String EXTRA_STORE_TARGET = "store_target";

    @NotNull
    public static final String PARTY_TBYB_ACTION = "com.oculus.socialplatform.parties.intent.action.PARTY_TRY_BEFORE_YOU_BUY_CLICK";

    @NotNull
    public static final String TAG = "PartyTBYBNotifHelper";
    public static final int TBYB_NOTIFICATION_ID = 0;

    @NotNull
    public static final String TBYB_NOTIFICATION_TAG = "try_before_you_buy";

    @NotNull
    public final C0ON clock;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @NotNull
    public final PreferencesManager preferencesManager;

    /* JADX WARN: Illegal instructions before constructor call */
    @kotlin.jvm.JvmOverloads
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public PartyTBYBNotifHelper(@org.jetbrains.annotations.NotNull com.oculus.panelapp.parties.PartiesTabletPanelApp r7) {
        /*
            r6 = this;
            r0 = 1
            r1 = r7
            kotlin.C2PO.A0K(r7, r0)
            r2 = 0
            r4 = 6
            r0 = r6
            r3 = r2
            r5 = r2
            r0.<init>(r1, r2, r3, r4, r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.utils.PartyTBYBNotifHelper.<init>(com.oculus.panelapp.parties.PartiesTabletPanelApp):void");
    }

    private final Intent buildTBYBIntent(String partyId, String storeTarget) {
        Intent A09 = C1Ge.A09(PARTY_TBYB_ACTION);
        A09.putExtra(EXTRA_PARTY_ID, partyId);
        A09.putExtra(EXTRA_STORE_TARGET, storeTarget);
        C1Gc.A1A(A09, ACTION_RECEIVER_COMPONENT_PACKAGE, ACTION_RECEIVER_COMPONENT_NAME);
        return A09;
    }

    @NotNull
    public final PartiesTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    @JvmOverloads
    public PartyTBYBNotifHelper(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull PreferencesManager preferencesManager, @NotNull C0ON c0on) {
        C2PO.A0O(partiesTabletPanelApp, preferencesManager);
        C2PO.A0K(c0on, 3);
        this.panelApp = partiesTabletPanelApp;
        this.preferencesManager = preferencesManager;
        this.clock = c0on;
    }

    public final void maybeShowTBYBToast(@NotNull final Context context, @NotNull String partyId) {
        boolean A0X = C2PO.A0X(context, partyId);
        Pair pair = this.preferencesManager.getLong(COOLDOWN_PREF_KEY);
        Boolean bool = (Boolean) pair.first;
        C2PO.A0C(bool);
        if (bool.booleanValue()) {
            Object obj = pair.second;
            C2PO.A0D(obj);
            if (((Number) obj).longValue() > this.clock.now()) {
                return;
            }
        }
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        String string = DeviceConfigHelper.getString(partiesTabletPanelApp.getContext(), DeviceConfigSocialPlatformMC.OCULUS_PARTIES_TBYB_NOTIF_STORE_TARGET);
        final Long deviceConfigLong = this.panelApp.getDeviceConfigLong(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_TBYB_NOTIF_COOLDOWN_SECONDS);
        if (string == null || deviceConfigLong == null) {
            return;
        }
        C15G c15g = new C15G();
        c15g.A03(buildTBYBIntent(partyId, string), context.getClassLoader());
        int i = TBYB_NOTIFICATION_ID;
        PendingIntent A02 = c15g.A02(context, i, 268435456);
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = i;
        String str = TBYB_NOTIFICATION_TAG;
        vrNotifBuilder.mNotifType = str;
        vrNotifBuilder.mNotifCategory = str;
        vrNotifBuilder.mTitle = context.getResources().getString(R.string.notifications_party_tbyb_title);
        vrNotifBuilder.mMessage = context.getResources().getString(R.string.notifications_party_tbyb_message);
        vrNotifBuilder.mWantsToast = A0X;
        vrNotifBuilder.mWantsFeed = A0X;
        vrNotifBuilder.mBodyClickAction = A02;
        vrNotifBuilder.mSystemIconId = R.drawable.oc_icon_store_filled_24;
        vrNotifBuilder.toBuilder(new Consumer() { // from class: com.oculus.panelapp.parties.utils.PartyTBYBNotifHelper$maybeShowTBYBToast$1
            @Override // java.util.function.Consumer
            public final void accept(Notification.Builder builder) {
                PreferencesManager preferencesManager;
                Object systemService = context.getSystemService("notification");
                C2PO.A0S(systemService, "null cannot be cast to non-null type android.app.NotificationManager");
                ((NotificationManager) systemService).notify(PartyTBYBNotifHelper.TBYB_NOTIFICATION_TAG, PartyTBYBNotifHelper.TBYB_NOTIFICATION_ID, builder.build());
                this.panelApp.getLogger().logImpression(SurfaceType.PARTIES_TBYB_NOTIF);
                PartyTBYBNotifHelper partyTBYBNotifHelper = this;
                preferencesManager = partyTBYBNotifHelper.preferencesManager;
                preferencesManager.set(PartyTBYBNotifHelper.COOLDOWN_PREF_KEY, partyTBYBNotifHelper.clock.now() + (deviceConfigLong.longValue() * 1000));
            }
        });
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    @JvmOverloads
    public PartyTBYBNotifHelper(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull PreferencesManager preferencesManager) {
        this(partiesTabletPanelApp, preferencesManager, null, 4, 0 == true ? 1 : 0);
        C2PO.A0O(partiesTabletPanelApp, preferencesManager);
    }

    public /* synthetic */ PartyTBYBNotifHelper(PartiesTabletPanelApp partiesTabletPanelApp, PreferencesManager preferencesManager, C0ON c0on, int i, C07961lJ c07961lJ) {
        this(partiesTabletPanelApp, (i & 2) != 0 ? new PreferencesManager() : preferencesManager, (i & 4) != 0 ? new C0rC() : c0on);
    }
}
