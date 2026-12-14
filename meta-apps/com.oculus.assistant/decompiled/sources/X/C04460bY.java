package X;

import android.content.Context;
import android.util.Log;

/* renamed from: X.0bY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04460bY {
    public volatile Object A00;

    public final Object A00(Object obj) {
        Object obj2 = this.A00;
        if (obj2 == null) {
            synchronized (this) {
                obj2 = this.A00;
                if (obj2 == null) {
                    Context context = (Context) obj;
                    C02940Rv.A07(context, 0);
                    Log.d("MetaCamClientHolder", "Initiating Metacam.");
                    Context applicationContext = context.getApplicationContext();
                    C02940Rv.A03(applicationContext);
                    obj2 = new C10290rH(applicationContext);
                    this.A00 = obj2;
                }
            }
        }
        return obj2;
    }

    public C04460bY() {
    }

    public C04460bY(int i) {
    }
}
