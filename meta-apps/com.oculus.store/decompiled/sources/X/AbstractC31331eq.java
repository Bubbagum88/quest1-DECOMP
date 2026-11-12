package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;

/* renamed from: X.1eq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31331eq<T> extends AbstractC31291em<T> {
    public final BroadcastReceiver A00;

    public AbstractC31331eq(Context context, InterfaceC31411ey interfaceC31411ey) {
        super(context, interfaceC31411ey);
        this.A00 = new C52092fE(this, 0);
    }

    public IntentFilter A01() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.DEVICE_STORAGE_OK");
        intentFilter.addAction("android.intent.action.DEVICE_STORAGE_LOW");
        return intentFilter;
    }
}
