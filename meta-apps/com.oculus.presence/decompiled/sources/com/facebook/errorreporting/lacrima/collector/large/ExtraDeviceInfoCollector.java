package com.facebook.errorreporting.lacrima.collector.large;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.app.Application;
import android.os.Build;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReflectionUtil;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import java.util.Arrays;
import java.util.Map;

/* loaded from: classes.dex */
public class ExtraDeviceInfoCollector implements Collector {
    public static final String TAG = "lacrima";
    public Application mApplication;

    public static String getCpuAbis() {
        String arrays = Arrays.toString(Api21Utils.getCpuAbis());
        int length = arrays.length();
        if (length < 2 || arrays.charAt(0) != '[') {
            return arrays;
        }
        int i = length - 1;
        return arrays.charAt(i) == ']' ? arrays.substring(1, i) : arrays;
    }

    public class Api21Utils {
        public static String[] getCpuAbis() {
            return Build.SUPPORTED_ABIS;
        }
    }

    public static String getJailStatus() {
        String str;
        String str2 = Build.TAGS;
        if (str2 != null && str2.contains("test-keys")) {
            return "true";
        }
        try {
            if (AnonymousClass002.A0d("/system/app/Superuser.apk").exists()) {
                return "true";
            }
        } catch (Exception unused) {
        }
        Map<String, String> map = System.getenv();
        if (map == null || (str = map.get("PATH")) == null) {
            return "false";
        }
        for (String str3 : str.split(":")) {
            if (AnonymousClass002.A0d(AnonymousClass000.A0k("/su", AnonymousClass000.A0n(str3))).exists()) {
                return "true";
            }
        }
        return "false";
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        collectorData.put(ReportField.JAIL_BROKEN, getJailStatus());
        collectorData.put(ReportField.DEVICE_CPU_ABIS, getCpuAbis());
        collectorData.put(ReportField.BUILD, ReflectionUtil.collectConstants(Build.class));
    }

    public ExtraDeviceInfoCollector(Application application) {
        this.mApplication = application;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.EXTRA_DEVICE_INFO;
    }
}
