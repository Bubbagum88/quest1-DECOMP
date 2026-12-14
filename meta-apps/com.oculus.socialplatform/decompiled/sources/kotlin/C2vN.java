package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2vN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2vN {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C2vN.class) {
            if (!A00) {
                AnonymousClass178.A02("native-imagetranscoder");
                A00 = true;
            }
        }
    }
}
