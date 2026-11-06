package X;

import java.security.GeneralSecurityException;
import java.util.Iterator;
import java.util.Locale;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.1cD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29851cD {
    public static final CopyOnWriteArrayList A00 = new CopyOnWriteArrayList();

    public static C29761c2 A00(String keyUri) throws GeneralSecurityException {
        Iterator it = A00.iterator();
        while (it.hasNext()) {
            C29761c2 c29761c2 = (C29761c2) it.next();
            if (keyUri.toLowerCase(Locale.US).startsWith("android-keystore://")) {
                return c29761c2;
            }
        }
        throw AnonymousClass000.A0r(AbstractC10410d4.A0G("No KMS client does support: ", keyUri));
    }
}
