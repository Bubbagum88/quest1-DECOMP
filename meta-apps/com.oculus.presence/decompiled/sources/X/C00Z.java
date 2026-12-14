package X;

import android.os.Bundle;
import android.os.IBinder;
import android.os.Messenger;

/* renamed from: X.00Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Z {
    public Bundle A00;
    public Messenger A01;

    public C00Z(Bundle bundle, IBinder iBinder) {
        this.A01 = new Messenger(iBinder);
        this.A00 = bundle;
    }
}
