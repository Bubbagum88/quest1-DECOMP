package X;

import android.content.Context;
import android.content.Intent;
import java.util.LinkedHashSet;

/* renamed from: X.1em, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31291em<T> {
    public T A00;
    public final Context A01;
    public final InterfaceC31411ey A02;
    public final Object A03;
    public final LinkedHashSet<InterfaceC31401ex<T>> A04;

    public AbstractC31291em(Context context, InterfaceC31411ey interfaceC31411ey) {
        this.A02 = interfaceC31411ey;
        Context applicationContext = context.getApplicationContext();
        C12060fs.A0L(applicationContext);
        this.A01 = applicationContext;
        this.A03 = new Object();
        this.A04 = new LinkedHashSet<>();
    }

    /* JADX WARN: Incorrect return type in method signature: ()TT; */
    public Boolean A00() {
        String action;
        int iHashCode;
        AbstractC31331eq abstractC31331eq = (AbstractC31331eq) this;
        Intent intentRegisterReceiver = abstractC31331eq.A01.registerReceiver(null, abstractC31331eq.A01());
        boolean z = true;
        if (intentRegisterReceiver != null && intentRegisterReceiver.getAction() != null && ((action = intentRegisterReceiver.getAction()) == null || (iHashCode = action.hashCode()) == -1181163412 || iHashCode != -730838620 || !action.equals("android.intent.action.DEVICE_STORAGE_OK"))) {
            z = false;
        }
        return Boolean.valueOf(z);
    }
}
