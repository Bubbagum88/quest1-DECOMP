package kotlin;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;

/* renamed from: X.0df, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02710df extends ContentObserver {
    public final DeviceConfigClientBase.ChangeListener A00;
    public final String A01;

    public C02710df(Handler handler, DeviceConfigClientBase.ChangeListener changeListener, String str) {
        super(handler);
        this.A01 = str;
        this.A00 = changeListener;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        super.onChange(z);
        this.A00.onConfigChanged(this.A01);
    }
}
