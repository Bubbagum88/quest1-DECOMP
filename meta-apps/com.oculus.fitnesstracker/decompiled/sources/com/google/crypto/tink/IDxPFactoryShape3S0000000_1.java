package com.google.crypto.tink;

import X.AbstractC16221Fz;
import X.C06910gm;
import X.C15971Fa;
import X.C15991Fc;
import X.C16141Fr;
import X.C16171Fu;
import X.C16241Ge;
import X.C16251Gf;
import X.C16261Gg;
import X.C16281Gi;
import X.C16301Gk;
import X.C16311Gl;
import X.C16321Gm;
import X.C16351Gp;
import X.C16371Gr;
import X.C16391Gt;
import X.C16421Gw;
import X.C1CK;
import X.C1F0;
import X.C1F2;
import X.C1F7;
import X.C1FC;
import X.C1FD;
import X.C1G3;
import X.C1GJ;
import X.C1GO;
import X.C1GR;
import X.C1Gx;
import X.InterfaceC15911Er;
import X.InterfaceC15921Es;
import X.InterfaceC16011Fe;
import X.InterfaceC16031Fg;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.spec.AlgorithmParameterSpec;
import java.util.Arrays;
import java.util.Collection;
import javax.crypto.AEADBadTagException;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* loaded from: classes2.dex */
public class IDxPFactoryShape3S0000000_1 extends C1F2 {
    public final int A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public IDxPFactoryShape3S0000000_1(int r2) {
        /*
            r1 = this;
            r1.A00 = r2
            switch(r2) {
                case 0: goto Lb;
                case 1: goto Le;
                case 2: goto Lb;
                case 3: goto Lb;
                case 4: goto Lb;
                case 5: goto Lb;
                case 6: goto Lb;
                case 7: goto Lb;
                case 8: goto Lb;
                case 9: goto L11;
                default: goto L5;
            }
        L5:
            java.lang.Class<X.1Fe> r0 = X.InterfaceC16011Fe.class
        L7:
            r1.<init>(r0)
            return
        Lb:
            java.lang.Class<X.1Er> r0 = X.InterfaceC15911Er.class
            goto L7
        Le:
            java.lang.Class<X.1Fg> r0 = X.InterfaceC16031Fg.class
            goto L7
        L11:
            java.lang.Class<X.1Es> r0 = X.InterfaceC15921Es.class
            goto L7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.crypto.tink.IDxPFactoryShape3S0000000_1.<init>(int):void");
    }

    @Override // X.C1F2
    public final /* bridge */ /* synthetic */ Object A00(Object key) {
        String str;
        switch (this.A00) {
            case 0:
                C16321Gm c16321Gm = (C16321Gm) key;
                C16301Gk c16301Gk = new C16301Gk();
                C16311Gl c16311Gl = c16321Gm.aesCtrKey_;
                if (c16311Gl == null) {
                    c16311Gl = C16311Gl.DEFAULT_INSTANCE;
                }
                final InterfaceC16031Fg interfaceC16031Fg = (InterfaceC16031Fg) c16301Gk.A03(c16311Gl, InterfaceC16031Fg.class);
                C16251Gf c16251Gf = new C16251Gf();
                C16261Gg c16261Gg = c16321Gm.hmacKey_;
                if (c16261Gg == null) {
                    c16261Gg = C16261Gg.DEFAULT_INSTANCE;
                }
                final InterfaceC16011Fe interfaceC16011Fe = (InterfaceC16011Fe) c16251Gf.A03(c16261Gg, InterfaceC16011Fe.class);
                C16261Gg c16261Gg2 = c16321Gm.hmacKey_;
                if (c16261Gg2 == null) {
                    c16261Gg2 = C16261Gg.DEFAULT_INSTANCE;
                }
                C16281Gi c16281Gi = c16261Gg2.params_;
                if (c16281Gi == null) {
                    c16281Gi = C16281Gi.DEFAULT_INSTANCE;
                }
                final int i = c16281Gi.tagSize_;
                return new InterfaceC15911Er(interfaceC16011Fe, interfaceC16031Fg, i) { // from class: X.1Ff
                    public final int A00;
                    public final InterfaceC16011Fe A01;
                    public final InterfaceC16031Fg A02;

                    @Override // X.InterfaceC15911Er
                    public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
                        int length = ciphertext.length;
                        int i2 = this.A00;
                        if (length < i2) {
                            throw C06910gm.A0w("ciphertext too short");
                        }
                        int i3 = length - i2;
                        byte[] copyOfRange = Arrays.copyOfRange(ciphertext, 0, i3);
                        byte[] copyOfRange2 = Arrays.copyOfRange(ciphertext, i3, length);
                        if (associatedData == null) {
                            associatedData = new byte[0];
                        }
                        ByteBuffer allocate = ByteBuffer.allocate(8);
                        allocate.putLong(associatedData.length * 8);
                        this.A01.A8K(copyOfRange2, C1G6.A03(associatedData, copyOfRange, Arrays.copyOf(allocate.array(), 8)));
                        return this.A02.A21(copyOfRange);
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
                        byte[] A2G = this.A02.A2G(plaintext);
                        if (associatedData == null) {
                            associatedData = new byte[0];
                        }
                        ByteBuffer allocate = ByteBuffer.allocate(8);
                        allocate.putLong(associatedData.length * 8);
                        return C1G6.A03(A2G, this.A01.A1m(C1G6.A03(associatedData, A2G, Arrays.copyOf(allocate.array(), 8))));
                    }

                    {
                        this.A02 = interfaceC16031Fg;
                        this.A01 = interfaceC16011Fe;
                        this.A00 = i;
                    }
                };
            case 1:
                C16311Gl c16311Gl2 = (C16311Gl) key;
                final byte[] A04 = c16311Gl2.keyValue_.A04();
                C16351Gp c16351Gp = c16311Gl2.params_;
                if (c16351Gp == null) {
                    c16351Gp = C16351Gp.DEFAULT_INSTANCE;
                }
                final int i2 = c16351Gp.ivSize_;
                return new InterfaceC16031Fg(i2, A04) { // from class: X.1G4
                    public static final ThreadLocal A03 = new ThreadLocal() { // from class: X.1GA
                        @Override // java.lang.ThreadLocal
                        public final /* bridge */ /* synthetic */ Object initialValue() {
                            try {
                                return C1J8.A02.A00("AES/CTR/NoPadding");
                            } catch (GeneralSecurityException e) {
                                throw new IllegalStateException(e);
                            }
                        }
                    };
                    public final int A00;
                    public final int A01;
                    public final SecretKeySpec A02;

                    @Override // X.InterfaceC16031Fg
                    public final byte[] A21(final byte[] ciphertext) {
                        int length = ciphertext.length;
                        int i3 = this.A01;
                        if (length < i3) {
                            throw C06910gm.A0w("ciphertext too short");
                        }
                        byte[] bArr = new byte[i3];
                        System.arraycopy(ciphertext, 0, bArr, 0, i3);
                        int i4 = length - i3;
                        byte[] bArr2 = new byte[i4];
                        A00(ciphertext, bArr2, bArr, i3, i4, 0, false);
                        return bArr2;
                    }

                    @Override // X.InterfaceC16031Fg
                    public final byte[] A2G(final byte[] plaintext) {
                        int length = plaintext.length;
                        int i3 = this.A01;
                        int i4 = Integer.MAX_VALUE - i3;
                        if (length > i4) {
                            throw C06910gm.A0w(C000200j.A0C("plaintext length can not exceed ", i4));
                        }
                        byte[] bArr = new byte[length + i3];
                        byte[] A00 = C1DG.A00(i3);
                        System.arraycopy(A00, 0, bArr, 0, i3);
                        A00(plaintext, bArr, A00, 0, length, i3, true);
                        return bArr;
                    }

                    private void A00(final byte[] input, byte[] inputOffset, byte[] inputLen, int output, int outputOffset, final int iv, boolean encrypt) {
                        Cipher cipher = (Cipher) A03.get();
                        byte[] bArr = new byte[this.A00];
                        System.arraycopy(inputLen, 0, bArr, 0, this.A01);
                        cipher.init(encrypt ? 1 : 2, this.A02, new IvParameterSpec(bArr));
                        if (cipher.doFinal(input, output, outputOffset, inputOffset, iv) != outputOffset) {
                            throw C06910gm.A0w("stored output's length does not match input's length");
                        }
                    }

                    {
                        C16081Fl.A01(A04.length);
                        this.A02 = new SecretKeySpec(A04, "AES");
                        int blockSize = ((Cipher) A03.get()).getBlockSize();
                        this.A00 = blockSize;
                        if (i2 < 12 || i2 > blockSize) {
                            throw C06910gm.A0w("invalid IV size");
                        }
                        this.A01 = i2;
                    }
                };
            case 2:
                C16391Gt c16391Gt = (C16391Gt) key;
                final byte[] A042 = c16391Gt.keyValue_.A04();
                C16421Gw c16421Gw = c16391Gt.params_;
                if (c16421Gw == null) {
                    c16421Gw = C16421Gw.DEFAULT_INSTANCE;
                }
                final int i3 = c16421Gw.ivSize_;
                return new InterfaceC15911Er(i3, A042) { // from class: X.1G2
                    public final byte[] A00;
                    public final byte[] A01;
                    public final int A02;
                    public final SecretKeySpec A03;
                    public static final ThreadLocal A05 = new ThreadLocal() { // from class: X.1GE
                        @Override // java.lang.ThreadLocal
                        public final /* bridge */ /* synthetic */ Object initialValue() {
                            try {
                                return C1J8.A02.A00("AES/ECB/NOPADDING");
                            } catch (GeneralSecurityException e) {
                                throw new IllegalStateException(e);
                            }
                        }
                    };
                    public static final ThreadLocal A04 = new ThreadLocal() { // from class: X.1GF
                        @Override // java.lang.ThreadLocal
                        public final /* bridge */ /* synthetic */ Object initialValue() {
                            try {
                                return C1J8.A02.A00("AES/CTR/NOPADDING");
                            } catch (GeneralSecurityException e) {
                                throw new IllegalStateException(e);
                            }
                        }
                    };

                    private byte[] A00(Cipher ecb, byte[] tag, final int data, int offset, int length) {
                        byte[] copyOf;
                        byte[] bArr;
                        byte[] bArr2 = new byte[16];
                        bArr2[15] = (byte) data;
                        if (length == 0) {
                            byte[] bArr3 = this.A00;
                            bArr = new byte[16];
                            int i4 = 0;
                            do {
                                bArr[i4] = (byte) (bArr2[i4] ^ bArr3[i4]);
                                i4++;
                            } while (i4 < 16);
                        } else {
                            byte[] doFinal = ecb.doFinal(bArr2);
                            int i5 = 0;
                            while (length - i5 > 16) {
                                int i6 = 0;
                                do {
                                    doFinal[i6] = (byte) (doFinal[i6] ^ tag[(offset + i5) + i6]);
                                    i6++;
                                } while (i6 < 16);
                                doFinal = ecb.doFinal(doFinal);
                                i5 += 16;
                            }
                            byte[] copyOfRange = Arrays.copyOfRange(tag, i5 + offset, offset + length);
                            int length2 = copyOfRange.length;
                            if (length2 == 16) {
                                byte[] bArr4 = this.A00;
                                copyOf = new byte[length2];
                                int i7 = 0;
                                do {
                                    copyOf[i7] = (byte) (copyOfRange[i7] ^ bArr4[i7]);
                                    i7++;
                                } while (i7 < length2);
                            } else {
                                copyOf = Arrays.copyOf(this.A01, 16);
                                for (int i8 = 0; i8 < length2; i8++) {
                                    copyOf[i8] = (byte) (copyOf[i8] ^ copyOfRange[i8]);
                                }
                                copyOf[length2] = (byte) (copyOf[length2] ^ 128);
                            }
                            int length3 = doFinal.length;
                            bArr = new byte[length3];
                            for (int i9 = 0; i9 < length3; i9++) {
                                bArr[i9] = (byte) (doFinal[i9] ^ copyOf[i9]);
                            }
                        }
                        return ecb.doFinal(bArr);
                    }

                    public static byte[] A01(final byte[] block) {
                        int i4;
                        byte[] bArr = new byte[16];
                        int i5 = 0;
                        do {
                            i4 = i5 + 1;
                            bArr[i5] = (byte) (((block[i5] << 1) ^ ((block[i4] & 255) >>> 7)) & 255);
                            i5 = i4;
                        } while (i4 < 15);
                        bArr[15] = (byte) ((block[15] << 1) ^ ((block[0] & 128) != 0 ? 135 : 0));
                        return bArr;
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
                        byte[] bArr = associatedData;
                        int length = ciphertext.length;
                        int i4 = this.A02;
                        int i5 = (length - i4) - 16;
                        if (i5 < 0) {
                            throw C06910gm.A0w("ciphertext too short");
                        }
                        Cipher cipher = (Cipher) A05.get();
                        SecretKeySpec secretKeySpec = this.A03;
                        cipher.init(1, secretKeySpec);
                        byte[] A00 = A00(cipher, ciphertext, 0, 0, i4);
                        int i6 = 0;
                        if (associatedData == null) {
                            bArr = new byte[0];
                        }
                        byte[] A002 = A00(cipher, bArr, 1, 0, bArr.length);
                        byte[] A003 = A00(cipher, ciphertext, 2, i4, i5);
                        int i7 = length - 16;
                        byte b = 0;
                        do {
                            b = (byte) (b | (((ciphertext[i7 + i6] ^ A002[i6]) ^ A00[i6]) ^ A003[i6]));
                            i6++;
                        } while (i6 < 16);
                        if (b != 0) {
                            throw new AEADBadTagException("tag mismatch");
                        }
                        Cipher cipher2 = (Cipher) A04.get();
                        cipher2.init(1, secretKeySpec, new IvParameterSpec(A00));
                        return cipher2.doFinal(ciphertext, i4, i5);
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
                        byte[] bArr = associatedData;
                        int length = plaintext.length;
                        int i4 = this.A02;
                        if (length > (Integer.MAX_VALUE - i4) - 16) {
                            throw C06910gm.A0w("plaintext too long");
                        }
                        int i5 = length + i4;
                        byte[] bArr2 = new byte[i5 + 16];
                        byte[] A00 = C1DG.A00(i4);
                        int i6 = 0;
                        System.arraycopy(A00, 0, bArr2, 0, i4);
                        Cipher cipher = (Cipher) A05.get();
                        SecretKeySpec secretKeySpec = this.A03;
                        cipher.init(1, secretKeySpec);
                        byte[] A002 = A00(cipher, A00, 0, 0, A00.length);
                        if (associatedData == null) {
                            bArr = new byte[0];
                        }
                        byte[] A003 = A00(cipher, bArr, 1, 0, bArr.length);
                        Cipher cipher2 = (Cipher) A04.get();
                        cipher2.init(1, secretKeySpec, new IvParameterSpec(A002));
                        cipher2.doFinal(plaintext, 0, length, bArr2, i4);
                        byte[] A004 = A00(cipher, bArr2, 2, i4, length);
                        do {
                            bArr2[i5 + i6] = (byte) ((A003[i6] ^ A002[i6]) ^ A004[i6]);
                            i6++;
                        } while (i6 < 16);
                        return bArr2;
                    }

                    {
                        if (i3 != 12 && i3 != 16) {
                            throw AnonymousClass000.A0E("IV size should be either 12 or 16 bytes");
                        }
                        this.A02 = i3;
                        C16081Fl.A01(A042.length);
                        SecretKeySpec secretKeySpec = new SecretKeySpec(A042, "AES");
                        this.A03 = secretKeySpec;
                        Cipher cipher = (Cipher) A05.get();
                        cipher.init(1, secretKeySpec);
                        byte[] A01 = A01(cipher.doFinal(new byte[16]));
                        this.A00 = A01;
                        this.A01 = A01(A01);
                    }
                };
            case 3:
                final byte[] A043 = ((C16141Fr) key).keyValue_.A04();
                return new InterfaceC15911Er(A043) { // from class: X.1Fx
                    public static final ThreadLocal A01 = new ThreadLocal() { // from class: X.1GB
                        @Override // java.lang.ThreadLocal
                        public final /* bridge */ /* synthetic */ Object initialValue() {
                            try {
                                return C1J8.A02.A00("AES/GCM/NoPadding");
                            } catch (GeneralSecurityException e) {
                                throw new IllegalStateException(e);
                            }
                        }
                    };
                    public final SecretKey A00;

                    public static AlgorithmParameterSpec A00(byte[] bArr, int i4) {
                        int i5;
                        boolean z = false;
                        try {
                            Class.forName("android.app.Application", false, null);
                            z = true;
                        } catch (Exception unused) {
                        }
                        if (z) {
                            try {
                                i5 = Class.forName("android.os.Build$VERSION").getDeclaredField("SDK_INT").getInt(null);
                            } catch (ClassNotFoundException | IllegalAccessException | NoSuchFieldException unused2) {
                                i5 = -1;
                            }
                            if (i5 <= 19) {
                                return new IvParameterSpec(bArr, 0, i4);
                            }
                        }
                        return new GCMParameterSpec(128, bArr, 0, i4);
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
                        int length = ciphertext.length;
                        if (length < 28) {
                            throw C06910gm.A0w("ciphertext too short");
                        }
                        AlgorithmParameterSpec A00 = A00(ciphertext, 12);
                        ThreadLocal threadLocal = A01;
                        ((Cipher) threadLocal.get()).init(2, this.A00, A00);
                        C06920gn.A0s(threadLocal, associatedData);
                        return ((Cipher) threadLocal.get()).doFinal(ciphertext, 12, length - 12);
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
                        String str2;
                        int length = plaintext.length;
                        if (length <= 2147483619) {
                            byte[] bArr = new byte[length + 12 + 16];
                            byte[] A00 = C1DG.A00(12);
                            System.arraycopy(A00, 0, bArr, 0, 12);
                            AlgorithmParameterSpec A002 = A00(A00, A00.length);
                            ThreadLocal threadLocal = A01;
                            ((Cipher) threadLocal.get()).init(1, this.A00, A002);
                            C06920gn.A0s(threadLocal, associatedData);
                            int doFinal = ((Cipher) threadLocal.get()).doFinal(plaintext, 0, length, bArr, 12);
                            if (doFinal == length + 16) {
                                return bArr;
                            }
                            str2 = String.format("encryption failed; GCM tag must be %s bytes, but got only %s bytes", C06910gm.A1Y(16, doFinal - length));
                        } else {
                            str2 = "plaintext too long";
                        }
                        throw C06910gm.A0w(str2);
                    }

                    {
                        C16081Fl.A01(A043.length);
                        this.A00 = new SecretKeySpec(A043, "AES");
                    }
                };
            case 4:
                final byte[] A044 = ((C1GR) key).keyValue_.A04();
                return new InterfaceC15911Er(A044) { // from class: X.1Fy
                    public static final ThreadLocal A01 = new ThreadLocal() { // from class: X.1G9
                        @Override // java.lang.ThreadLocal
                        public final /* bridge */ /* synthetic */ Object initialValue() {
                            try {
                                return C1J8.A02.A00("AES/GCM-SIV/NoPadding");
                            } catch (GeneralSecurityException e) {
                                throw new IllegalStateException(e);
                            }
                        }
                    };
                    public final SecretKey A00;

                    public static AlgorithmParameterSpec A00(byte[] bArr, int i4) {
                        try {
                            Class.forName("javax.crypto.spec.GCMParameterSpec");
                            return new GCMParameterSpec(128, bArr, 0, i4);
                        } catch (ClassNotFoundException unused) {
                            boolean z = false;
                            try {
                                Class.forName("android.app.Application", false, null);
                                z = true;
                            } catch (Exception unused2) {
                            }
                            if (z) {
                                return new IvParameterSpec(bArr, 0, i4);
                            }
                            throw C06910gm.A0w("cannot use AES-GCM: javax.crypto.spec.GCMParameterSpec not found");
                        }
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
                        int length = ciphertext.length;
                        if (length < 28) {
                            throw C06910gm.A0w("ciphertext too short");
                        }
                        AlgorithmParameterSpec A00 = A00(ciphertext, 12);
                        ThreadLocal threadLocal = A01;
                        ((Cipher) threadLocal.get()).init(2, this.A00, A00);
                        C06920gn.A0s(threadLocal, associatedData);
                        return ((Cipher) threadLocal.get()).doFinal(ciphertext, 12, length - 12);
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
                        String str2;
                        int length = plaintext.length;
                        if (length <= 2147483619) {
                            byte[] bArr = new byte[length + 12 + 16];
                            byte[] A00 = C1DG.A00(12);
                            System.arraycopy(A00, 0, bArr, 0, 12);
                            AlgorithmParameterSpec A002 = A00(A00, A00.length);
                            ThreadLocal threadLocal = A01;
                            ((Cipher) threadLocal.get()).init(1, this.A00, A002);
                            C06920gn.A0s(threadLocal, associatedData);
                            int doFinal = ((Cipher) threadLocal.get()).doFinal(plaintext, 0, length, bArr, 12);
                            if (doFinal == length + 16) {
                                return bArr;
                            }
                            str2 = String.format("encryption failed; GCM tag must be %s bytes, but got only %s bytes", C06910gm.A1Y(16, doFinal - length));
                        } else {
                            str2 = "plaintext too long";
                        }
                        throw C06910gm.A0w(str2);
                    }

                    {
                        C16081Fl.A01(A044.length);
                        this.A00 = new SecretKeySpec(A044, "AES");
                    }
                };
            case 5:
                final byte[] A045 = ((C1GO) key).keyValue_.A04();
                return new AbstractC16221Fz(A045) { // from class: X.1GD
                };
            case 6:
                C1FD c1fd = ((C15991Fc) key).params_;
                if (c1fd == null) {
                    c1fd = C1FD.DEFAULT_INSTANCE;
                }
                String str2 = c1fd.keyUri_;
                return C1CK.A00(str2).A00(str2);
            case 7:
                C15971Fa c15971Fa = (C15971Fa) key;
                C1FC c1fc = c15971Fa.params_;
                if (c1fc == null) {
                    c1fc = C1FC.DEFAULT_INSTANCE;
                }
                String str3 = c1fc.kekUri_;
                final InterfaceC15911Er A00 = C1CK.A00(str3).A00(str3);
                C1FC c1fc2 = c15971Fa.params_;
                if (c1fc2 == null) {
                    c1fc2 = C1FC.DEFAULT_INSTANCE;
                }
                final C1F7 c1f7 = c1fc2.dekTemplate_;
                if (c1f7 == null) {
                    c1f7 = C1F7.DEFAULT_INSTANCE;
                }
                return new InterfaceC15911Er(A00, c1f7) { // from class: X.1Ef
                    public static final byte[] A02 = new byte[0];
                    public final InterfaceC15911Er A00;
                    public final C1F7 A01;

                    @Override // X.InterfaceC15911Er
                    public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
                        try {
                            ByteBuffer wrap = ByteBuffer.wrap(ciphertext);
                            int i4 = wrap.getInt();
                            if (i4 <= 0 || i4 > ciphertext.length - 4) {
                                throw C06910gm.A0w("invalid ciphertext");
                            }
                            byte[] bArr = new byte[i4];
                            wrap.get(bArr, 0, i4);
                            byte[] bArr2 = new byte[wrap.remaining()];
                            wrap.get(bArr2, 0, wrap.remaining());
                            byte[] A22 = this.A00.A22(bArr, A02);
                            return ((InterfaceC15911Er) C15781Ee.A01(AbstractC15371Au.A02(A22, 0, A22.length), InterfaceC15911Er.class, this.A01.typeUrl_)).A22(bArr2, associatedData);
                        } catch (IndexOutOfBoundsException | NegativeArraySizeException | BufferUnderflowException e) {
                            throw new GeneralSecurityException("invalid ciphertext", e);
                        }
                    }

                    @Override // X.InterfaceC15911Er
                    public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
                        C1EM c1em;
                        C1F7 c1f72 = this.A01;
                        synchronized (C15781Ee.class) {
                            AbstractC15821Ei abstractC15821Ei = C15781Ee.A00(c1f72.typeUrl_).A00;
                            C15811Eh c15811Eh = new C15811Eh(abstractC15821Ei, abstractC15821Ei.A01);
                            if (!AnonymousClass000.A1V(C15781Ee.A01.get(c1f72.typeUrl_))) {
                                throw C06910gm.A0w(C000200j.A0E("newKey-operation not permitted for key type ", c1f72.typeUrl_));
                            }
                            AbstractC15371Au abstractC15371Au = c1f72.value_;
                            try {
                                AbstractC15901Eq A022 = c15811Eh.A00.A02();
                                C1EM A002 = A022.A00(abstractC15371Au);
                                A022.A02(A002);
                                c1em = (C1EM) A022.A01(A002);
                            } catch (C1E0 e) {
                                throw new GeneralSecurityException(C000200j.A0E("Failures parsing proto of type ", c15811Eh.A00.A02().A00.getName()), e);
                            }
                        }
                        byte[] A87 = c1em.A87();
                        byte[] A2H = this.A00.A2H(A87, A02);
                        byte[] A2H2 = ((InterfaceC15911Er) C15781Ee.A01(AbstractC15371Au.A02(A87, 0, A87.length), InterfaceC15911Er.class, c1f72.typeUrl_)).A2H(plaintext, associatedData);
                        int length = A2H.length;
                        ByteBuffer allocate = ByteBuffer.allocate(length + 4 + A2H2.length);
                        allocate.putInt(length);
                        allocate.put(A2H);
                        allocate.put(A2H2);
                        return allocate.array();
                    }

                    {
                        this.A01 = c1f7;
                        this.A00 = A00;
                    }
                };
            case 8:
                final byte[] A046 = ((C1GJ) key).keyValue_.A04();
                return new AbstractC16221Fz(A046) { // from class: X.1GC
                };
            case 9:
                final byte[] A047 = ((C16171Fu) key).keyValue_.A04();
                return new InterfaceC15921Es(A047) { // from class: X.1G1
                    public final C1G3 A00;
                    public final byte[] A01;
                    public static final Collection A02 = Arrays.asList(64);
                    public static final byte[] A04 = new byte[16];
                    public static final byte[] A03 = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};

                    private byte[] A00(final byte[]... s) {
                        int i4;
                        byte[] A01;
                        int length = s.length;
                        C1G3 c1g3 = this.A00;
                        if (length == 0) {
                            A01 = A03;
                        } else {
                            byte[] A1l = c1g3.A1l(A04, 16);
                            int i5 = 0;
                            while (true) {
                                i4 = length - 1;
                                if (i5 >= i4) {
                                    break;
                                }
                                A1l = C1G6.A01(C1GG.A00(A1l), c1g3.A1l(s[i5] == null ? new byte[0] : s[i5], 16));
                                i5++;
                            }
                            byte[] bArr = s[i4];
                            int length2 = bArr.length;
                            if (length2 >= 16) {
                                int length3 = A1l.length;
                                if (length2 < length3) {
                                    throw AnonymousClass000.A0E("xorEnd requires a.length >= b.length");
                                }
                                int i6 = length2 - length3;
                                A01 = Arrays.copyOf(bArr, length2);
                                for (int i7 = 0; i7 < length3; i7++) {
                                    int i8 = i6 + i7;
                                    A01[i8] = (byte) (A01[i8] ^ A1l[i7]);
                                }
                            } else {
                                byte[] copyOf = Arrays.copyOf(bArr, 16);
                                copyOf[length2] = Byte.MIN_VALUE;
                                A01 = C1G6.A01(copyOf, C1GG.A00(A1l));
                            }
                        }
                        return c1g3.A1l(A01, 16);
                    }

                    @Override // X.InterfaceC15921Es
                    public final byte[] A23(final byte[] ciphertext, final byte[] associatedData) {
                        int length = ciphertext.length;
                        if (length < 16) {
                            throw C06910gm.A0w("Ciphertext too short.");
                        }
                        Cipher cipher = (Cipher) C1J8.A02.A00("AES/CTR/NoPadding");
                        byte[] copyOfRange = Arrays.copyOfRange(ciphertext, 0, 16);
                        byte[] bArr = (byte[]) copyOfRange.clone();
                        bArr[8] = (byte) (bArr[8] & Byte.MAX_VALUE);
                        bArr[12] = (byte) (bArr[12] & Byte.MAX_VALUE);
                        cipher.init(2, new SecretKeySpec(this.A01, "AES"), new IvParameterSpec(bArr));
                        byte[] copyOfRange2 = Arrays.copyOfRange(ciphertext, 16, length);
                        byte[] doFinal = cipher.doFinal(copyOfRange2);
                        if (copyOfRange2.length == 0 && doFinal == null) {
                            boolean z = false;
                            try {
                                Class.forName("android.app.Application", false, null);
                                z = true;
                            } catch (Exception unused) {
                            }
                            if (z) {
                                doFinal = new byte[0];
                            }
                        }
                        if (C1G6.A00(copyOfRange, A00(associatedData, doFinal))) {
                            return doFinal;
                        }
                        throw new AEADBadTagException("Integrity check failed.");
                    }

                    @Override // X.InterfaceC15921Es
                    public final byte[] A2I(final byte[] plaintext, final byte[] associatedData) {
                        if (plaintext.length > 2147483631) {
                            throw C06910gm.A0w("plaintext too long");
                        }
                        Cipher cipher = (Cipher) C1J8.A02.A00("AES/CTR/NoPadding");
                        byte[] A002 = A00(associatedData, plaintext);
                        byte[] bArr = (byte[]) A002.clone();
                        bArr[8] = (byte) (bArr[8] & Byte.MAX_VALUE);
                        bArr[12] = (byte) (bArr[12] & Byte.MAX_VALUE);
                        cipher.init(1, new SecretKeySpec(this.A01, "AES"), new IvParameterSpec(bArr));
                        return C1G6.A03(A002, cipher.doFinal(plaintext));
                    }

                    {
                        Collection collection = A02;
                        int length = A047.length;
                        if (!collection.contains(Integer.valueOf(length))) {
                            throw new InvalidKeyException(C000200j.A07(length, "invalid key size: ", " bytes; key must have 64 bytes"));
                        }
                        int i4 = length >> 1;
                        byte[] copyOfRange = Arrays.copyOfRange(A047, 0, i4);
                        this.A01 = Arrays.copyOfRange(A047, i4, length);
                        this.A00 = new C1G3(copyOfRange);
                    }
                };
            case 10:
                C16371Gr c16371Gr = (C16371Gr) key;
                final C1G3 c1g3 = new C1G3(c16371Gr.keyValue_.A04());
                C1Gx c1Gx = c16371Gr.params_;
                if (c1Gx == null) {
                    c1Gx = C1Gx.DEFAULT_INSTANCE;
                }
                final int i4 = c1Gx.tagSize_;
                return new InterfaceC16011Fe(c1g3, i4) { // from class: X.1G8
                    public final int A00;
                    public final C1GH A01;

                    @Override // X.InterfaceC16011Fe
                    public final byte[] A1m(byte[] data) {
                        return this.A01.A1l(data, this.A00);
                    }

                    {
                        this.A01 = c1g3;
                        this.A00 = i4;
                        if (i4 < 10) {
                            throw new InvalidAlgorithmParameterException("tag size too small, need at least 10 bytes");
                        }
                        c1g3.A1l(new byte[0], i4);
                    }

                    @Override // X.InterfaceC16011Fe
                    public final void A8K(byte[] mac, byte[] data) {
                        if (!C1G6.A00(A1m(data), mac)) {
                            throw C06910gm.A0w("invalid MAC");
                        }
                    }
                };
            default:
                C16261Gg c16261Gg3 = (C16261Gg) key;
                C16281Gi c16281Gi2 = c16261Gg3.params_;
                if (c16281Gi2 == null) {
                    c16281Gi2 = C16281Gi.DEFAULT_INSTANCE;
                }
                C1F0 forNumber = C1F0.forNumber(c16281Gi2.hash_);
                if (forNumber == null) {
                    forNumber = C1F0.UNRECOGNIZED;
                }
                SecretKeySpec secretKeySpec = new SecretKeySpec(c16261Gg3.keyValue_.A04(), "HMAC");
                C16281Gi c16281Gi3 = c16261Gg3.params_;
                if (c16281Gi3 == null) {
                    c16281Gi3 = C16281Gi.DEFAULT_INSTANCE;
                }
                final int i5 = c16281Gi3.tagSize_;
                switch (forNumber.ordinal()) {
                    case 1:
                        str = "HMACSHA1";
                        break;
                    case 2:
                    default:
                        throw C06910gm.A0w("unknown hash");
                    case 3:
                        str = "HMACSHA256";
                        break;
                    case 4:
                        str = "HMACSHA512";
                        break;
                }
                final C16241Ge c16241Ge = new C16241Ge(str, secretKeySpec);
                return new InterfaceC16011Fe(c16241Ge, i5) { // from class: X.1G8
                    public final int A00;
                    public final C1GH A01;

                    @Override // X.InterfaceC16011Fe
                    public final byte[] A1m(byte[] data) {
                        return this.A01.A1l(data, this.A00);
                    }

                    {
                        this.A01 = c16241Ge;
                        this.A00 = i5;
                        if (i5 < 10) {
                            throw new InvalidAlgorithmParameterException("tag size too small, need at least 10 bytes");
                        }
                        c16241Ge.A1l(new byte[0], i5);
                    }

                    @Override // X.InterfaceC16011Fe
                    public final void A8K(byte[] mac, byte[] data) {
                        if (!C1G6.A00(A1m(data), mac)) {
                            throw C06910gm.A0w("invalid MAC");
                        }
                    }
                };
        }
    }
}
