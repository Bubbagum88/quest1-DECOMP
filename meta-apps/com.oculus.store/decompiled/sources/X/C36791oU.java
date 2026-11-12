package X;

import java.io.File;
import java.util.Map;

/* renamed from: X.1oU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36791oU {
    public static final Map<String, Integer> A01 = new C1L5(8);
    public final C11N A00;

    public C36791oU(C11N c11n) {
        this.A00 = c11n;
    }

    public static long A00(String str) {
        if (str == null) {
            return Long.MAX_VALUE;
        }
        File fileA0S = AnonymousClass000.A0S(str);
        if (!fileA0S.exists() || fileA0S.isDirectory()) {
            return Long.MAX_VALUE;
        }
        return fileA0S.lastModified();
    }
}
