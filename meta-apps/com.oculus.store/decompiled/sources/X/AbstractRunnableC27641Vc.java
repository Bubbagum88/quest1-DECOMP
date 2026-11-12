package X;

import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.os.StrictMode;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.deviceconfigclient.MDCGetPolicy;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ThreadLocalRandom;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC27641Vc implements Runnable {
    public static final String __redex_internal_original_name = "AsyncWorker";
    public final Context A00;

    public AbstractRunnableC27641Vc(Context context) {
        this.A00 = context;
    }

    public void A00() throws JSONException, IOException {
        Set<String> set;
        Set<String> set2;
        String str;
        C1WO c1wo;
        Object objValueOf;
        if (this instanceof C1Wq) {
            C1Wq c1Wq = (C1Wq) this;
            StringBuilder sb = new StringBuilder();
            EnumC27931Wr enumC27931Wr = c1Wq.A01;
            List<C27941Ws<? extends Object>> list = enumC27931Wr.mTestSuite;
            C27941Ws<? extends Object> c27941Ws = list.get(ThreadLocalRandom.current().nextInt(list.size()));
            C1WJ c1wj = c1Wq.A00;
            switch (((C2Fs) c27941Ws.A01).$t) {
                case 0:
                    objValueOf = Boolean.valueOf(c1wj.A0E("mdcc_needle_check:boolean_1"));
                    break;
                case 1:
                    objValueOf = Long.valueOf(c1wj.A08("mdcc_needle_check:long_1"));
                    break;
                case 2:
                    objValueOf = Double.valueOf(c1wj.A07("mdcc_needle_check:double_1"));
                    break;
                case 3:
                    objValueOf = c1wj.A0B("mdcc_needle_check:string_1");
                    break;
                case 4:
                    objValueOf = Boolean.valueOf(c1wj.A0E("mdcc_needle_check:boolean_2"));
                    break;
                case 5:
                    objValueOf = Boolean.valueOf(c1wj.A0E("mdcc_needle_check:boolean_2_false"));
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    objValueOf = Long.valueOf(c1wj.A08("mdcc_needle_check:long_2"));
                    break;
                case 7:
                    objValueOf = Double.valueOf(c1wj.A07("mdcc_needle_check:double_2"));
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    objValueOf = c1wj.A0B("mdcc_needle_check:string_2");
                    break;
                case 9:
                    objValueOf = Boolean.valueOf(c1wj.A0F("mdcc_needle_check:boolean_3"));
                    break;
                case 10:
                    StrictMode.noteSlowCall("getDeviceLong can require IO and take a long time to respond to API calls");
                    C27841Wg<Long> c27841Wg = c1wj.A0A.A02;
                    C1WR c1wr = c1wj.A00;
                    objValueOf = C1WJ.A02(c1wj, c1wr.A04, c1wr.A08, c27841Wg, "mdcc_needle_check:long_3");
                    break;
                case 11:
                    StrictMode.noteSlowCall("getDeviceDouble can require IO and take a long time to respond to API calls");
                    C27841Wg<Double> c27841Wg2 = c1wj.A0A.A01;
                    C1WR c1wr2 = c1wj.A00;
                    objValueOf = C1WJ.A02(c1wj, c1wr2.A03, c1wr2.A07, c27841Wg2, "mdcc_needle_check:double_3");
                    break;
                case 12:
                    objValueOf = c1wj.A0A("mdcc_needle_check:string_3");
                    break;
                case 13:
                    objValueOf = C1WJ.A01(c1wj, C1Wq.A02, c1wj.A00.A02, c1wj.A0A.A00, "mdcc_needle_check:boolean_4", c1wj.A0G).A02();
                    break;
                case 14:
                    objValueOf = C1WJ.A01(c1wj, C1Wq.A02, c1wj.A00.A04, c1wj.A0A.A02, "mdcc_needle_check:long_4", c1wj.A0I).A02();
                    break;
                case 15:
                    objValueOf = C1WJ.A01(c1wj, C1Wq.A02, c1wj.A00.A03, c1wj.A0A.A01, "mdcc_needle_check:double_4", c1wj.A0H).A02();
                    break;
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    objValueOf = C1WJ.A01(c1wj, C1Wq.A02, c1wj.A00.A05, c1wj.A0A.A03, "mdcc_needle_check:string_4", c1wj.A0J).A02();
                    break;
                case 17:
                    objValueOf = Boolean.valueOf(c1wj.A0E("mdcc_needle_check:boolean_1_false"));
                    break;
                default:
                    objValueOf = null;
                    break;
            }
            T t = c27941Ws.A02;
            if (!t.equals(objValueOf)) {
                sb.append("api=");
                sb.append(c27941Ws.A03);
                sb.append(", param=");
                sb.append(c27941Ws.A04);
                sb.append(", expected=");
                sb.append(String.valueOf(t));
                sb.append(", actual=");
                sb.append(String.valueOf(objValueOf));
                MDCGetPolicy mDCGetPolicy = c27941Ws.A00;
                if (mDCGetPolicy != null) {
                    sb.append(", policyMode=");
                    sb.append(mDCGetPolicy.mMode.toString());
                    sb.append(", policyTimeout=");
                    sb.append(String.valueOf(mDCGetPolicy.mTimeoutInMs));
                }
                sb.append("\n");
            }
            boolean z = sb.length() == 0;
            Context context = ((AbstractRunnableC27641Vc) c1Wq).A00;
            boolean zExists = new File(context.getFilesDir(), "passed_needle_check_before").exists();
            if (z) {
                if (zExists) {
                    return;
                }
                try {
                    new File(context.getFilesDir(), "passed_needle_check_before").createNewFile();
                    return;
                } catch (IOException e) {
                    C18D.A03(C1Wq.__redex_internal_original_name, "Wasn't able to markAsPassedNeedleCheckBefore(), due to IOException.", e);
                    return;
                }
            }
            if (!zExists) {
                return;
            }
            String string = enumC27931Wr.toString();
            String string2 = sb.toString();
            C12060fs.A0P(string, 2);
            c1wo = new C1WO(context, C1VU.A0S, C1WM.A02);
            c1wo.A00 = true;
            if (!c1wo.A03) {
                return;
            }
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("versionCode", "v1");
                jSONObject.put("needleCheckType", string);
            } catch (JSONException e2) {
                C18D.A03("DeviceConfigTelemetryLogger", "logClientNeedleCheckError hit JSONException", e2);
            }
            c1wo.A0O(jSONObject);
            c1wo.A0E(string2);
        } else {
            if (!(this instanceof C27631Vb)) {
                if (!(this instanceof C27721Vs)) {
                    if (!(this instanceof C27831Wf)) {
                        C27971Ww c27971Ww = (C27971Ww) this;
                        C1WM.A0A(c27971Ww.A00, c27971Ww.A01, c27971Ww.A02);
                        return;
                    }
                    C27831Wf c27831Wf = (C27831Wf) this;
                    ArrayList arrayList = new ArrayList();
                    C1WJ c1wj2 = c27831Wf.A02;
                    if (c1wj2.A0E("oculus_shared_deviceconfig:should_log_change_safety_test_event_v2")) {
                        arrayList.add(new C27911Wo(null, "oculus_shared_deviceconfig:should_log_change_safety_test_event_v2"));
                    }
                    double dA07 = c1wj2.A07("oculus_shared_deviceconfig:change_safety_test_event_log_rate_v2");
                    if (dA07 > 0.0d) {
                        arrayList.add(new C27911Wo(Double.valueOf(dA07), "oculus_shared_deviceconfig:change_safety_test_event_log_rate_v2"));
                    }
                    ArrayList arrayList2 = new ArrayList();
                    if (c1wj2.A0E("oculus_shared_deviceconfig_sessionless:should_log_change_safety_test_event_v2")) {
                        arrayList2.add(new C27911Wo(null, "oculus_shared_deviceconfig_sessionless:should_log_change_safety_test_event_v2"));
                    }
                    if (arrayList.isEmpty() && arrayList2.isEmpty()) {
                        return;
                    }
                    Context context2 = c27831Wf.A00;
                    C1WC c1wc = c27831Wf.A01;
                    if (!arrayList.isEmpty()) {
                        c1wc.A00(new C27971Ww(context2, arrayList, c1wj2.A0E("oculus_shared_deviceconfig:log_change_safety_test_event_with_low_latency_v2")), c1wj2.A08("oculus_shared_deviceconfig:change_safety_test_event_log_delay_millis_v2"));
                    }
                    if (arrayList2.isEmpty()) {
                        return;
                    }
                    c1wc.A00(new C27971Ww(context2, arrayList2, c1wj2.A0E("oculus_shared_deviceconfig_sessionless:log_change_safety_test_event_with_low_latency_v2")), c1wj2.A08("oculus_shared_deviceconfig_sessionless:change_safety_test_event_log_delay_millis_v2"));
                    return;
                }
                C27721Vs c27721Vs = (C27721Vs) this;
                synchronized (c27721Vs.A06) {
                    set = c27721Vs.A00;
                    c27721Vs.A00 = new HashSet();
                    set2 = c27721Vs.A01;
                    c27721Vs.A01 = new HashSet();
                }
                if (set.isEmpty() && set2.isEmpty()) {
                    return;
                }
                set.size();
                set2.size();
                if (set.isEmpty() && set2.isEmpty()) {
                    return;
                }
                String[] strArr = new String[set.size() + set2.size()];
                Iterator<String> it = set.iterator();
                int i = 0;
                while (it.hasNext()) {
                    strArr[i] = AbstractC10410d4.A0G("sv:", it.next());
                    i++;
                }
                Iterator<String> it2 = set2.iterator();
                while (it2.hasNext()) {
                    strArr[i] = AbstractC10410d4.A0G("sl:", it2.next());
                    i++;
                }
                Context context3 = c27721Vs.A03;
                C12060fs.A0P(context3, 0);
                C1WO c1wo2 = new C1WO(context3, C1VU.A0G, C1WM.A03);
                c1wo2.A00 = true;
                if (c1wo2.A03) {
                    c1wo2.A0F(AbstractC11460en.A00(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, null, strArr));
                    c1wo2.A04(C1WM.A05);
                    c1wo2.A02();
                }
                C27671Vm c27671Vm = c27721Vs.A05;
                try {
                    try {
                        ContentResolver contentResolver = c27671Vm.A03.getContentResolver();
                        Uri uri = C1Vn.A0C;
                        ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                        try {
                            if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                                c27671Vm.A08("logMultipleExposures: ContentProviderClient == null");
                                C18D.A00("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                                return;
                            } else {
                                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(uri, strArr, "", new String[0], null);
                                if (cursorQuery != null) {
                                    try {
                                        cursorQuery.close();
                                    } catch (Exception unused) {
                                    }
                                }
                                contentProviderClientAcquireUnstableContentProviderClient.release();
                                return;
                            }
                        } catch (Throwable th) {
                            if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                                try {
                                    contentProviderClientAcquireUnstableContentProviderClient.release();
                                } catch (Throwable th2) {
                                    Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                                }
                            }
                            throw th;
                        }
                    } catch (NullPointerException e3) {
                        e = e3;
                        c27671Vm.A07(e, "logMultipleExposures");
                        str = "logMultipleExposures: Caught NullPointerException in logMultipleExposures, probably from mobileconfigservice.";
                        C18D.A03("MobileConfigBaseClient", str, e);
                        return;
                    }
                } catch (RemoteException | SecurityException e4) {
                    e = e4;
                    c27671Vm.A07(e, "logMultipleExposures");
                    str = "Could not find mobileconfigservice; is the service running?";
                    C18D.A03("MobileConfigBaseClient", str, e);
                    return;
                }
            }
            C27631Vb c27631Vb = (C27631Vb) this;
            C1WR c1wr3 = c27631Vb.A00;
            Map<String, C1WW<Boolean>> map = c1wr3.A0E;
            Object obj = c1wr3.A0A;
            ArrayList arrayList3 = new ArrayList();
            synchronized (obj) {
                for (Map.Entry<String, C1WW<Boolean>> entry : map.entrySet()) {
                    String key = entry.getKey();
                    C1WW<Boolean> value = entry.getValue();
                    arrayList3.add(Integer.valueOf(key.length() + value.A01.A00() + value.A00.A00() + 2));
                }
            }
            Map<String, C1WW<Double>> map2 = c1wr3.A0F;
            Object obj2 = c1wr3.A0B;
            ArrayList arrayList4 = new ArrayList();
            synchronized (obj2) {
                for (Map.Entry<String, C1WW<Double>> entry2 : map2.entrySet()) {
                    String key2 = entry2.getKey();
                    C1WW<Double> value2 = entry2.getValue();
                    arrayList4.add(Integer.valueOf(key2.length() + value2.A01.A00() + value2.A00.A00() + 2));
                }
            }
            Map<String, C1WW<Long>> map3 = c1wr3.A0G;
            Object obj3 = c1wr3.A0C;
            ArrayList arrayList5 = new ArrayList();
            synchronized (obj3) {
                for (Map.Entry<String, C1WW<Long>> entry3 : map3.entrySet()) {
                    String key3 = entry3.getKey();
                    C1WW<Long> value3 = entry3.getValue();
                    arrayList5.add(Integer.valueOf(key3.length() + value3.A01.A00() + value3.A00.A00() + 2));
                }
            }
            Map<String, C1WW<String>> map4 = c1wr3.A0H;
            Object obj4 = c1wr3.A0D;
            ArrayList arrayList6 = new ArrayList();
            synchronized (obj4) {
                for (Map.Entry<String, C1WW<String>> entry4 : map4.entrySet()) {
                    String key4 = entry4.getKey();
                    C1WW<String> value4 = entry4.getValue();
                    arrayList6.add(Integer.valueOf(key4.length() + value4.A01.A00() + value4.A00.A00() + 2));
                }
            }
            Iterator it3 = arrayList3.iterator();
            int iIntValue = 0;
            while (it3.hasNext()) {
                iIntValue += ((Number) it3.next()).intValue();
            }
            Iterator it4 = arrayList4.iterator();
            while (it4.hasNext()) {
                iIntValue += ((Number) it4.next()).intValue();
            }
            Iterator it5 = arrayList5.iterator();
            while (it5.hasNext()) {
                iIntValue += ((Number) it5.next()).intValue();
            }
            Iterator it6 = arrayList6.iterator();
            while (it6.hasNext()) {
                iIntValue += ((Number) it6.next()).intValue();
            }
            Context context4 = ((AbstractRunnableC27641Vc) c27631Vb).A00;
            C12060fs.A0P(context4, 0);
            c1wo = new C1WO(context4, C1VU.A0R, C1WM.A01);
            c1wo.A00 = true;
            if (!c1wo.A03) {
                return;
            }
            JSONObject jSONObject2 = new JSONObject();
            try {
                jSONObject2.put("cacheSize", iIntValue);
                jSONObject2.put("measurementDelayMs", 30000);
            } catch (JSONException e5) {
                C18D.A03("DeviceConfigTelemetryLogger", "logCacheSize hit JSONException", e5);
            }
            c1wo.A0O(jSONObject2);
        }
        c1wo.A02();
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            A00();
        } catch (Throwable th) {
            C1WM.A09(this.A00, th);
        }
    }
}
