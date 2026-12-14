package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class OVRPlatformGenericDeeplinkModule extends RCTBaseJavaModule {
    private static String MODULE_NAME = "OVRPlatformGenericDeeplinkModule";
    private static final String TAG = "OVRPlatformGenericDeeplinkModule";
    private Context mContext;

    public void shutdownModule() {
    }

    public OVRPlatformGenericDeeplinkModule(Context context) {
        this.mContext = null;
        this.mContext = context;
    }

    public String getModuleName() {
        return MODULE_NAME;
    }

    public void onDeeplinkResult(String str, String str2, String str3, String str4) {
        if (str2 != null) {
            try {
                if (str2.isEmpty()) {
                    return;
                }
                returnResultHelper(str, str2, str3, true, str4);
            } catch (Exception e) {
                BLog.e(TAG, e, "onDeeplinkResult failed: resultJson[%s]", str4);
            }
        }
    }

    private void returnResultHelper(String str, String str2, String str3, boolean z, String str4) {
        BLog.i(TAG, "Returning generic deeplink result success=[%s] resultJson=[%s] fromPkg=[%s] platformMessageType=[%s] platformRequestID=[%s]", Boolean.toString(z), str4, str, str2, str3);
        Intent intent = new Intent("com.oculus.generic_deeplink_result");
        intent.setPackage(str);
        try {
            intent.putExtra("platform_message_type", Integer.parseInt(str2));
        } catch (NumberFormatException e) {
            BLog.e(TAG, e, "Cannot parse platformMessageType[%s]", str2);
        }
        try {
            intent.putExtra("platform_request_id", Long.parseLong(str3));
        } catch (NumberFormatException e2) {
            BLog.e(TAG, e2, "Cannot parse platformRequestId[%s]", str3);
        }
        intent.putExtra("is_successful", z);
        intent.putExtra("result_json", str4);
        this.mContext.sendBroadcast(intent);
    }

    public static List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("onDeeplinkResult", "ssss"));
        return arrayList;
    }
}
