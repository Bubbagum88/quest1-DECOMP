package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.preference.PreferenceManager;

/* renamed from: X.1cX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30041cX {
    public final SharedPreferences.Editor A00;
    public final String A01;

    public C30041cX(Context context, String keysetName, String prefFileName) {
        this.A01 = keysetName;
        Context applicationContext = context.getApplicationContext();
        this.A00 = (prefFileName == null ? PreferenceManager.getDefaultSharedPreferences(applicationContext) : applicationContext.getSharedPreferences(prefFileName, 0)).edit();
    }
}
