package X;

import X.InterfaceC38271rH;
import java.security.GeneralSecurityException;
import java.security.KeyFactory;
import java.security.KeyPairGenerator;
import java.security.MessageDigest;
import java.security.Provider;
import java.security.Security;
import java.security.Signature;
import java.util.ArrayList;
import java.util.Iterator;
import javax.crypto.Cipher;
import javax.crypto.KeyAgreement;
import javax.crypto.Mac;

/* renamed from: X.1r8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1r8<T_WRAPPER extends InterfaceC38271rH<JcePrimitiveT>, JcePrimitiveT> {
    public final InterfaceC38311rM<JcePrimitiveT> A00;
    public static final C1r8<C38171r4, Cipher> A01 = new C1r8<>(new C38171r4());
    public static final C1r8<C38211rB, Mac> A05 = new C1r8<>(new C38211rB());
    public static final C1r8<C38181r5, Signature> A07 = new C1r8<>(new C38181r5());
    public static final C1r8<C1r6, MessageDigest> A06 = new C1r8<>(new C1r6());
    public static final C1r8<C38261rG, KeyAgreement> A02 = new C1r8<>(new C38261rG());
    public static final C1r8<C1r7, KeyPairGenerator> A04 = new C1r8<>(new C1r7());
    public static final C1r8<C38221rC, KeyFactory> A03 = new C1r8<>(new C38221rC());

    public C1r8(final T_WRAPPER instanceBuilder) {
        this.A00 = C38641rw.A00.get() ? new InterfaceC38311rM<JcePrimitiveT>(instanceBuilder) { // from class: X.1rE
            public final InterfaceC38271rH<JcePrimitiveT> A00;

            {
                this.A00 = instanceBuilder;
            }

            @Override // X.InterfaceC38311rM
            public final JcePrimitiveT A7h(String algorithm) throws GeneralSecurityException {
                String[] strArr = {"GmsCore_OpenSSL", "AndroidOpenSSL", "Conscrypt"};
                C1r8<C38171r4, Cipher> c1r8 = C1r8.A01;
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                for (int i = 0; i < 3; i++) {
                    Provider provider = Security.getProvider(strArr[i]);
                    if (provider != null) {
                        arrayListA0t.add(provider);
                    }
                }
                Iterator it = arrayListA0t.iterator();
                Exception exc = null;
                while (it.hasNext()) {
                    try {
                        return this.A00.A7i(algorithm, (Provider) it.next());
                    } catch (Exception e) {
                        if (exc == null) {
                            exc = e;
                        }
                    }
                }
                throw new GeneralSecurityException("No good Provider found.", exc);
            }
        } : "The Android Project".equals(System.getProperty("java.vendor")) ? new InterfaceC38311rM<JcePrimitiveT>(instanceBuilder) { // from class: X.1rF
            public final InterfaceC38271rH<JcePrimitiveT> A00;

            {
                this.A00 = instanceBuilder;
            }

            @Override // X.InterfaceC38311rM
            public final JcePrimitiveT A7h(String algorithm) {
                String[] strArr = {"GmsCore_OpenSSL", "AndroidOpenSSL"};
                C1r8<C38171r4, Cipher> c1r8 = C1r8.A01;
                ArrayList arrayList = new ArrayList();
                for (int i = 0; i < 2; i++) {
                    Provider provider = Security.getProvider(strArr[i]);
                    if (provider != null) {
                        arrayList.add(provider);
                    }
                }
                Iterator it = arrayList.iterator();
                Exception exc = null;
                while (it.hasNext()) {
                    try {
                        return this.A00.A7i(algorithm, (Provider) it.next());
                    } catch (Exception e) {
                        if (exc == null) {
                            exc = e;
                        }
                    }
                }
                return this.A00.A7i(algorithm, null);
            }
        } : new InterfaceC38311rM<JcePrimitiveT>(instanceBuilder) { // from class: X.1rD
            public final InterfaceC38271rH<JcePrimitiveT> A00;

            {
                this.A00 = instanceBuilder;
            }

            @Override // X.InterfaceC38311rM
            public final JcePrimitiveT A7h(String algorithm) {
                return this.A00.A7i(algorithm, null);
            }
        };
    }
}
