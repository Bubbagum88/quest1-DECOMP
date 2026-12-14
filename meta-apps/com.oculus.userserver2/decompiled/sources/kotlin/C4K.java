package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.4K, reason: invalid class name */
/* loaded from: classes.dex */
public class C4K {
    @Nullable
    public static CharSequence A00(@Nullable CharSequence charSequence) {
        return (charSequence == null || charSequence.length() <= 5120) ? charSequence : charSequence.subSequence(0, 5120);
    }
}
