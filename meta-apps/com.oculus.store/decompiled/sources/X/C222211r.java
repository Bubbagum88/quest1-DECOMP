package X;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import com.facebook.debug.tracer.Tracer;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.security.MessageDigest;
import java.util.Collections;
import java.util.Date;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.11r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C222211r {
    public final Context A00;
    public final C225613h A01;
    public final C226613r A02;
    public final C222711y A03;
    public final C221611k A04;
    public final AnonymousClass132 A05;
    public final C226513q A06;
    public final InterfaceC224312r A07;
    public final List A08;
    public final List A09;

    public C222211r(Context context, C225613h c225613h, C226613r c226613r, C222711y c222711y, C221611k c221611k, AnonymousClass132 anonymousClass132, C226513q c226513q, InterfaceC224312r interfaceC224312r, List list) {
        List listA00 = C12N.A00(new Object[]{new C221511j(c221611k)});
        this.A00 = context;
        this.A02 = c226613r;
        this.A03 = c222711y;
        this.A07 = interfaceC224312r;
        this.A04 = c221611k;
        this.A09 = Collections.unmodifiableList(list);
        this.A08 = Collections.unmodifiableList(listA00);
        this.A06 = c226513q;
        this.A01 = c225613h;
        this.A05 = anonymousClass132;
    }

    public static C12F A00(File file, MessageDigest messageDigest) throws IOException {
        FileInputStream fileInputStream = new FileInputStream(file);
        try {
            byte[] bArr = new byte[8192];
            while (true) {
                int i = fileInputStream.read(bArr);
                if (i <= 0) {
                    byte[] bArrDigest = messageDigest.digest();
                    C12060fs.A0L(bArrDigest);
                    C12F c12f = new C12F(bArrDigest);
                    fileInputStream.close();
                    return c12f;
                }
                messageDigest.update(bArr, 0, i);
            }
        } finally {
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v5, types: [java.util.concurrent.TimeUnit] */
    /* JADX WARN: Type inference failed for: r4v7, types: [java.lang.String] */
    private File A01(C11w c11w, InterfaceC223212d interfaceC223212d, Integer num, String str) throws InterruptedException, IOException {
        AnonymousClass129 anonymousClass129 = c11w.A00;
        int i = anonymousClass129 == null ? 0 : anonymousClass129.A03;
        C221611k c221611k = this.A04;
        String str2 = num.intValue() != 0 ? "spo" : "zip";
        File file = c221611k.A01;
        Tracer.A01("FileIOUtils.ensureDirExists");
        try {
            if ((!file.exists() && !file.mkdirs()) || !file.isDirectory()) {
                StringBuilder sb = new StringBuilder("Unable to create dir: ");
                sb.append(file);
                throw new IOException(sb.toString());
            }
            Tracer.A00();
            StringBuilder sb2 = new StringBuilder();
            sb2.append(i);
            sb2.append(".");
            sb2.append(str2);
            File file2 = new File(file, sb2.toString());
            if (!file2.exists() && !file2.createNewFile()) {
                throw new IOException("Failed to create new file");
            }
            Date date = anonymousClass129 == null ? null : anonymousClass129.A0B;
            long time = date == null ? Long.MAX_VALUE : date.getTime();
            long jCurrentTimeMillis = System.currentTimeMillis();
            C222711y c222711y = this.A03;
            int i2 = anonymousClass129 == null ? 0 : anonymousClass129.A03;
            LightSharedPreferencesImpl lightSharedPreferencesImpl = c222711y.A02;
            int iA07 = lightSharedPreferencesImpl.A07("update_attempts", 0);
            int iA072 = lightSharedPreferencesImpl.A07("update_version", 0);
            int i3 = 1;
            if (iA072 != 0 && i2 == iA072) {
                i3 = 1 + iA07;
            }
            LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
            C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
            c222311s.A06("update_version", i2);
            c222311s.A06("update_attempts", i3);
            C222311s.A02(c222311s);
            c222311s.A00.put("download_start_time", Long.valueOf(jCurrentTimeMillis));
            c222311s.A05("download_end_time");
            c222311s.A05("download_fail_reported");
            c222311s.A07(0);
            long jMax = Math.max(0L, jCurrentTimeMillis - time);
            String str3 = TimeUnit.MILLISECONDS;
            str3.toHours(jMax);
            interfaceC223212d.A44(jMax);
            try {
                str3 = str;
                this.A05.A46(file2, str3);
                if (!file2.exists() || file2.length() == 0) {
                    throw new C008503w(AbstractC10410d4.A0O("Failed OTA update from '", str3, "'. Downloaded file was empty"));
                }
                if ((anonymousClass129 == null ? 0 : anonymousClass129.A02) != 0) {
                    long length = file2.length();
                    int i4 = anonymousClass129 == null ? 0 : anonymousClass129.A02;
                    if (length != i4) {
                        StringBuilder sb3 = new StringBuilder("Failed OTA update from '");
                        sb3.append((String) str3);
                        sb3.append("'. Expected file size of ");
                        sb3.append(i4);
                        sb3.append(" but was ");
                        sb3.append(file2.length());
                        throw new C008503w(sb3.toString());
                    }
                }
                long jCurrentTimeMillis2 = System.currentTimeMillis();
                LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
                C222311s c222311s2 = new C222311s(lightSharedPreferencesImpl);
                C222311s.A02(c222311s2);
                c222311s2.A00.put("download_end_time", Long.valueOf(jCurrentTimeMillis2));
                c222311s2.A07(0);
                interfaceC223212d.A45();
                return file2;
            } catch (IOException e) {
                throw e;
            } catch (Throwable th) {
                if (TextUtils.isEmpty(th.getMessage())) {
                    throw new C008503w(AbstractC10410d4.A0V("Failed OTA update from '", str3, "'. Throwable: ", th.getClass().getSimpleName()));
                }
                throw new C008503w(AbstractC10410d4.A0V("Failed OTA update from '", str3, "'. Error: ", th.getMessage()));
            }
        } catch (Throwable th2) {
            Tracer.A00();
            throw th2;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0010 A[PHI: r0
  0x0010: PHI (r0v22 java.util.Map<java.lang.String, java.lang.String>) = (r0v0 java.util.Map<java.lang.String, java.lang.String>), (r0v23 java.util.Map<java.lang.String, java.lang.String>) binds: [B:10:0x000e, B:8:0x000a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0014 A[PHI: r0
  0x0014: PHI (r0v21 java.util.Map<java.lang.String, java.lang.String>) = (r0v0 java.util.Map<java.lang.String, java.lang.String>), (r0v22 java.util.Map<java.lang.String, java.lang.String>) binds: [B:10:0x000e, B:12:0x0012] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A02(X.C13D r10, X.C11w r11, X.InterfaceC223212d r12) throws java.security.NoSuchAlgorithmException {
        /*
            r9 = this;
            if (r10 != 0) goto L4
            r2 = 0
            return r2
        L4:
            X.129 r1 = r11.A00
            if (r1 == 0) goto Lc
            java.util.Map<java.lang.String, java.lang.String> r0 = r1.A0C
            if (r0 != 0) goto L10
        Lc:
            java.util.Map r0 = java.util.Collections.EMPTY_MAP
            if (r1 == 0) goto L14
        L10:
            java.util.Map<java.lang.String, java.lang.String> r7 = r1.A0D
            if (r7 != 0) goto L16
        L14:
            java.util.Map r7 = java.util.Collections.EMPTY_MAP
        L16:
            java.util.Set r0 = r0.entrySet()
            java.util.Iterator r8 = r0.iterator()
        L1e:
            boolean r0 = r8.hasNext()
            if (r0 == 0) goto Laa
            java.lang.Object r1 = r8.next()
            java.util.Map$Entry r1 = (java.util.Map.Entry) r1
            java.lang.Object r0 = r1.getKey()
            java.lang.String r0 = (java.lang.String) r0
            r1.getValue()
            java.lang.Object r6 = r7.get(r0)
            java.lang.String r6 = (java.lang.String) r6
            java.io.File r5 = r10.A9F(r0)
            java.lang.String r2 = "AutoUpdaterImpl"
            if (r5 != 0) goto L53
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "Unable to get resource %s"
            X.C18D.A0D(r2, r0, r1)
        L4a:
            r2 = 0
        L4b:
            java.lang.String r0 = "AutoUpdaterImpl"
            if (r2 == 0) goto Lac
            r12.AOA()
            return r2
        L53:
            java.lang.String r3 = "Sha256ResourceChecksumVerifier"
            if (r6 != 0) goto L65
            java.lang.String r0 = r5.getName()
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "No SHA-256 provided for %s, verification failed"
            X.C18D.A0D(r3, r0, r1)
            goto L4a
        L65:
            java.lang.String r0 = "SHA-256"
            java.security.MessageDigest r0 = java.security.MessageDigest.getInstance(r0)     // Catch: java.security.NoSuchAlgorithmException -> L94 java.io.IOException -> L9b
            X.C12060fs.A0L(r0)     // Catch: java.security.NoSuchAlgorithmException -> L94 java.io.IOException -> L9b
            X.12F r4 = A00(r5, r0)     // Catch: java.io.IOException -> L9b
            X.12E r0 = X.C12F.A02     // Catch: java.io.IOException -> L9b
            X.12F r0 = r0.A01(r6)     // Catch: java.io.IOException -> L9b
            boolean r0 = r4.equals(r0)     // Catch: java.io.IOException -> L9b
            if (r0 == 0) goto L82
            r5.getName()     // Catch: java.io.IOException -> L9b
            goto L1e
        L82:
            java.lang.String r2 = "SHA-256 mismatch for %s [expected: %s, actual: %s]"
            java.lang.String r1 = r5.getName()     // Catch: java.io.IOException -> L9b
            java.lang.String r0 = r4.A00()     // Catch: java.io.IOException -> L9b
            java.lang.Object[] r0 = new java.lang.Object[]{r1, r6, r0}     // Catch: java.io.IOException -> L9b
            X.C18D.A0D(r3, r2, r0)     // Catch: java.io.IOException -> L9b
            goto L4a
        L94:
            r1 = move-exception
            java.lang.AssertionError r0 = new java.lang.AssertionError     // Catch: java.io.IOException -> L9b
            r0.<init>(r1)     // Catch: java.io.IOException -> L9b
            throw r0     // Catch: java.io.IOException -> L9b
        L9b:
            r2 = move-exception
            java.lang.String r0 = r5.getName()
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "Failed to verify SHA-256 of %s"
            X.C18D.A0A(r3, r0, r2, r1)
            goto L4a
        Laa:
            r2 = 1
            goto L4b
        Lac:
            java.lang.String r1 = "Verification failed"
            X.C18D.A01(r0, r1)
            X.03w r0 = new X.03w
            r0.<init>(r1)
            r12.AIu(r0)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C222211r.A02(X.13D, X.11w, X.12d):boolean");
    }

    /* JADX WARN: Can't wrap try/catch for region: R(14:78|1ae|(2:85|(0)(4:89|(1:(1:92)(7:98|280|99|(2:102|100)|296|103|104))(4:107|294|108|(7:110|(2:113|111)|297|114|(2:116|(15:273|118|290|119|288|120|(3:123|(4:301|153|304|303)(4:302|127|(6:298|129|(5:132|(6:135|(1:309)(5:137|(1:311)(2:141|(3:317|143|(4:316|145|(3:315|147|322)(3:314|148|321)|318)(1:313))(1:312))|149|320|318)|150|319|318|133)|308|151|130)|307|152|306)(1:305)|303)|121)|299|154|286|155|278|156|179|(2:216|354)(5:183|(3:186|(3:326|188|(3:190|(3:329|192|332)(1:331)|330)(4:328|193|172|173))(6:327|168|(2:324|170)(5:174|284|175|176|(3:178|333|330)(2:323|217))|171|172|173)|184)|325|194|(2:196|(2:198|(5:200|(4:203|(1:337)(2:205|(2:207|(2:209|338)(3:334|212|350))(2:210|336))|211|201)|335|223|(1:227))(2:213|351))(2:214|352))(2:215|353))))|166|348)(2:167|349))|93|(1:(5:254|(1:256)|257|(1:259)(1:260)|262))(2:95|(0))))(1:228)|229|277|230|(1:232)|233|(3:236|(7:340|238|(2:241|239)|342|242|251|(0))(1:341)|234)|339|243|(1:245)(1:248)|246|247) */
    /* JADX WARN: Code restructure failed: missing block: B:249:0x0643, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:250:0x0644, code lost:
    
        X.C18D.A05("AutoUpdaterImpl", "Failed Full Update", r0);
        r5.AIu(r0);
        r0.A04();
        r2 = null;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:228:0x05ce  */
    /* JADX WARN: Removed duplicated region for block: B:253:0x0654 A[PHI: r2
  0x0654: PHI (r2v5 X.11n) = (r2v2 X.11n), (r2v23 X.11n) binds: [B:252:0x0652, B:94:0x0232] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0138  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x017a  */
    /* JADX WARN: Type inference failed for: r0v29, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r0v70, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(boolean r29) {
        /*
            Method dump skipped, instructions count: 1740
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C222211r.A03(boolean):void");
    }
}
