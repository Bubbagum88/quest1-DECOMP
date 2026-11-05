package kotlin;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Qg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02470Qg extends BroadcastReceiver implements InterfaceC06560ly {

    @Nullable
    public InterfaceC06630mA mScope;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        InterfaceC06630mA interfaceC06630mA;
        String action = intent.getAction();
        boolean z = false;
        if (action != null) {
            if (C06510lt.A01().A01(context, intent, ((AnonymousClass087) this).mActionMap.get(action)) && (interfaceC06630mA = this.mScope) != null && interfaceC06630mA.A2H(context, intent) != null) {
                z = true;
            }
        }
        AnonymousClass088 anonymousClass088 = C0m6.A00;
        String strA04 = C003303x.A04(context.getPackageName(), AnonymousClass000.A0Q(this), '/');
        if (z) {
            anonymousClass088.A00(intent, strA04, null, "allow");
        } else {
            anonymousClass088.A00(intent, strA04, null, "deny");
            throw new SecurityException("The received intent failed one or more security checks, so no further action is allowed.");
        }
    }
}
