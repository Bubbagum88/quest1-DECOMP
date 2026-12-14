package com.facebook.mobileconfig.a;

import android.content.ContentResolver;
import android.content.Context;
import android.content.IntentFilter;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.a.a.b;
import java.io.IOException;
import java.io.StringReader;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private ContentResolver f48a;
    private final String b;
    private final boolean c;
    private final IntentFilter d;

    public a() {
        this.f48a = null;
        this.b = "";
        this.c = false;
        this.d = null;
    }

    private a(ContentResolver contentResolver, String str, boolean z, IntentFilter intentFilter) {
        this.f48a = contentResolver;
        this.b = str;
        this.c = str != null && z;
        this.d = intentFilter;
    }

    private static IntentFilter a(String str) {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        IntentFilter intentFilter = new IntentFilter();
        try {
            XmlPullParserFactory newInstance = XmlPullParserFactory.newInstance();
            newInstance.setNamespaceAware(true);
            XmlPullParser newPullParser = newInstance.newPullParser();
            newPullParser.setInput(new StringReader(str));
            intentFilter.readFromXml(newPullParser);
            return intentFilter;
        } catch (XmlPullParserException e) {
            throw new IOException("Something went wrong with the parser", e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:170:0x02b5, code lost:
    
        r13 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x01b7, code lost:
    
        if (r14 == null) goto L238;
     */
    /* JADX WARN: Code restructure failed: missing block: B:186:0x01b9, code lost:
    
        r5.put(r14.f49a + ":" + r14.b, r9.substring(1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x039e, code lost:
    
        r36.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x03a1, code lost:
    
        if (r2 == false) goto L228;
     */
    /* JADX WARN: Code restructure failed: missing block: B:217:0x03a3, code lost:
    
        r19 = r11;
        r9 = r34;
        r13 = r38;
        r2 = r39;
        r6 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:222:0x03b5, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x0151, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0181, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r11);
     */
    /* JADX WARN: Removed duplicated region for block: B:125:0x024e  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0251 A[Catch: all -> 0x0395, TryCatch #0 {all -> 0x0395, blocks: (B:34:0x00ae, B:36:0x00bf, B:192:0x0327, B:195:0x033f, B:197:0x0343, B:199:0x034b, B:200:0x035f, B:202:0x0356, B:38:0x00d4, B:41:0x00df, B:43:0x00ea, B:45:0x00f2, B:46:0x00ff, B:48:0x0103, B:50:0x010b, B:52:0x011a, B:54:0x0124, B:56:0x012c, B:58:0x0132, B:59:0x0139, B:64:0x013e, B:65:0x0151, B:68:0x0152, B:70:0x0158, B:72:0x0160, B:74:0x0166, B:76:0x016e, B:77:0x0181, B:79:0x0182, B:82:0x0188, B:85:0x01a0, B:89:0x01ac, B:186:0x01b9, B:91:0x01e1, B:93:0x01e5, B:96:0x01f5, B:99:0x0208, B:101:0x020c, B:103:0x021c, B:104:0x0220, B:106:0x022a, B:116:0x0239, B:127:0x0251, B:128:0x0259, B:130:0x025d, B:132:0x0265, B:133:0x026f, B:136:0x027d, B:138:0x0281, B:140:0x0289, B:141:0x0298, B:149:0x02b8, B:152:0x02c2, B:157:0x02cd, B:160:0x02e6, B:161:0x02ec, B:166:0x0302, B:173:0x0292, B:177:0x0223, B:179:0x01ff, B:180:0x01f1, B:182:0x030b, B:183:0x031e), top: B:33:0x00ae }] */
    /* JADX WARN: Removed duplicated region for block: B:151:0x02bd  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x02c6  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x02e4  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x0302 A[Catch: all -> 0x0395, TryCatch #0 {all -> 0x0395, blocks: (B:34:0x00ae, B:36:0x00bf, B:192:0x0327, B:195:0x033f, B:197:0x0343, B:199:0x034b, B:200:0x035f, B:202:0x0356, B:38:0x00d4, B:41:0x00df, B:43:0x00ea, B:45:0x00f2, B:46:0x00ff, B:48:0x0103, B:50:0x010b, B:52:0x011a, B:54:0x0124, B:56:0x012c, B:58:0x0132, B:59:0x0139, B:64:0x013e, B:65:0x0151, B:68:0x0152, B:70:0x0158, B:72:0x0160, B:74:0x0166, B:76:0x016e, B:77:0x0181, B:79:0x0182, B:82:0x0188, B:85:0x01a0, B:89:0x01ac, B:186:0x01b9, B:91:0x01e1, B:93:0x01e5, B:96:0x01f5, B:99:0x0208, B:101:0x020c, B:103:0x021c, B:104:0x0220, B:106:0x022a, B:116:0x0239, B:127:0x0251, B:128:0x0259, B:130:0x025d, B:132:0x0265, B:133:0x026f, B:136:0x027d, B:138:0x0281, B:140:0x0289, B:141:0x0298, B:149:0x02b8, B:152:0x02c2, B:157:0x02cd, B:160:0x02e6, B:161:0x02ec, B:166:0x0302, B:173:0x0292, B:177:0x0223, B:179:0x01ff, B:180:0x01f1, B:182:0x030b, B:183:0x031e), top: B:33:0x00ae }] */
    /* JADX WARN: Removed duplicated region for block: B:167:0x02c8  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x02c0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.b.b a(java.lang.String r53, java.lang.String r54, boolean r55, int r56) {
        /*
            Method dump skipped, instructions count: 1038
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.a.a.a(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.b.b");
    }

    public static Map a(String str, int i) {
        HashMap hashMap = new HashMap();
        if (str.length() < 3 || !str.contains("\n") || !str.substring(str.lastIndexOf("\n", str.length() - 2)).contains("END")) {
            b.d("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
            return hashMap;
        }
        for (com.facebook.mobileconfig.b.a aVar : Collections.unmodifiableList(a(str, "", true, 2).f50a)) {
            String str2 = aVar.f49a;
            boolean z = false;
            if (str2.length() > 1 && !com.facebook.mobileconfig.c.a.a(str2)) {
                String str3 = aVar.b;
                if (str3.length() > 0 && !com.facebook.mobileconfig.c.a.b(str3)) {
                    z = true;
                }
                if (z) {
                    hashMap.put(aVar.f49a + ":" + aVar.b, aVar);
                }
            }
        }
        return hashMap;
    }

    public static a[] a(String str, Context context) {
        String substring;
        String str2;
        a aVar;
        try {
            ContentResolver contentResolver = context.getContentResolver();
            if (TextUtils.isEmpty(str)) {
                return new a[0];
            }
            String[] split = str.split("\\^\\^\\^");
            a[] aVarArr = new a[split.length];
            for (int i = 0; i < aVarArr.length; i++) {
                String str3 = split[i];
                if (TextUtils.isEmpty(str3)) {
                    aVar = new a();
                } else {
                    int codePointAt = str3.codePointAt(0);
                    boolean z = true;
                    if (codePointAt != 33) {
                        if (codePointAt == 42) {
                            str2 = null;
                            substring = str3.substring(1);
                            z = false;
                            aVar = new a(contentResolver, str2, z, a(substring));
                        } else if (codePointAt != 58) {
                            throw new IllegalArgumentException("Criteria specification is not valid");
                        }
                    }
                    int indexOf = str3.indexOf(codePointAt, 1);
                    if (indexOf < 0) {
                        throw new IllegalArgumentException("Criteria specification is not valid");
                    }
                    String substring2 = str3.substring(1, indexOf);
                    substring = str3.substring(indexOf + 1);
                    if (codePointAt != 33) {
                        z = false;
                    }
                    str2 = substring2;
                    aVar = new a(contentResolver, str2, z, a(substring));
                }
                aVarArr[i] = aVar;
            }
            return aVarArr;
        } catch (IOException | IllegalArgumentException e) {
            Log.e("IntentCriteria", "Error parsing switch-off criteria.", e);
            return new a[0];
        }
    }

    public boolean a(Object obj) {
        String str = this.b;
        return str == null || str.equals(obj.getClass().getName());
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0025 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean a(java.lang.Object r5, android.content.Intent r6) {
        /*
            r4 = this;
            boolean r5 = r4.a(r5)
            r0 = 0
            if (r5 == 0) goto L26
            android.content.IntentFilter r5 = r4.d
            r1 = 1
            if (r5 != 0) goto Le
        Lc:
            r5 = 1
            goto L23
        Le:
            android.content.ContentResolver r2 = r4.f48a
            java.lang.String r3 = "TAG"
            int r5 = r5.match(r2, r6, r0, r3)
            if (r5 <= 0) goto L1a
            r5 = 1
            goto L1b
        L1a:
            r5 = 0
        L1b:
            boolean r6 = r4.c
            if (r6 == 0) goto L23
            if (r5 != 0) goto L22
            goto Lc
        L22:
            r5 = 0
        L23:
            if (r5 == 0) goto L26
            return r1
        L26:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.a.a.a(java.lang.Object, android.content.Intent):boolean");
    }
}
