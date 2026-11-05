package kotlin;

import com.facebook.internal.FileLruCache;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.math.BigInteger;
import java.nio.ByteBuffer;
import java.security.InvalidKeyException;
import java.security.KeyFactory;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.PublicKey;
import java.security.Signature;
import java.security.SignatureException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.security.interfaces.ECPublicKey;
import java.security.spec.ECFieldFp;
import java.security.spec.ECPoint;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.X509EncodedKeySpec;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.crypto.KeyAgreement;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;
import javax.net.ssl.X509TrustManager;
import kotlin.C0ZI;

/* renamed from: X.2SR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2SR<E extends C0ZI> {
    public static byte[] A02(C2Re c2Re, byte[] bArr) {
        return c2Re.A02(bArr, C2Rf.A09(FileLruCache.HEADER_CACHEKEY_KEY, new byte[0], 16), 16);
    }

    public static byte[] A03(C2Rn c2Rn, byte[] bArr) {
        return c2Rn.A0F.A02(bArr, C2Rf.A09("iv", new byte[0], 12), 12);
    }

    public static C2ST A00(C0ZI c0zi, C11312Si c11312Si, C2SI c2si, Throwable th, int i) {
        return new C2ST(c0zi, c11312Si, c2si, "Unexpected event type", th, i);
    }

    public static void A01(C2Rn c2Rn) {
        c2Rn.A0J.A00 = System.currentTimeMillis();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Si<*>;TE;LX/2SI<TE;>;I)V */
    /* JADX WARN: Multi-variable type inference failed */
    public final void A04(C0ZI c0zi, C11312Si c11312Si, C2SI c2si, int i) throws C2ST, C2SS, IllegalStateException, InvalidKeySpecException, NoSuchAlgorithmException, SignatureException, InvalidKeyException, CertificateException, UnsupportedEncodingException {
        C2Rn c2Rn;
        byte b;
        C2Rn c2Rn2;
        C2SS c2ssA00;
        byte b2;
        String str;
        byte b3;
        if (this instanceof C2SF) {
            C2Rn c2Rn3 = (C2Rn) c0zi;
            A01(c2Rn3);
            try {
                c2Rn3.A0K.A01((byte[]) c11312Si.A00);
                return;
            } catch (C2SS e) {
                throw new C2ST(c2Rn3, c11312Si, c2si, "Failed to update transcripts.", e, i);
            }
        }
        if (this instanceof C2S1) {
            c2Rn2 = (C2Rn) c0zi;
            if (c11312Si instanceof C2SU) {
                try {
                    A01(c2Rn2);
                    C2Ro.A00(c2Rn2, C2Rg.A00((byte[]) ((C2SU) c11312Si).A00), false);
                    return;
                } catch (C2SS e2) {
                    throw new C2ST(c2Rn2, c11312Si, c2si, e2.ex.getMessage(), e2, i);
                } catch (RuntimeException e3) {
                    throw new C2ST(c2Rn2, c11312Si, c2si, "Server Hello parse error.", e3, i);
                }
            }
        } else {
            if (this instanceof C2Rw) {
                c2Rn2 = (C2Rn) c0zi;
                b3 = 80;
                if (c11312Si instanceof C2SV) {
                    try {
                        A01(c2Rn2);
                        if (!C2Rf.A05(C2Rf.A0A(c2Rn2.A0O, c2Rn2.A0T.get("server_finished"), c2Rn2.A0K.A03()), C2Rg.A00((byte[]) c11312Si.A00))) {
                            throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to verify server fin.", C2SS.A00("Failed to verify server fin.", (byte) 80), i);
                        }
                        return;
                    } catch (C2SS e4) {
                        throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to process finished message.", e4, i);
                    }
                }
            } else {
                if (this instanceof C2Rh) {
                    c2Rn2 = (C2Rn) c0zi;
                    A01(c2Rn2);
                    b2 = 80;
                    if (c11312Si instanceof C2SW) {
                        try {
                            byte[] bytes = "TLS 1.3, server CertificateVerify".getBytes("UTF-8");
                            byte[] bArr = new byte[64];
                            Arrays.fill(bArr, (byte) 32);
                            try {
                                ByteBuffer byteBufferWrap = ByteBuffer.wrap(C2Rg.A00((byte[]) c11312Si.A00));
                                short s = byteBufferWrap.getShort();
                                byte[] bArrA0B = C2Rf.A0B(byteBufferWrap);
                                if (s == 1027) {
                                    byte[] bArrA03 = c2Rn2.A0K.A03();
                                    ByteBuffer byteBufferAllocate = ByteBuffer.allocate(bytes.length + 64 + 1 + bArrA03.length);
                                    byteBufferAllocate.put(bArr);
                                    byteBufferAllocate.put(bytes);
                                    byteBufferAllocate.put((byte) 0);
                                    byteBufferAllocate.put(bArrA03);
                                    byte[] bArrArray = byteBufferAllocate.array();
                                    ArrayList arrayListA0j = AnonymousClass000.A0j();
                                    Iterator<C2SP> it = c2Rn2.A0S.iterator();
                                    while (it.hasNext()) {
                                        try {
                                            arrayListA0j.add(CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(it.next().A00)));
                                        } catch (CertificateException e5) {
                                            throw new C2ST(c2Rn2, c11312Si, c2si, "Bad certificate", new SSLException(e5), i);
                                        }
                                    }
                                    try {
                                        C08480qX c08480qX = c2Rn2.A0A;
                                        X509Certificate[] x509CertificateArr = (X509Certificate[]) arrayListA0j.toArray(new X509Certificate[0]);
                                        String str2 = c2Rn2.A0P;
                                        try {
                                            try {
                                                try {
                                                    if (x509CertificateArr != null) {
                                                        if (c08480qX.A00 != null) {
                                                            boolean zVerify = false;
                                                            for (X509Certificate x509Certificate : x509CertificateArr) {
                                                                if (x509Certificate.getPublicKey().getAlgorithm().equals(VerifyUtil.KEY_FACTORY_ALGORITHM)) {
                                                                    Signature signature = Signature.getInstance(VerifyUtil.SIGNATURE_ALGORITHM);
                                                                    signature.initVerify(x509Certificate);
                                                                    signature.update(bArrArray);
                                                                    zVerify = signature.verify(bArrA0B);
                                                                }
                                                            }
                                                            if (zVerify) {
                                                                try {
                                                                    X509TrustManager x509TrustManager = c08480qX.A00;
                                                                    if (x509TrustManager instanceof C0Vq) {
                                                                        ((C0Vq) x509TrustManager).A1h(VerifyUtil.KEY_FACTORY_ALGORITHM, str2, x509CertificateArr);
                                                                    } else {
                                                                        x509TrustManager.checkServerTrusted(x509CertificateArr, VerifyUtil.KEY_FACTORY_ALGORITHM);
                                                                    }
                                                                    c2Rn2.A0J.A08((Certificate[]) arrayListA0j.toArray(new Certificate[0]));
                                                                    c2Rn2.A0W = true;
                                                                    return;
                                                                } catch (CertificateException e6) {
                                                                    throw C2SS.A01("Certificate could not be verified", e6, (byte) 42);
                                                                }
                                                            }
                                                            throw new C2ST(c2Rn2, c11312Si, c2si, "Certificates could not be verified.", C2SS.A00("ServerCertificate verify failed.", (byte) 42), i);
                                                        }
                                                        throw C2SS.A00("Null trust manager", (byte) 80);
                                                    }
                                                    throw C2SS.A00("Null certificates", (byte) 80);
                                                } catch (NoSuchAlgorithmException unused) {
                                                    throw C2SS.A00("SHA256withECDSA not found.", (byte) 80);
                                                }
                                            } catch (SignatureException unused2) {
                                                throw C2SS.A00("Signature is invalid", (byte) 42);
                                            }
                                        } catch (InvalidKeyException unused3) {
                                            throw C2SS.A00("Certificate key is invalid.", (byte) 42);
                                        }
                                    } catch (C2SS e7) {
                                        throw new C2ST(c2Rn2, c11312Si, c2si, "Certificates verify failed.", e7, i);
                                    }
                                }
                                throw new C2ST(c2Rn2, c11312Si, c2si, C003303x.A07("Expected signature scheme ", " got ", 1027, s), C2SS.A00(C003303x.A07("Expected signature scheme ", " got ", 1027, s), (byte) 80), i);
                            } catch (C2SS e8) {
                                throw new C2ST(c2Rn2, c11312Si, c2si, "", e8, i);
                            }
                        } catch (UnsupportedEncodingException e9) {
                            throw new C2ST(c2Rn2, c11312Si, c2si, "Could not encode context string in UTF-8", C2SS.A02(e9), i);
                        }
                    }
                } else if (this instanceof C2Ru) {
                    c2Rn2 = (C2Rn) c0zi;
                    b2 = 80;
                    if (c11312Si instanceof C2SX) {
                        try {
                            A01(c2Rn2);
                            ByteBuffer byteBufferWrap2 = ByteBuffer.wrap(C2Rg.A00((byte[]) ((C2SX) c11312Si).A00));
                            if (byteBufferWrap2.get() == 0) {
                                byte[] bArr2 = new byte[3];
                                byteBufferWrap2.get(bArr2);
                                int iA00 = C2Rf.A00(bArr2);
                                byte[] bArr3 = new byte[iA00];
                                byteBufferWrap2.get(bArr3);
                                ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                                ByteBuffer byteBufferWrap3 = ByteBuffer.wrap(bArr3);
                                int i2 = 0;
                                while (i2 < iA00) {
                                    byte[] bArr4 = new byte[3];
                                    byteBufferWrap3.get(bArr4);
                                    int iA002 = C2Rf.A00(bArr4);
                                    byte[] bArr5 = new byte[iA002];
                                    byteBufferWrap3.get(bArr5);
                                    byte[] bArr6 = new byte[2];
                                    byteBufferWrap3.get(bArr6);
                                    int iA01 = C2Rf.A01(bArr6);
                                    byte[] bArr7 = new byte[iA01];
                                    byteBufferWrap3.get(bArr7);
                                    i2 += iA002 + 3 + 2 + iA01;
                                    arrayListA0j2.add(new C2SP(new C2Rq(bArr7), bArr5));
                                }
                                c2Rn2.A0S = arrayListA0j2;
                                return;
                            }
                            throw new C2ST(c2Rn2, c11312Si, c2si, "Unexpected certificate size", C2SS.A00("Unexpected Message", (byte) 80), i);
                        } catch (C2SS e10) {
                            throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to process certificate", e10, i);
                        } catch (RuntimeException e11) {
                            throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to parse certificate.", e11, i);
                        }
                    }
                } else if (this instanceof C2SE) {
                    c2Rn2 = (C2Rn) c0zi;
                    A01(c2Rn2);
                } else if (this instanceof C2Rm) {
                    c2Rn2 = (C2Rn) c0zi;
                    A01(c2Rn2);
                    b3 = 80;
                    if (c11312Si instanceof C2SY) {
                        try {
                            ByteBuffer byteBufferWrap4 = ByteBuffer.wrap(C2Rg.A00((byte[]) c11312Si.A00));
                            byte b4 = byteBufferWrap4.get();
                            if (b4 == 1 || b4 == 0) {
                                byte[] bArrA02 = c2Rn2.A0F.A02(c2Rn2.A0T.get("server_app_traffic_secret"), C2Rf.A09("traffic upd", new byte[0], c2Rn2.A04), c2Rn2.A04);
                                c2Rn2.A0T.put("server_app_traffic_secret", bArrA02);
                                c2Rn2.A0T.put("server_app_key", c2Rn2.A0F.A02(bArrA02, C2Rf.A09(FileLruCache.HEADER_CACHEKEY_KEY, new byte[0], 16), 16));
                                c2Rn2.A0T.put("server_app_iv", c2Rn2.A0F.A02(bArrA02, C2Rf.A09("iv", new byte[0], 12), 12));
                                int i3 = c2Rn2.A05 + 1;
                                c2Rn2.A05 = i3;
                                Integer num = AnonymousClass004.A01;
                                C09731wx.A00(C003303x.A00(i3, "Updated Server App Traffic Keys : Current Gen = "), num);
                                C2Rz c2Rz = c2Rn2.A0G;
                                if (c2Rz != null && c2Rz.A00.available() > 0) {
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "Unexpected Messages: Found pending handshake messages", C2SS.A00("Found unprocessed messages in handshake buffer.", (byte) 10), i);
                                }
                                C07400oW c07400oW = new C07400oW();
                                c07400oW.A01(c2Rn2.A0T.get("server_app_key"), c2Rn2.A0T.get("server_app_iv"));
                                c2Rn2.A0G = new C2Ry(c07400oW, c2Rn2.A0E, c2Rn2.A0L);
                                if (b4 == 1) {
                                    byte[] bArrA01 = C2Rg.A01(new byte[]{0}, (byte) 24);
                                    c2Rn2.A0H.A01(bArrA01, 0, bArrA01.length, (byte) 23);
                                    byte[] bArrA00 = C2Re.A00(c2Rn2.A0F, c2Rn2, "traffic upd", new byte[0], c2Rn2.A0T.get("client_app_traffic_secret"));
                                    c2Rn2.A0T.put("client_app_traffic_secret", bArrA00);
                                    c2Rn2.A0T.put("client_app_key", A02(c2Rn2.A0F, bArrA00));
                                    c2Rn2.A0T.put("client_app_iv", A03(c2Rn2, bArrA00));
                                    int i4 = c2Rn2.A03 + 1;
                                    c2Rn2.A03 = i4;
                                    C09731wx.A00(C003303x.A00(i4, "Updated Client App Traffic Keys : Current Gen = "), num);
                                    C2Rn.A00(new C07400oW(), c2Rn2, "client_app_iv", c2Rn2.A0T, c2Rn2.A0T.get("client_app_key"));
                                }
                                if (byteBufferWrap4.hasRemaining()) {
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "Key update message has more than expected bytes.", C2SS.A00("Key update message has more than expected bytes.", (byte) 80), i);
                                }
                                return;
                            }
                            throw new C2ST(c2Rn2, c11312Si, c2si, C003303x.A00(b4, "Invalid key update type "), C2SS.A00(C003303x.A00(b4, "Invalid key update type "), (byte) 10), i);
                        } catch (C2SS e12) {
                            throw new C2ST(c2Rn2, c11312Si, c2si, "Receive key update failed.", e12, i);
                        }
                    }
                } else {
                    if (this instanceof C2Ri) {
                        c2Rn = (C2Rn) c0zi;
                        A01(c2Rn);
                        b = 80;
                        if (c11312Si instanceof C2SZ) {
                            try {
                                ByteBuffer byteBufferWrap5 = ByteBuffer.wrap(C2Rg.A00((byte[]) c11312Si.A00));
                                byte[] bArr8 = new byte[4];
                                byteBufferWrap5.get(bArr8);
                                if (C2Rf.A02(bArr8) != 0) {
                                    byte[] bArr9 = new byte[4];
                                    byteBufferWrap5.get(bArr9);
                                    byte[] bArr10 = new byte[(short) (byteBufferWrap5.get() & 255)];
                                    byteBufferWrap5.get(bArr10);
                                    byte[] bArrA0B2 = C2Rf.A0B(byteBufferWrap5);
                                    C2SK c2skA00 = new C2Rq(C2Rf.A0B(byteBufferWrap5)).A00((short) 42);
                                    c2Rn.A0J.A02.add(new C2Ii(c2Rn.A0P, C2Re.A00(c2Rn.A0F, c2Rn, "resumption", bArr10, c2Rn.A0T.get("resumption_master_secret")), bArr9, bArr8, bArrA0B2, c2Rn.A0J.A01().byteValue(), c2skA00 != null ? C2Rf.A02(c2skA00.A01) : 0L));
                                    if (!byteBufferWrap5.hasRemaining()) {
                                        C2Ij c2Ij = c2Rn.A0I;
                                        C2Ih c2Ih = c2Rn.A0J;
                                        C08340qH c08340qH = (C08340qH) c2Ij;
                                        synchronized (c08340qH) {
                                            C0qI c0qI = new C0qI(c2Ih.getId());
                                            Map<C0qI, SSLSession> map = c08340qH.A01;
                                            C2Ih c2Ih2 = (C2Ih) map.get(c0qI);
                                            if (c2Ih2 == null) {
                                                try {
                                                    c2Ih2 = new C2Ih(c08340qH, c2Ih.getPeerHost(), c2Ih.getCipherSuite(), c2Ih.getPeerPort());
                                                    map.put(c0qI, c2Ih2);
                                                } catch (C2SS unused4) {
                                                }
                                            }
                                            c2Ih2.A03.put(c2Ih.A01(), c2Ih.getPeerCertificates());
                                            Iterator<C2Ii> it2 = c2Ih.A02.iterator();
                                            while (it2.hasNext()) {
                                                c2Ih2.A02.add(it2.next());
                                            }
                                            C0Wy c0Wy = c08340qH.A00;
                                            if (c0Wy != null) {
                                                c0Wy.A00(new C08380qN(c2Ih2.getPeerHost(), c2Ih2.getCipherSuite(), c2Ih2.A02, c2Ih2.A03, c2Ih2.getPeerPort()), c0qI.A01);
                                            }
                                        }
                                        return;
                                    }
                                    throw new C2ST(c2Rn, c11312Si, c2si, "New session ticket has excess bytes than expected", C2SS.A00("New session ticket has more bytes than expected.", (byte) 80), i);
                                }
                                return;
                            } catch (C2SS e13) {
                                throw new C2ST(c2Rn, c11312Si, c2si, "Failed to process new session ticket", e13, i);
                            }
                        }
                    } else if (this instanceof C2Rv) {
                        c2Rn2 = (C2Rn) c0zi;
                        if (c11312Si instanceof C11232Sa) {
                            try {
                                A01(c2Rn2);
                                byte[] bArr11 = (byte[]) ((C11232Sa) c11312Si).A00;
                                C2Ro.A00(c2Rn2, C2Rg.A00(bArr11), true);
                                c2Rn2.A0X = true;
                                byte[] bArrA032 = c2Rn2.A0K.A03();
                                C2SG c2sg = c2Rn2.A0K;
                                c2sg.A00.reset();
                                c2sg.A01 = null;
                                c2Rn2.A0K.A01(C2Rg.A01(bArrA032, (byte) -2));
                                c2Rn2.A0K.A01(bArr11);
                                return;
                            } catch (C2SS e14) {
                                throw new C2ST(c2Rn2, c11312Si, c2si, e14.ex.getMessage(), e14, i);
                            } catch (RuntimeException e15) {
                                throw new C2ST(c2Rn2, c11312Si, c2si, "Hello retry parse error.", e15, i);
                            }
                        }
                    } else if (this instanceof C2Rj) {
                        c2Rn2 = (C2Rn) c0zi;
                        A01(c2Rn2);
                        b2 = 80;
                        if (c11312Si instanceof C11242Sb) {
                            try {
                                ByteBuffer byteBufferWrap6 = ByteBuffer.wrap(C2Rg.A00((byte[]) c11312Si.A00));
                                C2Rq c2Rq = new C2Rq(C2Rf.A0B(byteBufferWrap6));
                                C2SK c2skA002 = c2Rq.A00((short) 16);
                                if (c2skA002 != null && (str = c2Rn2.A0N) != null && !str.isEmpty()) {
                                    ByteBuffer byteBufferWrap7 = ByteBuffer.wrap(c2skA002.A01);
                                    byte[] bArr12 = new byte[2];
                                    byteBufferWrap7.get(bArr12);
                                    int iA012 = C2Rf.A01(bArr12);
                                    int i5 = 0;
                                    HashSet hashSetA03 = AnonymousClass001.A03();
                                    while (i5 < iA012) {
                                        int i6 = byteBufferWrap7.get();
                                        byte[] bArr13 = new byte[i6];
                                        byteBufferWrap7.get(bArr13);
                                        try {
                                            hashSetA03.add(new String(bArr13, "UTF-8"));
                                            i5 += i6 + 1;
                                        } catch (UnsupportedEncodingException e16) {
                                            throw new C2ST(c2Rn2, c11312Si, c2si, "Server protocol is not encoded using UTF-8", C2SS.A02(e16), i);
                                        }
                                    }
                                    if (!hashSetA03.contains(c2Rn2.A0N)) {
                                        throw new C2ST(c2Rn2, c11312Si, c2si, "Server sent unsupported protocol version.", C2SS.A00(C003303x.A0B("Server selected wrong supported version ", c2skA002.toString(), " expected: ", c2Rn2.A0N), (byte) 110), i);
                                    }
                                }
                                if (c2Rq.A00((short) 42) == null) {
                                    Set<Short> set = C2SH.A06;
                                    HashSet hashSet = new HashSet(c2Rq.A03.keySet());
                                    hashSet.removeAll(set);
                                    if (hashSet.size() == 0) {
                                        if (byteBufferWrap6.hasRemaining()) {
                                            throw new C2ST(c2Rn2, c11312Si, c2si, "Encrypted extensions has excess bytes than expected", C2SS.A00("Encrypted extensions has more bytes than expected.", (byte) 80), i);
                                        }
                                        return;
                                    }
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "Unexpected extension provided by the server", C2SS.A00("Unexpected extension provided by the server", (byte) 47), i);
                                }
                                throw new C2ST(c2Rn2, c11312Si, c2si, "Received server early data indication without sending early data.", C2SS.A00("Should not have received early data indication without sending early data.", (byte) 10), i);
                            } catch (C2SS e17) {
                                throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to process encrypted extensions", e17, i);
                            } catch (RuntimeException e18) {
                                String message = e18.getMessage();
                                Throwable cause = e18.getCause();
                                Throwable cause2 = e18;
                                if (cause != null) {
                                    cause2 = e18.getCause();
                                }
                                throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to parse encrypted extensions", C2SS.A01(message, cause2, (byte) 80), i);
                            }
                        }
                    } else {
                        if (this instanceof C2S4) {
                            c2Rn2 = (C2Rn) c0zi;
                            C2Ih c2Ih3 = c2Rn2.A0J;
                            c2Ih3.A00 = System.currentTimeMillis();
                            if (c11312Si instanceof C11342Sl) {
                                C2SQ c2sq = (C2SQ) c11312Si.A00;
                                C2Ii c2Ii = c2Ih3.A01;
                                try {
                                    int i7 = c2sq.A00;
                                    if (i7 <= c2Ii.maxEarlyDataSize) {
                                        c2Rn2.A0H.A01(c2sq.A02, c2sq.A01, i7, (byte) 23);
                                        return;
                                    }
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "Data size exceeds early data", C2SS.A00("Data to be written more than early data size", (byte) 80), i);
                                } catch (C2SS e19) {
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "App write for early data failed.", e19, i);
                                }
                            }
                            c2ssA00 = C2SS.A00("Unexpected event", (byte) 80);
                            throw A00(c2Rn2, c11312Si, c2si, c2ssA00, i);
                        }
                        if (this instanceof C2Rp) {
                            C2Rn c2Rn4 = (C2Rn) c0zi;
                            try {
                                byte[] bArrA022 = c2Rn4.A0K.A02();
                                byte[] bArr14 = c2Rn4.A0T.get("master_secret");
                                if (bArr14 != null) {
                                    c2Rn4.A0T.put("resumption_master_secret", C2Re.A00(c2Rn4.A0F, c2Rn4, "res master", bArrA022, bArr14));
                                    C2Rn.A00(new C07400oW(), c2Rn4, "client_app_iv", c2Rn4.A0T, c2Rn4.A0T.get("client_app_key"));
                                    C2Rz c2Rz2 = c2Rn4.A0G;
                                    if (c2Rz2 != null && c2Rz2.A00.available() > 0) {
                                        throw new C2ST(c2Rn4, c11312Si, c2si, "Unexpected Messages: Found pending handshake messages", C2SS.A00("Found unprocessed messages in handshake buffer.", (byte) 10), i);
                                    }
                                    C07400oW c07400oW2 = new C07400oW();
                                    c07400oW2.A01(c2Rn4.A0T.get("server_app_key"), c2Rn4.A0T.get("server_app_iv"));
                                    c2Rn4.A0G = new C2Ry(c07400oW2, c2Rn4.A0E, c2Rn4.A0L);
                                    return;
                                }
                                throw new C2ST(c2Rn4, c11312Si, c2si, "Master Secret is null", C2SS.A00("Master Secret is null", (byte) 80), i);
                            } catch (C2SS e20) {
                                throw new C2ST(c2Rn4, c11312Si, c2si, "Failed to derive resumption keys", e20, i);
                            }
                        }
                        if (this instanceof C2Rl) {
                            C2Rn c2Rn5 = (C2Rn) c0zi;
                            A01(c2Rn5);
                            try {
                                byte[] bArrA023 = c2Rn5.A0K.A02();
                                C04260eQ c04260eQ = c2Rn5.A08;
                                byte[] bArr15 = c2Rn5.A0f;
                                try {
                                    KeyFactory keyFactory = KeyFactory.getInstance(VerifyUtil.KEY_FACTORY_ALGORITHM);
                                    int length = bArr15.length;
                                    ByteBuffer byteBufferAllocate2 = ByteBuffer.allocate(length + 26);
                                    byteBufferAllocate2.put((byte) 48);
                                    byteBufferAllocate2.put((byte) (length + 24));
                                    byteBufferAllocate2.put((byte) 48);
                                    byteBufferAllocate2.put((byte) 19);
                                    byteBufferAllocate2.put((byte) 6);
                                    byteBufferAllocate2.put((byte) 7);
                                    byteBufferAllocate2.put(new byte[]{42, -122, 72, -50, 61, 2, 1});
                                    byteBufferAllocate2.put((byte) 6);
                                    byteBufferAllocate2.put((byte) 8);
                                    byteBufferAllocate2.put(new byte[]{42, -122, 72, -50, 61, 3, 1, 7});
                                    byteBufferAllocate2.put((byte) 3);
                                    byteBufferAllocate2.put((byte) (length + 1));
                                    byteBufferAllocate2.put((byte) 0);
                                    byteBufferAllocate2.put(bArr15);
                                    PublicKey publicKeyGeneratePublic = keyFactory.generatePublic(new X509EncodedKeySpec(byteBufferAllocate2.array()));
                                    ECPublicKey eCPublicKey = (ECPublicKey) publicKeyGeneratePublic;
                                    if (!ECPoint.POINT_INFINITY.equals(eCPublicKey.getW())) {
                                        BigInteger affineX = eCPublicKey.getW().getAffineX();
                                        BigInteger affineY = eCPublicKey.getW().getAffineY();
                                        if (affineX.compareTo(BigInteger.ZERO) >= 0) {
                                            BigInteger bigInteger = C04260eQ.A03;
                                            if (affineX.compareTo(bigInteger) < 0 && affineY.compareTo(BigInteger.ZERO) >= 0 && affineY.compareTo(bigInteger) < 0) {
                                                BigInteger a = eCPublicKey.getParams().getCurve().getA();
                                                BigInteger b5 = eCPublicKey.getParams().getCurve().getB();
                                                BigInteger p = ((ECFieldFp) eCPublicKey.getParams().getCurve().getField()).getP();
                                                BigInteger bigInteger2 = C04260eQ.A01;
                                                if (a.equals(bigInteger2)) {
                                                    BigInteger bigInteger3 = C04260eQ.A02;
                                                    if (b5.equals(bigInteger3) && p.equals(bigInteger) && affineY.modPow(C04260eQ.A05, bigInteger).equals(affineX.modPow(C04260eQ.A04, bigInteger).add(bigInteger2.multiply(affineX)).add(bigInteger3).mod(bigInteger))) {
                                                        KeyAgreement keyAgreement = KeyAgreement.getInstance("ECDH");
                                                        keyAgreement.init(c04260eQ.A00.getPrivate());
                                                        keyAgreement.doPhase(publicKeyGeneratePublic, true);
                                                        byte[] bArrGenerateSecret = keyAgreement.generateSecret();
                                                        int i8 = c2Rn5.A04;
                                                        byte[] bArr16 = new byte[i8];
                                                        C2Ii c2Ii2 = c2Rn5.A0J.A01;
                                                        if (c2Ii2 != null && c2Rn5.A0Z) {
                                                            bArr16 = c2Ii2.pskVal;
                                                        }
                                                        byte[] bArrA012 = c2Rn5.A0F.A01(new byte[i8], bArr16);
                                                        c2Rn5.A0T.put("early_secret", bArrA012);
                                                        MessageDigest messageDigest = MessageDigest.getInstance(c2Rn5.A0O);
                                                        byte[] bArrA002 = C2Re.A00(c2Rn5.A0F, c2Rn5, "derived", messageDigest.digest(), bArrA012);
                                                        c2Rn5.A0T.put("derived_secret", bArrA002);
                                                        byte[] bArrA013 = c2Rn5.A0F.A01(bArrA002, bArrGenerateSecret);
                                                        c2Rn5.A0T.put("handshake_secret", bArrA013);
                                                        byte[] bArrA003 = C2Re.A00(c2Rn5.A0F, c2Rn5, "c hs traffic", bArrA023, bArrA013);
                                                        c2Rn5.A0T.put("client_hs_traffic_secret", bArrA003);
                                                        byte[] bArrA004 = C2Re.A00(c2Rn5.A0F, c2Rn5, "s hs traffic", bArrA023, bArrA013);
                                                        c2Rn5.A0T.put("server_hs_traffic_secret", bArrA004);
                                                        c2Rn5.A0T.put("derived_secret", C2Re.A00(c2Rn5.A0F, c2Rn5, "derived", messageDigest.digest(), bArrA013));
                                                        c2Rn5.A0T.put("client_hs_key", A02(c2Rn5.A0F, bArrA003));
                                                        c2Rn5.A0T.put("client_hs_iv", A03(c2Rn5, bArrA003));
                                                        byte[] bArrA024 = A02(c2Rn5.A0F, bArrA004);
                                                        c2Rn5.A0T.put("server_hs_key", bArrA024);
                                                        byte[] bArrA033 = A03(c2Rn5, bArrA004);
                                                        c2Rn5.A0T.put("server_hs_iv", bArrA033);
                                                        c2Rn5.A0T.put("client_finished", C2Re.A00(c2Rn5.A0F, c2Rn5, "finished", new byte[0], bArrA003));
                                                        c2Rn5.A0T.put("server_finished", C2Re.A00(c2Rn5.A0F, c2Rn5, "finished", new byte[0], bArrA004));
                                                        C07400oW c07400oW3 = new C07400oW();
                                                        c07400oW3.A01(bArrA024, bArrA033);
                                                        C2Rz c2Rz3 = c2Rn5.A0G;
                                                        if (c2Rz3 != null && c2Rz3.A00.available() > 0) {
                                                            throw new C2ST(c2Rn5, c11312Si, c2si, "Unexpected Messages: Found pending handshake messages", C2SS.A00("Found unprocessed messages in handshake buffer.", (byte) 10), i);
                                                        }
                                                        c2Rn5.A0G = new C2Ry(c07400oW3, c2Rn5.A0E, c2Rn5.A0L);
                                                        return;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    throw C2SS.A00("Invalid public key from server", (byte) 80);
                                } catch (InvalidKeyException | NoSuchAlgorithmException | InvalidKeySpecException e21) {
                                    throw C2SS.A01("Unable to initialize cipher", e21, (byte) 80);
                                }
                            } catch (C2SS e22) {
                                throw new C2ST(c2Rn5, c11312Si, c2si, "Failed in action handshake traffic keys", e22, i);
                            } catch (NoSuchAlgorithmException e23) {
                                throw new C2ST(c2Rn5, c11312Si, c2si, C003303x.A02(c2Rn5.A0O, " algorithm not found"), C2SS.A02(e23), i);
                            }
                        }
                        if (this instanceof C2Rt) {
                            C2Rn c2Rn6 = (C2Rn) c0zi;
                            C2Ih c2Ih4 = c2Rn6.A0J;
                            c2Ih4.A00 = System.currentTimeMillis();
                            try {
                                byte[] bArrA014 = c2Rn6.A0F.A01(new byte[c2Rn6.A04], c2Ih4.A01.pskVal);
                                c2Rn6.A0T.put("early_secret", bArrA014);
                                byte[] bArrA005 = C2Re.A00(c2Rn6.A0F, c2Rn6, "c e traffic", c2Rn6.A0K.A02(), bArrA014);
                                c2Rn6.A0T.put("client_early_traffic_secret", bArrA005);
                                byte[] bArrA025 = A02(c2Rn6.A0F, bArrA005);
                                byte[] bArrA026 = c2Rn6.A0F.A02(bArrA005, C2Rf.A09("iv", new byte[0], 12), 12);
                                C07400oW c07400oW4 = new C07400oW();
                                c07400oW4.A01(bArrA025, bArrA026);
                                c2Rn6.A0H = new C2Rx(c07400oW4, c2Rn6.A0M);
                                return;
                            } catch (C2SS e24) {
                                throw new C2ST(c2Rn6, c11312Si, c2si, "Failed in action early data keys", e24, i);
                            }
                        }
                        if (this instanceof C2Rs) {
                            C2Rn c2Rn7 = (C2Rn) c0zi;
                            A01(c2Rn7);
                            try {
                                byte[] bArrA027 = c2Rn7.A0K.A02();
                                byte[] bArr17 = c2Rn7.A0T.get("derived_secret");
                                if (bArr17 != null) {
                                    byte[] bArrA015 = c2Rn7.A0F.A01(bArr17, new byte[c2Rn7.A04]);
                                    c2Rn7.A0T.put("master_secret", bArrA015);
                                    byte[] bArrA006 = C2Re.A00(c2Rn7.A0F, c2Rn7, "c ap traffic", bArrA027, bArrA015);
                                    c2Rn7.A0T.put("client_app_traffic_secret", bArrA006);
                                    c2Rn7.A0T.put("client_app_key", A02(c2Rn7.A0F, bArrA006));
                                    c2Rn7.A0T.put("client_app_iv", A03(c2Rn7, bArrA006));
                                    byte[] bArrA007 = C2Re.A00(c2Rn7.A0F, c2Rn7, "s ap traffic", bArrA027, bArrA015);
                                    c2Rn7.A0T.put("server_app_traffic_secret", bArrA007);
                                    c2Rn7.A0T.put("server_app_key", A02(c2Rn7.A0F, bArrA007));
                                    c2Rn7.A0T.put("server_app_iv", A03(c2Rn7, bArrA007));
                                    c2Rn7.A0T.put("exporter_master_secret", C2Re.A00(c2Rn7.A0F, c2Rn7, "exp master", bArrA027, bArrA015));
                                    return;
                                }
                                throw new C2ST(c2Rn7, c11312Si, c2si, "Derived secret not found.", C2SS.A00("Derived secret not found.", (byte) 80), i);
                            } catch (C2SS e25) {
                                throw new C2ST(c2Rn7, c11312Si, c2si, "Failed to derive app traffic keys", e25, i);
                            }
                        }
                        if (this instanceof C2S3) {
                            c2Rn2 = (C2Rn) c0zi;
                            if (c11312Si instanceof C11252Sc) {
                                try {
                                    ByteBuffer byteBufferWrap8 = ByteBuffer.wrap(C2Rg.A00((byte[]) c11312Si.A00));
                                    if (((short) (byteBufferWrap8.get() & 255)) == 0) {
                                        new C2Rq(C2Rf.A0B(byteBufferWrap8));
                                        c2Rn2.A0V = true;
                                        return;
                                    }
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "Certificate context is not expected", C2SS.A00("Certificate context is not expected.", (byte) 10), i);
                                } catch (C2SS e26) {
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "Failed to process certificate request ", e26, i);
                                }
                            }
                        } else if (this instanceof C2S5) {
                            c2Rn2 = (C2Rn) c0zi;
                            A01(c2Rn2);
                            if (c11312Si instanceof C11262Sd) {
                                C2SQ c2sq2 = (C2SQ) c11312Si.A00;
                                try {
                                    c2Rn2.A0H.A01(c2sq2.A02, c2sq2.A01, c2sq2.A00, (byte) 23);
                                    return;
                                } catch (C2SS e27) {
                                    throw new C2ST(c2Rn2, c11312Si, c2si, "App write failed.", e27, i);
                                }
                            }
                        } else {
                            c2Rn = (C2Rn) c0zi;
                            if (this instanceof C2SA) {
                                A01(c2Rn);
                                if (c11312Si instanceof C11272Se) {
                                    byte[] bArr18 = (byte[]) c11312Si.A00;
                                    if (bArr18 != null) {
                                        try {
                                            c2Rn.A0D.A1D(bArr18, 0, bArr18.length);
                                            return;
                                        } catch (IOException e28) {
                                            throw new C2ST(c2Rn, c11312Si, c2si, "App read failed.", e28, i);
                                        }
                                    }
                                    throw new C2ST(c2Rn, c11312Si, c2si, "App read failed.", new SSLException("App read failed."), i);
                                }
                                b = 80;
                            } else {
                                A01(c2Rn);
                                return;
                            }
                        }
                    }
                    throw A00(c2Rn, c11312Si, c2si, C2SS.A00("Unexpected event", b), i);
                }
                c2ssA00 = C2SS.A00("Unexpected event", b2);
                throw A00(c2Rn2, c11312Si, c2si, c2ssA00, i);
            }
            c2ssA00 = C2SS.A00("Unexpected event", b3);
            throw A00(c2Rn2, c11312Si, c2si, c2ssA00, i);
        }
        c2ssA00 = C2SS.A00("Unexpected event", (byte) 80);
        throw A00(c2Rn2, c11312Si, c2si, c2ssA00, i);
    }
}
