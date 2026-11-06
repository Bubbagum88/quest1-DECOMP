package kotlin;

import android.transition.Transition;
import androidx.annotation.Nullable;

/* renamed from: X.0Vw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02910Vw extends C0CS {

    @Nullable
    public final Object A00;

    @Nullable
    public final Object A01;

    @Nullable
    public static C02760Vd A00(Object obj) {
        if (obj == null) {
            return null;
        }
        C02760Vd c02760Vd = C0DM.A00;
        boolean z = obj instanceof Transition;
        if (z) {
            return c02760Vd;
        }
        C02760Vd c02760Vd2 = C0DM.A01;
        if (c02760Vd2 != null && z) {
            return c02760Vd2;
        }
        AnonymousClass000.A0W(obj, "Transition ").append(" for fragment ");
        throw new NullPointerException("mFragment");
    }
}
