package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.catalyst.modules.netinfo.NetInfoModule;

/* renamed from: X.17c, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17c extends BroadcastReceiver {
    public boolean A00;
    public final /* synthetic */ NetInfoModule A01;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C0U5.A04(intent, 1);
        if (C0U5.A09(intent.getAction(), "android.net.conn.CONNECTIVITY_CHANGE")) {
            NetInfoModule.A00(this.A01);
        }
    }

    public C17c(NetInfoModule netInfoModule) {
        this.A01 = netInfoModule;
    }
}
