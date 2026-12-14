package com.facebook.d.a;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class b {
    private static volatile a a;
    private static String b;
    private static final ExecutorService c = Executors.newSingleThreadExecutor();
    private static final Set d = new HashSet();
    private static final Set e = new HashSet();

    public interface a {
        String a();
    }

    public static String a() {
        if (a != null) {
            return a.a();
        }
        String str = b;
        return str != null ? str : "unknown";
    }
}
