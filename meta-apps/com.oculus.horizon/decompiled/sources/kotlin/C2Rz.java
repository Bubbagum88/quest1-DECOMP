package kotlin;

import com.facebook.FacebookSdk;
import java.io.IOException;
import java.io.InputStream;
import java.net.SocketException;
import java.net.SocketTimeoutException;
import java.nio.ByteBuffer;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.util.Arrays;
import javax.crypto.BadPaddingException;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.spec.GCMParameterSpec;
import javax.net.ssl.SSLException;

/* renamed from: X.2Rz, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Rz {
    public final C2SC A00;
    public final C2SC A01;
    public final InputStream A02;

    private final C11312Si A01() throws C2SS, SSLException {
        try {
            C2SC c2sc = this.A00;
            if (c2sc.available() <= 0) {
                return null;
            }
            c2sc.A00();
            byte[] bArr = new byte[4];
            if (c2sc.read(bArr) < 4) {
                c2sc.reset();
                return new C11322Sj();
            }
            ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr);
            byte b = byteBufferWrap.get();
            byte[] bArr2 = new byte[3];
            byteBufferWrap.get(bArr2);
            int iA00 = C2Rf.A00(bArr2);
            if (c2sc.available() < iA00) {
                c2sc.reset();
                return new C11322Sj();
            }
            c2sc.reset();
            int i = iA00 + 4;
            final byte[] bArr3 = new byte[i];
            if (c2sc.read(bArr3) != i) {
                throw C2SS.A00(C003303x.A00(i, "Could not read handshake message of length "), (byte) 80);
            }
            byte b2 = b;
            if (b2 == 1) {
                return new C11282Sf(bArr3);
            }
            if (b2 == 2) {
                return (i < 38 || !C2Rf.A05(Arrays.copyOfRange(bArr3, 6, 38), C2SH.A07)) ? new C11312Si<byte[]>(bArr3) { // from class: X.2SU
                } : new C11312Si<byte[]>(bArr3) { // from class: X.2Sa
                };
            }
            if (b2 == 4) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2SZ
                };
            }
            if (b2 == 8) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2Sb
                };
            }
            if (b2 == 11) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2SX
                };
            }
            if (b2 == 13) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2Sc
                };
            }
            if (b2 == 15) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2SW
                };
            }
            if (b2 == 20) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2SV
                };
            }
            if (b2 == 24) {
                return new C11312Si<byte[]>(bArr3) { // from class: X.2SY
                };
            }
            throw new SSLException(C003303x.A00(b2, "Invalid handshake message type "));
        } catch (IOException e) {
            throw C2SS.A02(e);
        }
    }

    private final boolean A02() throws C2SS {
        try {
            C2SC c2sc = this.A01;
            if (c2sc.available() < 5) {
                return false;
            }
            byte[] bArr = new byte[5];
            c2sc.A00();
            int i = c2sc.read(bArr);
            if (i != 5) {
                throw C2SS.A00(C003303x.A07("read returned fewer than expected bytes ", " != ", i, 5), (byte) 80);
            }
            c2sc.reset();
            ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr);
            byte b = byteBufferWrap.get();
            short s = byteBufferWrap.getShort();
            byte[] bArr2 = new byte[2];
            byteBufferWrap.get(bArr2);
            int iA01 = C2Rf.A01(bArr2);
            if (!C1uq.A00.contains(Byte.valueOf(b)) || s != 771) {
                throw new C2SS(new SSLException(C003303x.A02("Invalid record header ", C2Rf.A03(bArr))), (byte) 10, true);
            }
            if (iA01 < 0 || iA01 > 16640) {
                throw new C2SS(new SSLException(C003303x.A02("Invalid record header ", C2Rf.A03(bArr))), (byte) 22, true);
            }
            return c2sc.available() >= iA01 + 5;
        } catch (IOException e) {
            throw C2SS.A02(e);
        }
    }

    public final C11312Si A00() throws C2SS, BadPaddingException, IllegalBlockSizeException, IOException, InvalidKeyException, InvalidAlgorithmParameterException {
        byte b;
        try {
            if (this instanceof C2S0) {
                try {
                    C11312Si c11312SiA01 = A01();
                    if (c11312SiA01 != null && !(c11312SiA01 instanceof C11322Sj)) {
                        return c11312SiA01;
                    }
                    if (!A02()) {
                        byte[] bArr = new byte[16645];
                        int i = this.A02.read(bArr);
                        if (i == -1) {
                            throw new C2SS(new SSLException("Transport layer is reached end of file."), (byte) 80, true);
                        }
                        this.A01.A1D(bArr, 0, i);
                        return new C11322Sj();
                    }
                    byte[] bArr2 = new byte[5];
                    C2SC c2sc = this.A01;
                    int i2 = c2sc.read(bArr2);
                    if (i2 != 5) {
                        throw C2SS.A00(C003303x.A07("read returned fewer than expected bytes ", " != ", i2, 5), (byte) 80);
                    }
                    ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr2);
                    byte b2 = byteBufferWrap.get();
                    byteBufferWrap.getShort();
                    byte[] bArr3 = new byte[2];
                    byteBufferWrap.get(bArr3);
                    int iA01 = C2Rf.A01(bArr3);
                    final byte[] bArr4 = new byte[iA01];
                    int i3 = c2sc.read(bArr4);
                    if (i3 != iA01) {
                        throw C2SS.A00(C003303x.A07("read returned fewer than expected bytes ", " != ", i3, iA01), (byte) 80);
                    }
                    if (b2 == 20) {
                        return new C11322Sj();
                    }
                    switch (b2) {
                        case 21:
                            return new C11312Si<byte[]>(bArr4) { // from class: X.2Sh
                            };
                        case 22:
                            this.A00.A1D(bArr4, 0, iA01);
                            return A01();
                        case 23:
                            if (this.A00.available() > 0) {
                                throw C2SS.A00("App data and handshake messages cannot interleave", (byte) 10);
                            }
                            return new C11312Si<byte[]>(bArr4) { // from class: X.2Se
                            };
                        default:
                            throw C2SS.A00(C003303x.A00(b2, "Received Message with invalid type "), (byte) 10);
                    }
                } catch (SocketException | SocketTimeoutException e) {
                    throw new C2SS(new SSLException(e), (byte) 80, true);
                }
            }
            C2Ry c2Ry = (C2Ry) this;
            try {
                C11312Si c11312SiA012 = c2Ry.A01();
                if (c11312SiA012 != null && !(c11312SiA012 instanceof C11322Sj)) {
                    return c11312SiA012;
                }
                if (!c2Ry.A02()) {
                    byte[] bArr5 = new byte[16645];
                    int i4 = c2Ry.A02.read(bArr5);
                    if (i4 == -1) {
                        throw new C2SS(new SSLException("Transport layer is reached end of file."), (byte) 80, true);
                    }
                    ((C2Rz) c2Ry).A01.A1D(bArr5, 0, i4);
                    return new C11322Sj();
                }
                byte[] bArr6 = new byte[5];
                C2SC c2sc2 = ((C2Rz) c2Ry).A01;
                int i5 = c2sc2.read(bArr6);
                if (i5 != 5) {
                    throw C2SS.A00(C003303x.A07("read returned fewer than expected bytes ", " != ", i5, 5), (byte) 80);
                }
                ByteBuffer byteBufferWrap2 = ByteBuffer.wrap(bArr6);
                byte b3 = byteBufferWrap2.get();
                byteBufferWrap2.getShort();
                byte[] bArr7 = new byte[2];
                byteBufferWrap2.get(bArr7);
                int iA012 = C2Rf.A01(bArr7);
                if (b3 != 23 && b3 != 20) {
                    throw C2SS.A00(C003303x.A00(b3, "Invalid content type "), (byte) 47);
                }
                byte[] bArr8 = new byte[iA012];
                int i6 = c2sc2.read(bArr8);
                if (i6 != iA012) {
                    throw C2SS.A00(C003303x.A07("read returned fewer than expected bytes ", " != ", i6, iA012), (byte) 80);
                }
                if (b3 == 20) {
                    return new C11322Sj();
                }
                C07400oW c07400oW = c2Ry.A01;
                try {
                    c07400oW.A00.init(2, c07400oW.A01, new GCMParameterSpec(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE, C07400oW.A00(c07400oW.A02, c2Ry.A00)));
                    c07400oW.A00.updateAAD(bArr6);
                    byte[] bArrDoFinal = c07400oW.A00.doFinal(bArr8, 0, iA012);
                    c2Ry.A00++;
                    int length = bArrDoFinal.length;
                    do {
                        length--;
                        b = bArrDoFinal[length];
                    } while (b == 0);
                    final byte[] bArrCopyOfRange = Arrays.copyOfRange(bArrDoFinal, 0, length);
                    if (b == 20) {
                        return new C11322Sj();
                    }
                    switch (b) {
                        case 21:
                            return new C11312Si<byte[]>(bArrCopyOfRange) { // from class: X.2Sh
                            };
                        case 22:
                            ((C2Rz) c2Ry).A00.A1D(bArrCopyOfRange, 0, bArrCopyOfRange.length);
                            return c2Ry.A01();
                        case 23:
                            if (((C2Rz) c2Ry).A00.available() > 0) {
                                throw C2SS.A00("App data and handshake messages cannot interleave", (byte) 10);
                            }
                            return new C11312Si<byte[]>(bArrCopyOfRange) { // from class: X.2Se
                            };
                        default:
                            throw C2SS.A00(C003303x.A00(b, "Invalid content type "), (byte) 10);
                    }
                } catch (InvalidAlgorithmParameterException | InvalidKeyException | BadPaddingException | IllegalBlockSizeException e2) {
                    throw C2SS.A02(e2);
                }
            } catch (SocketException | SocketTimeoutException e3) {
                throw new C2SS(new SSLException(e3), (byte) 80, true);
            }
        } catch (IOException e4) {
            throw C2SS.A02(e4);
        }
    }

    public C2Rz(C2SC c2sc, InputStream inputStream) throws C2SS {
        if (inputStream == null || c2sc == null) {
            throw C2SS.A00("transportIn or recordStream is null", (byte) 80);
        }
        this.A02 = inputStream;
        this.A00 = new C2SC();
        this.A01 = c2sc;
    }
}
