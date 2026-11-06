package X;

import android.os.Bundle;

/* renamed from: X.1SE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1SE {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Landroid/os/Bundle;Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    public static Object A00(Bundle bundle, Class cls, String str) {
        return bundle.getParcelable(str, cls);
    }
}
