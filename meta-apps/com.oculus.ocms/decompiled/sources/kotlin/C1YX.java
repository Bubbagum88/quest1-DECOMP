package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.work.impl.background.systemalarm.SystemAlarmService;

/* renamed from: X.1YX, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1YX extends BroadcastReceiver {
    public static final String A00 = C1WM.A01("ConstraintProxy");

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C1WM c1wmA00 = C1WM.A00();
        String str = A00;
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = intent;
        C1WM.A02(c1wmA00, "onReceive : %s", str, objArrA1R);
        Intent intent2 = new Intent(context, (Class<?>) SystemAlarmService.class);
        intent2.setAction("ACTION_CONSTRAINTS_CHANGED");
        context.startService(intent2);
    }
}
