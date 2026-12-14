package X;

import com.facebook.papaya.store.encryptor.otp.Encryptor;
import com.google.common.collect.ImmutableMap;

/* renamed from: X.0t5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10730t5 {
    public static ImmutableMap A00;
    public static String A01;
    public static boolean A02;

    public static synchronized void A00() {
        synchronized (C10730t5.class) {
            if (!A02) {
                A01 = "encryptor1";
                A00 = ImmutableMap.of((Object) "encryptor1", (Object) new Encryptor(C0Hx.A00(), A01));
                A02 = true;
            }
        }
    }
}
