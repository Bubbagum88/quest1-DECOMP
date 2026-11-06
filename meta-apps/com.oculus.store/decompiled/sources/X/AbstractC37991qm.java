package X;

import java.security.GeneralSecurityException;
import javax.crypto.Cipher;

/* renamed from: X.1qm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37991qm implements InterfaceC30331d0 {
    public static final ThreadLocal<Cipher> A00 = new ThreadLocal<Cipher>() { // from class: X.1qk
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Cipher initialValue() {
            try {
                Cipher cipherA7h = C1r8.A01.A00.A7h("AES/GCM-SIV/NoPadding");
                if (C37891qc.A00(cipherA7h)) {
                    return cipherA7h;
                }
                return null;
            } catch (GeneralSecurityException e) {
                throw new IllegalStateException(e);
            }
        }
    };

    public static Cipher A00() throws GeneralSecurityException {
        try {
            Cipher cipher = A00.get();
            if (cipher != null) {
                return cipher;
            }
            throw AnonymousClass000.A0r("AES GCM SIV cipher is invalid.");
        } catch (IllegalStateException e) {
            throw new GeneralSecurityException("AES GCM SIV cipher is not available or is invalid.", e);
        }
    }
}
