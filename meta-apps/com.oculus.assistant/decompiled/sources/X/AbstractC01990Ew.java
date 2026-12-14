package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* renamed from: X.0Ew, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01990Ew extends BroadcastReceiver implements InterfaceC013709y {
    public C05o A00 = C05o.A00;
    public String A01;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        InterfaceC02120Gl interfaceC02120Gl;
        String str;
        String A08;
        C01900En c01900En;
        String str2 = this.A01;
        if (str2 == null) {
            str2 = String.format("%s/%s", context.getPackageName(), AnonymousClass000.A0C(this));
            this.A01 = str2;
        }
        if (str2 == null) {
            throw AnonymousClass000.A0B("Object is null!");
        }
        String action = intent.getAction();
        if (action == null) {
            str = "SecureBroadcastReceiver";
            A08 = "action is null for SecureBroadcastReceiver";
        } else {
            C05q c05q = (C05q) this;
            synchronized (this) {
                interfaceC02120Gl = (InterfaceC02120Gl) c05q.A01.get(action);
            }
            if (interfaceC02120Gl != null) {
                synchronized (C01480As.class) {
                    c01900En = C01480As.A01;
                }
                if (!c01900En.A00(context, intent, interfaceC02120Gl)) {
                    C01980Ev.A00.A00(intent, str2, "deny");
                    return;
                }
                synchronized (this) {
                }
                C01980Ev.A00.A00(intent, str2, "allow");
                interfaceC02120Gl.A4l(context, intent, this);
                return;
            }
            synchronized (this) {
            }
            C01980Ev.A00.A00(intent, str2, "deny");
            str = "SecureBroadcastReceiver";
            A08 = AnonymousClass002.A08("Rejected the intent for the receiver because it was not registered: ", action, ":", "SecureBroadcastReceiver");
        }
        Log.e(str, A08);
    }
}
