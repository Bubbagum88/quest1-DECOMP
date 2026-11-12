package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.catalyst.modules.netinfo.NetInfoModule;

/* renamed from: X.0n6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15670n6 extends BroadcastReceiver {
    public boolean A00;
    public final /* synthetic */ NetInfoModule A01;

    public C15670n6(NetInfoModule netInfoModule) {
        this.A01 = netInfoModule;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C12060fs.A0P(intent, 1);
        if ("android.net.conn.CONNECTIVITY_CHANGE".equals(intent.getAction())) {
            NetInfoModule.A00(this.A01);
        }
    }
}
