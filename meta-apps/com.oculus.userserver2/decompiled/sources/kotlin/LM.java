package kotlin;

import android.transition.Transition;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public class LM extends CV {

    @Nullable
    public final Object A00;

    @Nullable
    public final Object A01;

    @Nullable
    public static C0098Kh A00(Object obj) {
        if (obj == null) {
            return null;
        }
        C0098Kh c0098Kh = DO.A00;
        boolean z = obj instanceof Transition;
        if (z) {
            return c0098Kh;
        }
        C0098Kh c0098Kh2 = DO.A01;
        if (c0098Kh2 != null && z) {
            return c0098Kh2;
        }
        AnonymousClass00.A0L(obj, "Transition ").append(" for fragment ");
        throw new NullPointerException("mFragment");
    }
}
