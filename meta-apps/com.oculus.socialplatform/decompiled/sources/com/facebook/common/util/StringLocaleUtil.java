package com.facebook.common.util;

import com.facebook.annotations.DoNotOptimize;
import com.facebook.annotations.DoNotRename;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.PropagatesNullable;
import java.util.Locale;
import javax.annotation.Nullable;

@DoNotRename
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StringLocaleUtil {
    @DoNotOptimize
    public static final String A00(@PropagatesNullable @Nullable String str) {
        if (str == null) {
            return null;
        }
        return str.toUpperCase(Locale.US);
    }
}
