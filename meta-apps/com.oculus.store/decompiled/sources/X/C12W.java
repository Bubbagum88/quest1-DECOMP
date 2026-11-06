package X;

import android.content.Context;
import android.content.SharedPreferences;
import java.util.UUID;

/* renamed from: X.12W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12W {
    public final Context A00;

    public C12W(Context context) {
        this.A00 = context;
    }

    public final String A00() {
        SharedPreferences sharedPreferences = this.A00.getSharedPreferences("UniqueDeviceIdPrefs", 0);
        String string = sharedPreferences.getString("device_id", null);
        if (string != null) {
            return string;
        }
        String string2 = UUID.randomUUID().toString();
        sharedPreferences.edit().putString("device_id", string2).apply();
        return string2;
    }
}
