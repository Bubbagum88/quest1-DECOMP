package kotlin;

import com.facebook.infer.annotation.TrueOnNull;

/* renamed from: X.0Pz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02430Pz {
    @TrueOnNull
    public static boolean A00(CharSequence... charSequenceArr) {
        for (CharSequence charSequence : charSequenceArr) {
            if (charSequence == null || charSequence.length() == 0) {
                return true;
            }
        }
        return false;
    }
}
