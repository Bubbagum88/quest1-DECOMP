package com.oculus.deviceconfigclient;

import X.AbstractC10410d4;
import X.AbstractC11310eY;
import X.AbstractC11350ec;
import X.AbstractC11420ej;
import X.AbstractC20100w6;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C03Q;
import X.C0GW;
import X.C11H;
import X.C12060fs;
import X.C12230gM;
import X.C12750hO;
import X.C12890hc;
import X.C18D;
import X.C1RM;
import X.C1VU;
import X.C1WJ;
import X.C1WO;
import X.C1WR;
import X.C1WW;
import X.C27851Wh;
import X.C52462ft;
import X.EnumC006802z;
import X.InterfaceC18120s9;
import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.util.Pair;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigClientDebugReceiver extends AbstractC20100w6 {
    public C1WJ A01 = null;
    public C1RM A00 = null;

    private void A00(String str, Object... objArr) {
        C1WJ c1wj = this.A01;
        if (c1wj == null || !c1wj.A0C()) {
            return;
        }
        C18D.A0D("DeviceConfigClientDebugReceiver", str, objArr);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.AbstractC20160wC
    public final void doReceive(Context context, Intent intent, InterfaceC18120s9 interfaceC18120s9) throws JSONException, IOException {
        Pair pairCreate;
        Object[] objArr;
        String strA0G;
        String string;
        Object objA0J;
        String strA00;
        String stringExtra;
        C1RM c1rm;
        String string2;
        String str;
        String str2;
        Object[] objArr2;
        String action = intent.getAction();
        if (action == null) {
            C18D.A01("DeviceConfigClientDebugReceiver", "Received null action");
            return;
        }
        C1WJ c1wjA00 = C11H.A00(context);
        this.A01 = c1wjA00;
        this.A00 = c1wjA00.A08;
        switch (action.hashCode()) {
            case -1869238667:
                if (action.equals("oculus.intent.action.DC_CLIENT_HISTORY")) {
                    A00("##Maui##: %s: Received DC_CLIENT_HISTORY intent broadcast.", Application.getProcessName());
                    boolean booleanExtra = intent.getBooleanExtra("export", false);
                    stringExtra = intent.getStringExtra("file_name");
                    c1rm = this.A00;
                    if (c1rm == null) {
                        return;
                    }
                    C1WR c1wr = c1rm.A00;
                    HashMap mapA0w = AnonymousClass000.A0w();
                    synchronized (c1wr.A0A) {
                        Iterator itA10 = AnonymousClass002.A10(c1wr.A0E);
                        while (itA10.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                            C27851Wh<Type> c27851Wh = ((C1WW) entryA0x.getValue()).A01;
                            if (c27851Wh.A07) {
                                mapA0w.put(AnonymousClass001.A0m(entryA0x), c27851Wh.A04);
                            }
                        }
                    }
                    synchronized (c1wr.A0B) {
                        Iterator itA102 = AnonymousClass002.A10(c1wr.A0F);
                        while (itA102.hasNext()) {
                            Map.Entry entryA0x2 = AnonymousClass001.A0x(itA102);
                            C27851Wh<Type> c27851Wh2 = ((C1WW) entryA0x2.getValue()).A01;
                            if (c27851Wh2.A07) {
                                mapA0w.put(AnonymousClass001.A0m(entryA0x2), c27851Wh2.A04);
                            }
                        }
                    }
                    synchronized (c1wr.A0C) {
                        Iterator itA103 = AnonymousClass002.A10(c1wr.A0G);
                        while (itA103.hasNext()) {
                            Map.Entry entryA0x3 = AnonymousClass001.A0x(itA103);
                            C27851Wh<Type> c27851Wh3 = ((C1WW) entryA0x3.getValue()).A01;
                            if (c27851Wh3.A07) {
                                mapA0w.put(AnonymousClass001.A0m(entryA0x3), c27851Wh3.A04);
                            }
                        }
                    }
                    synchronized (c1wr.A0D) {
                        Iterator itA104 = AnonymousClass002.A10(c1wr.A0H);
                        while (itA104.hasNext()) {
                            Map.Entry entryA0x4 = AnonymousClass001.A0x(itA104);
                            C27851Wh<Type> c27851Wh4 = ((C1WW) entryA0x4.getValue()).A01;
                            if (c27851Wh4.A07) {
                                mapA0w.put(AnonymousClass001.A0m(entryA0x4), c27851Wh4.A04);
                            }
                        }
                    }
                    StringBuilder sbA0l = AnonymousClass000.A0l();
                    Iterator itA0u = AnonymousClass001.A0u(mapA0w);
                    while (itA0u.hasNext()) {
                        Map.Entry entryA0x5 = AnonymousClass001.A0x(itA0u);
                        sbA0l.append(AnonymousClass001.A0m(entryA0x5));
                        sbA0l.append(":");
                        sbA0l.append(entryA0x5.getValue());
                        sbA0l.append("\n");
                    }
                    string2 = sbA0l.toString();
                    if (booleanExtra) {
                        if (stringExtra == null) {
                            stringExtra = "device_config_debug_values.txt";
                        }
                        str = "dc_dump:v1";
                        c1rm.A00(string2, stringExtra, str);
                        return;
                    }
                    String[] strArrSplit = string2.split("\n");
                    int i = 0;
                    while (true) {
                        int length = strArrSplit.length;
                        if (i >= length) {
                            return;
                        }
                        String strSubstring = strArrSplit[i];
                        i++;
                        if (strSubstring.length() <= 3900) {
                            StringBuilder sbA0r = AnonymousClass001.A0r(strSubstring, "\n");
                            while (i < length && sbA0r.length() + strArrSplit[i].length() + 1 < 3900) {
                                sbA0r.append(strArrSplit[i]);
                                sbA0r.append("\n");
                                i++;
                            }
                            str2 = "DeviceConfigClientDebugHelper";
                            objArr2 = new Object[]{sbA0r.toString()};
                        } else {
                            while (true) {
                                str2 = "DeviceConfigClientDebugHelper";
                                if (strSubstring.length() > 3900) {
                                    C18D.A0D("DeviceConfigClientDebugHelper", "##Maui##: %s", strSubstring.substring(0, 3900));
                                    strSubstring = strSubstring.substring(3900);
                                } else {
                                    objArr2 = new Object[]{strSubstring};
                                }
                            }
                        }
                        C18D.A0D(str2, "##Maui##: %s", objArr2);
                    }
                }
                C18D.A0D("DeviceConfigClientDebugReceiver", "Unknown action: %s", action);
                return;
            case -492119228:
                if (action.equals("oculus.intent.action.DC_EXPORT_CLIENT_CACHE")) {
                    A00("##Maui##: %s: Received DC_EXPORT_CLIENT intent broadcast.", Application.getProcessName());
                    stringExtra = intent.getStringExtra("file_name");
                    C1WJ c1wjA002 = C11H.A00(context);
                    if (c1wjA002.A0C()) {
                        c1rm = c1wjA002.A08;
                        if (stringExtra == null) {
                            stringExtra = "device_config_debug_values.txt";
                        }
                        C1WR c1wr2 = c1rm.A00;
                        HashMap mapA0w2 = AnonymousClass000.A0w();
                        C1WR.A00(c1wr2.A0A, c1wr2.A0E, mapA0w2);
                        C1WR.A00(c1wr2.A0B, c1wr2.A0F, mapA0w2);
                        C1WR.A00(c1wr2.A0C, c1wr2.A0G, mapA0w2);
                        C1WR.A00(c1wr2.A0D, c1wr2.A0H, mapA0w2);
                        string2 = new JSONObject(mapA0w2).toString();
                        str = null;
                        c1rm.A00(string2, stringExtra, str);
                        return;
                    }
                    return;
                }
                C18D.A0D("DeviceConfigClientDebugReceiver", "Unknown action: %s", action);
                return;
            case -240600281:
                if (action.equals("oculus.intent.action.DC_CLIENT_TROUBLESHOOT")) {
                    A00("##Maui##: %s: Received DC_CLIENT_TROUBLESHOOT intent broadcast.", Application.getProcessName());
                    String stringExtra2 = intent.getStringExtra("config_param");
                    if (stringExtra2 != null) {
                        C1RM c1rm2 = this.A00;
                        if (c1rm2 != null) {
                            C1WR c1wr3 = c1rm2.A00;
                            synchronized (c1wr3.A0A) {
                                C1WW<Boolean> c1ww = c1wr3.A0E.get(stringExtra2);
                                if (c1ww != null) {
                                    strA00 = c1ww.A00();
                                } else {
                                    synchronized (c1wr3.A0B) {
                                        C1WW<Double> c1ww2 = c1wr3.A0F.get(stringExtra2);
                                        if (c1ww2 != null) {
                                            strA00 = c1ww2.A00();
                                        } else {
                                            synchronized (c1wr3.A0C) {
                                                C1WW<Long> c1ww3 = c1wr3.A0G.get(stringExtra2);
                                                if (c1ww3 == null) {
                                                    synchronized (c1wr3.A0D) {
                                                        C1WW<String> c1ww4 = c1wr3.A0H.get(stringExtra2);
                                                        if (c1ww4 != null) {
                                                            strA00 = c1ww4.A00();
                                                        } else {
                                                            objArr = new Object[]{stringExtra2};
                                                            strA0G = "##Maui##: Param %s is not found. ";
                                                        }
                                                    }
                                                    C18D.A0D("DeviceConfigClientDebugHelper", strA0G, objArr);
                                                    return;
                                                }
                                                strA00 = c1ww3.A00();
                                            }
                                        }
                                    }
                                }
                            }
                            if (strA00 != null) {
                                strA0G = AbstractC10410d4.A0G("##Maui##: MDC client troubleshooting info: \n", strA00);
                                objArr = new Object[0];
                            } else {
                                objArr = new Object[]{stringExtra2};
                                strA0G = "##Maui##: Param %s is not found. ";
                            }
                            C18D.A0D("DeviceConfigClientDebugHelper", strA0G, objArr);
                            return;
                        }
                        return;
                    }
                    A00("##Maui##: %s: Param name is null. Exit.", Application.getProcessName());
                    return;
                }
                C18D.A0D("DeviceConfigClientDebugReceiver", "Unknown action: %s", action);
                return;
            case 517252903:
                if (action.equals("oculus.intent.action.DC_EXPORT_CLIENT_ACCESS_LOG")) {
                    if ("user".equals(Build.TYPE)) {
                        return;
                    }
                    C03Q c03q = C03Q.A03;
                    EnumC006802z enumC006802z = EnumC006802z.A03;
                    C12060fs.A0P(context, 0);
                    C1WO c1wo = new C1WO(context, C1VU.A0T, 1.0f);
                    c1wo.A00 = true;
                    if (c1wo.A03) {
                        JSONObject jSONObjectA13 = AnonymousClass000.A13();
                        try {
                            jSONObjectA13.put("debug_command", enumC006802z);
                            jSONObjectA13.put("debug_tool_source", c03q);
                        } catch (JSONException e) {
                            C18D.A04("DeviceConfigTelemetryLogger", "logDebugToolingUsage: Exception while constructing json.", e);
                        }
                        c1wo.A0O(jSONObjectA13);
                        c1wo.A02();
                    }
                    String stringExtra3 = intent.getStringExtra("file_name");
                    if (stringExtra3 == null) {
                        stringExtra3 = "device_config_client_access_log.json";
                    }
                    C1RM c1rm3 = this.A00;
                    if (c1rm3 != null) {
                        C1WR c1wr4 = c1rm3.A00;
                        JSONObject jSONObjectA132 = AnonymousClass000.A13();
                        try {
                            JSONArray jSONArray = new JSONArray();
                            synchronized (c1wr4.A0A) {
                                try {
                                    C1WR.A01(c1wr4.A0E, jSONArray);
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                            synchronized (c1wr4.A0B) {
                                try {
                                    C1WR.A01(c1wr4.A0F, jSONArray);
                                } finally {
                                }
                            }
                            synchronized (c1wr4.A0C) {
                                try {
                                    C1WR.A01(c1wr4.A0G, jSONArray);
                                } finally {
                                }
                            }
                            synchronized (c1wr4.A0D) {
                                try {
                                    C1WR.A01(c1wr4.A0H, jSONArray);
                                } finally {
                                }
                            }
                            JSONArray jSONArray2 = new JSONArray();
                            try {
                                ArrayList arrayListA0t = AnonymousClass000.A0t();
                                int length2 = jSONArray.length();
                                for (int i2 = 0; i2 < length2; i2++) {
                                    JSONObject jSONObject = jSONArray.getJSONObject(i2);
                                    try {
                                        List listA08 = AbstractC11310eY.A08(C12060fs.A0F("name", jSONObject), new char[]{':'});
                                        if (listA08.isEmpty()) {
                                            objA0J = C12890hc.A00;
                                        } else {
                                            ListIterator listIteratorA0w = AnonymousClass001.A0w(listA08);
                                            while (listIteratorA0w.hasPrevious()) {
                                                if (AnonymousClass002.A0M(listIteratorA0w) != 0) {
                                                    objA0J = AbstractC11420ej.A0J(listA08, listIteratorA0w);
                                                }
                                            }
                                            objA0J = C12890hc.A00;
                                        }
                                    } catch (JSONException e2) {
                                        C18D.A03("DebugOutputUtil", "sortJsonArray: exception while reading param name", e2);
                                        objA0J = null;
                                    }
                                    C12230gM.A05(jSONObject, objA0J, arrayListA0t);
                                }
                                C52462ft c52462ft = new C52462ft(34);
                                if (arrayListA0t.size() > 1) {
                                    Collections.sort(arrayListA0t, c52462ft);
                                }
                                Iterator it = arrayListA0t.iterator();
                                while (it.hasNext()) {
                                    jSONArray2.put(((C12230gM) it.next()).first);
                                }
                            } catch (JSONException e3) {
                                C18D.A03("DebugOutputUtil", "sortJsonArray: exception while formatting json", e3);
                            }
                            jSONObjectA132.put("parameters", jSONArray2);
                        } catch (JSONException e4) {
                            C18D.A03("ConfigMemoryState", "debugOnlyGetAllQueriedParamsJsonStringV2: exception while constructing json", e4);
                        }
                        String str3 = "{}";
                        try {
                            string = jSONObjectA132.toString(4);
                            C12060fs.A0L(string);
                        } catch (JSONException e5) {
                            e = e5;
                        }
                        try {
                            JSONArray jSONArray3 = jSONObjectA132.getJSONArray("parameters");
                            if (jSONArray3.length() != 0) {
                                string = AbstractC10410d4.A0O(string.substring(0, AbstractC11310eY.A01(string, '[', 0) + 2), AbstractC11420ej.A0A(",\n", "", "\n    ", AbstractC11350ec.A02(0, jSONArray3.length()), new C0GW(new C12750hO("\\n\\s*"), 12, jSONArray3)), string.substring(AbstractC11310eY.A02(string, ']', string.length() - 1)));
                            }
                        } catch (JSONException e6) {
                            e = e6;
                            str3 = string;
                            C18D.A03("DebugOutputUtil", "formatHistoryJsonAsOneParamPerLine: exception while formatting json", e);
                            string = str3;
                            this.A00.A00(string, stringExtra3, null);
                            return;
                        }
                        this.A00.A00(string, stringExtra3, null);
                        return;
                    }
                    return;
                }
                C18D.A0D("DeviceConfigClientDebugReceiver", "Unknown action: %s", action);
                return;
            case 1180073658:
                if (action.equals("oculus.intent.action.DC_CLIENT_PREDICT")) {
                    A00("##Maui##: %s: Received DC_CLIENT_PREDICT intent broadcast.", Application.getProcessName());
                    String stringExtra4 = intent.getStringExtra("config_param");
                    if (stringExtra4 != null) {
                        C1RM c1rm4 = this.A00;
                        if (c1rm4 != null) {
                            C1WR c1wr5 = c1rm4.A00;
                            synchronized (c1wr5.A0A) {
                                C1WW<Boolean> c1ww5 = c1wr5.A0E.get(stringExtra4);
                                if (c1ww5 != null) {
                                    pairCreate = Pair.create(c1ww5.A01.A04.toString(), c1ww5.A00.A04.toString());
                                } else {
                                    synchronized (c1wr5.A0B) {
                                        C1WW<Double> c1ww6 = c1wr5.A0F.get(stringExtra4);
                                        if (c1ww6 != null) {
                                            pairCreate = Pair.create(c1ww6.A01.A04.toString(), c1ww6.A00.A04.toString());
                                        } else {
                                            synchronized (c1wr5.A0C) {
                                                C1WW<Long> c1ww7 = c1wr5.A0G.get(stringExtra4);
                                                if (c1ww7 == null) {
                                                    synchronized (c1wr5.A0D) {
                                                        C1WW<String> c1ww8 = c1wr5.A0H.get(stringExtra4);
                                                        if (c1ww8 != null) {
                                                            pairCreate = Pair.create(c1ww8.A01.A04, c1ww8.A00.A04);
                                                        }
                                                    }
                                                    objArr = new Object[]{stringExtra4};
                                                    strA0G = "##Maui##: Param %s is not found. The next API call will return type default. ";
                                                    C18D.A0D("DeviceConfigClientDebugHelper", strA0G, objArr);
                                                    return;
                                                }
                                                pairCreate = Pair.create(c1ww7.A01.A04.toString(), c1ww7.A00.A04.toString());
                                            }
                                        }
                                    }
                                }
                            }
                            if (pairCreate != null) {
                                objArr = new Object[]{pairCreate.first, pairCreate.second};
                                strA0G = "##Maui##: The next GET API will return %s, if app is restarted, the value will be %s";
                            } else {
                                objArr = new Object[]{stringExtra4};
                                strA0G = "##Maui##: Param %s is not found. The next API call will return type default. ";
                            }
                            C18D.A0D("DeviceConfigClientDebugHelper", strA0G, objArr);
                            return;
                        }
                        return;
                    }
                    A00("##Maui##: %s: Param name is null. Exit.", Application.getProcessName());
                    return;
                }
                C18D.A0D("DeviceConfigClientDebugReceiver", "Unknown action: %s", action);
                return;
            default:
                C18D.A0D("DeviceConfigClientDebugReceiver", "Unknown action: %s", action);
                return;
        }
    }
}
