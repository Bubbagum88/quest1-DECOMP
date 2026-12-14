package com.oculus.ocui.logging;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCSelectLogger<T> {
    void onLogClick();

    void onLogOptionSelected(@Nullable T t, T t2);
}
