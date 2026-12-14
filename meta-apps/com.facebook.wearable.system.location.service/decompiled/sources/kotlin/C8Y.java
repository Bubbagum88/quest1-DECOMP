package kotlin;

import com.google.crypto.tink.KmsClient;
import java.security.GeneralSecurityException;
import java.util.Iterator;
import java.util.Locale;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.8Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8Y {
    public static final CopyOnWriteArrayList<KmsClient> A00 = new CopyOnWriteArrayList<>();

    public static C9D A00(String str) throws GeneralSecurityException {
        boolean z;
        Iterator<KmsClient> it = A00.iterator();
        while (it.hasNext()) {
            C9D next = it.next();
            synchronized (next) {
                z = str.toLowerCase(Locale.US).startsWith("android-keystore://");
            }
            if (z) {
                return next;
            }
        }
        throw AnonymousClass00.A0F(AnonymousClass00.A08(str, AnonymousClass00.A0B("No KMS client does support: ")));
    }
}
