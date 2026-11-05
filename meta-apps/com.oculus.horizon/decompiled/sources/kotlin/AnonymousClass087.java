package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.service_media.sharing.VrSharingNotificationReceiver;
import java.util.ArrayList;
import java.util.Iterator;

@SuppressLint({"EndpointWithoutSwitchOff", "BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.087, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass087 extends AbstractC02470Qg {
    public C03I<String, InterfaceC06540lw> mActionMap = new C03I<>();
    public ArrayList<IntentFilter> mIntentFilterList = AnonymousClass000.A0j();

    public AnonymousClass087(InterfaceC06540lw... interfaceC06540lwArr) {
        for (InterfaceC06540lw interfaceC06540lw : interfaceC06540lwArr) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            arrayListA0j.add(new IntentFilter(VrSharingNotificationReceiver.VrSharingNotificationAction.SHARING_ACTION));
            Iterator it = arrayListA0j.iterator();
            while (it.hasNext()) {
                IntentFilter intentFilter = (IntentFilter) it.next();
                this.mIntentFilterList.add(intentFilter);
                int iCountActions = intentFilter.countActions();
                for (int i = 0; i < iCountActions; i++) {
                    this.mActionMap.put(intentFilter.getAction(i), interfaceC06540lw);
                }
            }
        }
    }

    @Override // kotlin.AbstractC02470Qg, android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        InterfaceC06540lw interfaceC06540lw = this.mActionMap.get(intent.getAction());
        if (interfaceC06540lw != null) {
            try {
                super.onReceive(context, intent);
                interfaceC06540lw.onReceive(context, intent, this);
                C0m6.A00.A00(intent, C003303x.A04(context.getPackageName(), AnonymousClass000.A0Q(this), '/'), null, "allow");
            } catch (SecurityException e) {
                C0m6.A00.A00(intent, C003303x.A04(context.getPackageName(), AnonymousClass000.A0Q(this), '/'), null, "deny");
                if (e instanceof C06190lL) {
                    throw e;
                }
            }
        }
    }
}
