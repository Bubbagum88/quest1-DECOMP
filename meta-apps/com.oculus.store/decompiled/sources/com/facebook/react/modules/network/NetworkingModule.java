package com.facebook.react.modules.network;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C12750hO;
import X.C12890hc;
import X.C1JO;
import X.C1K1;
import X.C1K4;
import X.C1K8;
import X.C1L1;
import X.C1M2;
import X.C1M3;
import X.C1M4;
import X.C1M6;
import X.C1ML;
import X.C20920xm;
import X.C25771Kz;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.util.Base64;
import android.webkit.CookieManager;
import android.webkit.ValueCallback;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.CookieHandler;
import java.net.URL;
import java.net.UnknownHostException;
import java.nio.channels.Channels;
import java.nio.channels.ReadableByteChannel;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.Set;

@ReactModule(name = "Networking")
/* loaded from: classes.dex */
public final class NetworkingModule extends C1JO {
    public boolean A00;
    public C25771Kz A01;
    public final List A02;
    public final List A03;
    public final List A04;
    public final Set<Integer> A05;
    public final C1M2 A06;
    public final C20920xm A07;
    public final String A08;

    public NetworkingModule(AbstractC05910Op abstractC05910Op, String str) {
        this(abstractC05910Op, str, A03(abstractC05910Op), null);
    }

    public static final InputStream A00(Context context, String str) throws IOException {
        List listA0J;
        try {
            Uri uri = Uri.parse(str);
            String scheme = uri.getScheme();
            if (scheme == null || !scheme.startsWith("http")) {
                if (!str.startsWith("data:")) {
                    return context.getContentResolver().openInputStream(uri);
                }
                List<String> listA00 = new C12750hO(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1).A00(str, 0);
                if (listA00.isEmpty()) {
                    listA0J = C12890hc.A00;
                } else {
                    ListIterator listIteratorA0w = AnonymousClass001.A0w(listA00);
                    while (listIteratorA0w.hasPrevious()) {
                        if (AnonymousClass002.A0M(listIteratorA0w) != 0) {
                            listA0J = AbstractC11420ej.A0J(listA00, listIteratorA0w);
                            break;
                        }
                    }
                    listA0J = C12890hc.A00;
                }
                return new ByteArrayInputStream(Base64.decode(AnonymousClass001.A1b(listA0J, 0)[1], 0));
            }
            File fileCreateTempFile = File.createTempFile("RequestBodyUtil", "temp", context.getApplicationContext().getCacheDir());
            fileCreateTempFile.deleteOnExit();
            URL url = new URL(uri.toString());
            FileOutputStream fileOutputStream = new FileOutputStream(fileCreateTempFile);
            try {
                InputStream inputStreamOpenStream = url.openStream();
                try {
                    ReadableByteChannel readableByteChannelNewChannel = Channels.newChannel(inputStreamOpenStream);
                    try {
                        fileOutputStream.getChannel().transferFrom(readableByteChannelNewChannel, 0L, Long.MAX_VALUE);
                        FileInputStream fileInputStream = new FileInputStream(fileCreateTempFile);
                        if (readableByteChannelNewChannel != null) {
                            readableByteChannelNewChannel.close();
                        }
                        if (inputStreamOpenStream != null) {
                            inputStreamOpenStream.close();
                        }
                        fileOutputStream.close();
                        return fileInputStream;
                    } finally {
                    }
                } finally {
                }
            } finally {
            }
        } catch (Exception e) {
            AbstractC25841Lg.A07("ReactNative", AbstractC10410d4.A0G("Could not retrieve file for contentUri ", str), e);
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:57:0x0027 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.String A01(java.lang.String r6) {
        /*
            r5 = this;
            if (r6 == 0) goto L72
            int r4 = r6.length()
            if (r4 == 0) goto L72
            java.lang.StringBuilder r3 = new java.lang.StringBuilder
            r3.<init>(r4)
            r2 = 0
        Le:
            if (r2 >= r4) goto L6d
            char r1 = r6.charAt(r2)
            r0 = 97
            if (r0 > r1) goto L2a
            r0 = 123(0x7b, float:1.72E-43)
            if (r1 < r0) goto L24
            r0 = 124(0x7c, float:1.74E-43)
            if (r1 == r0) goto L24
            r0 = 126(0x7e, float:1.77E-43)
            if (r1 != r0) goto L27
        L24:
            r3.append(r1)
        L27:
            int r2 = r2 + 1
            goto Le
        L2a:
            r0 = 65
            if (r0 > r1) goto L3f
            r0 = 91
        L30:
            if (r1 < r0) goto L24
            r0 = 94
            if (r1 == r0) goto L24
            r0 = 95
            if (r1 == r0) goto L24
            r0 = 96
        L3c:
            if (r1 == r0) goto L24
            goto L27
        L3f:
            r0 = 48
            if (r0 > r1) goto L46
            r0 = 58
            goto L30
        L46:
            r0 = 33
            if (r1 == r0) goto L24
            r0 = 35
            if (r1 == r0) goto L24
            r0 = 36
            if (r1 == r0) goto L24
            r0 = 37
            if (r1 == r0) goto L24
            r0 = 38
            if (r1 == r0) goto L24
            r0 = 39
            if (r1 == r0) goto L24
            r0 = 42
            if (r1 == r0) goto L24
            r0 = 43
            if (r1 == r0) goto L24
            r0 = 45
            if (r1 == r0) goto L24
            r0 = 46
            goto L3c
        L6d:
            java.lang.String r0 = r3.toString()
            return r0
        L72:
            java.lang.String r0 = ""
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.network.NetworkingModule.A01(java.lang.String):java.lang.String");
    }

    private final C1K1 A02(ReadableArray readableArray, ReadableMap readableMap) {
        String str;
        if (readableArray != null) {
            C1K4 c1k4 = new C1K4();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableArray array = readableArray.getArray(i);
                if (array != null && array.size() == 2) {
                    String string = array.getString(0);
                    if (string != null) {
                        int length = string.length();
                        StringBuilder sb = new StringBuilder(length);
                        boolean z = false;
                        for (int i2 = 0; i2 < length; i2++) {
                            char cCharAt = string.charAt(i2);
                            if (cCharAt < ' ' || cCharAt == ' ' || cCharAt >= 127) {
                                z = true;
                            } else {
                                sb.append(cCharAt);
                            }
                        }
                        if (z) {
                            string = sb.toString();
                        }
                    }
                    String string2 = array.getString(1);
                    if (string != null && string2 != null) {
                        C1K1.A01(string);
                        c1k4.A04(string, string2);
                    }
                }
            }
            if (c1k4.A00("user-agent") == null && (str = this.A08) != null) {
                c1k4.A03("user-agent", str);
            }
            if (readableMap == null || !readableMap.hasKey("string")) {
                c1k4.A02("content-encoding");
            }
            return new C1K1(c1k4);
        }
        return null;
    }

    public static C1M2 A03(Context context) {
        C12060fs.A0P(context, 0);
        Context applicationContext = context.getApplicationContext();
        C12060fs.A0L(applicationContext);
        return new C1M2(C1K8.A00(applicationContext));
    }

    private final void A04(int i) {
        List listUnmodifiableList;
        List<C1M4> listUnmodifiableList2;
        C1M2 c1m2 = this.A06;
        Integer numValueOf = Integer.valueOf(i);
        C12060fs.A0P(c1m2, 0);
        C1M6 c1m6 = c1m2.A0L;
        synchronized (c1m6) {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            Iterator<C1ML> it = c1m6.A03.iterator();
            while (it.hasNext()) {
                arrayListA0t.add(it.next().A02);
            }
            listUnmodifiableList = Collections.unmodifiableList(arrayListA0t);
        }
        Iterator it2 = listUnmodifiableList.iterator();
        while (true) {
            if (!it2.hasNext()) {
                synchronized (c1m6) {
                    ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                    arrayListA0t2.addAll(c1m6.A05);
                    Iterator<C1ML> it3 = c1m6.A04.iterator();
                    while (it3.hasNext()) {
                        arrayListA0t2.add(it3.next().A02);
                    }
                    listUnmodifiableList2 = Collections.unmodifiableList(arrayListA0t2);
                }
                for (C1M4 c1m4 : listUnmodifiableList2) {
                    if (numValueOf.equals(c1m4.A03.A01.get(Object.class))) {
                    }
                }
                return;
            }
            c1m4 = (C1M4) it2.next();
            if (numValueOf.equals(c1m4.A03.A01.get(Object.class))) {
                break;
            }
        }
        c1m4.A00.A04();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 com.facebook.react.modules.network.NetworkingModule) */
    public static final synchronized void A05(NetworkingModule networkingModule, int i) {
        synchronized (networkingModule) {
            networkingModule.A05.remove(Integer.valueOf(i));
        }
    }

    @Override // X.C1JO
    public final void abortRequest(double d) {
        int i = (int) d;
        A04(i);
        A05(this, i);
    }

    @Override // X.C1JO
    public final void addListener(String str) {
    }

    @Override // X.C1JO
    @ReactMethod
    public void clearCookies(final Callback callback) {
        C12060fs.A0P(callback, 0);
        C20920xm c20920xm = this.A07;
        CookieManager cookieManager = c20920xm.A00;
        if (cookieManager == null) {
            try {
                cookieManager = CookieManager.getInstance();
                c20920xm.A00 = cookieManager;
            } catch (IllegalArgumentException | Exception unused) {
                return;
            }
        }
        if (cookieManager != null) {
            cookieManager.removeAllCookies(new ValueCallback() { // from class: X.109
                @Override // android.webkit.ValueCallback
                public final /* bridge */ /* synthetic */ void onReceiveValue(Object obj) {
                    callback.invoke(obj);
                }
            });
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void initialize() {
        C25771Kz c25771Kz = this.A01;
        if (c25771Kz != null) {
            final C20920xm c20920xm = this.A07;
            c25771Kz.A00 = new C1L1(c20920xm) { // from class: X.1Kt
                public final CookieHandler A00;

                {
                    this.A00 = c20920xm;
                }

                @Override // X.C1L1
                public final List<C25761Ky> ACF(C25751Kw c25751Kw) throws UnknownHostException {
                    C25751Kw c25751KwA01;
                    try {
                        ArrayList arrayList = null;
                        for (Map.Entry<String, List<String>> entry : this.A00.get(c25751Kw.A0C(), Collections.EMPTY_MAP).entrySet()) {
                            String key = entry.getKey();
                            if ("Cookie".equalsIgnoreCase(key) || "Cookie2".equalsIgnoreCase(key)) {
                                if (entry.getValue().isEmpty()) {
                                    continue;
                                } else {
                                    for (String str : entry.getValue()) {
                                        if (arrayList == null) {
                                            arrayList = new ArrayList();
                                        }
                                        ArrayList arrayList2 = new ArrayList();
                                        int length = str.length();
                                        int i = 0;
                                        while (i < length) {
                                            int iA02 = AbstractC25731Ku.A02(str, ";,", i, length);
                                            int i2 = i;
                                            while (true) {
                                                if (i2 >= iA02) {
                                                    i2 = iA02;
                                                    break;
                                                }
                                                if (str.charAt(i2) == '=') {
                                                    break;
                                                }
                                                i2++;
                                            }
                                            String strA04 = AbstractC25731Ku.A04(i, i2, str);
                                            if (!strA04.startsWith("$")) {
                                                String strA042 = i2 < iA02 ? AbstractC25731Ku.A04(i2 + 1, iA02, str) : "";
                                                if (strA042.startsWith("\"") && strA042.endsWith("\"")) {
                                                    strA042 = strA042.substring(1, strA042.length() - 1);
                                                }
                                                if (!strA04.trim().equals(strA04)) {
                                                    throw new IllegalArgumentException("name is not trimmed");
                                                }
                                                if (!strA042.trim().equals(strA042)) {
                                                    throw new IllegalArgumentException("value is not trimmed");
                                                }
                                                String str2 = c25751Kw.A02;
                                                if (str2 == null) {
                                                    throw new NullPointerException("domain == null");
                                                }
                                                String strA05 = AbstractC25731Ku.A05(str2);
                                                if (strA05 == null) {
                                                    throw new IllegalArgumentException(AbstractC10410d4.A0G("unexpected domain: ", str2));
                                                }
                                                arrayList2.add(new C25761Ky(strA05, strA04, strA042));
                                            }
                                            i = iA02 + 1;
                                        }
                                        arrayList.addAll(arrayList2);
                                    }
                                }
                            }
                        }
                        return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.EMPTY_LIST;
                    } catch (IOException e) {
                        C25791Lb c25791Lb = C25791Lb.A00;
                        StringBuilder sb = new StringBuilder("Loading cookies failed for ");
                        try {
                            C25741Kv c25741Kv = new C25741Kv();
                            c25741Kv.A08("/...", c25751Kw);
                            c25751KwA01 = c25741Kv.A01();
                        } catch (IllegalArgumentException unused) {
                            c25751KwA01 = null;
                        }
                        sb.append(c25751KwA01);
                        c25791Lb.A03(sb.toString(), e, 5);
                        return Collections.EMPTY_LIST;
                    }
                }

                /* JADX WARN: Incorrect types in method signature: (LX/1Kw;Ljava/util/List<LX/1Ky;>;)V */
                @Override // X.C1L1
                public final void AL6(List list, C25751Kw c25751Kw) throws IOException {
                    C25751Kw c25751KwA01;
                    CookieHandler cookieHandler = this.A00;
                    ArrayList arrayListA0t = AnonymousClass000.A0t();
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        arrayListA0t.add(((C25761Ky) it.next()).A01(true));
                    }
                    try {
                        cookieHandler.put(c25751Kw.A0C(), Collections.singletonMap("Set-Cookie", arrayListA0t));
                    } catch (IOException e) {
                        C25791Lb c25791Lb = C25791Lb.A00;
                        StringBuilder sbA0o = AnonymousClass000.A0o("Saving cookies failed for ");
                        try {
                            C25741Kv c25741Kv = new C25741Kv();
                            c25741Kv.A08("/...", c25751Kw);
                            c25751KwA01 = c25741Kv.A01();
                        } catch (IllegalArgumentException unused) {
                            c25751KwA01 = null;
                        }
                        c25791Lb.A03(AnonymousClass001.A0f(c25751KwA01, sbA0o), e, 5);
                    }
                }
            };
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        this.A00 = true;
        synchronized (this) {
            Set<Integer> set = this.A05;
            Iterator<Integer> it = set.iterator();
            while (it.hasNext()) {
                A04(AnonymousClass002.A0K(it));
            }
            set.clear();
        }
        C25771Kz c25771Kz = this.A01;
        if (c25771Kz != null) {
            c25771Kz.A00 = null;
        }
        this.A02.clear();
        this.A03.clear();
        this.A04.clear();
    }

    @Override // X.C1JO
    public final void removeListeners(double d) {
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x0107, code lost:
    
        if (r27.equals("PATCH") != false) goto L52;
     */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00e0 A[Catch: all -> 0x044e, TryCatch #4 {all -> 0x044e, blocks: (B:11:0x003e, B:12:0x0044, B:14:0x0054, B:15:0x0061, B:16:0x0062, B:18:0x006e, B:20:0x007c, B:21:0x0083, B:22:0x0088, B:24:0x0091, B:27:0x0099, B:28:0x00a5, B:30:0x00a9, B:31:0x00b2, B:34:0x00c4, B:35:0x00c9, B:60:0x0132, B:62:0x013e, B:63:0x0148, B:64:0x0149, B:66:0x0157, B:68:0x015f, B:71:0x016d, B:72:0x0171, B:74:0x0177, B:168:0x0334, B:169:0x0339, B:170:0x034a, B:53:0x0111, B:54:0x011f, B:55:0x0123, B:194:0x03c0, B:195:0x03c1, B:197:0x03dd, B:198:0x03e1, B:77:0x0181, B:79:0x0185, B:81:0x0189, B:173:0x0357, B:83:0x018f, B:201:0x040c, B:84:0x0195, B:87:0x019f, B:174:0x0364, B:175:0x0368, B:178:0x0372, B:192:0x03b7, B:90:0x01a7, B:91:0x01ad, B:180:0x037c, B:183:0x0386, B:185:0x0396, B:186:0x039e, B:188:0x03a4, B:94:0x01b7, B:98:0x01c3, B:101:0x01cd, B:102:0x01e4, B:103:0x01e8, B:105:0x01f4, B:108:0x01fd, B:110:0x0207, B:111:0x020c, B:113:0x0218, B:114:0x021f, B:116:0x0227, B:119:0x0230, B:120:0x023e, B:122:0x0244, B:124:0x024a, B:127:0x0252, B:130:0x0257, B:132:0x025b, B:134:0x0261, B:135:0x0274, B:137:0x027a, B:139:0x028a, B:141:0x0292, B:160:0x02f9, B:205:0x0412, B:206:0x0418, B:207:0x0419, B:208:0x041f, B:142:0x029d, B:144:0x02a3, B:209:0x0420, B:148:0x02ad, B:150:0x02b3, B:151:0x02ba, B:153:0x02ca, B:154:0x02d5, B:156:0x02e3, B:158:0x02eb, B:213:0x0428, B:214:0x042e, B:215:0x042f, B:216:0x0435, B:159:0x02f6, B:161:0x02fd, B:163:0x0303, B:164:0x0310, B:165:0x0319, B:217:0x0436, B:38:0x00e0, B:50:0x0101, B:52:0x0109, B:47:0x00f9, B:220:0x043d, B:223:0x0446), top: B:239:0x003e, inners: #1, #3, #8, #9 }] */
    @Override // X.C1JO
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void sendRequest(java.lang.String r27, java.lang.String r28, double r29, com.facebook.react.bridge.ReadableArray r31, com.facebook.react.bridge.ReadableMap r32, final java.lang.String r33, final boolean r34, double r35, boolean r37) {
        /*
            Method dump skipped, instructions count: 1128
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.network.NetworkingModule.sendRequest(java.lang.String, java.lang.String, double, com.facebook.react.bridge.ReadableArray, com.facebook.react.bridge.ReadableMap, java.lang.String, boolean, double, boolean):void");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public NetworkingModule(AbstractC05910Op abstractC05910Op, String str, C1M2 c1m2) {
        this(abstractC05910Op, str, c1m2, null);
        C12060fs.A0U(abstractC05910Op, c1m2);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NetworkingModule(AbstractC05910Op abstractC05910Op, String str, C1M2 c1m2, List list) throws PackageManager.NameNotFoundException {
        C25771Kz c25771Kz;
        PackageInfo packageInfo;
        String string;
        String str2;
        String strA01;
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        C12060fs.A0P(c1m2, 2);
        this.A07 = new C20920xm();
        this.A05 = new HashSet();
        this.A02 = new ArrayList();
        this.A04 = new ArrayList();
        this.A03 = new ArrayList();
        if (list != null) {
            C1M3 c1m3 = new C1M3(c1m2);
            Iterator it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("create");
            }
            c1m2 = new C1M2(c1m3);
        }
        this.A06 = c1m2;
        C1L1 c1l1 = c1m2.A0K;
        if (c1l1 instanceof C25771Kz) {
            c25771Kz = (C25771Kz) c1l1;
        } else {
            c25771Kz = null;
        }
        this.A01 = c25771Kz;
        if (str == null) {
            Context applicationContext = abstractC05910Op.getApplicationContext();
            applicationContext = applicationContext == null ? abstractC05910Op : applicationContext;
            PackageManager packageManager = applicationContext.getPackageManager();
            str = null;
            ApplicationInfo applicationInfo = null;
            if (packageManager != null) {
                String packageName = applicationContext.getPackageName();
                try {
                    packageInfo = packageManager.getPackageInfo(packageName, 0);
                } catch (PackageManager.NameNotFoundException unused) {
                    packageInfo = null;
                }
                try {
                    applicationInfo = packageManager.getApplicationInfo(packageName, 0);
                } catch (PackageManager.NameNotFoundException unused2) {
                }
                String str3 = null;
                if (applicationInfo != null) {
                    string = packageManager.getApplicationLabel(applicationInfo).toString();
                } else {
                    string = null;
                }
                String strA012 = A01(string);
                strA012 = strA012.length() == 0 ? A01(packageName) : strA012;
                if (strA012.length() != 0) {
                    if (packageInfo != null && (str2 = packageInfo.versionName) != null && (strA01 = A01(str2)) != null && strA01.length() > 0) {
                        strA012 = AbstractC10410d4.A0O(strA012, "/", strA01);
                    }
                    str3 = strA012;
                }
                str = str3;
            }
        }
        this.A08 = str;
    }

    public NetworkingModule(AbstractC05910Op abstractC05910Op, List list) {
        this(abstractC05910Op, null, A03(abstractC05910Op), list);
    }

    public NetworkingModule(AbstractC05910Op abstractC05910Op) {
        this(abstractC05910Op, null, A03(abstractC05910Op), null);
    }
}
