package X;

import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;

/* renamed from: X.1SF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1SF {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Landroid/os/Bundle;Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    public static Object A00(Bundle bundle, Class cls, String str) {
        if (Build.VERSION.SDK_INT >= 34) {
            return C1SE.A00(bundle, cls, str);
        }
        Parcelable parcelable = bundle.getParcelable(str);
        if (cls.isInstance(parcelable)) {
            return parcelable;
        }
        return null;
    }
}
