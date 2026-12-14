package com.facebook.errorreporting.lacrima.collector.critical;

import X.C00170Hu;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.SystemProperties;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

/* loaded from: classes.dex */
public class DeviceInfoCollector implements Collector {
    public static final String ANDROID_RUNTIME_ART = "ART";
    public static final String ANDROID_RUNTIME_DALVIK = "DALVIK";
    public static final String ANDROID_RUNTIME_UNKNOWN = "UNKNOWN";
    public static final String JAVA_BOOT_CLASS_PATH = "java.boot.class.path";
    public static final String KNOWN_ART_JAR = "/system/framework/core-libart.jar";
    public static final String KNOWN_DALVIK_JAR = "/system/framework/core.jar";
    public final Context mContext;

    public class Api23Utils {
        public static void addSecurityPatchInfo(CollectorData collectorData) {
            collectorData.put(ReportField.SECURITY_PATCH, Build.VERSION.SECURITY_PATCH);
        }
    }

    public String getDeviceId() {
        return "unknown";
    }

    public class Api27Utils {
        public static void addLowRamFeature(Context context, CollectorData collectorData) {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                collectorData.put(ReportField.DEVICE_IS_LOW_RAM, packageManager.hasSystemFeature("android.hardware.ram.low"));
            }
        }
    }

    public static String getAndroidRuntime() {
        String property = System.getProperty(JAVA_BOOT_CLASS_PATH);
        return property != null ? property.contains(KNOWN_ART_JAR) ? ANDROID_RUNTIME_ART : property.contains(KNOWN_DALVIK_JAR) ? ANDROID_RUNTIME_DALVIK : ANDROID_RUNTIME_UNKNOWN : ANDROID_RUNTIME_UNKNOWN;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1El] */
    public static String getSoCInfo() {
        ?? r0 = new Object() { // from class: X.1El
            public static final List A02;
            public static final List A03;
            public static final List A04;
            public static final String[] A05;
            public String A00;
            public String A01;

            public final String A00() {
                return this.A00;
            }

            public final String A01() {
                return this.A01;
            }

            static {
                ArrayList A0v = AnonymousClass000.A0v();
                A04 = A0v;
                A0v.add("msmnile");
                A0v.add("trinket");
                A0v.add("kona");
                A0v.add("atoll");
                A0v.add("lito");
                A0v.add("bengal");
                A0v.add("lahaina");
                A0v.add("holi");
                A0v.add("taro");
                ArrayList A0v2 = AnonymousClass000.A0v();
                A02 = A0v2;
                A0v2.add("tensor");
                ArrayList A0v3 = AnonymousClass000.A0v();
                A03 = A0v3;
                A0v3.add("orlando");
                A05 = new String[]{"ro.soc.model", "ro.board.platform", "ro.mediatek.platform", "ro.mediatek.hardware"};
            }

            {
                String str;
                this.A01 = "others";
                this.A00 = DeviceConfigClientDebugHelper.NOT_AVAILABLE;
                String[] strArr = A05;
                int length = strArr.length;
                String str2 = null;
                int i = 0;
                while (true) {
                    if (i < length) {
                        str2 = SystemProperties.get(strArr[i]);
                        if (str2 != null && !str2.isEmpty()) {
                            break;
                        } else {
                            i++;
                        }
                    } else if (str2 == null) {
                        return;
                    }
                }
                if (str2.isEmpty()) {
                    return;
                }
                String lowerCase = str2.toLowerCase(Locale.ENGLISH);
                if (!lowerCase.startsWith("msm") && !lowerCase.startsWith("apq") && !lowerCase.startsWith("sdm") && !lowerCase.startsWith("sm") && !A04.contains(lowerCase)) {
                    if (lowerCase.startsWith("exynos") || lowerCase.startsWith("universal") || lowerCase.startsWith("erd") || lowerCase.startsWith("s5e")) {
                        this.A01 = "samsung";
                        String str3 = SystemProperties.get("ro.chipname");
                        if (((str3 != null && !str3.isEmpty()) || (str3 = SystemProperties.get("ro.hardware.chipname")) != null) && !str3.isEmpty()) {
                            lowerCase = str3;
                        }
                    } else if (lowerCase.startsWith("mt")) {
                        str = "mediatek";
                    } else if (lowerCase.startsWith("sc") || lowerCase.startsWith("sp9") || lowerCase.startsWith("sp7") || lowerCase.startsWith("ums")) {
                        str = "spreadtrum";
                    } else if (lowerCase.startsWith("hi") || lowerCase.startsWith("kirin") || A03.contains(lowerCase)) {
                        str = "hisilicon";
                    } else if (lowerCase.startsWith("rk")) {
                        str = "rockchip";
                    } else if (lowerCase.startsWith("bcm")) {
                        str = "broadcom";
                    } else if (A02.contains(lowerCase)) {
                        str = "google";
                    }
                    this.A00 = lowerCase;
                }
                str = "qualcomm";
                this.A01 = str;
                this.A00 = lowerCase;
            }
        };
        return C00170Hu.A0B(r0.A00(), ":", r0.A01());
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        collectorData.put(ReportField.DEVICE_ID, getDeviceId());
        collectorData.put(ReportField.DEVICE_MODEL, Build.MODEL);
        collectorData.put(ReportField.DEVICE_NAME, Build.DEVICE);
        collectorData.put(ReportField.DEVICE_BRAND, Build.BRAND);
        collectorData.put(ReportField.DEVICE_OS_VERSION, Build.VERSION.RELEASE);
        collectorData.put(ReportField.DEVICE_OS, "Android");
        collectorData.put(ReportField.ANDROID_RUNTIME, getAndroidRuntime());
        collectorData.put(ReportField.ANDROID_VERSION, Build.VERSION.RELEASE);
        collectorData.put(ReportField.SOC_INFO, getSoCInfo());
        Api23Utils.addSecurityPatchInfo(collectorData);
        Api27Utils.addLowRamFeature(this.mContext, collectorData);
    }

    public DeviceInfoCollector(Context context) {
        this.mContext = context;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.DEVICE_INFO;
    }
}
