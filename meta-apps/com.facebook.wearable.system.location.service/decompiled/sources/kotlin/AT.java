package kotlin;

import android.security.keystore.KeyGenParameterSpec;
import android.util.Log;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.ProviderException;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import javax.annotation.concurrent.GuardedBy;
import javax.crypto.KeyGenerator;

/* loaded from: classes.dex */
public final class AT {

    @GuardedBy("this")
    public C00567f A02;
    public C9C A03 = null;
    public C9B A04 = null;
    public String A05 = null;
    public InterfaceC00475b A00 = null;
    public C5o A01 = null;

    public static InterfaceC00475b A00(AT at) throws GeneralSecurityException {
        boolean containsAlias;
        boolean containsAlias2;
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            keyStore.load(null);
            String A00 = Iq.A00(at.A05);
            try {
                containsAlias = keyStore.containsAlias(A00);
            } catch (NullPointerException unused) {
                Log.w("AndroidKeystoreKmsClient", "Keystore is temporarily unavailable, wait 20ms, reinitialize Keystore and try again.");
                try {
                    Thread.sleep(20L);
                    keyStore = KeyStore.getInstance("AndroidKeyStore");
                    keyStore.load(null);
                } catch (IOException e) {
                    throw new GeneralSecurityException(e);
                } catch (InterruptedException unused2) {
                }
                containsAlias = keyStore.containsAlias(A00);
            }
            if (!containsAlias) {
                try {
                    String str = at.A05;
                    try {
                        KeyStore keyStore2 = KeyStore.getInstance("AndroidKeyStore");
                        keyStore2.load(null);
                        try {
                            String A002 = Iq.A00(str);
                            try {
                                containsAlias2 = keyStore2.containsAlias(A002);
                            } catch (NullPointerException unused3) {
                                Log.w("AndroidKeystoreKmsClient", "Keystore is temporarily unavailable, wait 20ms, reinitialize Keystore and try again.");
                                try {
                                    Thread.sleep(20L);
                                    keyStore2 = KeyStore.getInstance("AndroidKeyStore");
                                    keyStore2.load(null);
                                } catch (IOException e2) {
                                    throw new GeneralSecurityException(e2);
                                } catch (InterruptedException unused4) {
                                }
                                containsAlias2 = keyStore2.containsAlias(A002);
                            }
                            if (containsAlias2) {
                                throw AnonymousClass00.A04(String.format("cannot generate a new key %s because it already exists; please delete it with deleteKey() and try again", str));
                            }
                            String A003 = Iq.A00(str);
                            KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                            keyGenerator.init(new KeyGenParameterSpec.Builder(A003, 3).setKeySize(256).setBlockModes("GCM").setEncryptionPaddings("NoPadding").build());
                            keyGenerator.generateKey();
                        } catch (Throwable th) {
                            throw th;
                        }
                    } catch (IOException | GeneralSecurityException e3) {
                        throw new IllegalStateException(e3);
                    }
                } catch (GeneralSecurityException | ProviderException e4) {
                    e = e4;
                    Log.w("AndroidKeysetManager", "cannot use Android Keystore, it'll be disabled", e);
                    return null;
                }
            }
            try {
                C9E c9e = new C9E(Iq.A00(at.A05), keyStore);
                byte[] A004 = Is.A00(10);
                byte[] bArr = new byte[0];
                if (Arrays.equals(A004, c9e.A0f(c9e.A0m(A004, bArr), bArr))) {
                    return c9e;
                }
                throw new KeyStoreException("cannot use Android Keystore: encryption/decryption of non-empty message and empty aad returns an incorrect result");
            } catch (GeneralSecurityException | ProviderException e5) {
                e = e5;
                if (containsAlias) {
                    throw new KeyStoreException(String.format("the master key %s exists but is unusable", at.A05), e);
                }
                Log.w("AndroidKeysetManager", "cannot use Android Keystore, it'll be disabled", e);
                return null;
            }
        } catch (IOException | GeneralSecurityException e6) {
            throw new IllegalStateException(e6);
        }
    }

    public static C00567f A01(AT at) throws GeneralSecurityException, IOException {
        C1b c1b;
        boolean z;
        try {
            InterfaceC00475b interfaceC00475b = at.A00;
            if (interfaceC00475b != null) {
                try {
                    C2t c2t = (C2t) C4E.A04(LX.A00(), C2t.DEFAULT_INSTANCE, C9C.A00(at.A03));
                    if (c2t != null) {
                        AbstractC0141Ll abstractC0141Ll = c2t.encryptedKeyset_;
                        if (abstractC0141Ll.A05() != 0) {
                            try {
                                C1Y c1y = (C1Y) C4E.A04(LX.A00(), C1Y.DEFAULT_INSTANCE, interfaceC00475b.A0f(abstractC0141Ll.A07(), new byte[0]));
                                if (c1y == null || c1y.key_.size() <= 0) {
                                    throw AnonymousClass00.A0F("empty keyset");
                                }
                                C1Y c1y2 = new C7b(c1y).A00;
                                C4F A00 = AnonymousClass02.A00(c1y2);
                                C4E A002 = C4F.A00(A00);
                                AnonymousClass00.A03(A002).A1O(A002, c1y2);
                                return new C00567f((C1b) A00);
                            } catch (LB unused) {
                                throw AnonymousClass00.A0F("invalid keyset, corrupted key material");
                            }
                        }
                    }
                    throw AnonymousClass00.A0F("empty keyset");
                } catch (LB | GeneralSecurityException e) {
                    Log.w("AndroidKeysetManager", "cannot decrypt keyset: ", e);
                }
            }
            C1Y c1y3 = (C1Y) C4E.A04(LX.A00(), C1Y.DEFAULT_INSTANCE, C9C.A00(at.A03));
            if (c1y3 == null || c1y3.key_.size() <= 0) {
                throw AnonymousClass00.A0F("empty keyset");
            }
            C1Y c1y4 = new C7b(c1y3).A00;
            C4F A003 = AnonymousClass02.A00(c1y4);
            C4E A004 = C4F.A00(A003);
            AnonymousClass00.A03(A004).A1O(A004, c1y4);
            return new C00567f((C1b) A003);
        } catch (FileNotFoundException e2) {
            Log.w("AndroidKeysetManager", "keyset not found, will generate a new one", e2);
            if (at.A01 == null) {
                throw AnonymousClass00.A0F("cannot read or generate keyset");
            }
            C00567f c00567f = new C00567f((C1b) AnonymousClass02.A00(C1Y.DEFAULT_INSTANCE));
            C5o c5o = at.A01;
            synchronized (c00567f) {
                C00091e c00091e = c5o.A00;
                synchronized (c00567f) {
                    try {
                        synchronized (c00567f) {
                            synchronized (AF.class) {
                                try {
                                    C7M c7m = AF.A00(c00091e.typeUrl_).A00;
                                    C9y c9y = new C9y(c7m, c7m.A01);
                                    if (!AF.A01.get(c00091e.typeUrl_).booleanValue()) {
                                        throw AnonymousClass00.A0F(AnonymousClass00.A08(c00091e.typeUrl_, AnonymousClass00.A0B("newKey-operation not permitted for key type ")));
                                    }
                                    AbstractC0141Ll abstractC0141Ll2 = c00091e.value_;
                                    try {
                                        C7M<KeyProtoT> c7m2 = c9y.A00;
                                        C5q A02 = c7m2.A02();
                                        C8I A005 = A02.A00(abstractC0141Ll2);
                                        A02.A02(A005);
                                        C8I c8i = (C8I) A02.A01(A005);
                                        C1h c1h = (C1h) AnonymousClass02.A00(C1g.DEFAULT_INSTANCE);
                                        ((C1g) C4F.A00(c1h)).typeUrl_ = c7m2.A05();
                                        ((C1g) C4F.A00(c1h)).value_ = c8i.A1h();
                                        EnumC00928x A03 = c7m2.A03();
                                        ((C1g) C4F.A00(c1h)).keyMaterialType_ = A03.getNumber();
                                        C1g A032 = c1h.A03();
                                        synchronized (c00567f) {
                                            try {
                                                int A006 = C00567f.A00();
                                                while (true) {
                                                    synchronized (c00567f) {
                                                        c1b = c00567f.A00;
                                                        Iterator it = Collections.unmodifiableList(((C1Y) c1b.A00).key_).iterator();
                                                        while (true) {
                                                            if (!it.hasNext()) {
                                                                z = false;
                                                                break;
                                                            }
                                                            if (((C1Z) it.next()).keyId_ == A006) {
                                                                z = true;
                                                                break;
                                                            }
                                                        }
                                                        if (!z) {
                                                            break;
                                                        }
                                                        A006 = C00567f.A00();
                                                    }
                                                }
                                                EnumC00848n forNumber = EnumC00848n.forNumber(c00091e.outputPrefixType_);
                                                if (forNumber == null) {
                                                    forNumber = EnumC00848n.UNRECOGNIZED;
                                                }
                                                if (forNumber == EnumC00848n.UNKNOWN_PREFIX) {
                                                    forNumber = EnumC00848n.TINK;
                                                }
                                                C1a c1a = (C1a) AnonymousClass02.A00(C1Z.DEFAULT_INSTANCE);
                                                ((C1Z) C4F.A00(c1a)).keyData_ = A032;
                                                ((C1Z) C4F.A00(c1a)).keyId_ = A006;
                                                EnumC00898s enumC00898s = EnumC00898s.ENABLED;
                                                ((C1Z) C4F.A00(c1a)).status_ = enumC00898s.getNumber();
                                                ((C1Z) C4F.A00(c1a)).outputPrefixType_ = forNumber.getNumber();
                                                C1Z A033 = c1a.A03();
                                                C1Y c1y5 = (C1Y) C4F.A00(c1b);
                                                LD<C1Z> ld = c1y5.key_;
                                                if (!((AbstractC00828l) ld).A00) {
                                                    int size = ld.size();
                                                    int i = size << 1;
                                                    if (size == 0) {
                                                        i = 10;
                                                    }
                                                    ld = ld.A1T(i);
                                                    c1y5.key_ = ld;
                                                }
                                                ld.add(A033);
                                                int i2 = AI.A00(c00567f.A01().A00).keyInfo_.get(0).keyId_;
                                                synchronized (c00567f) {
                                                    for (int i3 = 0; i3 < ((C1Y) c1b.A00).key_.size(); i3++) {
                                                        C1Z c1z = ((C1Y) c1b.A00).key_.get(i3);
                                                        if (c1z.keyId_ == i2) {
                                                            EnumC00898s forNumber2 = EnumC00898s.forNumber(c1z.status_);
                                                            if (forNumber2 == null) {
                                                                forNumber2 = EnumC00898s.UNRECOGNIZED;
                                                            }
                                                            if (!forNumber2.equals(enumC00898s)) {
                                                                throw AnonymousClass00.A0F(AnonymousClass08.A01("cannot set key as primary because it's not enabled: ", i2));
                                                            }
                                                            ((C1Y) C4F.A00(c1b)).primaryKeyId_ = i2;
                                                            InterfaceC00475b interfaceC00475b2 = at.A00;
                                                            C7b A01 = c00567f.A01();
                                                            C9B c9b = at.A04;
                                                            if (interfaceC00475b2 != null) {
                                                                InterfaceC00475b interfaceC00475b3 = at.A00;
                                                                C1Y c1y6 = A01.A00;
                                                                byte[] A0m = interfaceC00475b3.A0m(c1y6.A1g(), new byte[0]);
                                                                try {
                                                                    if (!C4E.A04(LX.A00(), C1Y.DEFAULT_INSTANCE, interfaceC00475b3.A0f(A0m, new byte[0])).equals(c1y6)) {
                                                                        throw AnonymousClass00.A0F("cannot encrypt keyset");
                                                                    }
                                                                    C4F A007 = AnonymousClass02.A00(C2t.DEFAULT_INSTANCE);
                                                                    ((C2t) C4F.A00(A007)).encryptedKeyset_ = AbstractC0141Ll.A02(A0m, 0, A0m.length);
                                                                    ((C2t) C4F.A00(A007)).keysetInfo_ = AI.A00(c1y6);
                                                                    if (!c9b.A00.putString(c9b.A01, Ix.A00(A007.A03().A1g())).commit()) {
                                                                        throw new IOException("Failed to write to SharedPreferences");
                                                                    }
                                                                } catch (LB unused2) {
                                                                    throw AnonymousClass00.A0F("invalid keyset, corrupted key material");
                                                                }
                                                            } else {
                                                                if (!c9b.A00.putString(c9b.A01, Ix.A00(A01.A00.A1g())).commit()) {
                                                                    throw new IOException("Failed to write to SharedPreferences");
                                                                }
                                                            }
                                                            return c00567f;
                                                        }
                                                    }
                                                    throw AnonymousClass00.A0F(AnonymousClass08.A01("key not found: ", i2));
                                                }
                                            } finally {
                                            }
                                        }
                                    } catch (LB e3) {
                                        throw new GeneralSecurityException("Unexpected proto", e3);
                                    }
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
            }
        }
    }
}
