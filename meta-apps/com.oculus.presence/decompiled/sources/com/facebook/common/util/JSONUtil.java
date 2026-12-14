package com.facebook.common.util;

import X.AnonymousClass006;
import X.C0eG;

/* loaded from: classes2.dex */
public final class JSONUtil {
    public static String A00(C0eG c0eG) {
        Integer A04;
        if (c0eG == null || (A04 = c0eG.A04()) == AnonymousClass006.A06) {
            return null;
        }
        if (A04 == AnonymousClass006.A0A) {
            return c0eG.A05();
        }
        if (A04 == AnonymousClass006.A07) {
            return c0eG.A02().toString();
        }
        return null;
    }
}
