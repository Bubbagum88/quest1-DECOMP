package X;

import android.content.SharedPreferences;
import android.util.Base64;
import java.security.KeyStoreException;
import java.security.PublicKey;
import java.security.cert.Certificate;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.1c1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29751c1 {
    public final C29721bx A00;
    public final String A01;
    public final SharedPreferences A02;
    public final C29881cG A03;
    public final List A04 = new CopyOnWriteArrayList();

    public C29751c1(SharedPreferences sharedPreferences, C30491dL c30491dL, C30611dX c30611dX, C29721bx c29721bx, String str) {
        this.A01 = str;
        this.A00 = c29721bx;
        this.A02 = sharedPreferences;
        this.A03 = new C29881cG(c30491dL, c30611dX, this);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.1c1) */
    public static synchronized String A00(C29751c1 c29751c1, String str, boolean z) {
        String strEncodeToString;
        synchronized (c29751c1) {
            try {
                C29721bx c29721bx = c29751c1.A00;
                c29721bx.getClass();
                Certificate certificate = c29721bx.A01.getCertificate(AbstractC10410d4.A0G(c29751c1.A01, str));
                PublicKey publicKey = certificate == null ? null : certificate.getPublicKey();
                if (publicKey == null) {
                    C18D.A0C("DefaultAuthTicketManager", "No public key found for alias %s", str);
                    throw new KeyStoreException(AbstractC10410d4.A0G("No public key found for alias ", str));
                }
                strEncodeToString = z ? Base64.encodeToString(publicKey.getEncoded(), 2) : Base64.encodeToString(publicKey.getEncoded(), 11);
            } catch (Throwable th) {
                throw th;
            }
        }
        return strEncodeToString;
    }

    public static HashMap A01(C29751c1 c29751c1) {
        HashMap mapA0w = AnonymousClass000.A0w();
        Iterator itA10 = AnonymousClass002.A10(c29751c1.A02.getAll());
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            if (entryA0x.getValue() instanceof String) {
                String strA0m = AnonymousClass001.A0m(entryA0x);
                String str = c29751c1.A01;
                if (strA0m.startsWith(str)) {
                    mapA0w.put(AnonymousClass001.A0m(entryA0x).substring(str.length()), entryA0x.getValue());
                }
            }
        }
        return mapA0w;
    }
}
