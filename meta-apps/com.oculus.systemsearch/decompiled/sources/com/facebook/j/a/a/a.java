package com.facebook.j.a.a;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class a {
    private static File a(Context context) {
        return new File(context.getApplicationInfo().dataDir);
    }

    public static File a(Context context, int i) {
        File b = b(context, i);
        b.mkdirs();
        return b;
    }

    private static File b(Context context, int i) {
        String a = com.facebook.j.a.a(i);
        if (a != null) {
            return new File(a(context), a);
        }
        throw new IllegalArgumentException("Storage config " + i + " not in startup registry.");
    }
}
