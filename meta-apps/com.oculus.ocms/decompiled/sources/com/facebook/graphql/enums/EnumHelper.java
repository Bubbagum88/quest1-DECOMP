package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EnumHelper {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Enum<TT;>;>(Ljava/lang/String;TT;)TT; */
    public static Enum A00(@Nullable Enum r2, String str) {
        if (str != null && str.length() != 0) {
            try {
                return Enum.valueOf(r2.getClass(), str.toUpperCase(Locale.US));
            } catch (IllegalArgumentException unused) {
            }
        }
        return r2;
    }
}
