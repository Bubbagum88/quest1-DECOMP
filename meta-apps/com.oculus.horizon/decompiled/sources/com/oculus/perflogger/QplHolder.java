package com.oculus.perflogger;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class QplHolder {

    @Nullable
    public static Qpl sQpl;

    public static Qpl A00() {
        if (sQpl == null) {
            synchronized (QplHolder.class) {
                if (sQpl == null) {
                    sQpl = new Qpl();
                }
            }
        }
        return sQpl;
    }
}
