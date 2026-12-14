package com.facebook.errorreporting.lacrima.common.check;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0Ki;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Properties;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SaveDirectReports {
    public static final String TAG = "lacrima";

    public static void saveDirectJavaReport(String str, String str2, Map map, Throwable th, OutputStream outputStream) {
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateJavaData(th, A11);
        DirectReportInternal.populateLogcatData(A11);
        Properties properties = new Properties();
        properties.putAll(A11);
        properties.store(outputStream, "");
    }

    public static void saveDirectJavaReportJson(String str, String str2, Map map, Throwable th, OutputStream outputStream) {
        String str3;
        HashMap A11 = AnonymousClass001.A11();
        if (map != null) {
            A11.putAll(map);
        }
        DirectReportInternal.populateCommonData(str, str2, A11);
        DirectReportInternal.populateJavaData(th, A11);
        DirectReportInternal.populateLogcatData(A11);
        Properties properties = new Properties();
        properties.putAll(A11);
        try {
            JSONObject jSONObject = new JSONObject();
            Set entrySet = properties.entrySet();
            if (entrySet != null) {
                Iterator it = entrySet.iterator();
                while (it.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(it);
                    jSONObject.put(AnonymousClass003.A0T(A17), A17.getValue());
                }
            }
            str3 = jSONObject.toString();
        } catch (JSONException e) {
            C0Ki.A06("lacrima", "failed to save report", e);
            str3 = "";
        }
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(outputStream, "UTF-8");
        outputStreamWriter.append((CharSequence) str3);
        outputStreamWriter.close();
    }
}
