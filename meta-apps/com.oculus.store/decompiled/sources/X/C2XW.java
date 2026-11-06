package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.2XW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XW {
    public static final C2XW A01;
    public final AtomicReference<C49112Xe> A00;

    static {
        try {
            C2XW c2xw = new C2XW();
            c2xw.A05(new C49282Xv(new C33191iH(10), C2XH.class));
            A01 = c2xw;
        } catch (Exception e) {
            throw new C41811zU(e);
        }
    }

    public C2XW() {
        HashMap map = new HashMap();
        this.A00 = new AtomicReference<>(new C49112Xe(new HashMap(), map, new HashMap(), new HashMap()));
    }

    public final C2XR A00(C2Y9 c2y9) throws GeneralSecurityException {
        C49622Zp c49622Zp;
        C49912aI c49912aI;
        C49632Zq c49632Zq;
        C49642Zr c49642Zr;
        C49652Zs c49652Zs;
        C49662Zt c49662Zt;
        C49672Zu c49672Zu;
        C2Y8 c2y8;
        C49112Xe c49112Xe = this.A00.get();
        C49012Wr c49012Wr = new C49012Wr(c2y9.A8W(), c2y9.getClass());
        Map<C49012Wr, C49302Xx<?>> map = c49112Xe.A00;
        if (!map.containsKey(c49012Wr)) {
            StringBuilder sb = new StringBuilder("No Key Parser for requested key type ");
            sb.append(c49012Wr);
            sb.append(" available");
            throw new GeneralSecurityException(sb.toString());
        }
        switch (((C2E8) map.get(c49012Wr).A01).$t) {
            case 0:
                C48992Wp c48992Wp = (C48992Wp) c2y9;
                if (!c48992Wp.A05.equals("type.googleapis.com/google.crypto.tink.KmsAeadKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to LegacyKmsAeadProtoSerialization.parseKey");
                }
                try {
                    C49412Yq c49412Yq = (C49412Yq) AbstractC48602Uo.A00(c48992Wp.A02, C2VI.A00(), C49412Yq.DEFAULT_INSTANCE);
                    if (c49412Yq.version_ != 0) {
                        StringBuilder sb2 = new StringBuilder("KmsAeadKey are only accepted with version 0, got ");
                        sb2.append(c49412Yq);
                        throw new GeneralSecurityException(sb2.toString());
                    }
                    C49432Ys c49432Ys = c49412Yq.params_;
                    if (c49432Ys == null) {
                        c49432Ys = C49432Ys.DEFAULT_INSTANCE;
                    }
                    String str = c49432Ys.keyUri_;
                    EnumC48962Wm enumC48962Wm = c48992Wp.A01;
                    int iOrdinal = enumC48962Wm.ordinal();
                    if (iOrdinal == 1) {
                        c2y8 = C2Y8.A02;
                    } else {
                        if (iOrdinal != 3) {
                            throw new GeneralSecurityException(AbstractC10410d4.A0C("Unable to parse OutputPrefixType: ", enumC48962Wm.A01()));
                        }
                        c2y8 = C2Y8.A01;
                    }
                    return C2XK.A00(new C49242Xr(c2y8, str), c48992Wp.A04);
                } catch (C2UU e) {
                    throw new GeneralSecurityException("Parsing KmsAeadKey failed: ", e);
                }
            case 1:
                C48992Wp c48992Wp2 = (C48992Wp) c2y9;
                if (!c48992Wp2.A05.equals("type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to LegacyKmsEnvelopeAeadProtoSerialization.parseKey");
                }
                try {
                    C2YP c2yp = (C2YP) AbstractC48602Uo.A00(c48992Wp2.A02, C2VI.A00(), C2YP.DEFAULT_INSTANCE);
                    if (c2yp.version_ != 0) {
                        StringBuilder sb3 = new StringBuilder("KmsEnvelopeAeadKeys are only accepted with version 0, got ");
                        sb3.append(c2yp);
                        throw new GeneralSecurityException(sb3.toString());
                    }
                    C2YQ c2yq = c2yp.params_;
                    if (c2yq == null) {
                        c2yq = C2YQ.DEFAULT_INSTANCE;
                    }
                    return C2YK.A00(C2YO.A00(c2yq, c48992Wp2.A01), c48992Wp2.A04);
                } catch (C2UU e2) {
                    throw new GeneralSecurityException("Parsing KmsEnvelopeAeadKey failed: ", e2);
                }
            case 2:
                C48992Wp c48992Wp3 = (C48992Wp) c2y9;
                if (!c48992Wp3.A05.equals("type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to AesCtrHmacAeadProtoSerialization.parseKey");
                }
                try {
                    C2ZB c2zb = (C2ZB) AbstractC48602Uo.A00(c48992Wp3.A02, C2VI.A00(), C2ZB.DEFAULT_INSTANCE);
                    if (c2zb.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    C2Z9 c2z9 = c2zb.aesCtrKey_;
                    C2Z9 c2z92 = c2z9;
                    if (c2z9 == null) {
                        c2z9 = C2Z9.DEFAULT_INSTANCE;
                    }
                    if (c2z9.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys inner AES CTR keys are accepted");
                    }
                    C2Z7 c2z7 = c2zb.hmacKey_;
                    C2Z7 c2z72 = c2z7;
                    if (c2z7 == null) {
                        c2z7 = C2Z7.DEFAULT_INSTANCE;
                    }
                    if (c2z7.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys inner HMAC keys are accepted");
                    }
                    C2Z9 c2z93 = c2z92;
                    if (c2z92 == null) {
                        c2z93 = C2Z9.DEFAULT_INSTANCE;
                    }
                    int iA02 = c2z93.keyValue_.A02();
                    if (iA02 != 16 && iA02 != 24 && iA02 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte, 24-byte and 32-byte AES keys are supported", Integer.valueOf(iA02)));
                    }
                    Integer numValueOf = Integer.valueOf(iA02);
                    C2Z7 c2z73 = c2z72;
                    if (c2z72 == null) {
                        c2z73 = C2Z7.DEFAULT_INSTANCE;
                    }
                    int iA022 = c2z73.keyValue_.A02();
                    Integer numValueOf2 = Integer.valueOf(iA022);
                    if (iA022 < 16) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size in bytes %d; HMAC key must be at least 16 bytes", numValueOf2));
                    }
                    if (c2z92 == null) {
                        c2z92 = C2Z9.DEFAULT_INSTANCE;
                    }
                    C2ZW c2zw = c2z92.params_;
                    if (c2zw == null) {
                        c2zw = C2ZW.DEFAULT_INSTANCE;
                    }
                    int i = c2zw.ivSize_;
                    if (i < 12 || i > 16) {
                        throw new GeneralSecurityException(String.format("Invalid IV size in bytes %d; IV size must be between 12 and 16 bytes", Integer.valueOf(i)));
                    }
                    Integer numValueOf3 = Integer.valueOf(i);
                    C2Z7 c2z74 = c2z72;
                    if (c2z72 == null) {
                        c2z74 = C2Z7.DEFAULT_INSTANCE;
                    }
                    C2Z5 c2z5 = c2z74.params_;
                    if (c2z5 == null) {
                        c2z5 = C2Z5.DEFAULT_INSTANCE;
                    }
                    int i2 = c2z5.tagSize_;
                    Integer numValueOf4 = Integer.valueOf(i2);
                    if (i2 < 10) {
                        throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; must be at least 10 bytes", numValueOf4));
                    }
                    if (c2z72 == null) {
                        c2z72 = C2Z7.DEFAULT_INSTANCE;
                    }
                    C2Z5 c2z52 = c2z72.params_;
                    if (c2z52 == null) {
                        c2z52 = C2Z5.DEFAULT_INSTANCE;
                    }
                    C49612Zo c49612ZoA00 = C2Z1.A00(c2z52.A0C());
                    EnumC48962Wm enumC48962Wm2 = c48992Wp3.A01;
                    int iOrdinal2 = enumC48962Wm2.ordinal();
                    if (iOrdinal2 == 1) {
                        c49672Zu = C49672Zu.A03;
                    } else if (iOrdinal2 == 4 || iOrdinal2 == 2) {
                        c49672Zu = C49672Zu.A01;
                    } else {
                        if (iOrdinal2 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962Wm2);
                        }
                        c49672Zu = C49672Zu.A02;
                    }
                    C2ZN c2znA00 = AbstractC49472Za.A00(c49612ZoA00, c49672Zu, numValueOf, numValueOf2, numValueOf3, numValueOf4);
                    C2Z9 c2z94 = c2zb.aesCtrKey_;
                    if (c2z94 == null) {
                        c2z94 = C2Z9.DEFAULT_INSTANCE;
                    }
                    C38681s0 c38681s0A01 = C38681s0.A01(c2z94.keyValue_.A05());
                    C2Z7 c2z75 = c2zb.hmacKey_;
                    if (c2z75 == null) {
                        c2z75 = C2Z7.DEFAULT_INSTANCE;
                    }
                    C38681s0 c38681s0A012 = C38681s0.A01(c2z75.keyValue_.A05());
                    Integer num = c48992Wp3.A04;
                    if (c2znA00.A00 != c38681s0A01.A00.A00.length) {
                        throw new GeneralSecurityException("AES key size mismatch");
                    }
                    if (c2znA00.A01 != c38681s0A012.A00.A00.length) {
                        throw new GeneralSecurityException("HMAC key size mismatch");
                    }
                    if (c2znA00.A01()) {
                        if (num == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C2X1(c2znA00, AbstractC49532Zg.A00(c2znA00, num), c38681s0A01, c38681s0A012, num);
                } catch (C2UU unused) {
                    throw new GeneralSecurityException("Parsing AesCtrHmacAeadKey failed");
                }
            case 3:
                C48992Wp c48992Wp4 = (C48992Wp) c2y9;
                if (!c48992Wp4.A05.equals("type.googleapis.com/google.crypto.tink.AesEaxKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to AesEaxProtoSerialization.parseKey");
                }
                try {
                    C2Z8 c2z8 = (C2Z8) AbstractC48602Uo.A00(c48992Wp4.A02, C2VI.A00(), C2Z8.DEFAULT_INSTANCE);
                    if (c2z8.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    int iA023 = c2z8.keyValue_.A02();
                    if (iA023 != 16 && iA023 != 24 && iA023 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte, 24-byte and 32-byte AES keys are supported", Integer.valueOf(iA023)));
                    }
                    Integer numValueOf5 = Integer.valueOf(iA023);
                    C2ZV c2zv = c2z8.params_;
                    if (c2zv == null) {
                        c2zv = C2ZV.DEFAULT_INSTANCE;
                    }
                    int i3 = c2zv.ivSize_;
                    if (i3 != 12 && i3 != 16) {
                        throw new GeneralSecurityException(String.format("Invalid IV size in bytes %d; acceptable values have 12 or 16 bytes", Integer.valueOf(i3)));
                    }
                    Integer numValueOf6 = Integer.valueOf(i3);
                    EnumC48962Wm enumC48962Wm3 = c48992Wp4.A01;
                    int iOrdinal3 = enumC48962Wm3.ordinal();
                    if (iOrdinal3 == 1) {
                        c49662Zt = C49662Zt.A03;
                    } else if (iOrdinal3 == 4 || iOrdinal3 == 2) {
                        c49662Zt = C49662Zt.A01;
                    } else {
                        if (iOrdinal3 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962Wm3);
                        }
                        c49662Zt = C49662Zt.A02;
                    }
                    C2ZT c2zt = new C2ZT(c49662Zt, numValueOf5.intValue(), numValueOf6.intValue());
                    C38681s0 c38681s0A013 = C38681s0.A01(c2z8.keyValue_.A05());
                    Integer num2 = c48992Wp4.A04;
                    if (c2zt.A01 != c38681s0A013.A00.A00.length) {
                        throw new GeneralSecurityException("Key size mismatch");
                    }
                    if (c2zt.A01()) {
                        if (num2 == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num2 != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C49262Xt(c2zt, AbstractC49522Zf.A00(c2zt, num2), c38681s0A013, num2);
                } catch (C2UU unused2) {
                    throw new GeneralSecurityException("Parsing AesEaxcKey failed");
                }
            case 4:
                C48992Wp c48992Wp5 = (C48992Wp) c2y9;
                if (!c48992Wp5.A05.equals("type.googleapis.com/google.crypto.tink.AesGcmKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to AesGcmProtoSerialization.parseKey");
                }
                try {
                    C2ZK c2zk = (C2ZK) AbstractC48602Uo.A00(c48992Wp5.A02, C2VI.A00(), C2ZK.DEFAULT_INSTANCE);
                    if (c2zk.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    int iA024 = c2zk.keyValue_.A02();
                    if (iA024 != 16 && iA024 != 24 && iA024 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte, 24-byte and 32-byte AES keys are supported", Integer.valueOf(iA024)));
                    }
                    Integer numValueOf7 = Integer.valueOf(iA024);
                    EnumC48962Wm enumC48962Wm4 = c48992Wp5.A01;
                    int iOrdinal4 = enumC48962Wm4.ordinal();
                    if (iOrdinal4 == 1) {
                        c49652Zs = C49652Zs.A03;
                    } else if (iOrdinal4 == 4 || iOrdinal4 == 2) {
                        c49652Zs = C49652Zs.A01;
                    } else {
                        if (iOrdinal4 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962Wm4);
                        }
                        c49652Zs = C49652Zs.A02;
                    }
                    C2ZS c2zs = new C2ZS(c49652Zs, numValueOf7.intValue());
                    C38681s0 c38681s0A014 = C38681s0.A01(c2zk.keyValue_.A05());
                    Integer num3 = c48992Wp5.A04;
                    if (c2zs.A01 != c38681s0A014.A00.A00.length) {
                        throw new GeneralSecurityException("Key size mismatch");
                    }
                    if (c2zs.A01()) {
                        if (num3 == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num3 != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C49592Zm(c2zs, AbstractC49512Ze.A00(c2zs, num3), c38681s0A014, num3);
                } catch (C2UU unused3) {
                    throw new GeneralSecurityException("Parsing AesGcmKey failed");
                }
            case 5:
                C48992Wp c48992Wp6 = (C48992Wp) c2y9;
                if (!c48992Wp6.A05.equals("type.googleapis.com/google.crypto.tink.AesGcmSivKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to AesGcmSivProtoSerialization.parseKey");
                }
                try {
                    C2ZJ c2zj = (C2ZJ) AbstractC48602Uo.A00(c48992Wp6.A02, C2VI.A00(), C2ZJ.DEFAULT_INSTANCE);
                    if (c2zj.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    int iA025 = c2zj.keyValue_.A02();
                    if (iA025 != 16 && iA025 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte and 32-byte AES keys are supported", Integer.valueOf(iA025)));
                    }
                    Integer numValueOf8 = Integer.valueOf(iA025);
                    EnumC48962Wm enumC48962Wm5 = c48992Wp6.A01;
                    int iOrdinal5 = enumC48962Wm5.ordinal();
                    if (iOrdinal5 == 1) {
                        c49642Zr = C49642Zr.A03;
                    } else if (iOrdinal5 == 4 || iOrdinal5 == 2) {
                        c49642Zr = C49642Zr.A01;
                    } else {
                        if (iOrdinal5 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962Wm5);
                        }
                        c49642Zr = C49642Zr.A02;
                    }
                    C49482Zb c49482Zb = new C49482Zb(c49642Zr, numValueOf8.intValue());
                    C38681s0 c38681s0A015 = C38681s0.A01(c2zj.keyValue_.A05());
                    Integer num4 = c48992Wp6.A04;
                    if (c49482Zb.A00 != c38681s0A015.A00.A00.length) {
                        throw new GeneralSecurityException("Key size mismatch");
                    }
                    if (c49482Zb.A01()) {
                        if (num4 == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num4 != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C2YR(c49482Zb, AbstractC49502Zd.A00(c49482Zb, num4), c38681s0A015, num4);
                } catch (C2UU unused4) {
                    throw new GeneralSecurityException("Parsing AesGcmSivKey failed");
                }
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C48992Wp c48992Wp7 = (C48992Wp) c2y9;
                if (!c48992Wp7.A05.equals("type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key")) {
                    throw new IllegalArgumentException("Wrong type URL in call to ChaCha20Poly1305ProtoSerialization.parseKey");
                }
                try {
                    C2ZD c2zd = (C2ZD) AbstractC48602Uo.A00(c48992Wp7.A02, C2VI.A00(), C2ZD.DEFAULT_INSTANCE);
                    if (c2zd.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    EnumC48962Wm enumC48962Wm6 = c48992Wp7.A01;
                    int iOrdinal6 = enumC48962Wm6.ordinal();
                    if (iOrdinal6 == 1) {
                        c49632Zq = C49632Zq.A03;
                    } else if (iOrdinal6 == 4 || iOrdinal6 == 2) {
                        c49632Zq = C49632Zq.A01;
                    } else {
                        if (iOrdinal6 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962Wm6);
                        }
                        c49632Zq = C49632Zq.A02;
                    }
                    return C2Yw.A00(c49632Zq, C38681s0.A01(c2zd.keyValue_.A05()), c48992Wp7.A04);
                } catch (C2UU unused5) {
                    throw new GeneralSecurityException("Parsing ChaCha20Poly1305Key failed");
                }
            case 7:
                C48992Wp c48992Wp8 = (C48992Wp) c2y9;
                if (!c48992Wp8.A05.equals("type.googleapis.com/google.crypto.tink.XAesGcmKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to XAesGcmProtoSerialization.parseKey");
                }
                try {
                    C2Z6 c2z6 = (C2Z6) AbstractC48602Uo.A00(c48992Wp8.A02, C2VI.A00(), C2Z6.DEFAULT_INSTANCE);
                    if (c2z6.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    AbstractC41601z9 abstractC41601z9 = c2z6.keyValue_;
                    if (abstractC41601z9.A02() != 32) {
                        throw new GeneralSecurityException("Only 32 byte key size is accepted");
                    }
                    EnumC48962Wm enumC48962Wm7 = c48992Wp8.A01;
                    int iOrdinal7 = enumC48962Wm7.ordinal();
                    if (iOrdinal7 == 1) {
                        c49912aI = C49912aI.A02;
                    } else {
                        if (iOrdinal7 != 3) {
                            throw new GeneralSecurityException(AbstractC10410d4.A0C("Unable to parse OutputPrefixType: ", enumC48962Wm7.A01()));
                        }
                        c49912aI = C49912aI.A01;
                    }
                    C2ZU c2zu = c2z6.params_;
                    if (c2zu == null) {
                        c2zu = C2ZU.DEFAULT_INSTANCE;
                    }
                    int i4 = c2zu.saltSize_;
                    if (i4 < 8 || i4 > 12) {
                        throw new GeneralSecurityException("Salt size must be between 8 and 12 bytes");
                    }
                    return C2Z4.A00(new C49492Zc(c49912aI, i4), C38681s0.A01(abstractC41601z9.A05()), c48992Wp8.A04);
                } catch (C2UU unused6) {
                    throw new GeneralSecurityException("Parsing XAesGcmKey failed");
                }
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C48992Wp c48992Wp9 = (C48992Wp) c2y9;
                if (!c48992Wp9.A05.equals("type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key")) {
                    throw new IllegalArgumentException("Wrong type URL in call to XChaCha20Poly1305ProtoSerialization.parseKey");
                }
                try {
                    C2ZI c2zi = (C2ZI) AbstractC48602Uo.A00(c48992Wp9.A02, C2VI.A00(), C2ZI.DEFAULT_INSTANCE);
                    if (c2zi.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    EnumC48962Wm enumC48962Wm8 = c48992Wp9.A01;
                    int iOrdinal8 = enumC48962Wm8.ordinal();
                    if (iOrdinal8 == 1) {
                        c49622Zp = C49622Zp.A03;
                    } else if (iOrdinal8 == 4 || iOrdinal8 == 2) {
                        c49622Zp = C49622Zp.A01;
                    } else {
                        if (iOrdinal8 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962Wm8);
                        }
                        c49622Zp = C49622Zp.A02;
                    }
                    return C49462Yv.A00(c49622Zp, C38681s0.A01(c2zi.keyValue_.A05()), c48992Wp9.A04);
                } catch (C2UU unused7) {
                    throw new GeneralSecurityException("Parsing XChaCha20Poly1305Key failed");
                }
            case 9:
                C48992Wp c48992Wp10 = (C48992Wp) c2y9;
                if (!c48992Wp10.A05.equals("type.googleapis.com/google.crypto.tink.AesSivKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to AesSivParameters.parseParameters");
                }
                try {
                    C49182Xl c49182Xl = (C49182Xl) AbstractC48602Uo.A00(c48992Wp10.A02, C2VI.A00(), C49182Xl.DEFAULT_INSTANCE);
                    if (c49182Xl.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    int iA026 = c49182Xl.keyValue_.A02();
                    if (iA026 != 32 && iA026 != 48 && iA026 != 64) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 32-byte, 48-byte and 64-byte AES-SIV keys are supported", Integer.valueOf(iA026)));
                    }
                    Integer numValueOf9 = Integer.valueOf(iA026);
                    EnumC48962Wm enumC48962Wm9 = c48992Wp10.A01;
                    Map<EnumC48962Wm, C2Y3> map2 = AbstractC49152Xi.A04;
                    if (!map2.containsKey(enumC48962Wm9)) {
                        throw new GeneralSecurityException(AbstractC10410d4.A0C("Unable to parse OutputPrefixType: ", enumC48962Wm9.A01()));
                    }
                    C2Y3 c2y3 = map2.get(enumC48962Wm9);
                    if (c2y3 == null) {
                        throw new GeneralSecurityException("Variant is not set");
                    }
                    C49232Xq c49232Xq = new C49232Xq(c2y3, numValueOf9.intValue());
                    C38681s0 c38681s0A016 = C38681s0.A01(c49182Xl.keyValue_.A05());
                    Integer num5 = c48992Wp10.A04;
                    if (c49232Xq.A00 != c38681s0A016.A00.A00.length) {
                        throw new GeneralSecurityException("Key size mismatch");
                    }
                    if (c49232Xq.A01()) {
                        if (num5 == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num5 != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C49142Xh(c49232Xq, AbstractC49252Xs.A00(c49232Xq, num5), c38681s0A016, num5);
                } catch (C2UU unused8) {
                    throw new GeneralSecurityException("Parsing AesSivKey failed");
                }
            case 10:
                C48992Wp c48992Wp11 = (C48992Wp) c2y9;
                if (!c48992Wp11.A05.equals("type.googleapis.com/google.crypto.tink.AesCmacKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to AesCmacProtoSerialization.parseKey");
                }
                try {
                    C49172Xk c49172Xk = (C49172Xk) AbstractC48602Uo.A00(c48992Wp11.A02, C2VI.A00(), C49172Xk.DEFAULT_INSTANCE);
                    if (c49172Xk.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    int iA027 = c49172Xk.keyValue_.A02();
                    if (iA027 != 16 && iA027 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 128-bit and 256-bit AES keys are supported", Integer.valueOf(iA027 * 8)));
                    }
                    Integer numValueOf10 = Integer.valueOf(iA027);
                    C2YI c2yi = c49172Xk.params_;
                    if (c2yi == null) {
                        c2yi = C2YI.DEFAULT_INSTANCE;
                    }
                    int i5 = c2yi.tagSize_;
                    if (i5 < 10 || 16 < i5) {
                        throw new GeneralSecurityException(AbstractC10410d4.A0C("Invalid tag size for AesCmacParameters: ", i5));
                    }
                    C49212Xo c49212Xo = new C49212Xo(AbstractC49162Xj.A00(c48992Wp11.A01), numValueOf10.intValue(), Integer.valueOf(i5).intValue());
                    C38681s0 c38681s0A017 = C38681s0.A01(c49172Xk.keyValue_.A05());
                    Integer num6 = c48992Wp11.A04;
                    if (c49212Xo.A00 != c38681s0A017.A00.A00.length) {
                        throw new GeneralSecurityException("Key size mismatch");
                    }
                    if (c49212Xo.A01()) {
                        if (num6 == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num6 != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C2X0(c49212Xo, AbstractC49092Xc.A00(c49212Xo, num6), c38681s0A017, num6);
                } catch (C2UU | IllegalArgumentException unused9) {
                    throw new GeneralSecurityException("Parsing AesCmacKey failed");
                }
            case 11:
                C48992Wp c48992Wp12 = (C48992Wp) c2y9;
                if (!c48992Wp12.A05.equals("type.googleapis.com/google.crypto.tink.HmacKey")) {
                    throw new IllegalArgumentException("Wrong type URL in call to HmacProtoSerialization.parseKey");
                }
                try {
                    C2Z7 c2z76 = (C2Z7) AbstractC48602Uo.A00(c48992Wp12.A02, C2VI.A00(), C2Z7.DEFAULT_INSTANCE);
                    if (c2z76.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    Integer numValueOf11 = Integer.valueOf(c2z76.keyValue_.A02());
                    C2Z5 c2z53 = c2z76.params_;
                    C2Z5 c2z54 = c2z53;
                    if (c2z53 == null) {
                        c2z53 = C2Z5.DEFAULT_INSTANCE;
                    }
                    Integer numValueOf12 = Integer.valueOf(c2z53.tagSize_);
                    C49552Zi<C2ZY, C49602Zn> c49552Zi = C2Z0.A00;
                    if (c2z54 == null) {
                        c2z54 = C2Z5.DEFAULT_INSTANCE;
                    }
                    C49222Xp c49222XpA00 = C2ZZ.A00(c49552Zi.A00(c2z54.A0C()), C2Z0.A01.A00(c48992Wp12.A01), numValueOf11, numValueOf12);
                    C38681s0 c38681s0A018 = C38681s0.A01(c2z76.keyValue_.A05());
                    Integer num7 = c48992Wp12.A04;
                    if (c49222XpA00.A00 != c38681s0A018.A00.A00.length) {
                        throw new GeneralSecurityException("Key size mismatch");
                    }
                    if (c49222XpA00.A01()) {
                        if (num7 == null) {
                            throw new GeneralSecurityException("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num7 != null) {
                        throw new GeneralSecurityException("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    return new C2Wz(c49222XpA00, AbstractC49072Xa.A00(c49222XpA00, num7), c38681s0A018, num7);
                } catch (C2UU | IllegalArgumentException unused10) {
                    throw new GeneralSecurityException("Parsing HmacKey failed");
                }
            default:
                return null;
        }
    }

    public final <SerializationT extends C2Y9> C2YE A01(SerializationT serializedParameters) throws Throwable {
        C49622Zp c49622Zp;
        C49912aI c49912aI;
        C49632Zq c49632Zq;
        C49642Zr c49642Zr;
        C49652Zs c49652Zs;
        C49662Zt c49662Zt;
        C49672Zu c49672Zu;
        C2Y8 c2y8;
        C49112Xe c49112Xe = this.A00.get();
        C49012Wr c49012Wr = new C49012Wr(serializedParameters.A8W(), serializedParameters.getClass());
        Map<C49012Wr, C49292Xw<?>> map = c49112Xe.A02;
        if (!map.containsKey(c49012Wr)) {
            StringBuilder sb = new StringBuilder("No Parameters Parser for requested key type ");
            sb.append(c49012Wr);
            sb.append(" available");
            throw new GeneralSecurityException(sb.toString());
        }
        switch (((C2CC) map.get(c49012Wr).A01).$t) {
            case 0:
                C48912Wh c48912Wh = ((C49062Wx) serializedParameters).A00;
                String str = c48912Wh.typeUrl_;
                if (!str.equals("type.googleapis.com/google.crypto.tink.KmsAeadKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to LegacyKmsAeadProtoSerialization.parseParameters: ", str));
                }
                try {
                    String str2 = ((C49432Ys) AbstractC48602Uo.A00(c48912Wh.value_, C2VI.A00(), C49432Ys.DEFAULT_INSTANCE)).keyUri_;
                    EnumC48962Wm enumC48962WmA0C = c48912Wh.A0C();
                    int iOrdinal = enumC48962WmA0C.ordinal();
                    if (iOrdinal == 1) {
                        c2y8 = C2Y8.A02;
                    } else {
                        if (iOrdinal != 3) {
                            throw new GeneralSecurityException(AbstractC10410d4.A0C("Unable to parse OutputPrefixType: ", enumC48962WmA0C.A01()));
                        }
                        c2y8 = C2Y8.A01;
                    }
                    return new C49242Xr(c2y8, str2);
                } catch (C2UU e) {
                    throw new GeneralSecurityException("Parsing KmsAeadKeyFormat failed: ", e);
                }
            case 1:
                C48912Wh c48912Wh2 = ((C49062Wx) serializedParameters).A00;
                String str3 = c48912Wh2.typeUrl_;
                if (!str3.equals("type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to LegacyKmsEnvelopeAeadProtoSerialization.parseParameters: ", str3));
                }
                try {
                    return C2YO.A00((C2YQ) AbstractC48602Uo.A00(c48912Wh2.value_, C2VI.A00(), C2YQ.DEFAULT_INSTANCE), c48912Wh2.A0C());
                } catch (C2UU e2) {
                    throw new GeneralSecurityException("Parsing KmsEnvelopeAeadKeyFormat failed: ", e2);
                }
            case 2:
                C48912Wh c48912Wh3 = ((C49062Wx) serializedParameters).A00;
                String str4 = c48912Wh3.typeUrl_;
                if (!str4.equals("type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to AesCtrHmacAeadProtoSerialization.parseParameters: ", str4));
                }
                try {
                    C2ZH c2zh = (C2ZH) AbstractC48602Uo.A00(c48912Wh3.value_, C2VI.A00(), C2ZH.DEFAULT_INSTANCE);
                    C2ZA c2za = c2zh.hmacKeyFormat_;
                    C2ZA c2za2 = c2za;
                    if (c2za == null) {
                        c2za = C2ZA.DEFAULT_INSTANCE;
                    }
                    if (c2za.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    C2ZF c2zf = c2zh.aesCtrKeyFormat_;
                    C2ZF c2zf2 = c2zf;
                    if (c2zf == null) {
                        c2zf = C2ZF.DEFAULT_INSTANCE;
                    }
                    int i = c2zf.keySize_;
                    if (i != 16 && i != 24 && i != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte, 24-byte and 32-byte AES keys are supported", Integer.valueOf(i)));
                    }
                    Integer numValueOf = Integer.valueOf(i);
                    C2ZA c2za3 = c2za2;
                    if (c2za2 == null) {
                        c2za3 = C2ZA.DEFAULT_INSTANCE;
                    }
                    int i2 = c2za3.keySize_;
                    Integer numValueOf2 = Integer.valueOf(i2);
                    if (i2 < 16) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size in bytes %d; HMAC key must be at least 16 bytes", numValueOf2));
                    }
                    if (c2zf2 == null) {
                        c2zf2 = C2ZF.DEFAULT_INSTANCE;
                    }
                    C2ZW c2zw = c2zf2.params_;
                    if (c2zw == null) {
                        c2zw = C2ZW.DEFAULT_INSTANCE;
                    }
                    int i3 = c2zw.ivSize_;
                    if (i3 < 12 || i3 > 16) {
                        throw new GeneralSecurityException(String.format("Invalid IV size in bytes %d; IV size must be between 12 and 16 bytes", Integer.valueOf(i3)));
                    }
                    Integer numValueOf3 = Integer.valueOf(i3);
                    C2ZA c2za4 = c2za2;
                    if (c2za2 == null) {
                        c2za4 = C2ZA.DEFAULT_INSTANCE;
                    }
                    C2Z5 c2z5 = c2za4.params_;
                    if (c2z5 == null) {
                        c2z5 = C2Z5.DEFAULT_INSTANCE;
                    }
                    int i4 = c2z5.tagSize_;
                    Integer numValueOf4 = Integer.valueOf(i4);
                    if (i4 < 10) {
                        throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; must be at least 10 bytes", numValueOf4));
                    }
                    if (c2za2 == null) {
                        c2za2 = C2ZA.DEFAULT_INSTANCE;
                    }
                    C2Z5 c2z52 = c2za2.params_;
                    if (c2z52 == null) {
                        c2z52 = C2Z5.DEFAULT_INSTANCE;
                    }
                    C49612Zo c49612ZoA00 = C2Z1.A00(c2z52.A0C());
                    EnumC48962Wm enumC48962WmA0C2 = c48912Wh3.A0C();
                    int iOrdinal2 = enumC48962WmA0C2.ordinal();
                    if (iOrdinal2 == 1) {
                        c49672Zu = C49672Zu.A03;
                    } else if (iOrdinal2 == 4 || iOrdinal2 == 2) {
                        c49672Zu = C49672Zu.A01;
                    } else {
                        if (iOrdinal2 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962WmA0C2);
                        }
                        c49672Zu = C49672Zu.A02;
                    }
                    return AbstractC49472Za.A00(c49612ZoA00, c49672Zu, numValueOf, numValueOf2, numValueOf3, numValueOf4);
                } catch (C2UU e3) {
                    throw new GeneralSecurityException("Parsing AesCtrHmacAeadParameters failed: ", e3);
                }
            case 3:
                C48912Wh c48912Wh4 = ((C49062Wx) serializedParameters).A00;
                String str5 = c48912Wh4.typeUrl_;
                if (!str5.equals("type.googleapis.com/google.crypto.tink.AesEaxKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to AesEaxProtoSerialization.parseParameters: ", str5));
                }
                try {
                    C2ZE c2ze = (C2ZE) AbstractC48602Uo.A00(c48912Wh4.value_, C2VI.A00(), C2ZE.DEFAULT_INSTANCE);
                    int i5 = c2ze.keySize_;
                    if (i5 != 16 && i5 != 24 && i5 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte, 24-byte and 32-byte AES keys are supported", Integer.valueOf(i5)));
                    }
                    Integer numValueOf5 = Integer.valueOf(i5);
                    C2ZV c2zv = c2ze.params_;
                    if (c2zv == null) {
                        c2zv = C2ZV.DEFAULT_INSTANCE;
                    }
                    int i6 = c2zv.ivSize_;
                    if (i6 != 12 && i6 != 16) {
                        throw new GeneralSecurityException(String.format("Invalid IV size in bytes %d; acceptable values have 12 or 16 bytes", Integer.valueOf(i6)));
                    }
                    Integer numValueOf6 = Integer.valueOf(i6);
                    EnumC48962Wm enumC48962WmA0C3 = c48912Wh4.A0C();
                    int iOrdinal3 = enumC48962WmA0C3.ordinal();
                    if (iOrdinal3 == 1) {
                        c49662Zt = C49662Zt.A03;
                    } else if (iOrdinal3 == 4 || iOrdinal3 == 2) {
                        c49662Zt = C49662Zt.A01;
                    } else {
                        if (iOrdinal3 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962WmA0C3);
                        }
                        c49662Zt = C49662Zt.A02;
                    }
                    return new C2ZT(c49662Zt, numValueOf5.intValue(), numValueOf6.intValue());
                } catch (C2UU e4) {
                    throw new GeneralSecurityException("Parsing AesEaxParameters failed: ", e4);
                }
            case 4:
                C48912Wh c48912Wh5 = ((C49062Wx) serializedParameters).A00;
                String str6 = c48912Wh5.typeUrl_;
                if (!str6.equals("type.googleapis.com/google.crypto.tink.AesGcmKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to AesGcmProtoSerialization.parseParameters: ", str6));
                }
                try {
                    C2ZO c2zo = (C2ZO) AbstractC48602Uo.A00(c48912Wh5.value_, C2VI.A00(), C2ZO.DEFAULT_INSTANCE);
                    if (c2zo.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 parameters are accepted");
                    }
                    int i7 = c2zo.keySize_;
                    if (i7 != 16 && i7 != 24 && i7 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte, 24-byte and 32-byte AES keys are supported", Integer.valueOf(i7)));
                    }
                    Integer numValueOf7 = Integer.valueOf(i7);
                    EnumC48962Wm enumC48962WmA0C4 = c48912Wh5.A0C();
                    int iOrdinal4 = enumC48962WmA0C4.ordinal();
                    if (iOrdinal4 == 1) {
                        c49652Zs = C49652Zs.A03;
                    } else if (iOrdinal4 == 4 || iOrdinal4 == 2) {
                        c49652Zs = C49652Zs.A01;
                    } else {
                        if (iOrdinal4 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962WmA0C4);
                        }
                        c49652Zs = C49652Zs.A02;
                    }
                    return new C2ZS(c49652Zs, numValueOf7.intValue());
                } catch (C2UU e5) {
                    throw new GeneralSecurityException("Parsing AesGcmParameters failed: ", e5);
                }
            case 5:
                C48912Wh c48912Wh6 = ((C49062Wx) serializedParameters).A00;
                String str7 = c48912Wh6.typeUrl_;
                if (!str7.equals("type.googleapis.com/google.crypto.tink.AesGcmSivKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to AesGcmSivProtoSerialization.parseParameters: ", str7));
                }
                try {
                    C2ZM c2zm = (C2ZM) AbstractC48602Uo.A00(c48912Wh6.value_, C2VI.A00(), C2ZM.DEFAULT_INSTANCE);
                    if (c2zm.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 parameters are accepted");
                    }
                    int i8 = c2zm.keySize_;
                    if (i8 != 16 && i8 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 16-byte and 32-byte AES keys are supported", Integer.valueOf(i8)));
                    }
                    Integer numValueOf8 = Integer.valueOf(i8);
                    EnumC48962Wm enumC48962WmA0C5 = c48912Wh6.A0C();
                    int iOrdinal5 = enumC48962WmA0C5.ordinal();
                    if (iOrdinal5 == 1) {
                        c49642Zr = C49642Zr.A03;
                    } else if (iOrdinal5 == 4 || iOrdinal5 == 2) {
                        c49642Zr = C49642Zr.A01;
                    } else {
                        if (iOrdinal5 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962WmA0C5);
                        }
                        c49642Zr = C49642Zr.A02;
                    }
                    return new C49482Zb(c49642Zr, numValueOf8.intValue());
                } catch (C2UU e6) {
                    throw new GeneralSecurityException("Parsing AesGcmSivParameters failed: ", e6);
                }
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C48912Wh c48912Wh7 = ((C49062Wx) serializedParameters).A00;
                String str8 = c48912Wh7.typeUrl_;
                if (!str8.equals("type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to ChaCha20Poly1305ProtoSerialization.parseParameters: ", str8));
                }
                try {
                    AbstractC48602Uo.A00(c48912Wh7.value_, C2VI.A00(), C2ZX.DEFAULT_INSTANCE);
                    EnumC48962Wm enumC48962WmA0C6 = c48912Wh7.A0C();
                    int iOrdinal6 = enumC48962WmA0C6.ordinal();
                    if (iOrdinal6 == 1) {
                        c49632Zq = C49632Zq.A03;
                    } else if (iOrdinal6 == 4 || iOrdinal6 == 2) {
                        c49632Zq = C49632Zq.A01;
                    } else {
                        if (iOrdinal6 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962WmA0C6);
                        }
                        c49632Zq = C49632Zq.A02;
                    }
                    return new C49572Zk(c49632Zq);
                } catch (C2UU e7) {
                    throw new GeneralSecurityException("Parsing ChaCha20Poly1305Parameters failed: ", e7);
                }
            case 7:
                C48912Wh c48912Wh8 = ((C49062Wx) serializedParameters).A00;
                String str9 = c48912Wh8.typeUrl_;
                if (!str9.equals("type.googleapis.com/google.crypto.tink.XAesGcmKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to XAesGcmProtoSerialization.parseParameters: ", str9));
                }
                try {
                    C2ZC c2zc = (C2ZC) AbstractC48602Uo.A00(c48912Wh8.value_, C2VI.A00(), C2ZC.DEFAULT_INSTANCE);
                    if (c2zc.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 parameters are accepted");
                    }
                    EnumC48962Wm enumC48962WmA0C7 = c48912Wh8.A0C();
                    int iOrdinal7 = enumC48962WmA0C7.ordinal();
                    if (iOrdinal7 == 1) {
                        c49912aI = C49912aI.A02;
                    } else {
                        if (iOrdinal7 != 3) {
                            throw new GeneralSecurityException(AbstractC10410d4.A0C("Unable to parse OutputPrefixType: ", enumC48962WmA0C7.A01()));
                        }
                        c49912aI = C49912aI.A01;
                    }
                    C2ZU c2zu = c2zc.params_;
                    if (c2zu == null) {
                        c2zu = C2ZU.DEFAULT_INSTANCE;
                    }
                    int i9 = c2zu.saltSize_;
                    if (i9 < 8 || i9 > 12) {
                        throw new GeneralSecurityException("Salt size must be between 8 and 12 bytes");
                    }
                    return new C49492Zc(c49912aI, i9);
                } catch (C2UU e8) {
                    throw new GeneralSecurityException("Parsing XAesGcmParameters failed: ", e8);
                }
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C48912Wh c48912Wh9 = ((C49062Wx) serializedParameters).A00;
                String str10 = c48912Wh9.typeUrl_;
                if (!str10.equals("type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to XChaCha20Poly1305ProtoSerialization.parseParameters: ", str10));
                }
                try {
                    if (((C2ZP) AbstractC48602Uo.A00(c48912Wh9.value_, C2VI.A00(), C2ZP.DEFAULT_INSTANCE)).version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 parameters are accepted");
                    }
                    EnumC48962Wm enumC48962WmA0C8 = c48912Wh9.A0C();
                    int iOrdinal8 = enumC48962WmA0C8.ordinal();
                    if (iOrdinal8 == 1) {
                        c49622Zp = C49622Zp.A03;
                    } else if (iOrdinal8 == 4 || iOrdinal8 == 2) {
                        c49622Zp = C49622Zp.A01;
                    } else {
                        if (iOrdinal8 != 3) {
                            throw AbstractC10410d4.A0b(enumC48962WmA0C8);
                        }
                        c49622Zp = C49622Zp.A02;
                    }
                    return new C49562Zj(c49622Zp);
                } catch (C2UU e9) {
                    throw new GeneralSecurityException("Parsing XChaCha20Poly1305Parameters failed: ", e9);
                }
            case 9:
                C48912Wh c48912Wh10 = ((C49062Wx) serializedParameters).A00;
                String str11 = c48912Wh10.typeUrl_;
                if (!str11.equals("type.googleapis.com/google.crypto.tink.AesSivKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to AesSivParameters.parseParameters: ", str11));
                }
                try {
                    C49202Xn c49202Xn = (C49202Xn) AbstractC48602Uo.A00(c48912Wh10.value_, C2VI.A00(), C49202Xn.DEFAULT_INSTANCE);
                    if (c49202Xn.version_ != 0) {
                        throw new GeneralSecurityException("Only version 0 keys are accepted");
                    }
                    int i10 = c49202Xn.keySize_;
                    if (i10 != 32 && i10 != 48 && i10 != 64) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 32-byte, 48-byte and 64-byte AES-SIV keys are supported", Integer.valueOf(i10)));
                    }
                    Integer numValueOf9 = Integer.valueOf(i10);
                    EnumC48962Wm enumC48962WmA0C9 = c48912Wh10.A0C();
                    Map<EnumC48962Wm, C2Y3> map2 = AbstractC49152Xi.A04;
                    if (!map2.containsKey(enumC48962WmA0C9)) {
                        throw new GeneralSecurityException(AbstractC10410d4.A0C("Unable to parse OutputPrefixType: ", enumC48962WmA0C9.A01()));
                    }
                    C2Y3 c2y3 = map2.get(enumC48962WmA0C9);
                    if (c2y3 != null) {
                        return new C49232Xq(c2y3, numValueOf9.intValue());
                    }
                    throw new GeneralSecurityException("Variant is not set");
                } catch (C2UU e10) {
                    throw new GeneralSecurityException("Parsing AesSivParameters failed: ", e10);
                }
            case 10:
                C48912Wh c48912Wh11 = ((C49062Wx) serializedParameters).A00;
                String str12 = c48912Wh11.typeUrl_;
                if (!str12.equals("type.googleapis.com/google.crypto.tink.AesCmacKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to AesCmacProtoSerialization.parseParameters: ", str12));
                }
                try {
                    C49192Xm c49192Xm = (C49192Xm) AbstractC48602Uo.A00(c48912Wh11.value_, C2VI.A00(), C49192Xm.DEFAULT_INSTANCE);
                    int i11 = c49192Xm.keySize_;
                    if (i11 != 16 && i11 != 32) {
                        throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 128-bit and 256-bit AES keys are supported", Integer.valueOf(i11 * 8)));
                    }
                    Integer numValueOf10 = Integer.valueOf(i11);
                    C2YI c2yi = c49192Xm.params_;
                    if (c2yi == null) {
                        c2yi = C2YI.DEFAULT_INSTANCE;
                    }
                    int i12 = c2yi.tagSize_;
                    if (i12 < 10 || 16 < i12) {
                        throw new GeneralSecurityException(AbstractC10410d4.A0C("Invalid tag size for AesCmacParameters: ", i12));
                    }
                    return new C49212Xo(AbstractC49162Xj.A00(c48912Wh11.A0C()), numValueOf10.intValue(), Integer.valueOf(i12).intValue());
                } catch (C2UU e11) {
                    throw new GeneralSecurityException("Parsing AesCmacParameters failed: ", e11);
                }
            case 11:
                C48912Wh c48912Wh12 = ((C49062Wx) serializedParameters).A00;
                String str13 = c48912Wh12.typeUrl_;
                if (!str13.equals("type.googleapis.com/google.crypto.tink.HmacKey")) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Wrong type URL in call to HmacProtoSerialization.parseParameters: ", str13));
                }
                try {
                    C2ZA c2za5 = (C2ZA) AbstractC48602Uo.A00(c48912Wh12.value_, C2VI.A00(), C2ZA.DEFAULT_INSTANCE);
                    int i13 = c2za5.version_;
                    if (i13 != 0) {
                        throw new GeneralSecurityException(AbstractC10410d4.A0C("Parsing HmacParameters failed: unknown Version ", i13));
                    }
                    Integer numValueOf11 = Integer.valueOf(c2za5.keySize_);
                    C2Z5 c2z53 = c2za5.params_;
                    C2Z5 c2z54 = c2z53;
                    if (c2z53 == null) {
                        c2z53 = C2Z5.DEFAULT_INSTANCE;
                    }
                    Integer numValueOf12 = Integer.valueOf(c2z53.tagSize_);
                    C49552Zi<C2ZY, C49602Zn> c49552Zi = C2Z0.A00;
                    if (c2z54 == null) {
                        c2z54 = C2Z5.DEFAULT_INSTANCE;
                    }
                    return C2ZZ.A00(c49552Zi.A00(c2z54.A0C()), C2Z0.A01.A00(c48912Wh12.A0C()), numValueOf11, numValueOf12);
                } catch (C2UU e12) {
                    throw new GeneralSecurityException("Parsing HmacParameters failed: ", e12);
                }
            default:
                return null;
        }
    }

    public final C2Y9 A02(C2XR c2xr) throws GeneralSecurityException {
        C41611zA c41611zAA09;
        EnumC48952Wl enumC48952Wl;
        EnumC48962Wm enumC48962WmA01;
        Integer num;
        String str;
        C49112Xe c49112Xe = this.A00.get();
        C49032Wt c49032Wt = new C49032Wt(c2xr.getClass(), C48992Wp.class);
        Map<C49032Wt, C49282Xv<?, ?>> map = c49112Xe.A01;
        if (!map.containsKey(c49032Wt)) {
            StringBuilder sb = new StringBuilder("No Key serializer for ");
            sb.append(c49032Wt);
            sb.append(" available");
            throw new GeneralSecurityException(sb.toString());
        }
        switch (((C33191iH) map.get(c49032Wt).A01).$t) {
            case 0:
                C2XK c2xk = (C2XK) c2xr;
                C49412Yq c49412Yq = C49412Yq.DEFAULT_INSTANCE;
                Integer num2 = C1VU.A0W;
                C2V2 c2v2 = (C2V2) c49412Yq.A0B(num2);
                C2V2 c2v22 = (C2V2) C49432Ys.DEFAULT_INSTANCE.A0B(num2);
                C49242Xr c49242Xr = c2xk.A00;
                String str2 = c49242Xr.A01;
                c2v22.A03();
                C49432Ys c49432Ys = (C49432Ys) c2v22.A00;
                str2.getClass();
                c49432Ys.keyUri_ = str2;
                C49432Ys c49432Ys2 = (C49432Ys) c2v22.A01();
                c2v2.A03();
                C49412Yq c49412Yq2 = (C49412Yq) c2v2.A00;
                c49432Ys2.getClass();
                c49412Yq2.params_ = c49432Ys2;
                c49412Yq2.bitField0_ |= 1;
                c41611zAA09 = c2v2.A01().A09();
                enumC48952Wl = EnumC48952Wl.REMOTE;
                C2Y8 c2y8 = c49242Xr.A00;
                if (C2Y8.A02.equals(c2y8)) {
                    enumC48962WmA01 = EnumC48962Wm.TINK;
                } else {
                    if (!C2Y8.A01.equals(c2y8)) {
                        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", c2y8));
                    }
                    enumC48962WmA01 = EnumC48962Wm.RAW;
                }
                num = c2xk.A02;
                str = "type.googleapis.com/google.crypto.tink.KmsAeadKey";
                break;
            case 1:
                C2YK c2yk = (C2YK) c2xr;
                C2V2 c2v23 = (C2V2) C2YP.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                C2YL c2yl = c2yk.A00;
                C2YQ c2yqA01 = C2YO.A01(c2yl);
                c2v23.A03();
                C2YP c2yp = (C2YP) c2v23.A00;
                c2yqA01.getClass();
                c2yp.params_ = c2yqA01;
                c2yp.bitField0_ |= 1;
                c41611zAA09 = c2v23.A01().A09();
                enumC48952Wl = EnumC48952Wl.REMOTE;
                C2YM c2ym = c2yl.A01;
                if (C2YM.A02.equals(c2ym)) {
                    enumC48962WmA01 = EnumC48962Wm.TINK;
                } else {
                    if (!C2YM.A01.equals(c2ym)) {
                        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", c2ym));
                    }
                    enumC48962WmA01 = EnumC48962Wm.RAW;
                }
                num = c2yk.A02;
                str = "type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey";
                break;
            case 2:
                C2X1 c2x1 = (C2X1) c2xr;
                C2ZB c2zb = C2ZB.DEFAULT_INSTANCE;
                Integer num3 = C1VU.A0W;
                C2V2 c2v24 = (C2V2) c2zb.A0B(num3);
                C2V2 c2v25 = (C2V2) C2Z9.DEFAULT_INSTANCE.A0B(num3);
                C2V2 c2v26 = (C2V2) C2ZW.DEFAULT_INSTANCE.A0B(num3);
                C2ZN c2zn = c2x1.A00;
                int i = c2zn.A02;
                c2v26.A03();
                ((C2ZW) c2v26.A00).ivSize_ = i;
                C2ZW c2zw = (C2ZW) c2v26.A01();
                c2v25.A03();
                C2Z9 c2z9 = (C2Z9) c2v25.A00;
                c2zw.getClass();
                c2z9.params_ = c2zw;
                c2z9.bitField0_ |= 1;
                byte[] bArrA00 = c2x1.A02.A00.A00();
                C41611zA c41611zAA01 = AbstractC41601z9.A01(bArrA00, 0, bArrA00.length);
                c2v25.A03();
                ((C2Z9) c2v25.A00).keyValue_ = c41611zAA01;
                C2Z9 c2z92 = (C2Z9) c2v25.A01();
                c2v24.A03();
                C2ZB c2zb2 = (C2ZB) c2v24.A00;
                c2z92.getClass();
                c2zb2.aesCtrKey_ = c2z92;
                c2zb2.bitField0_ |= 1;
                C2V2 c2v27 = (C2V2) C2Z7.DEFAULT_INSTANCE.A0B(num3);
                C2Z5 c2z5A01 = C2Z1.A01(c2zn);
                c2v27.A03();
                C2Z7 c2z7 = (C2Z7) c2v27.A00;
                c2z5A01.getClass();
                c2z7.params_ = c2z5A01;
                c2z7.bitField0_ |= 1;
                byte[] bArrA002 = c2x1.A03.A00.A00();
                C41611zA c41611zAA012 = AbstractC41601z9.A01(bArrA002, 0, bArrA002.length);
                c2v27.A03();
                ((C2Z7) c2v27.A00).keyValue_ = c41611zAA012;
                C2Z7 c2z72 = (C2Z7) c2v27.A01();
                c2v24.A03();
                C2ZB c2zb3 = (C2ZB) c2v24.A00;
                c2z72.getClass();
                c2zb3.hmacKey_ = c2z72;
                c2zb3.bitField0_ |= 2;
                c41611zAA09 = c2v24.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = C2Z1.A02(c2zn.A05);
                num = c2x1.A04;
                str = "type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey";
                break;
            case 3:
                C49262Xt c49262Xt = (C49262Xt) c2xr;
                C2V2 c2v28 = (C2V2) C2Z8.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                C2ZT c2zt = c49262Xt.A00;
                C2ZV c2zvA00 = C2Yz.A00(c2zt);
                c2v28.A03();
                C2Z8 c2z8 = (C2Z8) c2v28.A00;
                c2zvA00.getClass();
                c2z8.params_ = c2zvA00;
                c2z8.bitField0_ |= 1;
                byte[] bArrA003 = c49262Xt.A02.A00.A00();
                C41611zA c41611zAA013 = AbstractC41601z9.A01(bArrA003, 0, bArrA003.length);
                c2v28.A03();
                ((C2Z8) c2v28.A00).keyValue_ = c41611zAA013;
                c41611zAA09 = c2v28.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = C2Yz.A01(c2zt.A03);
                num = c49262Xt.A03;
                str = "type.googleapis.com/google.crypto.tink.AesEaxKey";
                break;
            case 4:
                C49592Zm c49592Zm = (C49592Zm) c2xr;
                C2ZS c2zs = c49592Zm.A00;
                C2Z2.A01(c2zs);
                C2V2 c2v29 = (C2V2) C2ZK.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                byte[] bArrA004 = c49592Zm.A02.A00.A00();
                C41611zA c41611zAA014 = AbstractC41601z9.A01(bArrA004, 0, bArrA004.length);
                c2v29.A03();
                ((C2ZK) c2v29.A00).keyValue_ = c41611zAA014;
                c41611zAA09 = c2v29.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = C2Z2.A00(c2zs.A03);
                num = c49592Zm.A03;
                str = "type.googleapis.com/google.crypto.tink.AesGcmKey";
                break;
            case 5:
                C2YR c2yr = (C2YR) c2xr;
                C2V2 c2v210 = (C2V2) C2ZJ.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                byte[] bArrA005 = c2yr.A02.A00.A00();
                C41611zA c41611zAA015 = AbstractC41601z9.A01(bArrA005, 0, bArrA005.length);
                c2v210.A03();
                ((C2ZJ) c2v210.A00).keyValue_ = c41611zAA015;
                c41611zAA09 = c2v210.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = C2Yy.A00(c2yr.A00.A01);
                num = c2yr.A03;
                str = "type.googleapis.com/google.crypto.tink.AesGcmSivKey";
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C2Yw c2Yw = (C2Yw) c2xr;
                C2V2 c2v211 = (C2V2) C2ZD.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                byte[] bArrA006 = c2Yw.A02.A00.A00();
                C41611zA c41611zAA016 = AbstractC41601z9.A01(bArrA006, 0, bArrA006.length);
                c2v211.A03();
                ((C2ZD) c2v211.A00).keyValue_ = c41611zAA016;
                c41611zAA09 = c2v211.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = C2Yx.A00(c2Yw.A00.A00);
                num = c2Yw.A03;
                str = "type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key";
                break;
            case 7:
                C2Z4 c2z4 = (C2Z4) c2xr;
                C2Z6 c2z6 = C2Z6.DEFAULT_INSTANCE;
                Integer num4 = C1VU.A0W;
                C2V2 c2v212 = (C2V2) c2z6.A0B(num4);
                byte[] bArrA007 = c2z4.A02.A00.A00();
                C41611zA c41611zAA017 = AbstractC41601z9.A01(bArrA007, 0, bArrA007.length);
                c2v212.A03();
                ((C2Z6) c2v212.A00).keyValue_ = c41611zAA017;
                C2V2 c2v213 = (C2V2) C2ZU.DEFAULT_INSTANCE.A0B(num4);
                C49492Zc c49492Zc = c2z4.A00;
                int i2 = c49492Zc.A00;
                c2v213.A03();
                ((C2ZU) c2v213.A00).saltSize_ = i2;
                C2ZU c2zu = (C2ZU) c2v213.A01();
                c2v212.A03();
                C2Z6 c2z62 = (C2Z6) c2v212.A00;
                c2zu.getClass();
                c2z62.params_ = c2zu;
                c2z62.bitField0_ |= 1;
                c41611zAA09 = c2v212.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                C49912aI c49912aI = c49492Zc.A01;
                if (AbstractC006402v.A00(c49912aI, C49912aI.A02)) {
                    enumC48962WmA01 = EnumC48962Wm.TINK;
                } else {
                    if (!AbstractC006402v.A00(c49912aI, C49912aI.A01)) {
                        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", c49912aI));
                    }
                    enumC48962WmA01 = EnumC48962Wm.RAW;
                }
                num = c2z4.A03;
                str = "type.googleapis.com/google.crypto.tink.XAesGcmKey";
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C49462Yv c49462Yv = (C49462Yv) c2xr;
                C2V2 c2v214 = (C2V2) C2ZI.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                byte[] bArrA008 = c49462Yv.A02.A00.A00();
                C41611zA c41611zAA018 = AbstractC41601z9.A01(bArrA008, 0, bArrA008.length);
                c2v214.A03();
                ((C2ZI) c2v214.A00).keyValue_ = c41611zAA018;
                c41611zAA09 = c2v214.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = AbstractC49452Yu.A00(c49462Yv.A00.A00);
                num = c49462Yv.A03;
                str = "type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key";
                break;
            case 9:
                C49142Xh c49142Xh = (C49142Xh) c2xr;
                C2V2 c2v215 = (C2V2) C49182Xl.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                byte[] bArrA009 = c49142Xh.A02.A00.A00();
                C41611zA c41611zAA019 = AbstractC41601z9.A01(bArrA009, 0, bArrA009.length);
                c2v215.A03();
                ((C49182Xl) c2v215.A00).keyValue_ = c41611zAA019;
                c41611zAA09 = c2v215.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                C2Y3 c2y3 = c49142Xh.A00.A01;
                Map<C2Y3, EnumC48962Wm> map2 = AbstractC49152Xi.A05;
                if (!map2.containsKey(c2y3)) {
                    StringBuilder sb2 = new StringBuilder("Unable to serialize variant: ");
                    sb2.append(c2y3);
                    throw new GeneralSecurityException(sb2.toString());
                }
                enumC48962WmA01 = map2.get(c2y3);
                num = c49142Xh.A03;
                str = "type.googleapis.com/google.crypto.tink.AesSivKey";
                break;
            case 10:
                return ((C2XH) c2xr).A00;
            case 11:
                C2X0 c2x0 = (C2X0) c2xr;
                C49172Xk c49172Xk = C49172Xk.DEFAULT_INSTANCE;
                Integer num5 = C1VU.A0W;
                C2V2 c2v216 = (C2V2) c49172Xk.A0B(num5);
                C49212Xo c49212Xo = c2x0.A00;
                C2V2 c2v217 = (C2V2) C2YI.DEFAULT_INSTANCE.A0B(num5);
                int i3 = c49212Xo.A01;
                c2v217.A03();
                ((C2YI) c2v217.A00).tagSize_ = i3;
                C2YI c2yi = (C2YI) c2v217.A01();
                c2v216.A03();
                C49172Xk c49172Xk2 = (C49172Xk) c2v216.A00;
                c2yi.getClass();
                c49172Xk2.params_ = c2yi;
                c49172Xk2.bitField0_ |= 1;
                byte[] bArrA0010 = c2x0.A02.A00.A00();
                C41611zA c41611zAA0110 = AbstractC41601z9.A01(bArrA0010, 0, bArrA0010.length);
                c2v216.A03();
                ((C49172Xk) c2v216.A00).keyValue_ = c41611zAA0110;
                c41611zAA09 = c2v216.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                enumC48962WmA01 = AbstractC49162Xj.A01(c49212Xo.A02);
                num = c2x0.A03;
                str = "type.googleapis.com/google.crypto.tink.AesCmacKey";
                break;
            case 12:
                C2Wz c2Wz = (C2Wz) c2xr;
                C2V2 c2v218 = (C2V2) C2Z7.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                C49222Xp c49222Xp = c2Wz.A00;
                C2Z5 c2z5A00 = C2Z0.A00(c49222Xp);
                c2v218.A03();
                C2Z7 c2z73 = (C2Z7) c2v218.A00;
                c2z5A00.getClass();
                c2z73.params_ = c2z5A00;
                c2z73.bitField0_ |= 1;
                byte[] bArrA0011 = c2Wz.A02.A00.A00();
                C41611zA c41611zAA0111 = AbstractC41601z9.A01(bArrA0011, 0, bArrA0011.length);
                c2v218.A03();
                ((C2Z7) c2v218.A00).keyValue_ = c41611zAA0111;
                c41611zAA09 = c2v218.A01().A09();
                enumC48952Wl = EnumC48952Wl.SYMMETRIC;
                C49552Zi<EnumC48962Wm, C2Y1> c49552Zi = C2Z0.A01;
                C2Y1 c2y1 = c49222Xp.A03;
                Enum r2 = (Enum) c49552Zi.A00.get(c2y1);
                if (r2 == null) {
                    throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to convert object enum: ", c2y1));
                }
                enumC48962WmA01 = (EnumC48962Wm) r2;
                num = c2Wz.A03;
                str = "type.googleapis.com/google.crypto.tink.HmacKey";
                break;
            default:
                return null;
        }
        return C48992Wp.A00(enumC48952Wl, enumC48962WmA01, c41611zAA09, num, str);
    }

    public final C2Y9 A03(C2YE c2ye) throws GeneralSecurityException {
        C48932Wj c48932Wj;
        EnumC48962Wm enumC48962WmA01;
        C49112Xe c49112Xe = this.A00.get();
        C49032Wt c49032Wt = new C49032Wt(c2ye.getClass(), C49062Wx.class);
        Map<C49032Wt, C49272Xu<?, ?>> map = c49112Xe.A03;
        if (!map.containsKey(c49032Wt)) {
            StringBuilder sb = new StringBuilder("No Key Format serializer for ");
            sb.append(c49032Wt);
            sb.append(" available");
            throw new GeneralSecurityException(sb.toString());
        }
        switch (((C30581dU) map.get(c49032Wt).A01).$t) {
            case 0:
                C49242Xr c49242Xr = (C49242Xr) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.KmsAeadKey");
                C2V2 c2v2 = (C2V2) C49432Ys.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                String str = c49242Xr.A01;
                c2v2.A03();
                C49432Ys c49432Ys = (C49432Ys) c2v2.A00;
                str.getClass();
                c49432Ys.keyUri_ = str;
                c48932Wj.A05(c2v2.A01().A09());
                C2Y8 c2y8 = c49242Xr.A00;
                if (!C2Y8.A02.equals(c2y8)) {
                    if (!C2Y8.A01.equals(c2y8)) {
                        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", c2y8));
                    }
                    enumC48962WmA01 = EnumC48962Wm.RAW;
                    c48932Wj.A04(enumC48962WmA01);
                    C48912Wh c48912Wh = (C48912Wh) c48932Wj.A01();
                    return new C49062Wx(c48912Wh, AbstractC41801zT.A01(c48912Wh.typeUrl_));
                }
                enumC48962WmA01 = EnumC48962Wm.TINK;
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh2 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh2, AbstractC41801zT.A01(c48912Wh2.typeUrl_));
            case 1:
                C2YL c2yl = (C2YL) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey");
                c48932Wj.A05(C2YO.A01(c2yl).A09());
                C2YM c2ym = c2yl.A01;
                if (!C2YM.A02.equals(c2ym)) {
                    if (!C2YM.A01.equals(c2ym)) {
                        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", c2ym));
                    }
                    enumC48962WmA01 = EnumC48962Wm.RAW;
                    c48932Wj.A04(enumC48962WmA01);
                    C48912Wh c48912Wh22 = (C48912Wh) c48932Wj.A01();
                    return new C49062Wx(c48912Wh22, AbstractC41801zT.A01(c48912Wh22.typeUrl_));
                }
                enumC48962WmA01 = EnumC48962Wm.TINK;
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh222, AbstractC41801zT.A01(c48912Wh222.typeUrl_));
            case 2:
                C2ZN c2zn = (C2ZN) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey");
                C2ZH c2zh = C2ZH.DEFAULT_INSTANCE;
                Integer num = C1VU.A0W;
                C2V2 c2v22 = (C2V2) c2zh.A0B(num);
                C2V2 c2v23 = (C2V2) C2ZF.DEFAULT_INSTANCE.A0B(num);
                C2V2 c2v24 = (C2V2) C2ZW.DEFAULT_INSTANCE.A0B(num);
                int i = c2zn.A02;
                c2v24.A03();
                ((C2ZW) c2v24.A00).ivSize_ = i;
                C2ZW c2zw = (C2ZW) c2v24.A01();
                c2v23.A03();
                C2ZF c2zf = (C2ZF) c2v23.A00;
                c2zw.getClass();
                c2zf.params_ = c2zw;
                c2zf.bitField0_ |= 1;
                int i2 = c2zn.A00;
                c2v23.A03();
                ((C2ZF) c2v23.A00).keySize_ = i2;
                C2ZF c2zf2 = (C2ZF) c2v23.A01();
                c2v22.A03();
                C2ZH c2zh2 = (C2ZH) c2v22.A00;
                c2zf2.getClass();
                c2zh2.aesCtrKeyFormat_ = c2zf2;
                c2zh2.bitField0_ |= 1;
                C2V2 c2v25 = (C2V2) C2ZA.DEFAULT_INSTANCE.A0B(num);
                C2Z5 c2z5A01 = C2Z1.A01(c2zn);
                c2v25.A03();
                C2ZA c2za = (C2ZA) c2v25.A00;
                c2z5A01.getClass();
                c2za.params_ = c2z5A01;
                c2za.bitField0_ |= 1;
                int i3 = c2zn.A01;
                c2v25.A03();
                ((C2ZA) c2v25.A00).keySize_ = i3;
                C2ZA c2za2 = (C2ZA) c2v25.A01();
                c2v22.A03();
                C2ZH c2zh3 = (C2ZH) c2v22.A00;
                c2za2.getClass();
                c2zh3.hmacKeyFormat_ = c2za2;
                c2zh3.bitField0_ |= 2;
                c48932Wj.A05(c2v22.A01().A09());
                enumC48962WmA01 = C2Z1.A02(c2zn.A05);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh2222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh2222, AbstractC41801zT.A01(c48912Wh2222.typeUrl_));
            case 3:
                C2ZT c2zt = (C2ZT) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.AesEaxKey");
                C2V2 c2v26 = (C2V2) C2ZE.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                C2ZV c2zvA00 = C2Yz.A00(c2zt);
                c2v26.A03();
                C2ZE c2ze = (C2ZE) c2v26.A00;
                c2zvA00.getClass();
                c2ze.params_ = c2zvA00;
                c2ze.bitField0_ |= 1;
                int i4 = c2zt.A01;
                c2v26.A03();
                ((C2ZE) c2v26.A00).keySize_ = i4;
                c48932Wj.A05(c2v26.A01().A09());
                enumC48962WmA01 = C2Yz.A01(c2zt.A03);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh22222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh22222, AbstractC41801zT.A01(c48912Wh22222.typeUrl_));
            case 4:
                C2ZS c2zs = (C2ZS) c2ye;
                C2Z2.A01(c2zs);
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.AesGcmKey");
                C2V2 c2v27 = (C2V2) C2ZO.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                int i5 = c2zs.A01;
                c2v27.A03();
                ((C2ZO) c2v27.A00).keySize_ = i5;
                c48932Wj.A05(c2v27.A01().A09());
                enumC48962WmA01 = C2Z2.A00(c2zs.A03);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh222222, AbstractC41801zT.A01(c48912Wh222222.typeUrl_));
            case 5:
                C49482Zb c49482Zb = (C49482Zb) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.AesGcmSivKey");
                C2V2 c2v28 = (C2V2) C2ZM.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                int i6 = c49482Zb.A00;
                c2v28.A03();
                ((C2ZM) c2v28.A00).keySize_ = i6;
                c48932Wj.A05(c2v28.A01().A09());
                enumC48962WmA01 = C2Yy.A00(c49482Zb.A01);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh2222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh2222222, AbstractC41801zT.A01(c48912Wh2222222.typeUrl_));
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key");
                c48932Wj.A05(C2ZX.DEFAULT_INSTANCE.A09());
                enumC48962WmA01 = C2Yx.A00(((C49572Zk) c2ye).A00);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh22222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh22222222, AbstractC41801zT.A01(c48912Wh22222222.typeUrl_));
            case 7:
                C49492Zc c49492Zc = (C49492Zc) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.XAesGcmKey");
                C2ZC c2zc = C2ZC.DEFAULT_INSTANCE;
                Integer num2 = C1VU.A0W;
                C2V2 c2v29 = (C2V2) c2zc.A0B(num2);
                C2V2 c2v210 = (C2V2) C2ZU.DEFAULT_INSTANCE.A0B(num2);
                int i7 = c49492Zc.A00;
                c2v210.A03();
                ((C2ZU) c2v210.A00).saltSize_ = i7;
                C2ZU c2zu = (C2ZU) c2v210.A01();
                c2v29.A03();
                C2ZC c2zc2 = (C2ZC) c2v29.A00;
                c2zu.getClass();
                c2zc2.params_ = c2zu;
                c2zc2.bitField0_ |= 1;
                c48932Wj.A05(c2v29.A01().A09());
                C49912aI c49912aI = c49492Zc.A01;
                if (!AbstractC006402v.A00(c49912aI, C49912aI.A02)) {
                    if (!AbstractC006402v.A00(c49912aI, C49912aI.A01)) {
                        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", c49912aI));
                    }
                    enumC48962WmA01 = EnumC48962Wm.RAW;
                    c48932Wj.A04(enumC48962WmA01);
                    C48912Wh c48912Wh222222222 = (C48912Wh) c48932Wj.A01();
                    return new C49062Wx(c48912Wh222222222, AbstractC41801zT.A01(c48912Wh222222222.typeUrl_));
                }
                enumC48962WmA01 = EnumC48962Wm.TINK;
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh2222222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh2222222222, AbstractC41801zT.A01(c48912Wh2222222222.typeUrl_));
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key");
                c48932Wj.A05(C2ZP.DEFAULT_INSTANCE.A09());
                enumC48962WmA01 = AbstractC49452Yu.A00(((C49562Zj) c2ye).A00);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh22222222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh22222222222, AbstractC41801zT.A01(c48912Wh22222222222.typeUrl_));
            case 9:
                C49232Xq c49232Xq = (C49232Xq) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.AesSivKey");
                C2V2 c2v211 = (C2V2) C49202Xn.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                int i8 = c49232Xq.A00;
                c2v211.A03();
                ((C49202Xn) c2v211.A00).keySize_ = i8;
                c48932Wj.A05(c2v211.A01().A09());
                C2Y3 c2y3 = c49232Xq.A01;
                Map<C2Y3, EnumC48962Wm> map2 = AbstractC49152Xi.A05;
                if (!map2.containsKey(c2y3)) {
                    StringBuilder sb2 = new StringBuilder("Unable to serialize variant: ");
                    sb2.append(c2y3);
                    throw new GeneralSecurityException(sb2.toString());
                }
                enumC48962WmA01 = map2.get(c2y3);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh222222222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh222222222222, AbstractC41801zT.A01(c48912Wh222222222222.typeUrl_));
            case 10:
                C49212Xo c49212Xo = (C49212Xo) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.AesCmacKey");
                C49192Xm c49192Xm = C49192Xm.DEFAULT_INSTANCE;
                Integer num3 = C1VU.A0W;
                C2V2 c2v212 = (C2V2) c49192Xm.A0B(num3);
                C2V2 c2v213 = (C2V2) C2YI.DEFAULT_INSTANCE.A0B(num3);
                int i9 = c49212Xo.A01;
                c2v213.A03();
                ((C2YI) c2v213.A00).tagSize_ = i9;
                C2YI c2yi = (C2YI) c2v213.A01();
                c2v212.A03();
                C49192Xm c49192Xm2 = (C49192Xm) c2v212.A00;
                c2yi.getClass();
                c49192Xm2.params_ = c2yi;
                c49192Xm2.bitField0_ |= 1;
                int i10 = c49212Xo.A00;
                c2v212.A03();
                ((C49192Xm) c2v212.A00).keySize_ = i10;
                c48932Wj.A05(c2v212.A01().A09());
                enumC48962WmA01 = AbstractC49162Xj.A01(c49212Xo.A02);
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh2222222222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh2222222222222, AbstractC41801zT.A01(c48912Wh2222222222222.typeUrl_));
            case 11:
                C49222Xp c49222Xp = (C49222Xp) c2ye;
                c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                c48932Wj.A06("type.googleapis.com/google.crypto.tink.HmacKey");
                C2V2 c2v214 = (C2V2) C2ZA.DEFAULT_INSTANCE.A0B(C1VU.A0W);
                C2Z5 c2z5A00 = C2Z0.A00(c49222Xp);
                c2v214.A03();
                C2ZA c2za3 = (C2ZA) c2v214.A00;
                c2z5A00.getClass();
                c2za3.params_ = c2z5A00;
                c2za3.bitField0_ |= 1;
                int i11 = c49222Xp.A00;
                c2v214.A03();
                ((C2ZA) c2v214.A00).keySize_ = i11;
                c48932Wj.A05(c2v214.A01().A09());
                C49552Zi<EnumC48962Wm, C2Y1> c49552Zi = C2Z0.A01;
                C2Y1 c2y1 = c49222Xp.A03;
                Enum r0 = (Enum) c49552Zi.A00.get(c2y1);
                if (r0 == null) {
                    throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to convert object enum: ", c2y1));
                }
                enumC48962WmA01 = (EnumC48962Wm) r0;
                c48932Wj.A04(enumC48962WmA01);
                C48912Wh c48912Wh22222222222222 = (C48912Wh) c48932Wj.A01();
                return new C49062Wx(c48912Wh22222222222222, AbstractC41801zT.A01(c48912Wh22222222222222.typeUrl_));
            default:
                return null;
        }
    }

    public final synchronized <SerializationT extends C2Y9> void A04(C49302Xx<SerializationT> parser) {
        AtomicReference<C49112Xe> atomicReference = this.A00;
        C49112Xe c49112Xe = atomicReference.get();
        HashMap map = new HashMap(c49112Xe.A01);
        HashMap map2 = new HashMap(c49112Xe.A00);
        HashMap map3 = new HashMap(c49112Xe.A03);
        HashMap map4 = new HashMap(c49112Xe.A02);
        C49012Wr c49012Wr = new C49012Wr(parser.A00, C48992Wp.class);
        if (map2.containsKey(c49012Wr)) {
            Object obj = map2.get(c49012Wr);
            if (!obj.equals(parser) || !parser.equals(obj)) {
                StringBuilder sb = new StringBuilder("Attempt to register non-equal parser for already existing object of type: ");
                sb.append(c49012Wr);
                throw new GeneralSecurityException(sb.toString());
            }
        } else {
            map2.put(c49012Wr, parser);
        }
        atomicReference.set(new C49112Xe(map2, map, map4, map3));
    }

    public final synchronized <KeyT extends C2XR, SerializationT extends C2Y9> void A05(C49282Xv<KeyT, SerializationT> serializer) {
        AtomicReference<C49112Xe> atomicReference = this.A00;
        C49112Xe c49112Xe = atomicReference.get();
        HashMap map = new HashMap(c49112Xe.A01);
        HashMap map2 = new HashMap(c49112Xe.A00);
        HashMap map3 = new HashMap(c49112Xe.A03);
        HashMap map4 = new HashMap(c49112Xe.A02);
        C49032Wt c49032Wt = new C49032Wt(serializer.A00, C48992Wp.class);
        if (map.containsKey(c49032Wt)) {
            Object obj = map.get(c49032Wt);
            if (!obj.equals(serializer) || !serializer.equals(obj)) {
                StringBuilder sb = new StringBuilder("Attempt to register non-equal serializer for already existing object of type: ");
                sb.append(c49032Wt);
                throw new GeneralSecurityException(sb.toString());
            }
        } else {
            map.put(c49032Wt, serializer);
        }
        atomicReference.set(new C49112Xe(map2, map, map4, map3));
    }

    public final synchronized <SerializationT extends C2Y9> void A06(C49292Xw<SerializationT> parser) {
        AtomicReference<C49112Xe> atomicReference = this.A00;
        C49112Xe c49112Xe = atomicReference.get();
        HashMap map = new HashMap(c49112Xe.A01);
        HashMap map2 = new HashMap(c49112Xe.A00);
        HashMap map3 = new HashMap(c49112Xe.A03);
        HashMap map4 = new HashMap(c49112Xe.A02);
        C49012Wr c49012Wr = new C49012Wr(parser.A00, C49062Wx.class);
        if (map4.containsKey(c49012Wr)) {
            Object obj = map4.get(c49012Wr);
            if (!obj.equals(parser) || !parser.equals(obj)) {
                StringBuilder sb = new StringBuilder("Attempt to register non-equal parser for already existing object of type: ");
                sb.append(c49012Wr);
                throw new GeneralSecurityException(sb.toString());
            }
        } else {
            map4.put(c49012Wr, parser);
        }
        atomicReference.set(new C49112Xe(map2, map, map4, map3));
    }

    public final synchronized <ParametersT extends C2YE, SerializationT extends C2Y9> void A07(C49272Xu<ParametersT, SerializationT> serializer) {
        AtomicReference<C49112Xe> atomicReference = this.A00;
        C49112Xe c49112Xe = atomicReference.get();
        HashMap map = new HashMap(c49112Xe.A01);
        HashMap map2 = new HashMap(c49112Xe.A00);
        HashMap map3 = new HashMap(c49112Xe.A03);
        HashMap map4 = new HashMap(c49112Xe.A02);
        C49032Wt c49032Wt = new C49032Wt(serializer.A00, C49062Wx.class);
        if (map3.containsKey(c49032Wt)) {
            Object obj = map3.get(c49032Wt);
            if (!obj.equals(serializer) || !serializer.equals(obj)) {
                StringBuilder sb = new StringBuilder("Attempt to register non-equal serializer for already existing object of type: ");
                sb.append(c49032Wt);
                throw new GeneralSecurityException(sb.toString());
            }
        } else {
            map3.put(c49032Wt, serializer);
        }
        atomicReference.set(new C49112Xe(map2, map, map4, map3));
    }
}
