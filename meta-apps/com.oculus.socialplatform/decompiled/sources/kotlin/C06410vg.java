package kotlin;

import android.transition.Transition;
import androidx.annotation.Nullable;

/* renamed from: X.0vg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06410vg extends C0D1 {

    @Nullable
    public final Object A00;

    @Nullable
    public final Object A01;

    @Nullable
    public static C0vK A00(Object obj) {
        if (obj == null) {
            return null;
        }
        C0vK c0vK = C01450Dv.A00;
        boolean z = obj instanceof Transition;
        if (z) {
            return c0vK;
        }
        C0vK c0vK2 = C01450Dv.A01;
        if (c0vK2 != null && z) {
            return c0vK2;
        }
        AnonymousClass001.A0h(obj, "Transition ").append(" for fragment ");
        throw new NullPointerException("mFragment");
    }
}
