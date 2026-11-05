package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.PrintStream;
import java.io.UnsupportedEncodingException;
import java.net.InetAddress;
import java.net.Socket;
import java.net.SocketAddress;
import java.net.SocketException;
import java.nio.ByteBuffer;
import java.nio.channels.SocketChannel;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyPairGenerator;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.spec.ECGenParameterSpec;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Set;
import javax.net.ssl.HandshakeCompletedEvent;
import javax.net.ssl.HandshakeCompletedListener;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLParameters;
import javax.net.ssl.SSLSession;
import javax.net.ssl.SSLSocket;

/* renamed from: X.2Rk, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Rk extends SSLSocket implements InterfaceC11402Sr {
    public AbstractC11392Sq A00;
    public int A01;
    public long A02;
    public C2Rr A03;
    public C2SB A04;
    public C2Rn A05;
    public C2Ih A06;
    public C2Ih A07;
    public C2S8 A08;
    public InputStream A09;
    public OutputStream A0A;
    public String A0B;
    public Set<HandshakeCompletedListener> A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public final Socket A0G;
    public final boolean A0H;

    public static String A01(byte b) {
        if (b == 0) {
            return "close_notify";
        }
        if (b == 10) {
            return "unexpected_message";
        }
        if (b == 20) {
            return "bad_record_mac";
        }
        if (b == 22) {
            return "record_overflow";
        }
        if (b == 40) {
            return "handshake_failure";
        }
        if (b == 80) {
            return "internal_error";
        }
        if (b == 86) {
            return "inappropriate_fallback";
        }
        if (b == 90) {
            return "user_cancelled";
        }
        if (b == 120) {
            return "no_application_protocol";
        }
        if (b == 70) {
            return "protocol_version";
        }
        if (b == 71) {
            return "insufficient_security";
        }
        if (b == 109) {
            return "missing_extension";
        }
        if (b == 110) {
            return "unsupported_version";
        }
        if (b == 112) {
            return "unrecognized_name";
        }
        if (b == 113) {
            return "bad_certificate_status_response";
        }
        if (b == 115) {
            return "unknown_psk_identity";
        }
        if (b == 116) {
            return "certificate_required";
        }
        switch (b) {
            case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
                return "bad_certificate";
            case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
                return "unsupported_certificate";
            case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                return "certificate_revoked";
            case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
                return "certificate_expired";
            case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
                return "certificate_unknown";
            case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
                return "illegal_parameter";
            case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                return "unknown_ca";
            case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                return "access_denied";
            case 50:
                return "decode_error";
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                return "decrypt_error";
            default:
                return "invalid description";
        }
    }

    private synchronized void A02() throws IOException {
        this.A0F = true;
        if (this.A0E) {
            this.A03.close();
            this.A04.close();
        }
        if (this.A0H) {
            this.A0G.close();
            this.A09.close();
            this.A0A.close();
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r7v0 X.2Rk) */
    public static synchronized void A05(C2Rk c2Rk, SSLException sSLException, byte b, byte b2, boolean z) throws IOException {
        synchronized (c2Rk) {
            if (z) {
                Throwable cause = sSLException.getCause();
                Throwable cause2 = sSLException;
                if (cause != null) {
                    cause2 = sSLException.getCause();
                }
                throw ((IOException) cause2);
            }
            if (!c2Rk.A0F) {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append("Sending Alert : type : ");
                sbA0b.append(b == 2 ? "FATAL" : "WARNING");
                sbA0b.append(" description : ");
                sbA0b.append(A01(b2));
                sbA0b.append("(");
                sbA0b.append((int) b2);
                sbA0b.append(") exception : ");
                String strA0U = AnonymousClass000.A0U(sSLException == null ? "" : sSLException.toString(), sbA0b);
                String string = Thread.currentThread().getStackTrace()[2].toString();
                PrintStream printStream = System.err;
                printStream.println(C003303x.A0D("DEBUG", ": ", string, " : ", strA0U));
                if (sSLException != null) {
                    sSLException.printStackTrace(printStream);
                }
                try {
                    c2Rk.A05.A0H.A01(new byte[]{b, b2}, 0, 2, (byte) 21);
                } catch (Exception e) {
                    C09731wx.A00(AnonymousClass000.A0R(e, "Encountered exception. Nothing much can be done here. ", AnonymousClass000.A0b()), AnonymousClass004.A09);
                }
                c2Rk.A02();
            }
            if (b == 2) {
                String strA02 = C003303x.A02("WATLS Exception\n", c2Rk.A00());
                Throwable cause3 = sSLException;
                if (sSLException != null) {
                    Throwable cause4 = sSLException.getCause();
                    cause3 = sSLException;
                    if (cause4 != null) {
                        cause3 = sSLException.getCause();
                    }
                }
                throw new IOException(strA02, cause3);
            }
        }
    }

    @Override // java.net.Socket, java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() throws IOException {
        if (!this.A0F) {
            if (this.A0E) {
                A05(this, null, (byte) 1, (byte) 0, false);
            } else {
                A02();
            }
        }
    }

    @Override // javax.net.ssl.SSLSocket
    public final boolean getEnableSessionCreation() {
        return true;
    }

    @Override // javax.net.ssl.SSLSocket
    public final boolean getUseClientMode() {
        return true;
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setEnableSessionCreation(boolean z) {
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setUseClientMode(boolean z) {
    }

    /* JADX WARN: Unreachable blocks removed: 3, instructions: 3 */
    @Override // javax.net.ssl.SSLSocket
    public final void startHandshake() throws NoSuchAlgorithmException, IOException, InvalidAlgorithmParameterException {
        C11312Si c11312SiA00;
        try {
            Integer num = AnonymousClass004.A07;
            C09731wx.A00("Start handshake.", num);
            if (this.A0E) {
                return;
            }
            this.A02 = System.currentTimeMillis();
            this.A0E = true;
            AbstractC11392Sq abstractC11392Sq = this.A00;
            C2Rn c2Rn = this.A05;
            C2SC c2sc = new C2SC();
            c2Rn.A0E = c2sc;
            c2Rn.A06 = C0oK.A00;
            c2Rn.A0O = VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM;
            c2Rn.A04 = 32;
            c2Rn.A0F = new C2Re();
            c2Rn.A08 = new C04260eQ();
            c2Rn.A07 = C07530oj.A00;
            c2Rn.A09 = C08500qZ.A00;
            C08480qX c08480qX = new C08480qX();
            c2Rn.A0A = c08480qX;
            c08480qX.A00 = ((C0Wz) abstractC11392Sq).A00;
            c2Rn.A0N = "";
            c2Rn.A0C = C08400qP.A00;
            InputStream inputStream = this.A09;
            c2Rn.A0G = new C2Rz(c2sc, inputStream) { // from class: X.2S0
            };
            OutputStream outputStream = this.A0A;
            c2Rn.A0H = new C2S2(outputStream);
            C08470qW c08470qW = new C08470qW();
            c2Rn.A0B = c08470qW;
            c2Rn.A02 = (byte) 1;
            c2Rn.A0P = this.A0B;
            c2Rn.A0T = AnonymousClass000.A0l();
            c2Rn.A0L = inputStream;
            c2Rn.A0M = outputStream;
            c2Rn.A0D = this.A03.A00;
            c2Rn.A0I = C08340qH.A02();
            c2Rn.A0W = false;
            c2Rn.A0Y = true;
            byte[] bArr = new byte[32];
            c2Rn.A0e = bArr;
            c08470qW.A00.nextBytes(bArr);
            C2Ij c2Ij = c2Rn.A0I;
            String str = c2Rn.A0P;
            int i = this.A01;
            C2Ih c2Ih = (C2Ih) c2Ij.getSession(C2Rf.A08(str, "TLS_AES_128_GCM_SHA256", i));
            if (c2Ih == null) {
                c2Ih = new C2Ih(c2Rn.A0I, c2Rn.A0P, "TLS_AES_128_GCM_SHA256", i);
            }
            this.A06 = c2Ih;
            c2Rn.A0J = c2Ih;
            this.A07 = c2Ih;
            byte[] bArr2 = new byte[32];
            c2Rn.A0c = bArr2;
            c2Rn.A0B.A00.nextBytes(bArr2);
            C04260eQ c04260eQ = c2Rn.A08;
            try {
                KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance(VerifyUtil.KEY_FACTORY_ALGORITHM);
                keyPairGenerator.initialize(new ECGenParameterSpec("secp256r1"));
                c04260eQ.A00 = keyPairGenerator.generateKeyPair();
            } catch (InvalidAlgorithmParameterException | NoSuchAlgorithmException unused) {
            }
            c2Rn.A0b = c2Rn.A08.A00();
            c2Rn.A0a = c2Rn.A08.A00.getPrivate().getEncoded();
            c2Rn.A0K = new C2SG(c2Rn.A0O);
            c2Rn.A0Q = AnonymousClass000.A0j();
            c2Rn.A0R = AnonymousClass000.A0j();
            byte[] bArrA01 = C2Rg.A01(A06(c2Rn), (byte) 1);
            c2Rn.A0H.A01(bArrA01, 0, bArrA01.length, (byte) 22);
            C2S8 c2s8 = this.A08;
            c2s8.A00(new C11282Sf(bArrA01));
            while (true) {
                if (!c2s8.A00.A00.equals(C2S9.A0C)) {
                    C2Rz c2Rz = c2Rn.A0G;
                    synchronized (c2Rz) {
                        c11312SiA00 = c2Rz.A00();
                    }
                    if (!(c11312SiA00 instanceof C11322Sj)) {
                        if (c11312SiA00 instanceof C11302Sh) {
                            A03(c11312SiA00, this);
                            break;
                        }
                        c2s8.A00(c11312SiA00);
                        if (c11312SiA00 instanceof C11232Sa) {
                            byte[] bArrA012 = C2Rg.A01(A06(c2Rn), (byte) 1);
                            c2Rn.A0H.A01(bArrA012, 0, bArrA012.length, (byte) 22);
                            c2Rn.A0K.A01(bArrA012);
                        }
                    }
                } else {
                    if (c2Rn.A0W) {
                        if (c2Rn.A0Y) {
                            c2Rn.A0H.A01(new byte[]{1}, 0, 1, (byte) 20);
                        }
                        C2Rn.A00(new C07400oW(), c2Rn, "client_hs_iv", c2Rn.A0T, c2Rn.A0T.get("client_hs_key"));
                        if (c2Rn.A0V) {
                            byte[] bArrA013 = C2Rg.A01(new byte[4], (byte) 11);
                            c2Rn.A0H.A01(bArrA013, 0, bArrA013.length, (byte) 22);
                            c2Rn.A0K.A01(bArrA013);
                        }
                        final byte[] bArrA014 = C2Rg.A01(C2Rf.A0A(c2Rn.A0O, c2Rn.A0T.get("client_finished"), c2Rn.A0K.A02()), (byte) 20);
                        c2Rn.A0H.A01(bArrA014, 0, bArrA014.length, (byte) 22);
                        c2s8.A00(new C11312Si<byte[]>(bArrA014) { // from class: X.2Sg
                        });
                        long jCurrentTimeMillis = System.currentTimeMillis();
                        this.A0D = true;
                        StringBuilder sbA0f = AnonymousClass000.A0f("Handshake complete : session_resumed ");
                        sbA0f.append(c2Rn.A0Z);
                        sbA0f.append(" early_data_sent ");
                        sbA0f.append(false);
                        sbA0f.append(" early_data_accepted ");
                        sbA0f.append(false);
                        sbA0f.append(" client_cert_requested ");
                        sbA0f.append(c2Rn.A0V);
                        sbA0f.append(" time_ms ");
                        sbA0f.append(jCurrentTimeMillis - this.A02);
                        C09731wx.A00(sbA0f.toString(), num);
                        HandshakeCompletedEvent handshakeCompletedEvent = new HandshakeCompletedEvent(this, this.A07);
                        Iterator<HandshakeCompletedListener> it = this.A0C.iterator();
                        while (it.hasNext()) {
                            it.next().handshakeCompleted(handshakeCompletedEvent);
                        }
                        return;
                    }
                    A05(this, new SSLException("Server must either choose a PSK or send certificates."), (byte) 2, (byte) 116, false);
                }
            }
            throw null;
        } catch (C2SS e) {
            A05(this, e.ex, (byte) 2, e.description, e.errorTransient);
            throw null;
        } catch (IOException e2) {
            throw e2;
        } catch (Exception e3) {
            String message = e3.getMessage();
            Throwable cause = e3.getCause();
            Throwable cause2 = e3;
            if (cause != null) {
                cause2 = e3.getCause();
            }
            A05(this, new SSLException(message, cause2), (byte) 2, (byte) 80, false);
            throw null;
        }
    }

    private String A00() {
        StringBuilder sbA0f = AnonymousClass000.A0f("host=");
        C2Rn c2Rn = this.A05;
        sbA0f.append(c2Rn.A0P);
        sbA0f.append(" hrr=");
        sbA0f.append(c2Rn.A0X);
        sbA0f.append(" r=");
        sbA0f.append(c2Rn.A0Z);
        sbA0f.append(" ed=");
        sbA0f.append(false);
        sbA0f.append(" eda=");
        sbA0f.append(false);
        sbA0f.append(" s=");
        return AnonymousClass000.A0U(this.A08.A00.A00.A03, sbA0f);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A03(C11312Si c11312Si, C2Rk c2Rk) throws IOException {
        byte[] bArr = (byte[]) c11312Si.A00;
        Integer num = AnonymousClass004.A01;
        StringBuilder sbA0f = AnonymousClass000.A0f("Received Alert: Level ");
        sbA0f.append((int) bArr[0]);
        sbA0f.append(" Description ");
        byte b = bArr[1];
        sbA0f.append(A01(b));
        sbA0f.append("(");
        sbA0f.append((int) b);
        C09731wx.A00(AnonymousClass000.A0U(")", sbA0f), num);
        c2Rk.A02();
        byte b2 = bArr[1];
        if (b2 != 0 && b2 != 50) {
            throw new IOException(C003303x.A02("WATLS Exception\n", c2Rk.A00()), new SSLException(C003303x.A00(b2, "Received alert ")));
        }
        throw new IOException(new SSLException(C003303x.A00(b2, "Received alert ")));
    }

    public static byte[] A06(C2Rn c2Rn) throws C2SS, NoSuchAlgorithmException, InvalidKeyException, UnsupportedEncodingException {
        String strA08;
        ByteBuffer byteBufferAllocate;
        short s;
        byte[] bArr;
        byte[] bArr2 = c2Rn.A0c;
        if (bArr2 == null || bArr2.length != 32) {
            strA08 = "Client random is not correctly initialized.";
        } else if (c2Rn.A0e != null) {
            C2Rq c2Rq = new C2Rq();
            try {
                String str = c2Rn.A0N;
                if (str != null && !str.isEmpty()) {
                    byte[] bytes = str.getBytes("UTF-8");
                    int length = bytes.length;
                    ByteBuffer byteBufferAllocate2 = ByteBuffer.allocate(length + 3);
                    C2Rf.A04(byteBufferAllocate2, length + 1);
                    byteBufferAllocate2.put((byte) length);
                    byteBufferAllocate2.put(bytes);
                    A04(c2Rq, byteBufferAllocate2, (short) 16);
                }
                ByteBuffer byteBufferAllocate3 = ByteBuffer.allocate(4);
                byteBufferAllocate3.putShort((short) 2);
                byteBufferAllocate3.putShort((short) 1027);
                A04(c2Rq, byteBufferAllocate3, (short) 13);
                ByteBuffer byteBufferAllocate4 = ByteBuffer.allocate(4);
                byteBufferAllocate4.putShort((short) 2);
                byteBufferAllocate4.putShort((short) 23);
                A04(c2Rq, byteBufferAllocate4, (short) 10);
                ByteBuffer byteBufferAllocate5 = ByteBuffer.allocate(2);
                byteBufferAllocate5.put((byte) 1);
                byteBufferAllocate5.put(c2Rn.A02);
                A04(c2Rq, byteBufferAllocate5, (short) 45);
                ByteBuffer byteBufferAllocate6 = ByteBuffer.allocate(5);
                byteBufferAllocate6.put((byte) 4);
                byteBufferAllocate6.putShort((short) 772);
                byteBufferAllocate6.putShort((short) -1254);
                A04(c2Rq, byteBufferAllocate6, (short) 43);
                ByteBuffer byteBufferAllocate7 = ByteBuffer.allocate(4);
                byteBufferAllocate7.putShort((short) 2);
                byteBufferAllocate7.putShort((short) 1027);
                A04(c2Rq, byteBufferAllocate7, (short) 50);
                byte[] bytes2 = c2Rn.A0P.getBytes("UTF-8");
                int length2 = bytes2.length;
                ByteBuffer byteBufferAllocate8 = ByteBuffer.allocate(length2 + 5);
                C2Rf.A04(byteBufferAllocate8, length2 + 3);
                byteBufferAllocate8.put(C2Rf.A06(length2));
                byteBufferAllocate8.put(bytes2);
                A04(c2Rq, byteBufferAllocate8, (short) 0);
                if (c2Rn.A0X && (bArr = c2Rn.A0d) != null) {
                    ByteBuffer byteBufferAllocate9 = ByteBuffer.allocate(bArr.length + 2);
                    C2Rf.A04(byteBufferAllocate9, bArr.length);
                    byteBufferAllocate9.put(bArr);
                    A04(c2Rq, byteBufferAllocate9, (short) 44);
                }
                if (!c2Rn.A0X || (s = c2Rn.A0U) == 23) {
                    ByteBuffer byteBufferAllocate10 = ByteBuffer.allocate(71);
                    C2Rf.A04(byteBufferAllocate10, 69);
                    byteBufferAllocate10.putShort((short) 23);
                    C2Rf.A04(byteBufferAllocate10, 65);
                    byteBufferAllocate10.put(c2Rn.A0b);
                    A04(c2Rq, byteBufferAllocate10, (short) 51);
                    ByteBuffer byteBufferAllocate11 = ByteBuffer.allocate(c2Rq.A01);
                    Iterator<C2SK> it = c2Rq.A02.iterator();
                    while (it.hasNext()) {
                        C2SK next = it.next();
                        byte[] bArr3 = next.A01;
                        int length3 = bArr3.length;
                        ByteBuffer byteBufferAllocate12 = ByteBuffer.allocate(length3 + 4);
                        byteBufferAllocate12.putShort(next.A00);
                        C2Rf.A04(byteBufferAllocate12, length3);
                        byteBufferAllocate12.put(bArr3);
                        byteBufferAllocate11.put(byteBufferAllocate12.array());
                    }
                    byte[] bArrArray = byteBufferAllocate11.array();
                    C2Ii c2Ii = c2Rn.A0J.A01;
                    if (c2Ii == null) {
                        byteBufferAllocate = ByteBuffer.allocate(0);
                    } else {
                        byteBufferAllocate = ByteBuffer.allocate(c2Ii.ticket.length + 6 + 6 + c2Rn.A04 + 1 + 2);
                        byte[] bArr4 = c2Rn.A0J.A01.ticket;
                        byteBufferAllocate.putShort((short) 41);
                        C2Rf.A04(byteBufferAllocate, byteBufferAllocate.capacity() - 4);
                        int length4 = bArr4.length;
                        C2Rf.A04(byteBufferAllocate, length4 + 6);
                        C2Rf.A04(byteBufferAllocate, length4);
                        byteBufferAllocate.put(bArr4);
                        C2Ii c2Ii2 = c2Rn.A0J.A01;
                        long jCurrentTimeMillis = (c2Ii2.useTestTime ? 3600000L : System.currentTimeMillis()) - c2Ii2.ticketIssuedTime;
                        if (jCurrentTimeMillis < 0) {
                            jCurrentTimeMillis = 0;
                        }
                        long j = (jCurrentTimeMillis + c2Ii2.ticketAgeAdd) % 4294967296L;
                        if (j < 0) {
                            j += 4294967296L;
                        }
                        if (j < 0 || j >= 4294967296L) {
                            strA08 = C003303x.A08("Invalid argument. The supplied long value = ", " does not  fit in 4 bytes.", j);
                        } else {
                            byteBufferAllocate.put(new byte[]{(byte) ((j >> 24) & 255), (byte) ((j >> 16) & 255), (byte) ((j >> 8) & 255), (byte) (j & 255)});
                        }
                    }
                    int length5 = bArrArray.length + byteBufferAllocate.capacity();
                    ByteBuffer byteBufferAllocate13 = ByteBuffer.allocate(c2Rn.A0e.length + 35 + 2 + 2 + 1 + 1 + 2 + length5);
                    byteBufferAllocate13.putShort((short) 771);
                    byteBufferAllocate13.put(c2Rn.A0c);
                    byteBufferAllocate13.put((byte) c2Rn.A0e.length);
                    byteBufferAllocate13.put(c2Rn.A0e);
                    byteBufferAllocate13.putShort((short) 2);
                    byteBufferAllocate13.putShort((short) 4865);
                    byteBufferAllocate13.put((byte) 1);
                    byteBufferAllocate13.put((byte) 0);
                    C2Rf.A04(byteBufferAllocate13, length5);
                    byteBufferAllocate13.put(bArrArray);
                    if (c2Rn.A0J.A01 != null) {
                        MessageDigest messageDigestA00 = c2Rn.A0K.A00();
                        byte[] bArrCopyOfRange = Arrays.copyOfRange(byteBufferAllocate13.array(), 0, byteBufferAllocate13.position());
                        byte[] bArrCopyOfRange2 = Arrays.copyOfRange(byteBufferAllocate.array(), 0, byteBufferAllocate.position());
                        messageDigestA00.update((byte) 1);
                        messageDigestA00.update(C2Rf.A06(byteBufferAllocate13.capacity()));
                        messageDigestA00.update(bArrCopyOfRange);
                        messageDigestA00.update(bArrCopyOfRange2);
                        byte[] bArrDigest = messageDigestA00.digest();
                        int i = c2Rn.A04 + 1;
                        ByteBuffer byteBufferAllocate14 = ByteBuffer.allocate(i + 2);
                        C2Rf.A04(byteBufferAllocate14, i);
                        byte[] bArrA0A = C2Rf.A0A(c2Rn.A0O, C2Re.A00(c2Rn.A0F, c2Rn, "finished", new byte[0], C2Re.A00(c2Rn.A0F, c2Rn, "res binder", MessageDigest.getInstance(c2Rn.A0O).digest(), c2Rn.A0F.A01(new byte[c2Rn.A04], c2Rn.A0J.A01.pskVal))), bArrDigest);
                        byteBufferAllocate14.put((byte) bArrA0A.length);
                        byteBufferAllocate14.put(bArrA0A);
                        byteBufferAllocate.put(byteBufferAllocate14.array());
                        byteBufferAllocate13.put(byteBufferAllocate.array());
                    }
                    return byteBufferAllocate13.array();
                }
                strA08 = C003303x.A07("Must use key group sent by HelloRetryRequest: ", " client key group: ", s, 23);
            } catch (UnsupportedEncodingException | NoSuchAlgorithmException e) {
                throw C2SS.A02(e);
            }
        } else {
            strA08 = "Legacy session id is not correctly initialized.";
        }
        throw C2SS.A00(strA08, (byte) 80);
    }

    public final byte[] A07(byte[] bArr) throws SSLException, NoSuchAlgorithmException, UnsupportedEncodingException {
        if (!this.A0D) {
            throw new SSLException("TLS handshake is not yet complete!");
        }
        if ("EXPORTER-Token-Binding".isEmpty()) {
            throw new SSLException("Exporter label cannot be null or empty!");
        }
        try {
            C2Rn c2Rn = this.A05;
            byte[] bArr2 = c2Rn.A0T.get("exporter_master_secret");
            if (bArr2 == null) {
                throw new SSLException("Cannot export keying material until TLS session initialized");
            }
            MessageDigest messageDigest = MessageDigest.getInstance(c2Rn.A0O);
            messageDigest.update(new byte[0]);
            byte[] bArrDigest = messageDigest.digest();
            int length = bArrDigest.length;
            byte[] bArrA02 = c2Rn.A0F.A02(bArr2, C2Rf.A09("EXPORTER-Token-Binding", bArrDigest, length), length);
            messageDigest.reset();
            messageDigest.update(bArr);
            return c2Rn.A0F.A02(bArrA02, C2Rf.A09("exporter", messageDigest.digest(), 32), 32);
        } catch (C2SS e) {
            throw e.ex;
        } catch (NoSuchAlgorithmException e2) {
            throw new SSLException(C003303x.A02("Unable to load hashing algorithm:  ", this.A05.A0O), e2);
        }
    }

    @Override // javax.net.ssl.SSLSocket
    public final void addHandshakeCompletedListener(HandshakeCompletedListener handshakeCompletedListener) {
        this.A0C.add(handshakeCompletedListener);
    }

    @Override // java.net.Socket
    public final void bind(SocketAddress socketAddress) throws IOException {
        throw AnonymousClass000.A0E("Underlying tls13 is already connected.");
    }

    @Override // java.net.Socket
    public final void connect(SocketAddress socketAddress, int i) throws IOException {
        throw AnonymousClass000.A0E("Underlying tls13 is already connected.");
    }

    @Override // java.net.Socket
    public final SocketChannel getChannel() {
        throw AnonymousClass000.A0G("Channels are not supported by WtSocket.");
    }

    @Override // java.net.Socket
    public final InetAddress getInetAddress() {
        return this.A0G.getInetAddress();
    }

    @Override // java.net.Socket
    public final InputStream getInputStream() throws IOException {
        C2Rr c2Rr = this.A03;
        if (c2Rr != null) {
            return c2Rr;
        }
        throw AnonymousClass000.A0E("Input stream is closed.");
    }

    @Override // java.net.Socket
    public final boolean getKeepAlive() throws SocketException {
        return this.A0G.getKeepAlive();
    }

    @Override // java.net.Socket
    public final InetAddress getLocalAddress() {
        return this.A0G.getLocalAddress();
    }

    @Override // java.net.Socket
    public final int getLocalPort() {
        return this.A0G.getLocalPort();
    }

    @Override // java.net.Socket
    public final SocketAddress getLocalSocketAddress() {
        return this.A0G.getLocalSocketAddress();
    }

    @Override // javax.net.ssl.SSLSocket
    public final boolean getNeedClientAuth() {
        return getNeedClientAuth();
    }

    @Override // java.net.Socket
    public final boolean getOOBInline() throws SocketException {
        return this.A0G.getOOBInline();
    }

    @Override // java.net.Socket
    public final OutputStream getOutputStream() throws IOException {
        C2SB c2sb = this.A04;
        if (c2sb != null) {
            return c2sb;
        }
        throw AnonymousClass000.A0E("Output stream is closed.");
    }

    @Override // java.net.Socket
    public final int getPort() {
        return this.A0G.getPort();
    }

    @Override // java.net.Socket
    public final int getReceiveBufferSize() throws SocketException {
        return this.A0G.getReceiveBufferSize();
    }

    @Override // java.net.Socket
    public final SocketAddress getRemoteSocketAddress() {
        return this.A0G.getRemoteSocketAddress();
    }

    @Override // java.net.Socket
    public final boolean getReuseAddress() throws SocketException {
        return this.A0G.getReuseAddress();
    }

    @Override // java.net.Socket
    public final int getSendBufferSize() throws SocketException {
        return this.A0G.getSendBufferSize();
    }

    @Override // java.net.Socket
    public final int getSoLinger() throws SocketException {
        return this.A0G.getSoLinger();
    }

    @Override // java.net.Socket
    public final int getSoTimeout() throws SocketException {
        return this.A0G.getSoTimeout();
    }

    @Override // java.net.Socket
    public final boolean getTcpNoDelay() throws SocketException {
        return this.A0G.getTcpNoDelay();
    }

    @Override // java.net.Socket
    public final int getTrafficClass() throws SocketException {
        return this.A0G.getTrafficClass();
    }

    @Override // javax.net.ssl.SSLSocket
    public final boolean getWantClientAuth() {
        return getWantClientAuth();
    }

    @Override // java.net.Socket
    public final boolean isBound() {
        return this.A0G.isBound();
    }

    @Override // java.net.Socket
    public final boolean isClosed() {
        return this.A0G.isClosed();
    }

    @Override // java.net.Socket
    public final boolean isConnected() {
        return this.A0G.isConnected();
    }

    @Override // java.net.Socket
    public final boolean isInputShutdown() {
        return this.A0G.isInputShutdown();
    }

    @Override // java.net.Socket
    public final boolean isOutputShutdown() {
        return this.A0G.isOutputShutdown();
    }

    @Override // javax.net.ssl.SSLSocket
    public final void removeHandshakeCompletedListener(HandshakeCompletedListener handshakeCompletedListener) {
        this.A0C.remove(handshakeCompletedListener);
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setEnabledCipherSuites(String[] strArr) {
        setCipherSuites(strArr);
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setEnabledProtocols(String[] strArr) {
        setProtocols(strArr);
    }

    @Override // java.net.Socket
    public final void setKeepAlive(boolean z) throws SocketException {
        this.A0G.setKeepAlive(z);
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setNeedClientAuth(boolean z) {
        setNeedClientAuth(z);
    }

    @Override // java.net.Socket
    public final void setReceiveBufferSize(int i) throws SocketException {
        this.A0G.setReceiveBufferSize(i);
    }

    @Override // java.net.Socket
    public final void setReuseAddress(boolean z) throws SocketException {
        this.A0G.setReuseAddress(z);
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setSSLParameters(SSLParameters sSLParameters) {
        if (sSLParameters instanceof AbstractC11392Sq) {
            this.A00 = (AbstractC11392Sq) sSLParameters;
        }
    }

    @Override // java.net.Socket
    public final void setSendBufferSize(int i) throws SocketException {
        this.A0G.setSendBufferSize(i);
    }

    @Override // java.net.Socket
    public final void setSoLinger(boolean z, int i) throws SocketException {
        this.A0G.setSoLinger(z, i);
    }

    @Override // java.net.Socket
    public final void setSoTimeout(int i) throws SocketException {
        this.A0G.setSoTimeout(i);
    }

    @Override // java.net.Socket
    public final void setTcpNoDelay(boolean z) throws SocketException {
        this.A0G.setTcpNoDelay(z);
    }

    @Override // java.net.Socket
    public final void setTrafficClass(int i) throws SocketException {
        this.A0G.setTrafficClass(i);
    }

    @Override // javax.net.ssl.SSLSocket
    public final void setWantClientAuth(boolean z) {
        setWantClientAuth(z);
    }

    public C2Rk() {
        this.A0E = false;
        this.A0D = false;
        this.A0F = false;
        this.A0C = AnonymousClass001.A03();
    }

    public static void A04(C2Rq c2Rq, ByteBuffer byteBuffer, short s) {
        C2SK c2sk = new C2SK(byteBuffer.array(), s);
        ArrayList<C2SK> arrayList = c2Rq.A02;
        int i = c2Rq.A00;
        arrayList.add(i, c2sk);
        c2Rq.A01 += c2sk.A01.length + 4;
        c2Rq.A00 = i + 1;
    }

    @Override // javax.net.ssl.SSLSocket
    public final String[] getEnabledCipherSuites() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "TLS_AES_128_GCM_SHA256";
        strArrA1b[1] = "use default";
        return strArrA1b;
    }

    @Override // javax.net.ssl.SSLSocket
    public final String[] getEnabledProtocols() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "TLSv1.3";
        strArrA1b[1] = "TLSv1.2";
        return strArrA1b;
    }

    @Override // javax.net.ssl.SSLSocket
    public final SSLSession getHandshakeSession() {
        return this.A06;
    }

    @Override // javax.net.ssl.SSLSocket
    public final SSLParameters getSSLParameters() {
        return this.A00;
    }

    @Override // javax.net.ssl.SSLSocket
    public final SSLSession getSession() {
        return this.A07;
    }

    @Override // javax.net.ssl.SSLSocket
    public final String[] getSupportedCipherSuites() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "TLS_AES_128_GCM_SHA256";
        strArrA1b[1] = "use default";
        return strArrA1b;
    }

    @Override // javax.net.ssl.SSLSocket
    public final String[] getSupportedProtocols() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "TLSv1.3";
        strArrA1b[1] = "TLSv1.2";
        return strArrA1b;
    }

    public C2Rk(AbstractC11392Sq abstractC11392Sq, String str, Socket socket, int i) throws IOException {
        this();
        if (socket.isConnected()) {
            this.A0G = socket;
            this.A00 = abstractC11392Sq;
            this.A0H = true;
            this.A0B = str;
            this.A01 = i;
            this.A09 = socket.getInputStream();
            this.A0A = socket.getOutputStream();
            this.A03 = new C2Rr(this);
            this.A04 = new C2SB(this);
            C2Rn c2Rn = new C2Rn();
            this.A05 = c2Rn;
            try {
                this.A08 = new C2S8(c2Rn);
                return;
            } catch (C2SS e) {
                throw new IOException(e);
            }
        }
        throw new SocketException("Socket is not connected.");
    }

    @Override // java.net.Socket
    public final void connect(SocketAddress socketAddress) throws IOException {
        throw AnonymousClass000.A0E("Underlying tls13 is already connected.");
    }
}
