package com.oculus.panelapp.people.notifications;

import android.content.Context;
import android.content.Intent;
import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C16T;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0016\u0018\u0000 \f2\u00020\u0001:\u0001\fB\u0005¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0002J&\u0010\t\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\n\u001a\u0004\u0018\u00010\u000bH\u0014¨\u0006\r"}, d2 = {"Lcom/oculus/panelapp/people/notifications/PeopleNotificationsReceiver;", "Lcom/oculus/security/basecomponent/OculusPublicBroadcastReceiver;", "()V", "handleTBYBNotification", "", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "context", "Landroid/content/Context;", "onReceive", "receiver", "Lcom/facebook/secure/receiver/BroadcastReceiverLike;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class PeopleNotificationsReceiver extends OculusPublicBroadcastReceiver {

    @NotNull
    public static final String DEEPLINK_URI_EXTRA_KEY = "uri";

    @NotNull
    public static final String STORE_TARGET_EXTRA_KEY = "store_target";

    @NotNull
    public static final String TAG = "PeopleNotificationsReceiver";

    @NotNull
    public static final String TBYB_ACTION_INTENT = "com.oculus.panelapp.people.intent.actions.PEOPLE_TRY_BEFORE_YOU_BUY_CLICK";

    public PeopleNotificationsReceiver() {
        super(TBYB_ACTION_INTENT);
    }

    private final void handleTBYBNotification(Intent intent, Context context) {
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        A09.setPackage("com.oculus.vrshell");
        A09.setData(C16T.A00(SystemUXRoute.STORE.path()));
        C1Gc.A1A(A09, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        A09.putExtra("uri", intent.getStringExtra("store_target"));
        context.sendBroadcast(A09);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(@Nullable Context context, @Nullable Intent intent, @Nullable C15K c15k) {
        String str;
        String action = intent != null ? intent.getAction() : null;
        String str2 = TAG;
        if (action == null) {
            str = "action was null...?";
        } else {
            if (context != null) {
                if (action.equals(TBYB_ACTION_INTENT)) {
                    handleTBYBNotification(intent, context);
                    return;
                }
                return;
            }
            str = "context was null...?";
        }
        C0P1.A01(str2, str);
    }
}
