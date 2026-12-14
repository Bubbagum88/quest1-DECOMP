package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;

/* renamed from: X.0f9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0f9 extends BroadcastReceiver implements InterfaceC01170rc {
    public InterfaceC01130rM mScope;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        C0f3 c0f3;
        InterfaceC01130rM interfaceC01130rM;
        boolean z = false;
        if (intent.getAction() != null) {
            synchronized (C01220rm.class) {
                c0f3 = C01220rm.A01;
            }
            if (c0f3.A00(context, intent, this) && (interfaceC01130rM = this.mScope) != null && interfaceC01130rM.A1u(context, intent) != null) {
                z = true;
            }
        }
        C0WX c0wx = C01150rS.A00;
        String A03 = C00170Hu.A03(context.getPackageName(), '/', AnonymousClass000.A0i(this));
        if (z) {
            c0wx.A00(intent, A03, "allow");
        } else {
            c0wx.A00(intent, A03, "deny");
            throw new SecurityException("The received intent failed one or more security checks, so no further action is allowed.");
        }
    }
}
