package X;

import android.util.Base64;
import com.meta.mftpaymentssecurity.ptt.impl.diinterfaces.PttVerificationEvent;
import java.io.ByteArrayInputStream;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.Charset;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.PublicKey;
import java.security.cert.CertificateFactory;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.crypto.BadPaddingException;
import javax.crypto.Cipher;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.KeyAgreement;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1bt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29681bt {
    public final C29791c6 A00;
    public final C30161cj A01;
    public final List<PttVerificationEvent> A02;
    public final Set<String> A03;

    /* JADX WARN: Incorrect types in method signature: ([B[B[BLjava/util/Set<Ljava/lang/String;>;Ljava/lang/String;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v10, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r10v11, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r10v12, types: [java.lang.Object, java.util.Collection] */
    /* JADX WARN: Type inference failed for: r10v14, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r10v9, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public C29681bt(String str, Set set, byte[] bArr, byte[] bArr2, byte[] bArr3) throws IllegalStateException, BadPaddingException, IllegalBlockSizeException, NoSuchAlgorithmException, InvalidKeyException {
        C29791c6 c29791c6;
        C30161cj c30161cj;
        ?? A0u;
        byte[] bytes = bArr2;
        this.A03 = set;
        this.A02 = AnonymousClass000.A0t();
        try {
            c29791c6 = new C29791c6();
            if (bArr2 == null) {
                try {
                    bytes = "{}".getBytes(AbstractC30771dn.A05);
                } catch (Exception e) {
                    e = e;
                    String message = e.getMessage();
                    c30161cj = new C30161cj(null, message == null ? e.toString() : message);
                    this.A01 = c30161cj;
                    this.A00 = c29791c6;
                }
            }
            C29351bH c29351bH = new C29351bH();
            C29011aj c29011aj = new C29011aj((Number) 1);
            C30661dc<String, AbstractC29001ai> c30661dc = c29351bH.A00;
            c30661dc.put("ver", c29011aj);
            c29351bH.A03("op", str);
            c29351bH.A03("nonce", AbstractC19650vI.A00().toString());
            C28991ah c28991ah = new C28991ah();
            Charset charset = AbstractC30771dn.A05;
            AbstractC29001ai abstractC29001ai = (AbstractC29001ai) c28991ah.A02(new String(bytes, charset), AbstractC29001ai.class);
            c30661dc.put("data", abstractC29001ai == null ? C29591bi.A00 : abstractC29001ai);
            String strA03 = c28991ah.A03(c29351bH);
            C12060fs.A0L(strA03);
            String strA00 = AbstractC24471Ck.A00(strA03.getBytes(charset));
            if (bArr != null && bArr.length != 0 && bArr3 != null && bArr3.length != 0) {
                byte[] bArrDecode = Base64.decode(bArr, 0);
                C12060fs.A0L(bArrDecode);
                PublicKey publicKey = CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(bArrDecode)).getPublicKey();
                C12060fs.A0L(publicKey);
                byte[] encoded = publicKey.getEncoded();
                C12060fs.A0L(encoded);
                byte[] bArrDigest = MessageDigest.getInstance("SHA-256").digest(encoded);
                C12060fs.A0L(bArrDigest);
                String strA002 = AbstractC24471Ck.A00(bArrDigest);
                ArrayList arrayListA02 = AbstractC03250Dx.A02(set);
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    arrayListA02.add(C1NI.A00(AnonymousClass001.A0k(it)));
                }
                String strA0A = AbstractC11420ej.A0A(";", "", "", AbstractC11420ej.A0F(AbstractC11420ej.A0L(arrayListA02)), null);
                String strA003 = C1NI.A00(strA002);
                C12060fs.A0P(strA0A, 0);
                String strA004 = AbstractC24471Ck.A00(strA0A.getBytes(charset));
                C12060fs.A0P(strA003, 0);
                String strA005 = AbstractC24471Ck.A00(strA003.getBytes(charset));
                String strA0F = AbstractC11410ei.A0F(AbstractC10410d4.A0O("-----BEGIN PUBLIC KEY-----\n", Base64.encodeToString(c29791c6.A01.getEncoded(), 0), "-----END PUBLIC KEY-----\n"));
                C29351bH c29351bH2 = new C29351bH();
                c29351bH2.A03("alg", "ECDH-ES");
                c29351bH2.A03("enc", "A256GCM");
                c29351bH2.A03("apu", strA004);
                c29351bH2.A03("apv", strA005);
                C29351bH c29351bH3 = new C29351bH();
                c29351bH3.A03("kty", "EC");
                c29351bH3.A03("crv", "P-256");
                c29351bH3.A03("pem", strA0F);
                c29351bH2.A00.put("epk", c29351bH3);
                String strA032 = new C28991ah().A03(c29351bH2);
                C12060fs.A0L(strA032);
                String strA006 = AbstractC24471Ck.A00(strA032.getBytes(charset));
                byte[] bytes2 = AbstractC10410d4.A0O(strA006, ".", strA00).getBytes(charset);
                KeyAgreement keyAgreement = KeyAgreement.getInstance("ECDH");
                keyAgreement.init(c29791c6.A00);
                keyAgreement.doPhase(publicKey, true);
                byte[] bArrGenerateSecret = keyAgreement.generateSecret();
                C12060fs.A0L(bArrGenerateSecret);
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(4);
                ByteOrder byteOrder = ByteOrder.BIG_ENDIAN;
                ByteBuffer byteBufferOrder = byteBufferAllocate.order(byteOrder);
                byteBufferOrder.putInt(1);
                ByteBuffer byteBufferOrder2 = ByteBuffer.allocate(4).order(byteOrder);
                byteBufferOrder2.putInt(256);
                byte[] bArrArray = byteBufferOrder.array();
                C12060fs.A0L(bArrArray);
                int length = bArrArray.length;
                int length2 = bArrGenerateSecret.length;
                byte[] bArrCopyOf = Arrays.copyOf(bArrArray, length + length2);
                System.arraycopy(bArrGenerateSecret, 0, bArrCopyOf, length, length2);
                C12060fs.A0O(bArrCopyOf);
                int i = 0;
                String[] strArr = {"A256GCM", strA0A, strA003};
                do {
                    String str2 = strArr[i];
                    ByteBuffer byteBufferOrder3 = ByteBuffer.allocate(4).order(byteOrder);
                    byteBufferOrder3.putInt(str2.length());
                    byte[] bArrArray2 = byteBufferOrder3.array();
                    C12060fs.A0L(bArrArray2);
                    byte[] bytes3 = str2.getBytes(charset);
                    int length3 = bArrArray2.length;
                    int length4 = bytes3.length;
                    byte[] bArrCopyOf2 = Arrays.copyOf(bArrArray2, length3 + length4);
                    System.arraycopy(bytes3, 0, bArrCopyOf2, length3, length4);
                    C12060fs.A0O(bArrCopyOf2);
                    int length5 = bArrCopyOf.length;
                    int length6 = bArrCopyOf2.length;
                    bArrCopyOf = Arrays.copyOf(bArrCopyOf, length5 + length6);
                    System.arraycopy(bArrCopyOf2, 0, bArrCopyOf, length5, length6);
                    C12060fs.A0O(bArrCopyOf);
                    i++;
                } while (i < 3);
                byte[] bArrArray3 = byteBufferOrder2.array();
                C12060fs.A0L(bArrArray3);
                int length7 = bArrCopyOf.length;
                int length8 = bArrArray3.length;
                byte[] bArrCopyOf3 = Arrays.copyOf(bArrCopyOf, length7 + length8);
                System.arraycopy(bArrArray3, 0, bArrCopyOf3, length7, length8);
                C12060fs.A0O(bArrCopyOf3);
                byte[] bArrDigest2 = MessageDigest.getInstance("SHA-256").digest(bArrCopyOf3);
                C12060fs.A0L(bArrDigest2);
                int length9 = bArrDigest2.length;
                if (length9 != 0) {
                    if (length9 < length9) {
                        int i2 = 0;
                        A0u = AnonymousClass000.A0u(length9);
                        int i3 = 0;
                        do {
                            A0u.add(Byte.valueOf(bArrDigest2[i2]));
                            i3++;
                            if (i3 == length9) {
                                break;
                            } else {
                                i2++;
                            }
                        } while (i2 < length9);
                    } else if (length9 != 1) {
                        A0u = AnonymousClass000.A0u(length9);
                        int i4 = 0;
                        do {
                            A0u.add(Byte.valueOf(bArrDigest2[i4]));
                            i4++;
                        } while (i4 < length9);
                    } else {
                        A0u = Collections.singletonList(Byte.valueOf(bArrDigest2[0]));
                    }
                } else {
                    A0u = C12890hc.A00;
                }
                C12060fs.A0P(A0u, 0);
                int size = A0u.size();
                byte[] bArr4 = new byte[size];
                Iterator it2 = A0u.iterator();
                int i5 = 0;
                while (it2.hasNext()) {
                    bArr4[i5] = ((Number) it2.next()).byteValue();
                    i5++;
                }
                Cipher cipher = c29791c6.A02;
                cipher.init(1, new SecretKeySpec(bArr4, 0, size, "AES"));
                cipher.updateAAD(bytes2);
                byte[] bArrDoFinal = cipher.doFinal(bArr3);
                C12060fs.A0L(bArrDoFinal);
                int length10 = bArrDoFinal.length;
                int i6 = length10 - 16;
                AbstractC14680l7.A05(i6, length10);
                byte[] bArrCopyOfRange = Arrays.copyOfRange(bArrDoFinal, 0, i6);
                C12060fs.A0L(bArrCopyOfRange);
                AbstractC14680l7.A05(length10, length10);
                byte[] bArrCopyOfRange2 = Arrays.copyOfRange(bArrDoFinal, i6, length10);
                C12060fs.A0L(bArrCopyOfRange2);
                String strA007 = AbstractC24471Ck.A00(bArrCopyOfRange);
                String strA008 = AbstractC24471Ck.A00(bArrCopyOfRange2);
                byte[] iv = cipher.getIV();
                C12060fs.A0L(iv);
                String strA009 = AbstractC24471Ck.A00(iv);
                StringBuilder sbA0u = AnonymousClass002.A0u(strA006);
                sbA0u.append(".");
                sbA0u.append(".");
                sbA0u.append(strA009);
                sbA0u.append(".");
                sbA0u.append((Object) strA007);
                strA00 = AbstractC10410d4.A0O(strA00, ".", AnonymousClass002.A0l(strA008, ".", sbA0u));
            }
            c30161cj = new C30161cj(strA00, null);
        } catch (Exception e2) {
            e = e2;
            c29791c6 = null;
        }
        this.A01 = c30161cj;
        this.A00 = c29791c6;
    }

    public C29681bt() {
    }
}
