package com.oculus.appsafety.signals;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.google.gson.Gson;
import com.google.gson.JsonObject;
import com.google.gson.reflect.TypeToken;
import com.oculus.appsafety.signals.utils.IFileInfoProvider;
import com.oculus.appsafety.signals.utils.SimpleFileInfoProvider;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class SuperUserSafetySignal implements ISafetySignal {
    public static final String TELEMETRY_KEY = "superuser_properties";
    private Context context;
    private IFileInfoProvider fileInfoProvider;
    private Map<String, String> suDetectionConfigs;
    private static final String TAG = "SuperUserSafetySignal";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // com.oculus.appsafety.signals.ISafetySignal
    public String getTelemetryKey() {
        return TELEMETRY_KEY;
    }

    private SuperUserSafetySignal(Context context, JsonObject jsonObject) {
        Type type = new TypeToken<Map<String, String>>() { // from class: com.oculus.appsafety.signals.SuperUserSafetySignal.1
        }.getType();
        this.context = context;
        this.suDetectionConfigs = (Map) new Gson().fromJson(jsonObject, type);
        this.fileInfoProvider = new SimpleFileInfoProvider();
    }

    private List<String> checkPackages(List<String> list) {
        ArrayList arrayList = new ArrayList();
        PackageManager packageManager = this.context.getPackageManager();
        for (String str : list) {
            try {
                packageManager.getPackageInfo(str, 0);
                if (DEBUG) {
                    Log.d(TAG, String.format("Package detected '%s'", str));
                }
                arrayList.add(str);
            } catch (PackageManager.NameNotFoundException unused) {
                if (DEBUG) {
                    Log.d(TAG, String.format("Package not found '%s'", str));
                }
            }
        }
        return arrayList;
    }

    private List<String> checkBinaries(List<String> list) {
        ArrayList arrayList = new ArrayList();
        for (String str : list) {
            if (this.fileInfoProvider.fileExists(str)) {
                if (DEBUG) {
                    Log.d(TAG, String.format("Binary detected '%s'", str));
                }
                arrayList.add(str);
            } else if (DEBUG) {
                Log.d(TAG, String.format("Binary not found '%s'", str));
            }
        }
        return arrayList;
    }

    @Override // com.oculus.appsafety.signals.ISafetySignal
    public JsonObject collect() {
        List<String> arrayList;
        List<String> arrayList2;
        JsonObject jsonObject = new JsonObject();
        if (this.suDetectionConfigs.containsKey("packages")) {
            arrayList = Arrays.asList(this.suDetectionConfigs.get("packages").split(";"));
        } else {
            arrayList = new ArrayList<>();
        }
        if (this.suDetectionConfigs.containsKey("binaries")) {
            arrayList2 = Arrays.asList(this.suDetectionConfigs.get("binaries").split(";"));
        } else {
            arrayList2 = new ArrayList<>();
        }
        if (DEBUG) {
            Log.d(TAG, String.format("Collecting superuser signals for %d packages and %d binaries", Integer.valueOf(arrayList.size()), Integer.valueOf(arrayList2.size())));
        }
        List<String> checkPackages = checkPackages(arrayList);
        List<String> checkBinaries = checkBinaries(arrayList2);
        jsonObject.add("packages_found", new Gson().toJsonTree(checkPackages).getAsJsonArray());
        jsonObject.add("binaries_found", new Gson().toJsonTree(checkBinaries).getAsJsonArray());
        return jsonObject;
    }
}
