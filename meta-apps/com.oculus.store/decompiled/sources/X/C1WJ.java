package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Build;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.deviceconfigclient.MDCGetPolicy;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ThreadLocalRandom;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1WJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WJ {
    public static final AtomicInteger A0P = new AtomicInteger();
    public C1WR A00;
    public CompletableFuture<Boolean> A02;
    public boolean A03;
    public final Context A04;
    public final C16430od A05;
    public final C1WZ A06;
    public final C1WC A07;
    public final C1RM A08;
    public final C27731Vt A09;
    public final C1Wx A0A;
    public final C27671Vm A0B;
    public final C1WS A0C;
    public final C1W8 A0D;
    public final C1W7 A0E;
    public final Map<String, String> A0K;
    public final CompletableFuture<Void> A0M;
    public final CompletableFuture<Void> A0N;
    public final AtomicBoolean A0O;
    public C1X4 A01 = new C10360cw();
    public final Set<String> A0L = ConcurrentHashMap.newKeySet();
    public final Object A0F = new Object();
    public final Map<String, LinkedList<C1WN<Boolean>>> A0G = new ConcurrentHashMap();
    public final Map<String, LinkedList<C1WN<Double>>> A0H = new ConcurrentHashMap();
    public final Map<String, LinkedList<C1WN<Long>>> A0I = new ConcurrentHashMap();
    public final Map<String, LinkedList<C1WN<String>>> A0J = new ConcurrentHashMap();

    public C1WJ(Context context, C1UV c1uv) throws Exception {
        String str;
        boolean z;
        String str2;
        JSONObject jSONObject;
        String string;
        String string2;
        String string3;
        String string4;
        boolean z2;
        C1WO c1wo;
        String str3;
        Map map;
        C1WW c1ww;
        boolean zBooleanValue;
        boolean zContains;
        boolean z3;
        String str4;
        int size;
        int size2;
        int size3;
        int size4;
        C27871Wj c27871Wj;
        Object objA01;
        Object objA012;
        HashMap map2 = new HashMap();
        this.A0K = map2;
        this.A0O = new AtomicBoolean(false);
        this.A02 = new CompletableFuture<>();
        Trace.beginSection("DeviceConfigClient.init");
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        long millis = timeUnit.toMillis(System.nanoTime());
        Context applicationContext = context.getApplicationContext();
        if (context.isDeviceProtectedStorage() && !applicationContext.isDeviceProtectedStorage()) {
            applicationContext = applicationContext.createDeviceProtectedStorageContext();
        }
        this.A04 = applicationContext;
        A0P.incrementAndGet();
        Class<?> cls = AbstractC18840tr.A00;
        if (cls != null) {
            try {
                str = (String) cls.getMethod("get", String.class, String.class).invoke(null, "persist.ovr.deviceconfig.svc", "com.oculus.horizon");
                if (str == null) {
                    str = "com.oculus.horizon";
                }
            } catch (Exception unused) {
                str = "com.oculus.horizon";
            }
        } else {
            str = "com.oculus.horizon";
        }
        C16430od c16430od = new C16430od(applicationContext, str);
        this.A05 = c16430od;
        C27671Vm c27671Vm = new C27671Vm(applicationContext, str);
        this.A0B = c27671Vm;
        C1WZ c1wz = new C1WZ(applicationContext);
        this.A06 = c1wz;
        if (this.A05.A00 == null || !(!r2.A00(C16430od.A04))) {
            z = false;
            str2 = "v2";
        } else {
            SharedPreferences sharedPreferences = c1wz.A00;
            if (sharedPreferences != null) {
                try {
                    if (!sharedPreferences.getBoolean("disable_v4_params_map", false)) {
                    }
                    z = false;
                    str2 = "v2";
                } catch (Exception e) {
                    C18D.A04("DcBootstrapCache", "Failed to read v4 params map bootstrap flag; defaulting to v4 enabled", e);
                }
            }
            z = true;
            str2 = "v4";
        }
        map2.put("session_info_params_map_format", str2);
        map2.put("session_info_decorator_client_version", String.valueOf(1));
        map2.put("session_info_app_native_version", "341.0.0.4.301");
        if (c1uv.AAo(applicationContext)) {
            map2.put("session_info_app_ota_version", Integer.toString(c1uv.A8b(applicationContext)));
        }
        Trace.beginSection("DeviceConfigClient.loadParamsMap");
        C1W8 c1w8A01 = C1UP.A01(applicationContext, c27671Vm, c1uv, z);
        this.A0D = c1w8A01;
        Trace.endSection();
        Trace.beginSection("DeviceConfigClient.initMemoryState");
        Context context2 = this.A04;
        C1W8 c1w8 = this.A0D;
        Map<String, C1UT> map3 = c1w8.A07;
        C1WR c1wr = new C1WR(context2, map3);
        C17O c17oA00 = C17O.A00(context2, true);
        try {
            if (c17oA00.A01 == null) {
                C1WM.A08(context2, AbstractC10410d4.A0O("Failed to acquire shared file lock for cache read (", c17oA00.A01(), "), proceeding without lock"), c17oA00.A00);
            }
            StorageInternalRepresentation storageInternalRepresentationA00 = C1WL.A00(context2);
            c17oA00.close();
            c1wr.A00 = C1VU.A01;
            if (storageInternalRepresentationA00 == null || storageInternalRepresentationA00.ParamsMapVersion == null) {
                storageInternalRepresentationA00 = new StorageInternalRepresentation();
                try {
                    String string5 = context2.getSharedPreferences("DeviceConfigCache", 0).getString("Cache", null);
                    if (string5 != null) {
                        JSONObject jSONObject2 = new JSONObject(string5);
                        String string6 = null;
                        try {
                            if (jSONObject2.has("version")) {
                                string6 = jSONObject2.getString("version");
                            }
                        } catch (JSONException unused2) {
                        }
                        if ("1.0".equals(string6)) {
                            try {
                                if (jSONObject2.has("params_map_version")) {
                                    String string7 = jSONObject2.getString("params_map_version");
                                    if (string7 != null) {
                                        storageInternalRepresentationA00.ParamsMapVersion = string7;
                                    }
                                }
                            } catch (JSONException unused3) {
                            }
                            JSONArray jSONArray = jSONObject2.getJSONArray("values");
                            int length = jSONArray.length();
                            for (int i = 0; i < length; i++) {
                                try {
                                    jSONObject = jSONArray.getJSONObject(i);
                                    string = jSONObject.has("param_name") ? jSONObject.getString("param_name") : null;
                                    string2 = jSONObject.has("value") ? jSONObject.getString("value") : null;
                                    string3 = jSONObject.has("type") ? jSONObject.getString("type") : null;
                                    string4 = jSONObject.has("logging_id") ? jSONObject.getString("logging_id") : null;
                                    z2 = jSONObject.has("sessionless") ? jSONObject.getBoolean("sessionless") : false;
                                } catch (Exception e2) {
                                    e = e2;
                                }
                                try {
                                    long j = jSONObject.has("server_eval_timestamp") ? jSONObject.getLong("server_eval_timestamp") : -1L;
                                    if (string == null || string.isEmpty()) {
                                        C18D.A00("ConfigStorageCache", "Field missing or empty in cached Config Param");
                                    } else if (string2 == null || string3 == null) {
                                        C18D.A0C("ConfigStorageCache", "Value or type field missing in cached Config Param '%s'", string);
                                    } else {
                                        storageInternalRepresentationA00.Params.add(new StorageParam(string, string3, string2, string4, z2, j, MobileConfigValueSource.UNKNOWN, ValuePropagationMechanism.UNKNOWN));
                                    }
                                } catch (Exception e3) {
                                    e = e3;
                                    C18D.A04("ConfigStorageCache", "Failed parsing a config param", e);
                                }
                            }
                        }
                    }
                } catch (Exception e4) {
                    C18D.A06("ConfigStorageCache", "Failure to read cache", e4);
                    C1WM.A02(context2, e4);
                }
                c1wr.A00 = C1VU.A00;
            }
            String str5 = storageInternalRepresentationA00.ParamsMapVersion;
            if (str5 != null) {
                c1wr.A01 = str5;
            }
            if (storageInternalRepresentationA00.Params.isEmpty()) {
                C12060fs.A0P(context2, 0);
                c1wo = new C1WO(context2, C1VU.A0P, 1.0f);
                c1wo.A00 = true;
                if (c1wo.A03) {
                    c1wo.A02();
                }
            } else {
                ArrayList arrayList = new ArrayList();
                for (StorageParam storageParam : storageInternalRepresentationA00.Params) {
                    String str6 = storageParam.mName;
                    C1UT c1ut = map3.get(str6);
                    if (c1ut == null) {
                        arrayList.add(str6);
                    } else {
                        String str7 = storageParam.mValue;
                        boolean zEquals = "__USE__SCHEMA__DEFAULT__".equals(str7);
                        String str8 = storageParam.mLoggingId;
                        long j2 = storageParam.mServerEvalTimestamp;
                        MobileConfigValueSource mobileConfigValueSource = storageParam.mMobileConfigValueSource;
                        mobileConfigValueSource = mobileConfigValueSource == null ? MobileConfigValueSource.UNKNOWN : mobileConfigValueSource;
                        ValuePropagationMechanism valuePropagationMechanism = storageParam.mValuePropagationMechanism;
                        valuePropagationMechanism = valuePropagationMechanism == null ? ValuePropagationMechanism.UNKNOWN : valuePropagationMechanism;
                        boolean z4 = c1ut.A06 == 1;
                        int i2 = c1ut.A05;
                        if (i2 == 0) {
                            str3 = "NULL";
                        } else if (i2 == 1) {
                            str3 = "BOOLEAN";
                        } else if (i2 == 2) {
                            str3 = "LONG";
                        } else if (i2 == 3) {
                            str3 = "STRING";
                        } else {
                            if (i2 != 4) {
                                throw new IllegalArgumentException(String.format("%d is not a MobileConfigParamType", Integer.valueOf(i2)));
                            }
                            str3 = "DOUBLE";
                        }
                        String lowerCase = str3.toLowerCase(Locale.US);
                        try {
                            switch (lowerCase.hashCode()) {
                                case -1325958191:
                                    if (lowerCase.equals("double")) {
                                        double dDoubleValue = zEquals ? c1w8.A02(context2, str6).doubleValue() : Double.parseDouble(str7);
                                        C1Wk c1Wk = C1Wk.CACHED;
                                        map = c1wr.A0F;
                                        c1ww = new C1WW(mobileConfigValueSource, c1Wk, valuePropagationMechanism, Double.valueOf(dDoubleValue), str8, j2, z4);
                                        map.put(str6, c1ww);
                                        break;
                                    } else {
                                        C18D.A0C("ConfigStorageAdapter", "incorrect type '%s' in cached Config Param '%s' with value '%s'", lowerCase, str6, str7);
                                        break;
                                    }
                                case -891985903:
                                    if (lowerCase.equals("string")) {
                                        String strA04 = zEquals ? c1w8.A04(context2, str6) : str7;
                                        C1Wk c1Wk2 = C1Wk.CACHED;
                                        map = c1wr.A0H;
                                        c1ww = new C1WW(mobileConfigValueSource, c1Wk2, valuePropagationMechanism, strA04, str8, j2, z4);
                                        map.put(str6, c1ww);
                                        break;
                                    } else {
                                        C18D.A0C("ConfigStorageAdapter", "incorrect type '%s' in cached Config Param '%s' with value '%s'", lowerCase, str6, str7);
                                        break;
                                    }
                                case 3327612:
                                    if (lowerCase.equals("long")) {
                                        long jLongValue = zEquals ? c1w8.A03(context2, str6).longValue() : Long.parseLong(str7);
                                        C1Wk c1Wk3 = C1Wk.CACHED;
                                        map = c1wr.A0G;
                                        c1ww = new C1WW(mobileConfigValueSource, c1Wk3, valuePropagationMechanism, Long.valueOf(jLongValue), str8, j2, z4);
                                        map.put(str6, c1ww);
                                        break;
                                    } else {
                                        C18D.A0C("ConfigStorageAdapter", "incorrect type '%s' in cached Config Param '%s' with value '%s'", lowerCase, str6, str7);
                                        break;
                                    }
                                case 64711720:
                                    if (lowerCase.equals("boolean")) {
                                        if (zEquals) {
                                            zBooleanValue = c1w8.A01(context2, str6).booleanValue();
                                        } else if (!str7.equalsIgnoreCase("true") && !str7.equalsIgnoreCase("false")) {
                                            throw new Exception("Invalid boolean value");
                                            break;
                                        } else {
                                            zBooleanValue = Boolean.parseBoolean(str7);
                                        }
                                        C1Wk c1Wk4 = C1Wk.CACHED;
                                        map = c1wr.A0E;
                                        c1ww = new C1WW(mobileConfigValueSource, c1Wk4, valuePropagationMechanism, Boolean.valueOf(zBooleanValue), str8, j2, z4);
                                        map.put(str6, c1ww);
                                        break;
                                    } else {
                                        C18D.A0C("ConfigStorageAdapter", "incorrect type '%s' in cached Config Param '%s' with value '%s'", lowerCase, str6, str7);
                                        break;
                                    }
                                    break;
                                default:
                                    C18D.A0C("ConfigStorageAdapter", "incorrect type '%s' in cached Config Param '%s' with value '%s'", lowerCase, str6, str7);
                                    break;
                            }
                        } catch (Exception e5) {
                            C18D.A09("ConfigStorageAdapter", "Could not convert value '%s' to type '%s' in cached Config Param '%s'", e5, str7, lowerCase, str6);
                        }
                    }
                }
                if (!arrayList.isEmpty()) {
                    String strJoin = TextUtils.join(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, arrayList);
                    C12060fs.A0P(context2, 0);
                    C12060fs.A0P(strJoin, 1);
                    c1wo = new C1WO(context2, C1VU.A0Q, 1.0f);
                    c1wo.A00 = true;
                    if (c1wo.A03) {
                        c1wo.A0I(strJoin);
                        c1wo.A02();
                    }
                }
            }
            this.A00 = c1wr;
            Trace.endSection();
            C1WR c1wr2 = this.A00;
            this.A08 = new C1RM(applicationContext, c1wr2);
            C27961Wu c27961Wu = new C27961Wu(new C30281cv(this, 0), new C30281cv(this, 1), new C30281cv(this, 2), new C30281cv(this, 3));
            this.A0A = new C1Wx(new C27841Wg(EnumC27781Wa.A02, EnumC27781Wa.A03, EnumC27781Wa.A0D, EnumC27781Wa.A08, C1W8.A0A, new C52282fb(this, 2), new C2SD(this, 2), 1), new C27841Wg(EnumC27781Wa.A07, EnumC27781Wa.A04, EnumC27781Wa.A0E, EnumC27781Wa.A09, C1W8.A0B, new C52282fb(this, 3), new C2SD(this, 3), 4), new C27841Wg(EnumC27781Wa.A0C, EnumC27781Wa.A05, EnumC27781Wa.A0F, EnumC27781Wa.A0A, C1W8.A0C, new C52282fb(this, 0), new C2SD(this, 0), 2), new C27841Wg(EnumC27781Wa.A0H, EnumC27781Wa.A06, EnumC27781Wa.A0G, EnumC27781Wa.A0B, "", new C52282fb(this, 1), new C2SD(this, 1), 3));
            this.A0C = new C1WS(applicationContext, c1wr2, c27961Wu, c1w8A01);
            C1WC c1wc = new C1WC(this);
            this.A07 = c1wc;
            this.A04.getPackageName();
            this.A09 = new C27731Vt(applicationContext, c1wc, c27671Vm, c1w8A01);
            C27871Wj<Boolean> c27871Wj2 = this.A00.A02;
            String str9 = EnumC27791Wb.A05.mParamName;
            C1W8 c1w82 = this.A0D;
            Context context3 = this.A04;
            if (((Boolean) c27871Wj2.A01(c1w82.A01(context3, str9), str9)).booleanValue()) {
                C27871Wj<String> c27871Wj3 = this.A00.A05;
                String str10 = EnumC27791Wb.A0C.mParamName;
                zContains = new HashSet(Arrays.asList(((String) c27871Wj3.A01(c1w82.A04(context3, str10), str10)).split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1))).contains(context3.getPackageName());
            } else {
                zContains = true;
            }
            this.A03 = zContains;
            EnumC27791Wb enumC27791Wb = EnumC27791Wb.A06;
            String str11 = enumC27791Wb.mParamName;
            Map<String, C1UT> map4 = c1w82.A07;
            if (map4.get(str11) != null) {
                C27871Wj<Double> c27871Wj4 = this.A00.A03;
                String str12 = enumC27791Wb.mParamName;
                double dDoubleValue2 = ((Number) c27871Wj4.A01(c1w82.A02(context3, str12), str12)).doubleValue();
                if (dDoubleValue2 > 0.0d) {
                    C1WM.A00 = (float) dDoubleValue2;
                }
            }
            EnumC27791Wb enumC27791Wb2 = EnumC27791Wb.A0A;
            if (map4.get(enumC27791Wb2.mParamName) != null) {
                C27871Wj<Double> c27871Wj5 = this.A00.A03;
                String str13 = enumC27791Wb2.mParamName;
                double dDoubleValue3 = ((Number) c27871Wj5.A01(c1w82.A02(context3, str13), str13)).doubleValue();
                if (dDoubleValue3 > 0.0d) {
                    C1WM.A01 = (float) dDoubleValue3;
                }
            }
            EnumC27791Wb enumC27791Wb3 = EnumC27791Wb.A07;
            if (map4.get(enumC27791Wb3.mParamName) != null) {
                C27871Wj<Double> c27871Wj6 = this.A00.A03;
                String str14 = enumC27791Wb3.mParamName;
                double dDoubleValue4 = ((Number) c27871Wj6.A01(c1w82.A02(context3, str14), str14)).doubleValue();
                if (dDoubleValue4 > 0.0d) {
                    C1WM.A02 = (float) dDoubleValue4;
                }
            }
            EnumC27791Wb enumC27791Wb4 = EnumC27791Wb.A08;
            if (map4.get(enumC27791Wb4.mParamName) != null) {
                C27871Wj<Double> c27871Wj7 = this.A00.A03;
                String str15 = enumC27791Wb4.mParamName;
                double dDoubleValue5 = ((Number) c27871Wj7.A01(c1w82.A02(context3, str15), str15)).doubleValue();
                if (dDoubleValue5 > 0.0d) {
                    C1WM.A03 = (float) dDoubleValue5;
                }
            }
            EnumC27791Wb enumC27791Wb5 = EnumC27791Wb.A09;
            if (map4.get(enumC27791Wb5.mParamName) != null) {
                C27871Wj<Double> c27871Wj8 = this.A00.A03;
                String str16 = enumC27791Wb5.mParamName;
                double dDoubleValue6 = ((Number) c27871Wj8.A01(c1w82.A02(context3, str16), str16)).doubleValue();
                if (dDoubleValue6 > 0.0d) {
                    C1WM.A04 = (float) dDoubleValue6;
                }
            }
            boolean zA0C = A0C();
            C1WR c1wr3 = this.A00;
            c1wr3.A06.A05 = zA0C;
            c1wr3.A07.A05 = zA0C;
            c1wr3.A08.A05 = zA0C;
            c1wr3.A09.A05 = zA0C;
            this.A0C.A00 = zA0C;
            if (c16430od.A00 == null || !(!r2.A00(C16430od.A03))) {
                z3 = false;
            } else {
                map2.put("session_info_use_aidl_for_config_change_notification", String.valueOf(true));
                Map<String, Set<String>> map5 = c1w8A01.A00;
                map2.put("session_info_change_listener_configs", C0QP.A00(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, map5 == null ? Collections.unmodifiableSet(AnonymousClass000.A0x()) : map5.keySet()));
                z3 = true;
            }
            CompletableFuture<Void> completableFuture = new CompletableFuture<>();
            this.A0N = completableFuture;
            CompletableFuture<Void> completableFuture2 = new CompletableFuture<>();
            this.A0M = completableFuture2;
            C1W7 c1w7 = new C1W7(applicationContext, c16430od, c1wc, c27671Vm, c1w8A01, c1uv, map2, completableFuture, completableFuture2, this.A03, z, z3);
            this.A0E = c1w7;
            C1WR c1wr4 = this.A00;
            C1WE c1we = c1w7.A08;
            C1WF c1wf = c1we.A03;
            c1wr4.A06.A00 = c1wf;
            c1wr4.A07.A00 = c1wf;
            c1wr4.A08.A00 = c1wf;
            c1wr4.A09.A00 = c1wf;
            synchronized (c1we) {
                ArrayList<C1XA> arrayList2 = c1we.A05;
                if (!arrayList2.contains(c1wz)) {
                    arrayList2.add(c1wz);
                }
            }
            for (String str17 : C1WZ.A01) {
                this.A06.A03(str17, A05(str17));
            }
            c1wc.A00(new C27631Vb(applicationContext, this.A00), 30000L);
            if (A05(EnumC27791Wb.A0D.mParamName)) {
                c1wc.A00(new C1Wq(applicationContext, this, EnumC27931Wr.values()[ThreadLocalRandom.current().nextInt(EnumC27931Wr.values().length)]), r1.mJobDelayMs);
            }
            if (A05(EnumC27791Wb.A0E.mParamName)) {
                c1wc.A00(new C27831Wf(applicationContext, c1wc, this), C27831Wf.A03.toMillis());
            }
            ArrayList arrayList3 = new ArrayList();
            HashMap map6 = new HashMap();
            for (EnumC27791Wb enumC27791Wb6 : EnumC27791Wb.values()) {
                String str18 = enumC27791Wb6.mParamName;
                C1W8 c1w83 = this.A0D;
                if (c1w83.A07.get(str18) != null) {
                    int iOrdinal = enumC27791Wb6.mType.ordinal();
                    if (iOrdinal == 0) {
                        c27871Wj = this.A00.A02;
                        objA01 = c1w83.A01(this.A04, str18);
                    } else if (iOrdinal == 1) {
                        c27871Wj = this.A00.A04;
                        objA01 = c1w83.A03(this.A04, str18);
                    } else if (iOrdinal == 2) {
                        c27871Wj = this.A00.A03;
                        objA01 = c1w83.A02(this.A04, str18);
                    } else if (iOrdinal != 3) {
                        objA012 = "ERROR_UNKNOWN_TYPE";
                        map6.put(str18, String.valueOf(objA012));
                    } else {
                        c27871Wj = this.A00.A05;
                        objA01 = c1w83.A04(this.A04, str18);
                    }
                    objA012 = c27871Wj.A01(objA01, str18);
                    map6.put(str18, String.valueOf(objA012));
                } else {
                    arrayList3.add(str18);
                }
            }
            Context context4 = this.A04;
            C12060fs.A0P(context4, 0);
            C1WO c1wo2 = new C1WO(context4, C1VU.A0A, C1WM.A00);
            c1wo2.A00 = true;
            if (c1wo2.A03) {
                try {
                    JSONObject jSONObject3 = new JSONObject();
                    jSONObject3.put("params_snapshot", new JSONObject(map6));
                    jSONObject3.put("missing_params", new JSONArray((Collection) arrayList3));
                    c1wo2.A0O(jSONObject3);
                } catch (JSONException e6) {
                    C18D.A04("DeviceConfigTelemetryLogger", "logInternalParamsSnapshot: exception while constructing json", e6);
                }
                c1wo2.A04(C1WM.A05);
                c1wo2.A02();
            }
            long millis2 = timeUnit.toMillis(System.nanoTime()) - millis;
            switch (this.A00.A00.intValue()) {
                case 0:
                    str4 = "V1";
                    break;
                case 1:
                    str4 = "V2";
                    break;
                default:
                    str4 = "UNINITIALIZED_VERSION";
                    break;
            }
            String str19 = z3 ? "aidl_inline" : "ContentObserver";
            Map<String, Set<String>> map7 = c1w8A01.A00;
            int size5 = (map7 == null ? Collections.unmodifiableSet(AnonymousClass000.A0x()) : map7.keySet()).size();
            int size6 = c1w8A01.A07.size();
            boolean z5 = c1w8A01.A02 != null;
            C1WR c1wr5 = this.A00;
            synchronized (c1wr5.A0A) {
                size = c1wr5.A0E.size();
            }
            synchronized (c1wr5.A0B) {
                size2 = size + c1wr5.A0F.size();
            }
            synchronized (c1wr5.A0C) {
                size3 = size2 + c1wr5.A0G.size();
            }
            synchronized (c1wr5.A0D) {
                size4 = size3 + c1wr5.A0H.size();
            }
            C12060fs.A0P(applicationContext, 0);
            C1WO c1wo3 = new C1WO(applicationContext, C1VU.A00, C1WM.A00);
            c1wo3.A00 = true;
            if (c1wo3.A03) {
                c1wo3.A06(millis2);
                c1wo3.A04(C1WM.A05);
                JSONObject jSONObject4 = new JSONObject();
                try {
                    jSONObject4.put("memoryStateSourceVersion", str4);
                    jSONObject4.put("onConfigChange", str19);
                    jSONObject4.put("getDeviceAPIWaitCondition", "service_connection");
                    jSONObject4.put("configCount", size5);
                    jSONObject4.put("paramCount", size6);
                    jSONObject4.put("hasAddedParamsMap", z5);
                    jSONObject4.put("memoryStateParamCount", size4);
                    jSONObject4.put("params_map_format", str2);
                    c1wo3.A0O(jSONObject4);
                } catch (JSONException e7) {
                    C18D.A04("DeviceConfigTelemetryLogger", "logClientInstanceCreated: exception while constructing json", e7);
                }
                c1wo3.A02();
            }
            Trace.endSection();
        } catch (Throwable th) {
            try {
                c17oA00.close();
                throw th;
            } catch (Throwable th2) {
                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                throw th;
            }
        }
    }

    /* JADX WARN: Not initialized variable reg: 11, insn: 0x00db: INVOKE (r1 I:java.lang.Object) = (r5v0 ?? I:X.1WJ), (r11 I:X.1WT), (r4 I:X.1Wg), (r3 I:java.lang.String) DIRECT call: X.1WJ.A04(X.1WT, X.1Wg, java.lang.String):java.lang.Object A[MD:(X.1WT, X.1Wg, java.lang.String):java.lang.Object (m)], block:B:29:0x00d4 */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x00d8: INVOKE (r1v0 ?? I:android.content.Context), (r0v2 ?? I:X.1Wa), (r2v0 ?? I:java.lang.Exception), (r3 I:java.lang.String) STATIC call: X.1WM.A01(android.content.Context, X.1Wa, java.lang.Exception, java.lang.String):void A[MD:(android.content.Context, X.1Wa, java.lang.Exception, java.lang.String):void (m)], block:B:29:0x00d4 */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x00d6: IGET (r0 I:X.1Wa) = (r4 I:X.1Wg) X.1Wg.A04 X.1Wa, block:B:29:0x00d4 */
    /* JADX WARN: Not initialized variable reg: 5, insn: 0x00d4: IGET (r1 I:android.content.Context) = (r5 I:X.1WJ) X.1WJ.A04 android.content.Context, block:B:29:0x00d4 */
    /* JADX WARN: Type inference failed for: r11v0, types: [X.1WT] */
    /* JADX WARN: Type inference failed for: r4v0, types: [X.1Wg] */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.1WJ] */
    private final C12550h3 A00(C27871Wj c27871Wj, C1WT c1wt, C27841Wg c27841Wg, String str) {
        ?? r5;
        ?? r4;
        String strA01;
        ?? A04;
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        long millis = timeUnit.toMillis(System.nanoTime());
        long micros = timeUnit.toMicros(System.nanoTime());
        try {
            if (!A06(str, c27841Wg.A00)) {
                T t = c27841Wg.A05;
                this.A01.AJ2(t, str, "DEFAULT_VALUE");
                return new C12550h3(t, null);
            }
            EnumC27781Wa enumC27781Wa = c27841Wg.A04;
            C1WW<T> c1wwA00 = c27871Wj.A00(str);
            if (c1wwA00 == null) {
                Object objA04 = A04(c1wt, c27841Wg, str);
                C1WW<T> c1wwA002 = c27871Wj.A00(str);
                if (c1wwA002 != null) {
                    C1WU.A00(this.A04, c1wwA002.A01, enumC27781Wa, str, timeUnit.toMillis(System.nanoTime()) - millis, timeUnit.toMicros(System.nanoTime()) - micros, c1wwA002.A03);
                }
                return new C12550h3(objA04, null);
            }
            C27851Wh<T> c27851Wh = c1wwA00.A01;
            C1Wk c1Wk = c27851Wh.A02;
            C1Wk c1Wk2 = C1Wk.DEFAULT_VALUE;
            if (c1Wk != c1Wk2) {
                this.A09.A00(enumC27781Wa, c27851Wh.A04, str, c27851Wh.A06);
            }
            boolean z = c27851Wh.A07;
            c27851Wh.A07 = true;
            T t2 = c27851Wh.A04;
            String str2 = c27851Wh.A06;
            C1Wk c1Wk3 = c27851Wh.A02;
            String strName = c1Wk3.name();
            if (c1Wk3 != c1Wk2) {
                if (c1wwA00.A02) {
                    enumC27781Wa = c27841Wg.A03;
                }
                if (!z) {
                    EnumC27781Wa enumC27781Wa2 = enumC27781Wa;
                    C1WU.A00(this.A04, c27851Wh, enumC27781Wa2, str, timeUnit.toMillis(System.nanoTime()) - millis, timeUnit.toMicros(System.nanoTime()) - micros, c1wwA00.A03);
                }
            } else if (!z) {
                C1WM.A05(this.A04, "Unreturned default value found in memory state", str);
            }
            this.A01.AJ2(t2, str, strName);
            return new C12550h3(t2, str2);
        } catch (Exception e) {
            C1WM.A01(r5.A04, r4.A04, e, strA01);
            return new C12550h3(r5.A04(A04, r4, strA01), null);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [long] */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.1WJ] */
    public static C1WN A01(C1WJ c1wj, MDCGetPolicy mDCGetPolicy, C27871Wj c27871Wj, C27841Wg c27841Wg, String str, Map map) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        long millis = timeUnit.toMillis(System.nanoTime());
        C1WJ c1wjNanoTime = System.nanoTime();
        long micros = timeUnit.toMicros(c1wjNanoTime);
        try {
            c1wjNanoTime = c1wj;
            CompletableFuture completableFuture = new CompletableFuture();
            EnumC27781Wa enumC27781Wa = c27841Wg.A02;
            C1WN c1wn = new C1WN(c1wjNanoTime.A04, c1wjNanoTime.A09, mDCGetPolicy, c27841Wg, c1wjNanoTime.A01, enumC27781Wa, str, completableFuture, millis, micros);
            if (!c1wjNanoTime.A06(str, c27841Wg.A00)) {
                completableFuture.completeExceptionally(AnonymousClass000.A0V("Invalid input param."));
                return c1wn;
            }
            C1WW<T> c1wwA00 = c27871Wj.A00(str);
            if (c1wwA00 != null && c1wn.A04(c1wwA00)) {
                return c1wn;
            }
            synchronized (c1wjNanoTime.A0F) {
                LinkedList linkedList = (LinkedList) map.get(str);
                if (linkedList == null) {
                    linkedList = new LinkedList();
                    map.put(str, linkedList);
                }
                linkedList.addLast(c1wn);
            }
            return c1wn;
        } catch (Exception e) {
            Context context = c1wjNanoTime.A04;
            EnumC27781Wa enumC27781Wa2 = c27841Wg.A02;
            C1WM.A01(context, enumC27781Wa2, e, str);
            CompletableFuture completableFuture2 = new CompletableFuture();
            completableFuture2.completeExceptionally(e);
            return new C1WN(context, c1wjNanoTime.A09, mDCGetPolicy, c27841Wg, c1wjNanoTime.A01, enumC27781Wa2, str, completableFuture2, millis, micros);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x009a  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A02(X.C1WJ r22, X.C27871Wj r23, X.C1WT r24, X.C27841Wg r25, java.lang.String r26) {
        /*
            Method dump skipped, instructions count: 444
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1WJ.A02(X.1WJ, X.1Wj, X.1WT, X.1Wg, java.lang.String):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1Wg<TT;>;Ljava/lang/String;LX/1Wj<TT;>;TT;)TT; */
    private Object A03(C27871Wj c27871Wj, C27841Wg c27841Wg, Object obj, String str) {
        try {
            EnumC27781Wa enumC27781Wa = c27841Wg.A02;
            C1WW<T> c1wwA00 = c27871Wj.A00(str);
            if (c1wwA00 == null) {
                c1wwA00 = null;
            } else {
                C27851Wh<T> c27851Wh = c1wwA00.A01;
                if (c27851Wh.A02 != C1Wk.DEFAULT_VALUE) {
                    this.A09.A00(enumC27781Wa, c27851Wh.A04, str, c27851Wh.A06);
                }
            }
            if (c1wwA00 != null) {
                obj = c1wwA00.A01.A04;
                return obj;
            }
        } catch (Exception e) {
            C1WM.A01(this.A04, c27841Wg.A03, e, str);
        }
        return obj;
    }

    private Object A04(C1WT c1wt, C27841Wg c27841Wg, String str) {
        T tApply = c27841Wg.A07.apply(str);
        c1wt.A00(MobileConfigValueSource.UNKNOWN, null, EnumC27801Wc.A00, tApply, str, null, -1L);
        this.A01.AJ2(tApply, str, "DEFAULT_VALUE");
        return tApply;
    }

    private final boolean A05(String str) {
        return ((Boolean) A03(this.A00.A02, this.A0A.A00, this.A0D.A01(this.A04, str), str)).booleanValue();
    }

    private final boolean A06(String str, int i) {
        C1UT c1ut = this.A0D.A07.get(str);
        if (c1ut == null) {
            Set<String> set = this.A0L;
            if (!set.contains(str)) {
                Context context = this.A04;
                C12060fs.A0P(context, 0);
                C12060fs.A0P(str, 2);
                C1WO c1wo = new C1WO(context, C1VU.A02, C1WM.A02);
                C18D.A0C("DeviceConfigTelemetryLogger", "%s: %s", "Can't find param", str);
                c1wo.A00 = true;
                if (c1wo.A03) {
                    c1wo.A0E("Can't find param");
                    c1wo.A0I(str);
                    c1wo.A04(C1WM.A05);
                    c1wo.A02();
                }
                set.add(str);
            }
        } else {
            if (c1ut.A05 == i) {
                return true;
            }
            String str2 = i != 1 ? i != 2 ? i != 3 ? "Param is not a double" : "Param is not a string" : "Param is not a long" : "Param is not a boolean";
            Context context2 = this.A04;
            C12060fs.A0P(context2, 0);
            C12060fs.A0P(str, 2);
            C1WO c1wo2 = new C1WO(context2, C1VU.A04, C1WM.A02);
            C18D.A0C("DeviceConfigTelemetryLogger", "%s: %s", str2, str);
            c1wo2.A00 = true;
            if (c1wo2.A03) {
                c1wo2.A0E(str2);
                c1wo2.A0I(str);
                c1wo2.A04(C1WM.A05);
                c1wo2.A02();
                return false;
            }
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final double A07(String str) {
        C27841Wg<Double> c27841Wg = this.A0A.A01;
        C1WR c1wr = this.A00;
        return ((Number) A00(c1wr.A03, c1wr.A07, c27841Wg, str).A00).doubleValue();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final long A08(String str) {
        C27841Wg<Long> c27841Wg = this.A0A.A02;
        C1WR c1wr = this.A00;
        return ((Number) A00(c1wr.A04, c1wr.A08, c27841Wg, str).A00).longValue();
    }

    public final long A09(String str) {
        return ((Number) A03(this.A00.A04, this.A0A.A02, this.A0D.A03(this.A04, str), str)).longValue();
    }

    public final String A0A(String str) {
        StrictMode.noteSlowCall("getDeviceString can require IO and take a long time to respond to API calls");
        C27841Wg<String> c27841Wg = this.A0A.A03;
        C1WR c1wr = this.A00;
        return (String) A02(this, c1wr.A05, c1wr.A09, c27841Wg, str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final String A0B(String str) {
        C27841Wg<String> c27841Wg = this.A0A.A03;
        C1WR c1wr = this.A00;
        return (String) A00(c1wr.A05, c1wr.A09, c27841Wg, str).A00;
    }

    public final boolean A0C() {
        if ("user".equals(Build.TYPE)) {
            C27871Wj<Boolean> c27871Wj = this.A00.A02;
            String str = EnumC27791Wb.A04.mParamName;
            if (!((Boolean) c27871Wj.A01(this.A0D.A01(this.A04, str), str)).booleanValue()) {
                return false;
            }
        }
        return true;
    }

    public final boolean A0D(C1XA c1xa) {
        C1WD c1wd;
        try {
            Trace.beginSection("DeviceConfigClient.subscribe");
            C1W7 c1w7 = this.A0E;
            C1WE c1we = c1w7.A08;
            synchronized (c1we) {
                if (c1xa != null) {
                    ArrayList<C1XA> arrayList = c1we.A05;
                    if (!arrayList.contains(c1xa)) {
                        arrayList.add(c1xa);
                    }
                }
                int iIntValue = c1we.A02.intValue();
                if (iIntValue != 0) {
                    c1wd = iIntValue != 1 ? C1WD.Succeeded : C1WD.AlreadySubscribing;
                } else {
                    c1we.A00 = 0;
                    c1we.A02 = C1VU.A01;
                    c1wd = C1WD.JustSubscribing;
                }
            }
            boolean z = false;
            if (c1wd != C1WD.JustSubscribing) {
                C18D.A01("SubscribeHandler", "Subscribe() already called");
                if (c1xa != null && c1wd == C1WD.Succeeded) {
                    c1xa.A01();
                }
            } else {
                AtomicInteger atomicInteger = c1w7.A0C;
                int iIncrementAndGet = atomicInteger.incrementAndGet();
                C1WF c1wf = c1we.A03;
                try {
                    C1W5 c1w5 = new C1W5(c1wf, c1w7, TimeUnit.NANOSECONDS.toMillis(System.nanoTime()));
                    C27671Vm c27671Vm = c1w7.A06;
                    if (c27671Vm != null) {
                        c27671Vm.A02 = c1w7.A04;
                        C1W7.A00(c1w7).schedule(new C1W9(c1w5, c1w7, iIncrementAndGet), C1W7.A0L, TimeUnit.MILLISECONDS);
                        C1W7.A01(c1w5, c1w7);
                    }
                    z = true;
                } catch (Exception e) {
                    Context context = c1w7.A03;
                    int i = c1we.A00;
                    int i2 = c1we.A01;
                    int i3 = atomicInteger.get();
                    C12060fs.A0P(context, 0);
                    C1WO c1wo = new C1WO(context, C1VU.A0X, C1WM.A02);
                    C18D.A03("DeviceConfigTelemetryLogger", "subscribe() threw an exception", e);
                    c1wo.A00 = true;
                    if (c1wo.A03) {
                        JSONObject jSONObject = new JSONObject();
                        try {
                            jSONObject.put("subscribeSuccessCount", i2);
                            jSONObject.put("subscribe_counter", i3);
                        } catch (JSONException e2) {
                            C18D.A04("DeviceConfigTelemetryLogger", "logSubscribeFailure: Exception while constructing json.", e2);
                        }
                        c1wo.A0M(e);
                        c1wo.A03(i);
                        c1wo.A04(C1WM.A05);
                        c1wo.A0O(jSONObject);
                        c1wo.A02();
                    }
                    c1wf.A02("subscribe() threw an exception");
                }
            }
            return z;
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A0E(String str) {
        C27841Wg<Boolean> c27841Wg = this.A0A.A00;
        C1WR c1wr = this.A00;
        return ((Boolean) A00(c1wr.A02, c1wr.A06, c27841Wg, str).A00).booleanValue();
    }

    public final boolean A0F(String str) {
        StrictMode.noteSlowCall("getDeviceBoolean can require IO and take a long time to respond to API calls");
        C27841Wg<Boolean> c27841Wg = this.A0A.A00;
        C1WR c1wr = this.A00;
        return ((Boolean) A02(this, c1wr.A02, c1wr.A06, c27841Wg, str)).booleanValue();
    }
}
