package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0P8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P8 {
    public static void A01(boolean z) {
        if (!z) {
            throw new IllegalArgumentException();
        }
    }

    public static C0QY A00(C06830mt c06830mt, CharSequence charSequence) {
        A01(!TextUtils.isEmpty(charSequence));
        return c06830mt.A00.A2V(EnumC02530Qo.REGISTRATIONS);
    }
}
