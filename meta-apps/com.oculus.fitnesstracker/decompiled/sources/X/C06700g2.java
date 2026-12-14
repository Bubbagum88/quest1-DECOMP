package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;

/* renamed from: X.0g2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06700g2 extends RuntimeException {
    public static void A00(String str, String str2) {
        ReactSoftExceptionLogger.logSoftException(str2, new C06700g2(str));
    }

    public C06700g2(String str, Throwable th) {
        super(str, th);
    }

    public C06700g2(String str) {
        super(str);
    }

    public C06700g2(Throwable th) {
        super(th);
    }
}
