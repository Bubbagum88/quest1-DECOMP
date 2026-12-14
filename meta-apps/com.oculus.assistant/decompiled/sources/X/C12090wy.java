package X;

import android.util.Pair;
import android.util.SparseArray;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.MobileConfigEmergencyPushChangeListener;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfig.MobileConfigUpdateOverridesTableCallback;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.aidl.OVRServiceInterface;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReferenceArray;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0wy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12090wy implements InterfaceC12240xg, MobileConfigCxxChangeListener, MobileConfigEmergencyPushChangeListener {
    public C0Pj A00;
    public final C0h4 A01;
    public final C0x3 A02;
    public final C0yE A03;
    public final File A04;
    public final C0xY A08;
    public final C0xY A09;
    public final C0yF A0A;
    public volatile C08J A0E;
    public volatile InterfaceC12240xg A0F;
    public volatile AtomicReferenceArray A0G;
    public volatile C08J A0H;
    public final AtomicBoolean A07 = new AtomicBoolean(false);
    public final AtomicBoolean A05 = new AtomicBoolean(true);
    public final AtomicBoolean A0D = new AtomicBoolean(false);
    public final AtomicBoolean A06 = new AtomicBoolean(false);
    public final Set A0C = C0S9.A0n();
    public final Random A0B = new Random();

    private boolean A04(long j) {
        int A00 = C0S9.A00(54, j);
        if (2 == A00) {
            return true;
        }
        String str = "SESSIONBASED";
        switch (A00) {
            case 0:
                str = "NULL_VALUE";
                break;
            case 1:
                str = "SESSIONLESS";
                break;
            case 2:
                break;
            case 3:
                str = "PAGEID";
                break;
            case 4:
                str = "ADMINID";
                break;
            case 5:
            default:
                throw AnonymousClass000.A09(String.format("%d is not a MobileConfigUnitType", C0S9.A1X(A00)));
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                str = "GROUP";
                break;
            case 7:
                str = "FAMILY_DEVICE_ID";
                break;
            case 8:
                str = "FRLID";
                break;
        }
        C0LX.A0J("MobileConfigFactoryImpl", AnonymousClass002.A08("SESSIONBASED", " factory used for ", str, " param"));
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0065  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final double A05(X.C12190xb r7, long r8) {
        /*
            r6 = this;
            r4 = r8
            int r1 = X.C0SA.A03(r8)
            r0 = 54
            int r0 = X.C0S9.A00(r0, r8)
            int r2 = r0 << 16
            r2 = r2 | r1
            int r1 = r2 % 4
            if (r1 == 0) goto L56
            r0 = 1
            if (r1 == r0) goto L68
            r0 = 2
            if (r1 == r0) goto L3c
            r0 = 3
            if (r1 != r0) goto L6b
            r0 = 131075(0x20003, float:1.83675E-40)
            if (r2 == r0) goto L36
            r0 = 131083(0x2000b, float:1.83686E-40)
            if (r2 == r0) goto L4a
            r0 = 131087(0x2000f, float:1.83692E-40)
            if (r2 != r0) goto L6b
            r2 = 4649544402794971136(0x4086800000000000, double:720.0)
        L2f:
            r0 = r6
            r1 = r7
            double r0 = r0.A2U(r1, r2, r4)
            return r0
        L36:
            r2 = 4756475759962423296(0x42026580b7510000, double:9.876543210125E9)
            goto L2f
        L3c:
            r0 = 131078(0x20006, float:1.8368E-40)
            if (r2 == r0) goto L50
            r0 = 131082(0x2000a, float:1.83685E-40)
            if (r2 == r0) goto L4a
            r0 = 131086(0x2000e, float:1.8369E-40)
            goto L63
        L4a:
            r2 = 4603219251127931372(0x3fe1eb851eb851ec, double:0.56)
            goto L2f
        L50:
            r2 = 4607159928925936630(0x3fefeb8bab0b5bf6, double:0.99750312239746)
            goto L2f
        L56:
            r0 = 131076(0x20004, float:1.83677E-40)
            if (r2 == r0) goto L89
            r0 = 131080(0x20008, float:1.83682E-40)
            if (r2 == r0) goto L83
            r0 = 131084(0x2000c, float:1.83688E-40)
        L63:
            if (r2 != r0) goto L6b
            r2 = 4647714815446351872(0x4080000000000000, double:512.0)
            goto L2f
        L68:
            switch(r2) {
                case 131073: goto L6e;
                case 131077: goto L74;
                case 131081: goto L77;
                case 131085: goto L7d;
                default: goto L6b;
            }
        L6b:
            r2 = 0
            goto L2f
        L6e:
            r2 = -4584154247267876864(0xc061d00000000000, double:-142.5)
            goto L2f
        L74:
            r2 = 4602678819172646912(0x3fe0000000000000, double:0.5)
            goto L2f
        L77:
            r2 = 4591870180066957722(0x3fb999999999999a, double:0.1)
            goto L2f
        L7d:
            r2 = 4652464705678344192(0x4090e00000000000, double:1080.0)
            goto L2f
        L83:
            r2 = 4588807732320345784(0x3faeb851eb851eb8, double:0.06)
            goto L2f
        L89:
            r2 = 4572414629676717179(0x3f747ae147ae147b, double:0.005)
            goto L2f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A05(X.0xb, long):double");
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x001e  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x007c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A06(X.C12190xb r8, long r9) {
        /*
            r7 = this;
            r3 = r9
            int r1 = X.C0SA.A03(r9)
            r0 = 54
            int r0 = X.C0S9.A00(r0, r9)
            int r2 = r0 << 16
            r2 = r2 | r1
            int r1 = r2 % 4
            if (r1 == 0) goto L5b
            r0 = 1
            if (r1 == r0) goto L41
            r0 = 2
            if (r1 == r0) goto L34
            r0 = 3
            if (r1 != r0) goto L1e
            switch(r2) {
                case 131079: goto L38;
                case 131083: goto L65;
                case 131087: goto L27;
                case 131091: goto L6f;
                case 131095: goto L68;
                case 131099: goto L5f;
                case 131103: goto L6f;
                case 131111: goto L45;
                case 131115: goto L2b;
                case 131119: goto L62;
                case 131123: goto L2e;
                case 131127: goto L31;
                case 131131: goto L45;
                case 131135: goto L6c;
                default: goto L1e;
            }
        L1e:
            r5 = 0
        L20:
            r1 = r7
            r2 = r8
            long r0 = r1.A2m(r2, r3, r5)
            return r0
        L27:
            r5 = 975612(0xee2fc, double:4.820164E-318)
            goto L20
        L2b:
            r5 = 2000(0x7d0, double:9.88E-321)
            goto L20
        L2e:
            r5 = 720(0x2d0, double:3.557E-321)
            goto L20
        L31:
            r5 = 185(0xb9, double:9.14E-322)
            goto L20
        L34:
            switch(r2) {
                case 131074: goto L45;
                case 131082: goto L79;
                case 131086: goto L65;
                case 131090: goto L79;
                case 131094: goto L68;
                case 131098: goto L3b;
                case 131102: goto L38;
                case 131110: goto L45;
                case 131114: goto L3e;
                case 131118: goto L7c;
                case 131122: goto L76;
                case 131126: goto L58;
                case 131134: goto L6c;
                default: goto L37;
            }
        L37:
            goto L1e
        L38:
            r5 = 20
            goto L20
        L3b:
            r5 = 100
            goto L20
        L3e:
            r5 = 4000(0xfa0, double:1.9763E-320)
            goto L20
        L41:
            switch(r2) {
                case 131073: goto L45;
                case 131081: goto L65;
                case 131089: goto L48;
                case 131093: goto L5f;
                case 131097: goto L65;
                case 131101: goto L58;
                case 131105: goto L5f;
                case 131109: goto L5f;
                case 131113: goto L4b;
                case 131117: goto L62;
                case 131121: goto L4f;
                case 131129: goto L52;
                case 131133: goto L55;
                default: goto L44;
            }
        L44:
            goto L1e
        L45:
            r5 = 2
            goto L20
        L48:
            r5 = -4321(0xffffffffffffef1f, double:NaN)
            goto L20
        L4b:
            r5 = 1000000(0xf4240, double:4.940656E-318)
            goto L20
        L4f:
            r5 = 1080(0x438, double:5.336E-321)
            goto L20
        L52:
            r5 = 300(0x12c, double:1.48E-321)
            goto L20
        L55:
            r5 = 43
            goto L20
        L58:
            r5 = 10
            goto L20
        L5b:
            switch(r2) {
                case 131084: goto L65;
                case 131092: goto L5f;
                case 131096: goto L68;
                case 131100: goto L6f;
                case 131104: goto L79;
                case 131112: goto L72;
                case 131116: goto L7c;
                case 131120: goto L76;
                case 131128: goto L62;
                case 131132: goto L6c;
                default: goto L5e;
            }
        L5e:
            goto L1e
        L5f:
            r5 = 1
            goto L20
        L62:
            r5 = 200(0xc8, double:9.9E-322)
            goto L20
        L65:
            r5 = -1
            goto L20
        L68:
            r5 = 86400(0x15180, double:4.26873E-319)
            goto L20
        L6c:
            r5 = 44
            goto L20
        L6f:
            r5 = 4
            goto L20
        L72:
            r5 = 2500000(0x2625a0, double:1.235164E-317)
            goto L20
        L76:
            r5 = 512(0x200, double:2.53E-321)
            goto L20
        L79:
            r5 = 3
            goto L20
        L7c:
            r5 = 500(0x1f4, double:2.47E-321)
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A06(X.0xb, long):long");
    }

    public final synchronized C0xG A07() {
        return this.A02;
    }

    public final synchronized void A0C(C0xG c0xG) {
        Set<Pair> unmodifiableSet;
        Set<C0xu> unmodifiableSet2;
        C0x3 c0x3 = this.A02;
        synchronized (c0x3) {
            try {
                C0xG c0xG2 = c0x3.A01;
                c0x3.A01 = c0xG;
                c0x3.A00 = this;
                if ((c0xG2 instanceof C12110x0) && (c0x3.A01 instanceof MobileConfigManagerHolderImpl)) {
                    C12110x0 c12110x0 = (C12110x0) c0xG2;
                    Set set = c12110x0.A05;
                    synchronized (set) {
                        try {
                            unmodifiableSet = Collections.unmodifiableSet(new HashSet(set));
                        } finally {
                        }
                    }
                    if (unmodifiableSet != null) {
                        AbstractC12180xL abstractC12180xL = (AbstractC12180xL) A08(0);
                        for (Pair pair : unmodifiableSet) {
                            abstractC12180xL.A07((EnumC12260xi) pair.second, C0SA.A06(pair.first));
                        }
                    }
                    Set set2 = c12110x0.A04;
                    synchronized (set2) {
                        try {
                            unmodifiableSet2 = Collections.unmodifiableSet(new HashSet(set2));
                        } finally {
                        }
                    }
                    for (C0xu c0xu : unmodifiableSet2) {
                        c0xG.logExposure(c0xu.A01, c0xu.A00, c0xu.A02);
                    }
                    C0LX.A03(C0x3.class, Boolean.valueOf(c0xG.isValid()), "Updated managerHolder (java -> cpp): %s");
                } else {
                    C0LX.A03(C0x3.class, Boolean.valueOf(c0xG.isValid()), "Updated managerHolder: %s");
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        if (c0xG instanceof MobileConfigManagerHolderImpl) {
            MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = (MobileConfigManagerHolderImpl) c0xG;
            mobileConfigManagerHolderImpl.mOverridesTableCallback = new MobileConfigUpdateOverridesTableCallback() { // from class: X.0xZ
                @Override // com.facebook.mobileconfig.MobileConfigUpdateOverridesTableCallback
                public final void onOverridesFileUpdated() {
                    String trim;
                    List<C12230xf> emptyList;
                    C12150xD c12150xD;
                    Map map;
                    C12090wy c12090wy = C12090wy.this;
                    C0xC c0xC = C0xC.A09;
                    File A02 = C12090wy.A02(c12090wy);
                    synchronized (c0xC) {
                        c0xC.A00 = A02;
                        C01r c01r = c0xC.A01;
                        c01r.A03();
                        C01r c01r2 = c0xC.A02;
                        c01r2.A03();
                        C01r c01r3 = c0xC.A03;
                        c01r3.A03();
                        C01r c01r4 = c0xC.A04;
                        c01r4.A03();
                        Set set3 = c0xC.A07;
                        set3.clear();
                        File file = c0xC.A00;
                        if (file == null || !file.exists()) {
                            C0xC.A0A = false;
                        } else {
                            try {
                                File file2 = c0xC.A00;
                                Charset charset = StandardCharsets.UTF_8;
                                StringBuilder A0L = AnonymousClass000.A0L();
                                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new FileInputStream(file2), charset));
                                try {
                                    char[] cArr = new char[1024];
                                    while (true) {
                                        int read = bufferedReader.read(cArr);
                                        if (read == -1) {
                                            break;
                                        } else {
                                            A0L.append(cArr, 0, read);
                                        }
                                    }
                                    bufferedReader.close();
                                    boolean z = true;
                                    try {
                                        try {
                                            JSONObject jSONObject = new JSONObject(A0L.toString());
                                            JSONArray names = jSONObject.names();
                                            if (names.length() != 0 && (names.length() != 1 || !"_qe_overrides_".equals(names.getString(0)))) {
                                                Map map2 = c0xC.A05;
                                                if (!map2.isEmpty()) {
                                                    HashMap A0T = AnonymousClass000.A0T();
                                                    HashMap A0T2 = AnonymousClass000.A0T();
                                                    HashMap A0T3 = AnonymousClass000.A0T();
                                                    Iterator A0V = AnonymousClass000.A0V(map2);
                                                    while (A0V.hasNext()) {
                                                        Map.Entry A0W = AnonymousClass000.A0W(A0V);
                                                        if (A0W.getValue() != null && (c12150xD = (C12150xD) ((C08J) A0W.getValue()).get()) != null) {
                                                            A0T.put(A0W.getKey(), c12150xD);
                                                            Object key = A0W.getKey();
                                                            if (c12150xD.A01 == null) {
                                                                c12150xD.A01 = AnonymousClass000.A0T();
                                                                throw new NullPointerException("iterator");
                                                            }
                                                            A0T2.put(key, c12150xD.A01);
                                                            Object key2 = A0W.getKey();
                                                            synchronized (c12150xD) {
                                                                try {
                                                                    if (c12150xD.A02 == null) {
                                                                        c12150xD.A02 = AnonymousClass000.A0T();
                                                                        throw new NullPointerException("iterator");
                                                                    }
                                                                    map = c12150xD.A02;
                                                                } catch (Throwable th2) {
                                                                    throw th2;
                                                                }
                                                            }
                                                            A0T3.put(key2, map);
                                                        }
                                                    }
                                                    for (int i = 0; i < names.length(); i++) {
                                                        String[] split = names.getString(i).split(":", -1);
                                                        if (split.length > 1) {
                                                            int parseInt = split[0].trim().isEmpty() ? 0 : Integer.parseInt(split[0].trim());
                                                            trim = split[1].trim();
                                                            if (parseInt > 0 && parseInt < 1048576) {
                                                                Iterator A0V2 = AnonymousClass000.A0V(A0T2);
                                                                while (true) {
                                                                    if (!A0V2.hasNext()) {
                                                                        break;
                                                                    }
                                                                    Map.Entry A0W2 = AnonymousClass000.A0W(A0V2);
                                                                    Map map3 = (Map) A0W2.getValue();
                                                                    Integer valueOf = Integer.valueOf(parseInt);
                                                                    if (map3.containsKey(valueOf)) {
                                                                        Integer num = (Integer) A0W2.getKey();
                                                                        if (num.intValue() != 0 && A0T.containsKey(num)) {
                                                                            C0S9.A02(valueOf, (Map) A0T2.get(num));
                                                                            emptyList = ((C12150xD) A0T.get(num)).A00();
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            trim = split[0].trim();
                                                        }
                                                        if (C02450Pk.A00(trim)) {
                                                            Iterator A0V3 = AnonymousClass000.A0V(A0T3);
                                                            while (true) {
                                                                if (!A0V3.hasNext()) {
                                                                    break;
                                                                }
                                                                Map.Entry A0W3 = AnonymousClass000.A0W(A0V3);
                                                                if (((Map) A0W3.getValue()).containsKey(trim)) {
                                                                    Integer num2 = (Integer) A0W3.getKey();
                                                                    if (num2.intValue() != 0 && A0T.containsKey(num2)) {
                                                                        C0S9.A02(trim, (Map) A0T3.get(num2));
                                                                        emptyList = ((C12150xD) A0T.get(num2)).A00();
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        emptyList = Collections.emptyList();
                                                        if (!emptyList.isEmpty()) {
                                                            JSONArray jSONArray = jSONObject.getJSONArray(names.getString(i));
                                                            for (int i2 = 0; i2 < jSONArray.length(); i2++) {
                                                                String[] split2 = jSONArray.getString(i2).split(": ", 3);
                                                                Integer valueOf2 = Integer.valueOf(Integer.parseInt(split2[0]));
                                                                String str = split2[1];
                                                                for (C12230xf c12230xf : emptyList) {
                                                                    int intValue = valueOf2.intValue();
                                                                    if ((intValue != -1 && intValue < 16384 && c12230xf.A04 == intValue) || (C02450Pk.A01(str) && c12230xf.A01.equals(str))) {
                                                                        String str2 = split2[2];
                                                                        if (str2.equals("__NULL_VALUE__")) {
                                                                            set3.add(Long.valueOf(C0xC.A00(c12230xf.A00())));
                                                                        } else {
                                                                            int i3 = c12230xf.A06;
                                                                            if (i3 == 1) {
                                                                                c01r.A04(C0xC.A00(c12230xf.A00()), Boolean.valueOf(str2.equals("true")));
                                                                            } else if (i3 == 2) {
                                                                                c01r3.A04(C0xC.A00(c12230xf.A00()), C0SA.A0J(str2));
                                                                            } else if (i3 == 3) {
                                                                                c01r4.A04(C0xC.A00(c12230xf.A00()), str2);
                                                                            } else if (i3 == 4) {
                                                                                c01r2.A04(C0xC.A00(c12230xf.A00()), Double.valueOf(Double.parseDouble(str2)));
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } catch (NullPointerException | NumberFormatException | JSONException unused) {
                                            if (!c0xC.A08) {
                                            }
                                            C0xC.A0A = true;
                                        }
                                    } finally {
                                        if (!c0xC.A08) {
                                            if (c01r.A01() <= 0 && c01r3.A01() <= 0 && c01r2.A01() <= 0 && c01r4.A01() <= 0 && set3.isEmpty()) {
                                                z = false;
                                            }
                                            c0xC.A08 = z;
                                        }
                                    }
                                } catch (Throwable th3) {
                                    try {
                                        bufferedReader.close();
                                    } catch (Throwable unused2) {
                                    }
                                    throw th3;
                                }
                            } catch (IOException unused3) {
                                c01r.A03();
                                c01r2.A03();
                                c01r3.A03();
                                c01r4.A03();
                                set3.clear();
                            }
                        }
                    }
                }
            };
            C0LX.A0C("SESSIONBASED", mobileConfigManagerHolderImpl.registerConfigChangeListener(this) ? "ok" : "fail", "MobileConfigFactoryImpl", "Registered %s factory change listener: %s");
            mobileConfigManagerHolderImpl.setEpHandler(this);
            C0LX.A0H("MobileConfigFactoryImpl", "Set Java EP Handler");
        }
        this.A00 = c0x3.getOrCreateOverridesTable();
        C0xC.A0A = A02(this).exists();
    }

    @Override // X.InterfaceC12240xg
    public final double A2U(C12190xb c12190xb, double d, long j) {
        boolean z;
        double d2 = d;
        C12190xb c12190xb2 = c12190xb;
        if (this.A0B.nextInt(200000) == 0) {
            z = true;
            c12190xb2 = C12190xb.A00(c12190xb);
            c12190xb2.A01 = true;
        } else {
            z = false;
        }
        if (A04(j) && A03(4, j)) {
            d2 = A01(c12190xb2, this, j).A2U(c12190xb2, d2, j);
        }
        if (z) {
            this.A02.syncFetchReason();
        }
        return d2;
    }

    @Override // X.InterfaceC12240xg
    public final long A2m(C12190xb c12190xb, long j, long j2) {
        boolean z;
        long j3 = j2;
        C12190xb c12190xb2 = c12190xb;
        if (this.A0B.nextInt(200000) == 0) {
            z = true;
            c12190xb2 = C12190xb.A00(c12190xb);
            c12190xb2.A01 = true;
        } else {
            z = false;
        }
        if (A04(j) && A03(2, j)) {
            j3 = A01(c12190xb2, this, j).A2m(c12190xb2, j, j3);
        }
        if (z) {
            this.A02.syncFetchReason();
        }
        return j3;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v19 java.lang.String, still in use, count: 2, list:
          (r0v19 java.lang.String) from 0x0009: IF  (r0v19 java.lang.String) != (null java.lang.String)  -> B:5:0x000b A[HIDDEN] (LINE:9)
          (r0v19 java.lang.String) from 0x000b: PHI (r0v18 java.lang.String) = (r0v1 java.lang.String), (r0v19 java.lang.String) binds: [B:37:0x0035, B:4:0x0009] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    private final X.InterfaceC12240xg A00(int r8) {
        /*
            r7 = this;
            java.lang.String r2 = ""
            r1 = r2
            com.facebook.auth.viewercontext.ViewerContext r0 = X.C12080wx.A00
            if (r0 == 0) goto L35
            java.lang.String r0 = r0.mUserId
            if (r0 == 0) goto Lc
        Lb:
            r2 = r0
        Lc:
            boolean r0 = r1.equals(r2)
            boolean r0 = X.AnonymousClass000.A0g(r0)
            if (r0 == 0) goto L24
            java.lang.String r2 = "MobileConfigFactoryImpl"
            java.lang.String r1 = "Attempt to read config (index:%d) after logout, see https://fburl.com/bicj8iz0"
            java.lang.Integer r0 = java.lang.Integer.valueOf(r8)
            X.C0LX.A0D(r0, r2, r1)
            X.0xY r6 = r7.A08
        L23:
            return r6
        L24:
            java.util.concurrent.atomic.AtomicBoolean r0 = r7.A06
            boolean r0 = r0.get()
            if (r0 != 0) goto L2f
            r7.A0A()
        L2f:
            X.0xg r6 = r7.A0F
            if (r6 != 0) goto L23
            monitor-enter(r7)
            goto L38
        L35:
            java.lang.String r0 = "0"
            goto Lb
        L38:
            X.0xg r6 = r7.A0F     // Catch: java.lang.Throwable -> L90
            if (r6 == 0) goto L3e
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L90
            return r6
        L3e:
            X.0x3 r5 = r7.A02     // Catch: java.lang.Throwable -> L90
            r4 = 0
            X.0wO r0 = r5.getLatestHandle()     // Catch: java.lang.Throwable -> L90
            if (r0 == 0) goto L4d
            java.nio.ByteBuffer r4 = r0.getJavaByteBuffer()     // Catch: java.lang.Throwable -> L90
            if (r4 != 0) goto L5e
        L4d:
            java.lang.String r3 = "MobileConfigFactoryImpl"
            java.lang.String r2 = "No contextV2 from null buffer, probably fresh install/login, unitType: %s, null handleHolder: %b"
            java.lang.String r1 = "SESSIONBASED"
            boolean r0 = X.AnonymousClass000.A0m(r0)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.Throwable -> L90
            X.C0LX.A0C(r1, r0, r3, r2)     // Catch: java.lang.Throwable -> L90
        L5e:
            X.0xG r0 = r7.A07()     // Catch: java.lang.Throwable -> L90
            X.C0x3.A00(r0)     // Catch: java.lang.Throwable -> L90
            X.0Pj r1 = r7.A00     // Catch: java.lang.Throwable -> L90
            X.0h4 r0 = r7.A01     // Catch: java.lang.Throwable -> L90
            X.0xI r6 = new X.0xI     // Catch: java.lang.Throwable -> L90
            r6.<init>(r5, r1, r0, r4)     // Catch: java.lang.Throwable -> L90
            r7.A0F = r6     // Catch: java.lang.Throwable -> L90
            java.util.Set r0 = r7.A0C     // Catch: java.lang.Throwable -> L90
            r0.add(r6)     // Catch: java.lang.Throwable -> L90
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L90
            java.lang.String r4 = "MobileConfigFactoryImpl"
            java.lang.String r3 = "Updated cached latest contextV2 - isValid: %s, unitType: %s withTranslationTable: %s"
            X.0xM r0 = r6.A02
            boolean r0 = X.AnonymousClass000.A0l(r0)
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r0)
            java.lang.String r1 = "SESSIONBASED"
            boolean r0 = r6 instanceof X.C0xT
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            X.C0LX.A0A(r2, r1, r0, r4, r3)
            return r6
        L90:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L90
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A00(int):X.0xg");
    }

    public static InterfaceC12240xg A01(C12190xb c12190xb, C12090wy c12090wy, long j) {
        int i = (int) ((j >>> 32) & 65535);
        return c12190xb.A00 ? c12090wy.A00(i) : c12090wy.A08(i);
    }

    public static File A02(C12090wy c12090wy) {
        String dataDirPath = c12090wy.A02.getDataDirPath();
        if (dataDirPath == null || dataDirPath.isEmpty()) {
            File file = c12090wy.A04;
            dataDirPath = file == null ? null : file.getPath();
        }
        return new File(new File(dataDirPath, "mobileconfig"), "mc_overrides.json");
    }

    private boolean A03(int i, long j) {
        if (i == C0S9.A00(48, j)) {
            return true;
        }
        C0LX.A0J("MobileConfigFactoryImpl", AnonymousClass002.A06("Invalid param type used for config: ", ", param: ", (int) ((j >>> 32) & 65535), (int) ((j >>> 16) & 65535)));
        return false;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v12 java.lang.String, still in use, count: 2, list:
          (r0v12 java.lang.String) from 0x001d: IF  (r0v12 java.lang.String) != (null java.lang.String)  -> B:11:0x001f A[HIDDEN] (LINE:29)
          (r0v12 java.lang.String) from 0x001f: PHI (r0v11 java.lang.String) = (r0v4 java.lang.String), (r0v12 java.lang.String) binds: [B:22:0x0036, B:10:0x001d] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    private final X.InterfaceC12240xg A08(int r7) {
        /*
            r6 = this;
            java.util.concurrent.atomic.AtomicReferenceArray r5 = r6.A0G
            java.lang.String r4 = "MobileConfigFactoryImpl"
            if (r7 < 0) goto L4a
            int r0 = r5.length()
            if (r7 >= r0) goto L4a
            java.lang.Object r3 = r5.get(r7)
            X.0xg r3 = (X.InterfaceC12240xg) r3
            if (r3 != 0) goto L35
            java.lang.String r2 = ""
            r1 = r2
            com.facebook.auth.viewercontext.ViewerContext r0 = X.C12080wx.A00
            if (r0 == 0) goto L36
            java.lang.String r0 = r0.mUserId
            if (r0 == 0) goto L20
        L1f:
            r2 = r0
        L20:
            boolean r0 = r1.equals(r2)
            boolean r0 = X.AnonymousClass000.A0g(r0)
            if (r0 == 0) goto L39
            java.lang.Integer r1 = java.lang.Integer.valueOf(r7)
            java.lang.String r0 = "Attempt to read config (index:%d) after logout, see https://fburl.com/bicj8iz0"
            X.C0LX.A0D(r1, r4, r0)
            X.0xY r3 = r6.A08
        L35:
            return r3
        L36:
            java.lang.String r0 = "0"
            goto L1f
        L39:
            X.0xg r0 = r6.A00(r7)
            boolean r1 = r5.compareAndSet(r7, r3, r0)
            if (r1 != 0) goto L49
            java.lang.Object r0 = r5.get(r7)
            X.0xg r0 = (X.InterfaceC12240xg) r0
        L49:
            return r0
        L4a:
            java.lang.Integer r1 = java.lang.Integer.valueOf(r7)
            java.lang.String r0 = "SESSIONBASED"
            java.lang.Object[] r1 = new java.lang.Object[]{r1, r0}
            java.lang.String r0 = "Attempt to read invalid config index(%d) from config caches, unitType: %s"
            X.C0LX.A0V(r4, r0, r1)
            X.0xY r3 = r6.A09
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A08(int):X.0xg");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v70 java.lang.String, still in use, count: 2, list:
          (r0v70 java.lang.String) from 0x0013: IF  (r0v70 java.lang.String) != (null java.lang.String)  -> B:7:0x0015 A[HIDDEN] (LINE:19)
          (r0v70 java.lang.String) from 0x0015: PHI (r0v69 java.lang.String) = (r0v2 java.lang.String), (r0v70 java.lang.String) binds: [B:143:0x0027, B:6:0x0013] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0141  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x014e  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x015c A[Catch: all -> 0x019c, Merged into TryCatch #6 {all -> 0x019e, blocks: (B:53:0x0165, B:55:0x0171, B:57:0x0179, B:59:0x017d, B:64:0x018c, B:65:0x0194, B:109:0x019d, B:20:0x0042, B:22:0x004f, B:25:0x0055, B:27:0x0075, B:29:0x007d, B:31:0x0087, B:33:0x0094, B:35:0x009c, B:39:0x00c2, B:40:0x013a, B:48:0x0150, B:50:0x015c, B:66:0x00c6, B:73:0x00e4, B:77:0x00fc, B:81:0x0106, B:103:0x010d, B:105:0x0114, B:82:0x011b, B:84:0x0121, B:86:0x012a, B:87:0x012e, B:89:0x0138, B:107:0x0110), top: B:19:0x0042, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0165 A[Catch: all -> 0x019e, TRY_ENTER, TryCatch #6 {all -> 0x019e, blocks: (B:53:0x0165, B:55:0x0171, B:57:0x0179, B:59:0x017d, B:64:0x018c, B:65:0x0194, B:109:0x019d, B:20:0x0042, B:22:0x004f, B:25:0x0055, B:27:0x0075, B:29:0x007d, B:31:0x0087, B:33:0x0094, B:35:0x009c, B:39:0x00c2, B:40:0x013a, B:48:0x0150, B:50:0x015c, B:66:0x00c6, B:73:0x00e4, B:77:0x00fc, B:81:0x0106, B:103:0x010d, B:105:0x0114, B:82:0x011b, B:84:0x0121, B:86:0x012a, B:87:0x012e, B:89:0x0138, B:107:0x0110), top: B:19:0x0042, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0171 A[Catch: all -> 0x019e, TryCatch #6 {all -> 0x019e, blocks: (B:53:0x0165, B:55:0x0171, B:57:0x0179, B:59:0x017d, B:64:0x018c, B:65:0x0194, B:109:0x019d, B:20:0x0042, B:22:0x004f, B:25:0x0055, B:27:0x0075, B:29:0x007d, B:31:0x0087, B:33:0x0094, B:35:0x009c, B:39:0x00c2, B:40:0x013a, B:48:0x0150, B:50:0x015c, B:66:0x00c6, B:73:0x00e4, B:77:0x00fc, B:81:0x0106, B:103:0x010d, B:105:0x0114, B:82:0x011b, B:84:0x0121, B:86:0x012a, B:87:0x012e, B:89:0x0138, B:107:0x0110), top: B:19:0x0042, outer: #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A() {
        /*
            Method dump skipped, instructions count: 473
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A0A():void");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v17 java.lang.String, still in use, count: 2, list:
          (r0v17 java.lang.String) from 0x0009: IF  (r0v17 java.lang.String) != (null java.lang.String)  -> B:5:0x000b A[HIDDEN] (LINE:9)
          (r0v17 java.lang.String) from 0x000b: PHI (r0v16 java.lang.String) = (r0v1 java.lang.String), (r0v17 java.lang.String) binds: [B:29:0x0021, B:4:0x0009] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    public final void A0B() {
        /*
            r4 = this;
            java.lang.String r2 = ""
            r1 = r2
            com.facebook.auth.viewercontext.ViewerContext r0 = X.C12080wx.A00
            if (r0 == 0) goto L21
            java.lang.String r0 = r0.mUserId
            if (r0 == 0) goto Lc
        Lb:
            r2 = r0
        Lc:
            boolean r0 = r1.equals(r2)
            boolean r3 = X.AnonymousClass000.A0g(r0)
            java.lang.String r2 = "MobileConfigFactoryImpl"
            java.lang.String r1 = "refreshSessionState isLoggedOut: %s"
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
            X.C0LX.A0E(r0, r2, r1)
            monitor-enter(r4)
            goto L24
        L21:
            java.lang.String r0 = "0"
            goto Lb
        L24:
            X.0x3 r0 = r4.A02     // Catch: java.lang.Throwable -> L6d
            X.0Pj r0 = r0.getOrCreateOverridesTable()     // Catch: java.lang.Throwable -> L6d
            r4.A00 = r0     // Catch: java.lang.Throwable -> L6d
            java.util.Set r0 = r4.A0C     // Catch: java.lang.Throwable -> L6d
            r0.clear()     // Catch: java.lang.Throwable -> L6d
            r1 = 10000(0x2710, float:1.4013E-41)
            java.util.concurrent.atomic.AtomicReferenceArray r0 = new java.util.concurrent.atomic.AtomicReferenceArray     // Catch: java.lang.Throwable -> L6d
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L6d
            r4.A0G = r0     // Catch: java.lang.Throwable -> L6d
            r0 = 0
            r4.A0F = r0     // Catch: java.lang.Throwable -> L6d
            if (r3 == 0) goto L6b
            X.0x1 r1 = X.C0yB.A00     // Catch: java.lang.Throwable -> L6d
            if (r1 != 0) goto L4a
            X.0x1 r1 = new X.0x1     // Catch: java.lang.Throwable -> L6d
            r1.<init>()     // Catch: java.lang.Throwable -> L6d
            X.C0yB.A00 = r1     // Catch: java.lang.Throwable -> L6d
        L4a:
            monitor-enter(r1)     // Catch: java.lang.Throwable -> L6d
            java.util.Map r0 = r1.A00     // Catch: java.lang.Throwable -> L51
            r0.clear()     // Catch: java.lang.Throwable -> L51
            goto L54
        L51:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L6d
            throw r0     // Catch: java.lang.Throwable -> L6d
        L54:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L6d
            java.util.concurrent.atomic.AtomicBoolean r0 = r4.A06     // Catch: java.lang.Throwable -> L6d
            r2 = 0
            r0.set(r2)     // Catch: java.lang.Throwable -> L6d
            java.util.concurrent.atomic.AtomicBoolean r0 = r4.A07     // Catch: java.lang.Throwable -> L6d
            r0.set(r2)     // Catch: java.lang.Throwable -> L6d
            java.util.concurrent.atomic.AtomicBoolean r1 = r4.A05     // Catch: java.lang.Throwable -> L6d
            r0 = 1
            r1.set(r0)     // Catch: java.lang.Throwable -> L6d
            java.util.concurrent.atomic.AtomicBoolean r0 = r4.A0D     // Catch: java.lang.Throwable -> L6d
            r0.set(r2)     // Catch: java.lang.Throwable -> L6d
        L6b:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6d
            return
        L6d:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6d
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A0B():void");
    }

    public final boolean A0D(C12190xb c12190xb, long j) {
        return A2G(c12190xb, j, AnonymousClass000.A0h((((j >> 61) & 1) > 1L ? 1 : (((j >> 61) & 1) == 1L ? 0 : -1))));
    }

    @Override // X.InterfaceC12240xg
    public final boolean A2G(C12190xb c12190xb, long j, boolean z) {
        boolean z2;
        if (this.A0B.nextInt(200000) == 0) {
            z2 = true;
            c12190xb = C12190xb.A00(c12190xb);
            c12190xb.A01 = true;
        } else {
            z2 = false;
        }
        if (A04(j) && A03(1, j)) {
            z = A01(c12190xb, this, j).A2G(c12190xb, j, z);
        }
        if (z2) {
            this.A02.syncFetchReason();
        }
        return z;
    }

    @Override // X.InterfaceC12240xg
    public final String A38(C12190xb c12190xb, String str, long j) {
        boolean z;
        int length;
        if (this.A0B.nextInt(200000) == 0) {
            z = true;
            c12190xb = C12190xb.A00(c12190xb);
            c12190xb.A01 = true;
        } else {
            z = false;
        }
        if (A04(j) && A03(3, j)) {
            str = A01(c12190xb, this, j).A38(c12190xb, str, j);
        }
        if (z) {
            this.A02.syncFetchReason();
            if (str != null && (length = str.length()) > 12) {
                str.substring(0, 5);
                str.substring(length - 5, length);
            }
        }
        return str;
    }

    @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
    public final void onConfigChanged(String[] strArr) {
        if (strArr == null || strArr.length == 0) {
            return;
        }
        this.A0F = null;
    }

    @Override // com.facebook.mobileconfig.MobileConfigEmergencyPushChangeListener
    public final boolean onEpConfigChanged(String[] strArr, String[] strArr2) {
        int length;
        int length2;
        int parseInt;
        int parseInt2;
        if (strArr != null && (length = strArr.length) != 0 && strArr2 != null && (length2 = strArr2.length) != 0) {
            SparseArray sparseArray = new SparseArray();
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                String[] split = strArr[i].split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                if (split.length == 6) {
                    String str = split[0];
                    if (str.matches("\\d+") && (parseInt2 = Integer.parseInt(str)) != -1) {
                        String str2 = split[1];
                        if (str2.matches("\\d+") && Integer.parseInt(str2) > 0) {
                            String str3 = split[2];
                            if (str3.matches("\\d+") && Integer.parseInt(str3) != -1) {
                                String str4 = split[3];
                                boolean z = str4.matches("\\d+") && Integer.parseInt(str4) != 0;
                                String str5 = split[4];
                                if (z && str5.matches("\\d+")) {
                                    Integer.parseInt(str5);
                                }
                                String str6 = split[5];
                                if (str6.matches("\\d+")) {
                                    Integer.parseInt(str6);
                                }
                                sparseArray.put(parseInt2, new C0y3());
                            }
                        }
                    }
                }
                i++;
            }
            int i2 = 0;
            do {
                String[] split2 = strArr2[i2].split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                String str7 = split2[0];
                if (str7.matches("\\d+") && (parseInt = Integer.parseInt(str7)) != -1) {
                    HashSet A0n = C0S9.A0n();
                    for (int i3 = 1; i3 < split2.length; i3++) {
                        String str8 = split2[i3];
                        if (str8.matches("\\d+")) {
                            long parseLong = Long.parseLong(str8);
                            if (parseLong != -1) {
                                A0n.add(Long.valueOf(parseLong));
                            }
                        }
                    }
                    if (sparseArray.indexOfKey(parseInt) >= 0) {
                        ((C0y3) sparseArray.get(parseInt)).A00 = A0n;
                    } else {
                        sparseArray.remove(parseInt);
                    }
                }
                i2++;
            } while (i2 < length2);
        }
        return false;
    }

    public C12090wy(C0h4 c0h4, C0x3 c0x3, C0yF c0yF, C0yE c0yE, File file) {
        this.A02 = c0x3;
        this.A04 = file;
        this.A0A = c0yF;
        this.A03 = c0yE;
        this.A01 = c0h4;
        C0Pj orCreateOverridesTable = c0x3.getOrCreateOverridesTable();
        this.A00 = orCreateOverridesTable;
        this.A08 = new C0xY(orCreateOverridesTable, C0xK.DEFAULT__ACCESSED_AFTER_MC_DISPOSE, c0h4);
        this.A09 = new C0xY(orCreateOverridesTable, C0xK.DEFAULT__INVALID_CONFIG_PARAM_NAME, c0h4);
        this.A0F = null;
        this.A0G = new AtomicReferenceArray(AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x001d  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0068  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A09(X.C12190xb r4, long r5) {
        /*
            r3 = this;
            int r1 = X.C0SA.A03(r5)
            r0 = 54
            int r0 = X.C0S9.A00(r0, r5)
            int r2 = r0 << 16
            r2 = r2 | r1
            int r1 = r2 % 4
            if (r1 == 0) goto L6b
            r0 = 1
            if (r1 == r0) goto L52
            r0 = 2
            if (r1 == r0) goto L33
            r0 = 3
            if (r1 != r0) goto L1d
            switch(r2) {
                case 131087: goto L24;
                case 131091: goto L27;
                case 131095: goto L2a;
                case 131107: goto L2d;
                case 131115: goto L30;
                case 131119: goto L56;
                default: goto L1d;
            }
        L1d:
            java.lang.String r0 = ""
        L1f:
            java.lang.String r0 = r3.A38(r4, r0, r5)
            return r0
        L24:
            java.lang.String r0 = "{\"guardrails\":[]}"
            goto L1f
        L27:
            java.lang.String r0 = "assistant_oculus_smart_keyboard_litelm_lstm"
            goto L1f
        L2a:
            java.lang.String r0 = "raw/data/vocab.txt"
            goto L1f
        L2d:
            java.lang.String r0 = "raw/data/supplemental_vocab_list.txt"
            goto L1f
        L30:
            java.lang.String r0 = "PULSAR_DEFAULT_TWILIGHT"
            goto L1f
        L33:
            switch(r2) {
                case 131074: goto L37;
                case 131086: goto L3a;
                case 131090: goto L68;
                case 131094: goto L3d;
                case 131098: goto L40;
                case 131102: goto L43;
                case 131106: goto L46;
                case 131110: goto L49;
                case 131114: goto L4c;
                case 131118: goto L4f;
                default: goto L36;
            }
        L36:
            goto L1d
        L37:
            java.lang.String r0 = "MobileConfig is a cross-platform framework for Android and iOS apps to access server-side configurations"
            goto L1f
        L3a:
            java.lang.String r0 = "Try saying \"What time is it\""
            goto L1f
        L3d:
            java.lang.String r0 = "context_fl_model_v4_1"
            goto L1f
        L40:
            java.lang.String r0 = "https://store.facebook.com/help/quest/articles/in-vr-experiences/oculus-features/using-voice-commands/"
            goto L1f
        L43:
            java.lang.String r0 = "assistant_oculus_smart_keyboard_emoji_model"
            goto L1f
        L46:
            java.lang.String r0 = "raw/data/emojis_v0.txt"
            goto L1f
        L49:
            java.lang.String r0 = "Welcome/Privacy/DoublePress/DoublePressFeedback/Time/Photo/Help"
            goto L1f
        L4c:
            java.lang.String r0 = "PULSAR_DEFAULT_METACAM"
            goto L1f
        L4f:
            java.lang.String r0 = "There's a new way to start voice commands. Try saying, \"Hey xxxxxx, what time is it?\""
            goto L1f
        L52:
            switch(r2) {
                case 131077: goto L59;
                case 131089: goto L5c;
                case 131093: goto L56;
                case 131097: goto L5f;
                case 131105: goto L62;
                case 131109: goto L65;
                case 131117: goto L68;
                default: goto L55;
            }
        L55:
            goto L1d
        L56:
            java.lang.String r0 = "Facebook"
            goto L1f
        L59:
            java.lang.String r0 = "\"fl_task_1141_v1_old_torch\""
            goto L1f
        L5c:
            java.lang.String r0 = "lite_lmlstm_oculus_torch_v1"
            goto L1f
        L5f:
            java.lang.String r0 = "September 28, 2022"
            goto L1f
        L62:
            java.lang.String r0 = "test_emoji_model_v1"
            goto L1f
        L65:
            java.lang.String r0 = "assistant_asr_personalized"
            goto L1f
        L68:
            java.lang.String r0 = "Hey Facebook"
            goto L1f
        L6b:
            switch(r2) {
                case 131072: goto L6f;
                case 131088: goto L72;
                case 131092: goto L75;
                case 131096: goto L78;
                case 131104: goto L7b;
                default: goto L6e;
            }
        L6e:
            goto L1d
        L6f:
            java.lang.String r0 = "Lorem Ipsum"
            goto L1f
        L72:
            java.lang.String r0 = "home.SocialDialogsService,home.SocialService,messenger.MessengerTabletPanelService,messenger.OculusMessengerTabletPanelService,socialplatform.SocialDialogsService,socialplatform.SocialService"
            goto L1f
        L75:
            java.lang.String r0 = "oculus"
            goto L1f
        L78:
            java.lang.String r0 = "raw/data/vocab_allow_list_v0.txt"
            goto L1f
        L7b:
            java.lang.String r0 = "char_exp"
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12090wy.A09(X.0xb, long):java.lang.String");
    }
}
