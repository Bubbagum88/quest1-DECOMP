package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.NoSuchAlgorithmException;
import java.security.Provider;
import java.security.spec.AlgorithmParameterSpec;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;
import javax.crypto.Cipher;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.2fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52302fd implements C2X8 {
    public final int $t;

    public C52302fd(int i) {
        this.$t = i;
    }

    /* JADX WARN: Type inference failed for: r2v4, types: [X.1qf] */
    @Override // X.C2X8
    public final Object A2r(C2XR c2xr) throws GeneralSecurityException {
        C37961qj c37961qjA00;
        final InterfaceC30331d0 interfaceC30331d0A01;
        C37961qj c37961qj;
        C37961qj c37961qjA002;
        C37961qj c37961qjA003;
        switch (this.$t) {
            case 0:
                return new C38291rJ((C2Wz) c2xr);
            case 1:
                final C2Wz c2Wz = (C2Wz) c2xr;
                return new InterfaceC38621ru(c2Wz) { // from class: X.1rv
                    public static final EnumC38661ry A01 = EnumC38661ry.A02;
                    public final C2Wz A00;

                    {
                        if (!A01.A00()) {
                            throw AnonymousClass000.A0r("Can not use HMAC in FIPS-mode, as BoringCrypto module is not available.");
                        }
                        this.A00 = c2Wz;
                    }
                };
            case 2:
                C2X1 c2x1 = (C2X1) c2xr;
                ThreadLocal<Cipher> threadLocal = C38031qq.A04;
                byte[] bArrA00 = c2x1.A02.A00.A00();
                C2ZN c2zn = c2x1.A00;
                final C38031qq c38031qq = new C38031qq(bArrA00, c2zn.A02);
                EnumC38661ry enumC38661ry = C38191r9.A04;
                StringBuilder sb = new StringBuilder("HMAC");
                sb.append(c2zn.A04);
                C38191r9 c38191r9 = new C38191r9(sb.toString(), new SecretKeySpec(c2x1.A03.A00.A00(), "HMAC"));
                final int i = c2zn.A03;
                final C38291rJ c38291rJ = new C38291rJ(c38191r9, i);
                final byte[] bArrA002 = c2x1.A01.A00();
                return new InterfaceC30331d0(c38291rJ, c38031qq, bArrA002, i) { // from class: X.1qr
                    public final int A00;
                    public final InterfaceC38081qv A01;
                    public final C38031qq A02;
                    public final byte[] A03;

                    {
                        this.A02 = c38031qq;
                        this.A01 = c38291rJ;
                        this.A00 = i;
                        this.A03 = bArrA002;
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                        byte[] bArr = associatedData;
                        int length = ciphertext.length;
                        int i2 = this.A00;
                        byte[] bArr2 = this.A03;
                        int length2 = bArr2.length;
                        if (length < i2 + length2) {
                            throw AnonymousClass000.A0r("Decryption failed (ciphertext too short).");
                        }
                        if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
                            throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
                        }
                        int i3 = length - i2;
                        byte[] bArrCopyOfRange = Arrays.copyOfRange(ciphertext, length2, i3);
                        byte[] bArrCopyOfRange2 = Arrays.copyOfRange(ciphertext, i3, length);
                        if (associatedData == null) {
                            bArr = new byte[0];
                        }
                        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
                        byteBufferAllocate.putLong(bArr.length * 8);
                        this.A01.AOB(bArrCopyOfRange2, AbstractC37931qg.A02(bArr, bArrCopyOfRange, Arrays.copyOf(byteBufferAllocate.array(), 8)));
                        C38031qq c38031qq2 = this.A02;
                        int length3 = bArrCopyOfRange.length;
                        int i4 = c38031qq2.A00;
                        if (length3 < i4) {
                            throw AnonymousClass000.A0r("ciphertext too short");
                        }
                        byte[] bArr3 = new byte[i4];
                        System.arraycopy(bArrCopyOfRange, 0, bArr3, 0, i4);
                        int i5 = length3 - i4;
                        byte[] bArr4 = new byte[i5];
                        C38031qq.A00(c38031qq2, bArrCopyOfRange, bArr4, bArr3, i4, i5, 0, false);
                        return bArr4;
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                        C38031qq c38031qq2 = this.A02;
                        int length = plaintext.length;
                        int i2 = c38031qq2.A00;
                        int i3 = Integer.MAX_VALUE - i2;
                        if (length > i3) {
                            throw AnonymousClass000.A0r(AbstractC10410d4.A0C("plaintext length can not exceed ", i3));
                        }
                        byte[] bArr = new byte[length + i2];
                        byte[] bArrA003 = AbstractC25971Lu.A00(i2);
                        System.arraycopy(bArrA003, 0, bArr, 0, i2);
                        C38031qq.A00(c38031qq2, plaintext, bArr, bArrA003, 0, length, i2, true);
                        if (associatedData == null) {
                            associatedData = new byte[0];
                        }
                        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
                        byteBufferAllocate.putLong(associatedData.length * 8);
                        return AbstractC37931qg.A02(this.A03, bArr, this.A01.A2l(AbstractC37931qg.A02(associatedData, bArr, Arrays.copyOf(byteBufferAllocate.array(), 8))));
                    }
                };
            case 3:
                C49592Zm c49592Zm = (C49592Zm) c2xr;
                EnumC38661ry enumC38661ry2 = C37941qh.A02;
                C2ZS c2zs = c49592Zm.A00;
                int i2 = c2zs.A00;
                if (i2 != 12) {
                    throw new GeneralSecurityException(AbstractC10410d4.A0C("Expected IV Size 12, got ", i2));
                }
                int i3 = c2zs.A02;
                if (i3 != 16) {
                    throw new GeneralSecurityException(AbstractC10410d4.A0C("Expected tag Size 16, got ", i3));
                }
                return new C37941qh(c49592Zm.A01, c49592Zm.A02.A00.A00());
            case 4:
                C49262Xt c49262Xt = (C49262Xt) c2xr;
                if (!C38101qx.A04.A00()) {
                    throw new GeneralSecurityException("Can not use AES-EAX in FIPS-mode.");
                }
                C2ZT c2zt = c49262Xt.A00;
                int i4 = c2zt.A02;
                if (i4 != 16) {
                    throw new GeneralSecurityException(AbstractC10410d4.A0C("AesEaxJce only supports 16 byte tag size, not ", i4));
                }
                return new C38101qx(c49262Xt.A02.A00.A00(), c49262Xt.A01.A00(), c2zt.A00);
            case 5:
                C2YR c2yr = (C2YR) c2xr;
                ?? r2 = new Object() { // from class: X.1qf
                };
                byte[] bArr = C37891qc.A07;
                if (C37891qc.A00(AbstractC37991qm.A00())) {
                    return new C37891qc(r2, c2yr.A02.A00.A00(), c2yr.A01.A00());
                }
                throw new IllegalStateException("Cipher does not implement AES GCM SIV.");
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C2Z4 c2z4 = (C2Z4) c2xr;
                final int i5 = c2z4.A00.A00;
                if (i5 < 8) {
                    throw new GeneralSecurityException("invalid salt size");
                }
                final byte[] bArrA003 = c2z4.A02.A00.A00();
                final C37961qj c37961qj2 = c2z4.A01;
                return new InterfaceC30331d0(c37961qj2, bArrA003, i5) { // from class: X.1qy
                    public final int A00;
                    public final C1rN A01;
                    public final byte[] A02;

                    {
                        Provider providerA00;
                        int length = bArrA003.length;
                        if (length != 16 && length != 32) {
                            throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 128-bit and 256-bit are supported", AnonymousClass001.A1Y(length * 8)));
                        }
                        C37961qj c37961qj3 = C38681s0.A01(bArrA003).A00;
                        if (length != c37961qj3.A00.length) {
                            throw AnonymousClass000.A0r("Key size mismatch");
                        }
                        EnumC38661ry enumC38661ry3 = C38001qn.A03;
                        C1rN c38001qn = new C38001qn(c37961qj3.A00());
                        try {
                            EnumC38661ry enumC38661ry4 = C38121qz.A02;
                            providerA00 = AbstractC38281rI.A00();
                        } catch (GeneralSecurityException unused) {
                        }
                        if (providerA00 == null) {
                            throw AnonymousClass000.A0r("Conscrypt not available");
                        }
                        Mac.getInstance("AESCMAC", providerA00);
                        c38001qn = new C38161r3(c38001qn, new C38121qz(providerA00, c37961qj3.A00()));
                        this.A01 = c38001qn;
                        this.A02 = c37961qj2.A00();
                        this.A00 = i5;
                    }

                    private byte[] A00(byte[] salt) throws GeneralSecurityException {
                        byte[] bArr2 = {0, 1, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
                        byte[] bArr3 = {0, 2, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
                        int length = salt.length;
                        if (length > 12 || length < 8) {
                            throw AnonymousClass000.A0r("invalid salt size");
                        }
                        System.arraycopy(salt, 0, bArr2, 4, length);
                        System.arraycopy(salt, 0, bArr3, 4, length);
                        byte[] bArr4 = new byte[32];
                        C1rN c1rN = this.A01;
                        System.arraycopy(c1rN.A2k(bArr2, 16), 0, bArr4, 0, 16);
                        System.arraycopy(c1rN.A2k(bArr3, 16), 0, bArr4, 16, 16);
                        return bArr4;
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                        if (ciphertext == null) {
                            throw AnonymousClass000.A0a("ciphertext is null");
                        }
                        int length = ciphertext.length;
                        byte[] bArr2 = this.A02;
                        int length2 = bArr2.length;
                        int i6 = length2 + this.A00;
                        if (length < i6 + 28) {
                            throw AnonymousClass000.A0r("ciphertext too short");
                        }
                        if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
                            throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
                        }
                        EnumC38661ry enumC38661ry3 = AbstractC38351rS.A00;
                        byte[] bArrA004 = A00(Arrays.copyOfRange(ciphertext, length2, i6));
                        if (!AbstractC38351rS.A00.A00()) {
                            throw AnonymousClass000.A0r("Can not use AES-GCM in FIPS-mode, as BoringCrypto module is not available.");
                        }
                        SecretKeySpec secretKeySpec = new SecretKeySpec(bArrA004, "AES");
                        int i7 = i6 + 12;
                        byte[] bArrCopyOfRange = Arrays.copyOfRange(ciphertext, i6, i7);
                        int length3 = bArrCopyOfRange.length;
                        if (length3 != 12) {
                            throw AnonymousClass000.A0r("iv is wrong size");
                        }
                        if (length < i7 + 16) {
                            throw AnonymousClass000.A0r("ciphertext too short");
                        }
                        AlgorithmParameterSpec algorithmParameterSpecA00 = AbstractC37951qi.A00(bArrCopyOfRange, 0, length3);
                        Cipher cipher = AbstractC37951qi.A00.get();
                        AnonymousClass003.A17(secretKeySpec, algorithmParameterSpecA00, cipher, associatedData, 2);
                        return cipher.doFinal(ciphertext, i7, length - i7);
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                        if (plaintext == null) {
                            throw AnonymousClass000.A0a("plaintext is null");
                        }
                        int i6 = this.A00;
                        int i7 = i6 + 12;
                        byte[] bArrA004 = AbstractC25971Lu.A00(i7);
                        byte[] bArrCopyOf = Arrays.copyOf(bArrA004, i6);
                        byte[] bArrCopyOfRange = Arrays.copyOfRange(bArrA004, i6, i7);
                        EnumC38661ry enumC38661ry3 = AbstractC38351rS.A00;
                        byte[] bArrA005 = A00(bArrCopyOf);
                        if (!enumC38661ry3.A00()) {
                            throw AnonymousClass000.A0r("Can not use AES-GCM in FIPS-mode, as BoringCrypto module is not available.");
                        }
                        SecretKeySpec secretKeySpec = new SecretKeySpec(bArrA005, "AES");
                        byte[] bArr2 = this.A02;
                        int length = bArr2.length;
                        int length2 = bArrCopyOfRange.length;
                        int i8 = length + i6 + length2;
                        if (length2 != 12) {
                            throw AnonymousClass000.A0r("iv is wrong size");
                        }
                        AlgorithmParameterSpec algorithmParameterSpecA00 = AbstractC37951qi.A00(bArrCopyOfRange, 0, length2);
                        Cipher cipher = AbstractC37951qi.A00.get();
                        AnonymousClass003.A17(secretKeySpec, algorithmParameterSpecA00, cipher, associatedData, 1);
                        int length3 = plaintext.length;
                        int outputSize = cipher.getOutputSize(length3);
                        if (outputSize > Integer.MAX_VALUE - i8) {
                            throw AnonymousClass000.A0r("plaintext too long");
                        }
                        byte[] bArr3 = new byte[i8 + outputSize];
                        if (cipher.doFinal(plaintext, 0, length3, bArr3, i8) != outputSize) {
                            throw AnonymousClass000.A0r("not enough data written");
                        }
                        System.arraycopy(bArr2, 0, bArr3, 0, length);
                        System.arraycopy(bArrA004, 0, bArr3, length, bArrA004.length);
                        return bArr3;
                    }
                };
            case 7:
                C48992Wp c48992Wp = ((C2XH) c2xr).A00;
                final InterfaceC30331d0 interfaceC30331d0 = (InterfaceC30331d0) C2WH.A02.A01(InterfaceC30331d0.class, c48992Wp.A05).A00(c48992Wp.A02);
                EnumC48962Wm enumC48962Wm = c48992Wp.A01;
                int iOrdinal = enumC48962Wm.ordinal();
                if (iOrdinal == 3) {
                    c37961qjA00 = C2XJ.A00;
                } else if (iOrdinal == 2 || iOrdinal == 4) {
                    c37961qjA00 = C2XJ.A00(c48992Wp.A04.intValue());
                } else {
                    if (iOrdinal != 1) {
                        StringBuilder sb2 = new StringBuilder("unknown output prefix type ");
                        sb2.append(enumC48962Wm);
                        throw new GeneralSecurityException(sb2.toString());
                    }
                    c37961qjA00 = C2XJ.A01(c48992Wp.A04.intValue());
                }
                final byte[] bArrA004 = c37961qjA00.A00();
                return new InterfaceC30331d0(interfaceC30331d0, bArrA004) { // from class: X.1r0
                    public final InterfaceC30331d0 A00;
                    public final byte[] A01;

                    {
                        this.A00 = interfaceC30331d0;
                        int length = bArrA004.length;
                        if (length != 0 && length != 5) {
                            throw AnonymousClass000.A0V("identifier has an invalid length");
                        }
                        this.A01 = bArrA004;
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A3g(byte[] ciphertext, byte[] associatedData) throws GeneralSecurityException {
                        InterfaceC30331d0 interfaceC30331d02;
                        byte[] bArr2 = this.A01;
                        if (bArr2.length == 0) {
                            interfaceC30331d02 = this.A00;
                        } else {
                            if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
                                throw AnonymousClass000.A0r("wrong prefix");
                            }
                            interfaceC30331d02 = this.A00;
                            ciphertext = Arrays.copyOfRange(ciphertext, 5, ciphertext.length);
                        }
                        return interfaceC30331d02.A3g(ciphertext, associatedData);
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A4P(byte[] plaintext, byte[] associatedData) {
                        byte[] bArr2 = this.A01;
                        int length = bArr2.length;
                        byte[] bArrA4P = this.A00.A4P(plaintext, associatedData);
                        return length != 0 ? AbstractC37931qg.A00(bArr2, bArrA4P) : bArrA4P;
                    }
                };
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C2Yw c2Yw = (C2Yw) c2xr;
                C2X6<C2Yw, InterfaceC30331d0> c2x6 = C2ZQ.A02;
                try {
                    C37881qb.A00();
                    Cipher cipherA00 = C37881qb.A00();
                    return new C37881qb(cipherA00.getProvider(), c2Yw.A02.A00.A00(), c2Yw.A01.A00());
                } catch (GeneralSecurityException unused) {
                    final byte[] bArrA005 = c2Yw.A02.A00.A00();
                    final byte[] bArrA006 = c2Yw.A01.A00();
                    return new InterfaceC30331d0(bArrA005, bArrA006) { // from class: X.1qe
                        public final C30851dv A00;
                        public final byte[] A01;

                        {
                            this.A00 = new C30851dv(bArrA005);
                            this.A01 = bArrA006;
                        }

                        @Override // X.InterfaceC30331d0
                        public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                            byte[] bArr2 = this.A01;
                            int length = bArr2.length;
                            if (length != 0) {
                                if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
                                    throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
                                }
                                ciphertext = Arrays.copyOfRange(ciphertext, length, ciphertext.length);
                            }
                            int length2 = ciphertext.length;
                            if (length2 < 28) {
                                throw AnonymousClass000.A0r("ciphertext too short");
                            }
                            byte[] bArrCopyOf = Arrays.copyOf(ciphertext, 12);
                            return this.A00.A05(ByteBuffer.wrap(ciphertext, 12, length2 - 12), bArrCopyOf, associatedData);
                        }

                        @Override // X.InterfaceC30331d0
                        public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(plaintext.length + 28);
                            byte[] bArrA007 = AbstractC25971Lu.A00(12);
                            byteBufferAllocate.put(bArrA007);
                            this.A00.A04(byteBufferAllocate, bArrA007, plaintext, associatedData);
                            byte[] bArrArray = byteBufferAllocate.array();
                            byte[] bArr2 = this.A01;
                            return bArr2.length != 0 ? AbstractC37931qg.A00(bArr2, bArrArray) : bArrArray;
                        }
                    };
                }
            case 9:
                C2XK c2xk = (C2XK) c2xr;
                C2X2<C49242Xr> c2x2 = C2XN.A00;
                String str = c2xk.A00.A01;
                interfaceC30331d0A01 = AbstractC29851cD.A00(str).A01(str);
                c37961qj = c2xk.A01;
                break;
            case 10:
                C2YK c2yk = (C2YK) c2xr;
                C2X2<C2YL> c2x22 = C2YN.A00;
                C2YL c2yl = c2yk.A00;
                String str2 = c2yl.A02;
                C2YF c2yf = c2yl.A00;
                final C29801c7 c29801c7A01 = AbstractC29851cD.A00(str2).A01(str2);
                try {
                    final C48912Wh c48912Wh = (C48912Wh) AbstractC48602Uo.A02(C2VI.A00(), C48912Wh.DEFAULT_INSTANCE, ((C49062Wx) C2XW.A01.A03(c2yf)).A00.A0A());
                    interfaceC30331d0A01 = new InterfaceC30331d0(c29801c7A01, c48912Wh) { // from class: X.2We
                        public static final Set<String> A03;
                        public static final byte[] A04 = new byte[0];
                        public final InterfaceC30331d0 A00;
                        public final C2YE A01;
                        public final String A02;

                        static {
                            HashSet hashSetA0x = AnonymousClass000.A0x();
                            hashSetA0x.add("type.googleapis.com/google.crypto.tink.AesGcmKey");
                            hashSetA0x.add("type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key");
                            hashSetA0x.add("type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key");
                            hashSetA0x.add("type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey");
                            hashSetA0x.add("type.googleapis.com/google.crypto.tink.AesGcmSivKey");
                            hashSetA0x.add("type.googleapis.com/google.crypto.tink.AesEaxKey");
                            A03 = Collections.unmodifiableSet(hashSetA0x);
                        }

                        {
                            if (!A03.contains(c48912Wh.typeUrl_)) {
                                throw AbstractC10410d4.A03("Unsupported DEK key type: ", c48912Wh.typeUrl_, ". Only Tink AEAD key types are supported.");
                            }
                            this.A02 = c48912Wh.typeUrl_;
                            C2V2 c2v2A07 = AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                            if (!c2v2A07.A01.equals(c48912Wh)) {
                                c2v2A07.A03();
                                MessageType messagetype = c2v2A07.A00;
                                C48642Us.A02.A00(messagetype.getClass()).ACg(messagetype, c48912Wh);
                            }
                            C48932Wj c48932Wj = (C48932Wj) c2v2A07;
                            c48932Wj.A04(EnumC48962Wm.RAW);
                            this.A01 = C2Wg.A00(c48932Wj.A01().A0A());
                            this.A00 = c29801c7A01;
                        }

                        @Override // X.InterfaceC30331d0
                        public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                            try {
                                ByteBuffer byteBufferWrap = ByteBuffer.wrap(ciphertext);
                                int i6 = byteBufferWrap.getInt();
                                if (i6 <= 0 || i6 > 4096 || i6 > ciphertext.length - 4) {
                                    throw AnonymousClass000.A0r("length of encrypted DEK too large");
                                }
                                byte[] bArr2 = new byte[i6];
                                byteBufferWrap.get(bArr2, 0, i6);
                                byte[] bArr3 = new byte[byteBufferWrap.remaining()];
                                byteBufferWrap.get(bArr3, 0, byteBufferWrap.remaining());
                                byte[] bArrA3g = this.A00.A3g(bArr2, A04);
                                String str3 = this.A02;
                                AbstractC41601z9 abstractC41601z9 = AbstractC41601z9.A00;
                                return ((InterfaceC30331d0) C2X4.A01.A00.get().A00(C2XW.A01.A00(C48992Wp.A00(EnumC48952Wl.SYMMETRIC, EnumC48962Wm.RAW, AbstractC41601z9.A01(bArrA3g, 0, bArrA3g.length), null, str3)), InterfaceC30331d0.class)).A3g(bArr3, associatedData);
                            } catch (IndexOutOfBoundsException | NegativeArraySizeException | BufferUnderflowException e) {
                                throw new GeneralSecurityException("invalid ciphertext", e);
                            }
                        }

                        @Override // X.InterfaceC30331d0
                        public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                            C2XR c2xrA00 = C49002Wq.A00(this.A01, C49002Wq.A02, null);
                            byte[] bArrA4P = this.A00.A4P(((C48992Wp) C2XW.A01.A02(c2xrA00)).A02.A05(), A04);
                            int length = bArrA4P.length;
                            if (length > 4096) {
                                throw AnonymousClass000.A0r("length of encrypted DEK too large");
                            }
                            byte[] bArrA4P2 = ((InterfaceC30331d0) C2X4.A01.A00.get().A00(c2xrA00, InterfaceC30331d0.class)).A4P(plaintext, associatedData);
                            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length + 4 + bArrA4P2.length);
                            byteBufferAllocate.putInt(length);
                            byteBufferAllocate.put(bArrA4P);
                            byteBufferAllocate.put(bArrA4P2);
                            return byteBufferAllocate.array();
                        }
                    };
                    c37961qj = c2yk.A01;
                    break;
                } catch (C2UU e) {
                    throw new GeneralSecurityException(e);
                }
            case 11:
                C49462Yv c49462Yv = (C49462Yv) c2xr;
                C2X2<C49562Zj> c2x23 = AbstractC49442Yt.A00;
                EnumC38661ry enumC38661ry3 = C37871qa.A03;
                try {
                    C37881qb.A00();
                    Cipher cipherA002 = C37881qb.A00();
                    return new C37871qa(cipherA002.getProvider(), c49462Yv.A02.A00.A00(), c49462Yv.A01.A00());
                } catch (GeneralSecurityException unused2) {
                    final byte[] bArrA007 = c49462Yv.A02.A00.A00();
                    final byte[] bArrA008 = c49462Yv.A01.A00();
                    return new InterfaceC30331d0(bArrA007, bArrA008) { // from class: X.1qd
                        public final C30841du A00;
                        public final byte[] A01;

                        {
                            this.A00 = new C30841du(bArrA007);
                            this.A01 = bArrA008;
                        }

                        @Override // X.InterfaceC30331d0
                        public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                            byte[] bArr2 = this.A01;
                            int length = bArr2.length;
                            if (length != 0) {
                                if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
                                    throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
                                }
                                ciphertext = Arrays.copyOfRange(ciphertext, length, ciphertext.length);
                            }
                            int length2 = ciphertext.length;
                            if (length2 < 40) {
                                throw AnonymousClass000.A0r("ciphertext too short");
                            }
                            byte[] bArrCopyOf = Arrays.copyOf(ciphertext, 24);
                            return this.A00.A05(ByteBuffer.wrap(ciphertext, 24, length2 - 24), bArrCopyOf, associatedData);
                        }

                        @Override // X.InterfaceC30331d0
                        public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(plaintext.length + 40);
                            byte[] bArrA009 = AbstractC25971Lu.A00(24);
                            byteBufferAllocate.put(bArrA009);
                            this.A00.A04(byteBufferAllocate, bArrA009, plaintext, associatedData);
                            byte[] bArrArray = byteBufferAllocate.array();
                            byte[] bArr2 = this.A01;
                            return bArr2.length != 0 ? AbstractC37931qg.A00(bArr2, bArrArray) : bArrArray;
                        }
                    };
                }
            case 12:
                C49142Xh c49142Xh = (C49142Xh) c2xr;
                C49232Xq c49232Xq = c49142Xh.A00;
                C2X6<C49142Xh, InterfaceC30341d1> c2x62 = AbstractC49132Xg.A03;
                int i6 = c49232Xq.A00;
                if (i6 != 64) {
                    throw new InvalidAlgorithmParameterException(AbstractC10410d4.A0K("invalid key size: ", ". Valid keys must have 64 bytes.", i6));
                }
                EnumC38661ry enumC38661ry4 = C38091qw.A03;
                return new C38091qw(c49142Xh.A01, c49142Xh.A02.A00.A00());
            case 13:
                C48992Wp c48992Wp2 = ((C2XH) c2xr).A00;
                final InterfaceC30341d1 interfaceC30341d1 = (InterfaceC30341d1) C2WH.A02.A01(InterfaceC30341d1.class, c48992Wp2.A05).A00(c48992Wp2.A02);
                final EnumC48962Wm enumC48962Wm2 = c48992Wp2.A01;
                int iOrdinal2 = enumC48962Wm2.ordinal();
                if (iOrdinal2 == 3) {
                    c37961qjA002 = C2XJ.A00;
                } else if (iOrdinal2 == 2 || iOrdinal2 == 4) {
                    c37961qjA002 = C2XJ.A00(c48992Wp2.A04.intValue());
                } else {
                    if (iOrdinal2 != 1) {
                        throw new GeneralSecurityException(AbstractC10410d4.A0C("unknown output prefix type ", enumC48962Wm2.A01()));
                    }
                    c37961qjA002 = C2XJ.A01(c48992Wp2.A04.intValue());
                }
                final byte[] bArrA009 = c37961qjA002.A00();
                return new InterfaceC30341d1(interfaceC30341d1, enumC48962Wm2, bArrA009) { // from class: X.1r1
                    public final InterfaceC30341d1 A00;
                    public final EnumC48962Wm A01;
                    public final byte[] A02;

                    {
                        this.A00 = interfaceC30341d1;
                        this.A01 = enumC48962Wm2;
                        this.A02 = bArrA009;
                    }

                    @Override // X.InterfaceC30341d1
                    public final byte[] A3h(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                        InterfaceC30341d1 interfaceC30341d12;
                        if (this.A01 == EnumC48962Wm.RAW) {
                            interfaceC30341d12 = this.A00;
                        } else {
                            if (!AbstractC41801zT.A02(this.A02, ciphertext)) {
                                throw AnonymousClass000.A0r("wrong prefix");
                            }
                            interfaceC30341d12 = this.A00;
                            ciphertext = Arrays.copyOfRange(ciphertext, 5, ciphertext.length);
                        }
                        return interfaceC30341d12.A3h(ciphertext, associatedData);
                    }

                    @Override // X.InterfaceC30341d1
                    public final byte[] A4Q(final byte[] plaintext, final byte[] associatedData) {
                        return this.A01 == EnumC48962Wm.RAW ? this.A00.A4Q(plaintext, associatedData) : AbstractC37931qg.A00(this.A02, this.A00.A4Q(plaintext, associatedData));
                    }
                };
            case 14:
                final C2X0 c2x0 = (C2X0) c2xr;
                C2X6<C2X0, InterfaceC38621ru> c2x63 = C2XI.A02;
                if (c2x0.A00.A00 != 32) {
                    throw new GeneralSecurityException("AesCmacKey size wrong, must be 32 bytes");
                }
                if (!C1rL.A01.A00()) {
                    throw new GeneralSecurityException("Cannot use AES-CMAC in FIPS-mode.");
                }
                final Provider providerA00 = AbstractC38281rI.A00();
                if (providerA00 != null) {
                    try {
                        return new InterfaceC38621ru(c2x0, providerA00) { // from class: X.1rK
                            public static final EnumC38661ry A04 = EnumC38661ry.A01;
                            public final C49212Xo A00;
                            public final Provider A01;
                            public final SecretKeySpec A02;
                            public final byte[] A03;

                            {
                                if (!A04.A00()) {
                                    throw AnonymousClass000.A0r("Cannot use AES-CMAC in FIPS-mode.");
                                }
                                try {
                                    Mac.getInstance("AESCMAC", providerA00);
                                    this.A01 = providerA00;
                                    this.A03 = c2x0.A01.A00();
                                    this.A00 = c2x0.A00;
                                    this.A02 = new SecretKeySpec(c2x0.A02.A00.A00(), "AES");
                                } catch (NoSuchAlgorithmException e2) {
                                    throw new GeneralSecurityException("AES-CMAC not available.", e2);
                                }
                            }
                        };
                    } catch (GeneralSecurityException unused3) {
                    }
                }
                return new C1rL(c2x0);
            case 15:
                C2X0 c2x02 = (C2X0) c2xr;
                C2X6<C2X0, InterfaceC38621ru> c2x64 = C2XI.A02;
                if (c2x02.A00.A00 == 32) {
                    return new C38291rJ(c2x02);
                }
                throw new GeneralSecurityException("AesCmacKey size wrong, must be 32 bytes");
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                C48992Wp c48992Wp3 = ((C2XH) c2xr).A00;
                final InterfaceC38081qv interfaceC38081qv = (InterfaceC38081qv) C2WH.A02.A01(InterfaceC38081qv.class, c48992Wp3.A05).A00(c48992Wp3.A02);
                final EnumC48962Wm enumC48962Wm3 = c48992Wp3.A01;
                int iOrdinal3 = enumC48962Wm3.ordinal();
                if (iOrdinal3 == 3) {
                    c37961qjA003 = C2XJ.A00;
                } else if (iOrdinal3 == 2 || iOrdinal3 == 4) {
                    c37961qjA003 = C2XJ.A00(c48992Wp3.A04.intValue());
                } else {
                    if (iOrdinal3 != 1) {
                        throw new GeneralSecurityException("unknown output prefix type");
                    }
                    c37961qjA003 = C2XJ.A01(c48992Wp3.A04.intValue());
                }
                final byte[] bArrA0010 = c37961qjA003.A00();
                return new InterfaceC38081qv(interfaceC38081qv, enumC48962Wm3, bArrA0010) { // from class: X.1r2
                    public static final byte[] A03 = {0};
                    public final InterfaceC38081qv A00;
                    public final EnumC48962Wm A01;
                    public final byte[] A02;

                    {
                        this.A00 = interfaceC38081qv;
                        this.A01 = enumC48962Wm3;
                        this.A02 = bArrA0010;
                    }

                    @Override // X.InterfaceC38081qv
                    public final byte[] A2l(byte[] data) throws GeneralSecurityException {
                        if (this.A01.equals(EnumC48962Wm.LEGACY)) {
                            data = AbstractC37931qg.A02(data, A03);
                        }
                        return AbstractC37931qg.A00(this.A02, this.A00.A2l(data));
                    }

                    @Override // X.InterfaceC38081qv
                    public final void AOB(byte[] mac, byte[] data) throws GeneralSecurityException {
                        int length = mac.length;
                        if (length < 10) {
                            throw AnonymousClass000.A0r("tag too short");
                        }
                        EnumC48962Wm enumC48962Wm4 = this.A01;
                        if (enumC48962Wm4.equals(EnumC48962Wm.LEGACY)) {
                            data = AbstractC37931qg.A02(data, A03);
                        }
                        byte[] bArrCopyOf = new byte[0];
                        if (!enumC48962Wm4.equals(EnumC48962Wm.RAW)) {
                            bArrCopyOf = Arrays.copyOf(mac, 5);
                            mac = Arrays.copyOfRange(mac, 5, length);
                        }
                        if (!Arrays.equals(this.A02, bArrCopyOf)) {
                            throw AnonymousClass000.A0r("wrong prefix");
                        }
                        this.A00.AOB(mac, data);
                    }
                };
            default:
                return null;
        }
        final byte[] bArrA0011 = c37961qj.A00();
        return new InterfaceC30331d0(interfaceC30331d0A01, bArrA0011) { // from class: X.1r0
            public final InterfaceC30331d0 A00;
            public final byte[] A01;

            {
                this.A00 = interfaceC30331d0A01;
                int length = bArrA0011.length;
                if (length != 0 && length != 5) {
                    throw AnonymousClass000.A0V("identifier has an invalid length");
                }
                this.A01 = bArrA0011;
            }

            @Override // X.InterfaceC30331d0
            public final byte[] A3g(byte[] ciphertext, byte[] associatedData) throws GeneralSecurityException {
                InterfaceC30331d0 interfaceC30331d02;
                byte[] bArr2 = this.A01;
                if (bArr2.length == 0) {
                    interfaceC30331d02 = this.A00;
                } else {
                    if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
                        throw AnonymousClass000.A0r("wrong prefix");
                    }
                    interfaceC30331d02 = this.A00;
                    ciphertext = Arrays.copyOfRange(ciphertext, 5, ciphertext.length);
                }
                return interfaceC30331d02.A3g(ciphertext, associatedData);
            }

            @Override // X.InterfaceC30331d0
            public final byte[] A4P(byte[] plaintext, byte[] associatedData) {
                byte[] bArr2 = this.A01;
                int length = bArr2.length;
                byte[] bArrA4P = this.A00.A4P(plaintext, associatedData);
                return length != 0 ? AbstractC37931qg.A00(bArr2, bArrA4P) : bArrA4P;
            }
        };
    }
}
