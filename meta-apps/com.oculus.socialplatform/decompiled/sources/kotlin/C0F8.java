package kotlin;

import android.content.BroadcastReceiver;
import android.content.IntentFilter;

/* renamed from: X.0F8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F8 {
    public boolean A00;
    public boolean A01;
    public final BroadcastReceiver A02;
    public final IntentFilter A03;

    public final String toString() {
        StringBuilder A06 = AnonymousClass002.A06(128);
        A06.append("Receiver{");
        A06.append(this.A02);
        A06.append(" filter=");
        A06.append(this.A03);
        if (this.A01) {
            A06.append(" DEAD");
        }
        return AnonymousClass001.A0Z("}", A06);
    }

    public C0F8(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter) {
        this.A03 = intentFilter;
        this.A02 = broadcastReceiver;
    }
}
