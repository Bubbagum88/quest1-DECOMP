package X;

import android.content.Context;
import android.content.SharedPreferences;

/* renamed from: X.1CQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CQ {
    public final SharedPreferences.Editor A00;
    public final String A01;

    public C1CQ(Context context, String keysetName, String prefFileName) {
        if (keysetName == null) {
            throw AnonymousClass000.A0E("keysetName cannot be null");
        }
        this.A01 = keysetName;
        this.A00 = context.getApplicationContext().getSharedPreferences(prefFileName, 0).edit();
    }
}
