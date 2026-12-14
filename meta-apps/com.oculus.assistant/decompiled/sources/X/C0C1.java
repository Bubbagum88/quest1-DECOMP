package X;

import android.content.BroadcastReceiver;
import android.content.IntentFilter;

/* renamed from: X.0C1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C1 {
    public boolean A00;
    public final BroadcastReceiver A01;
    public final IntentFilter A02;

    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        sb.append("Receiver{");
        sb.append(this.A01);
        sb.append(" filter=");
        sb.append(this.A02);
        if (this.A00) {
            sb.append(" DEAD");
        }
        return AnonymousClass000.A0G("}", sb);
    }

    public C0C1(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter) {
        this.A02 = intentFilter;
        this.A01 = broadcastReceiver;
    }
}
