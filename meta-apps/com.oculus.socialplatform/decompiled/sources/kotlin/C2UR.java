package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.regex.Pattern;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;
import okhttp3.CertificatePinner;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2UR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2UR {
    public final ExecutorService A01 = Executors.newFixedThreadPool(2);
    public final SSLSocketFactory A02 = (SSLSocketFactory) SSLSocketFactory.getDefault();
    public final C2US A00 = new C2US(new HostnameVerifier() { // from class: X.2Tj
        public static final Pattern A00 = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");

        public static boolean A00(String str, String str2) {
            int length;
            int length2;
            if (str != null && str.length() != 0 && !str.startsWith(".") && !str.endsWith("..") && str2 != null && str2.length() != 0 && !str2.startsWith(".") && !str2.endsWith("..")) {
                if (!str.endsWith(".")) {
                    str = C03K.A02('.', str);
                }
                if (!str2.endsWith(".")) {
                    str2 = C03K.A02('.', str2);
                }
                String lowerCase = str2.toLowerCase(Locale.US);
                if (!lowerCase.contains("*")) {
                    return str.equals(lowerCase);
                }
                if (lowerCase.startsWith(CertificatePinner.Pin.WILDCARD) && lowerCase.indexOf(42, 1) == -1 && (length = str.length()) >= lowerCase.length() && !CertificatePinner.Pin.WILDCARD.equals(lowerCase)) {
                    String substring = lowerCase.substring(1);
                    if (str.endsWith(substring) && ((length2 = length - substring.length()) <= 0 || str.lastIndexOf(46, length2 - 1) == -1)) {
                        return true;
                    }
                }
            }
            return false;
        }

        /* JADX WARN: Can't wrap try/catch for region: R(10:5|(1:7)(2:(2:38|(1:182)(11:40|(2:42|(1:(1:106)(5:47|(3:49|(2:91|(1:104)(4:93|(1:(1:97)(2:102|100))(1:103)|98|99))(4:51|52|(1:56)|(1:64)(1:85))|86)|105|101|65))(2:107|(4:109|(2:110|(2:116|(3:127|128|(2:129|(1:133)(2:134|148)))(3:118|(2:122|123)|124))(4:152|151|150|149))|135|(2:145|146)(4:139|(1:141)|142|143))(3:153|154|155)))(5:156|(2:158|(5:168|169|170|(2:171|(1:1)(1:175))|177)(3:160|(3:162|163|164)(2:166|167)|165))|179|180|181)|66|(2:68|(2:70|(1:78)(4:74|75|76|77))(1:84))|9|10|(1:12)(3:31|(2:34|32)|35)|13|(3:16|(1:18)(2:19|20)|14)|22|(1:28)(1:27)))|82)|8|9|10|(0)(0)|13|(1:14)|22|(1:29)(1:30)) */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x01d7, code lost:
        
            r0 = move-exception;
         */
        /* JADX WARN: Code restructure failed: missing block: B:37:0x01d8, code lost:
        
            r2 = kotlin.AnonymousClass001.A0n(0);
            r0.getMessage();
         */
        /* JADX WARN: Removed duplicated region for block: B:12:0x01c4 A[Catch: CertificateParsingException -> 0x01d7, SSLException -> 0x020a, TryCatch #1 {CertificateParsingException -> 0x01d7, blocks: (B:10:0x01b9, B:12:0x01c4, B:31:0x01c9, B:32:0x01cd, B:34:0x01d3), top: B:9:0x01b9, outer: #0 }] */
        /* JADX WARN: Removed duplicated region for block: B:16:0x01f0 A[Catch: SSLException -> 0x020a, TryCatch #0 {SSLException -> 0x020a, blocks: (B:3:0x0001, B:184:0x0013, B:186:0x001e, B:187:0x0039, B:188:0x003d, B:190:0x0043, B:198:0x0023, B:199:0x0027, B:201:0x002d, B:5:0x004f, B:10:0x01b9, B:12:0x01c4, B:13:0x01df, B:14:0x01ea, B:16:0x01f0, B:25:0x0200, B:31:0x01c9, B:32:0x01cd, B:34:0x01d3, B:37:0x01d8, B:38:0x0066, B:40:0x006c, B:49:0x0088, B:97:0x0098, B:98:0x00ad, B:103:0x00a0, B:52:0x00b0, B:54:0x00bc, B:56:0x00c0, B:59:0x00cc, B:64:0x00d4, B:65:0x016c, B:66:0x0171, B:68:0x0179, B:70:0x017d, B:76:0x01a0, B:146:0x01b6, B:78:0x0188, B:81:0x0192, B:101:0x00d8, B:107:0x00df, B:109:0x00e5, B:110:0x00e7, B:112:0x00eb, B:128:0x00f7, B:129:0x010a, B:131:0x010e, B:133:0x0112, B:122:0x0102, B:124:0x0107, B:135:0x0115, B:137:0x0119, B:139:0x011d, B:141:0x0124, B:143:0x012c, B:145:0x01b0, B:154:0x0199, B:156:0x0132, B:158:0x013a, B:170:0x0156, B:171:0x0158, B:173:0x015c, B:175:0x0162, B:177:0x0165, B:163:0x0147, B:165:0x014d, B:166:0x0144, B:180:0x01a7, B:204:0x0032), top: B:2:0x0001, inners: #1, #2 }] */
        /* JADX WARN: Removed duplicated region for block: B:31:0x01c9 A[Catch: CertificateParsingException -> 0x01d7, SSLException -> 0x020a, TryCatch #1 {CertificateParsingException -> 0x01d7, blocks: (B:10:0x01b9, B:12:0x01c4, B:31:0x01c9, B:32:0x01cd, B:34:0x01d3), top: B:9:0x01b9, outer: #0 }] */
        @Override // javax.net.ssl.HostnameVerifier
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean verify(java.lang.String r19, javax.net.ssl.SSLSession r20) {
            /*
                Method dump skipped, instructions count: 523
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.C09322Tj.verify(java.lang.String, javax.net.ssl.SSLSession):boolean");
        }
    });
}
