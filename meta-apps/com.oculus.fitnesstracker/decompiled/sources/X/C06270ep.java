package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;

/* renamed from: X.0ep, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06270ep extends RuntimeException {
    public static void A00(String str) {
        ReactSoftExceptionLogger.logSoftException("SoftAssertions", new C06270ep(str));
    }

    public C06270ep(String str) {
        super(str);
    }
}
