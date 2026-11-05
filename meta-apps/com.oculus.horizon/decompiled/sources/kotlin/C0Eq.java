package kotlin;

import android.content.BroadcastReceiver;
import android.content.IntentFilter;
import com.facebook.FacebookSdk;

/* renamed from: X.0Eq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Eq {
    public boolean A00;
    public boolean A01;
    public final IntentFilter A02;
    public final BroadcastReceiver A03;

    public final String toString() {
        StringBuilder sbA0c = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        sbA0c.append("Receiver{");
        sbA0c.append(this.A03);
        sbA0c.append(" filter=");
        sbA0c.append(this.A02);
        if (this.A01) {
            sbA0c.append(" DEAD");
        }
        return AnonymousClass000.A0U("}", sbA0c);
    }

    public C0Eq(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter) {
        this.A02 = intentFilter;
        this.A03 = broadcastReceiver;
    }
}
