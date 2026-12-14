package com.oculus.panellib;

import android.os.Bundle;
import android.os.Debug;
import android.util.Log;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class PanelServiceHelpers {
    private static final String TAG = "CPanelService";

    public static void waitForDebuggerIfNeeded(Bundle bundle) {
        if (bundle.containsKey("_oc_shell_panel_app_wait_for_debugger")) {
            Log.d(TAG, "Waiting for debugger.");
            Debug.waitForDebugger();
            Log.d(TAG, "Debugger connected.");
        }
    }

    public static String[] envArrayFromBundle(Bundle bundle) {
        if (bundle == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList();
        for (String str : bundle.keySet()) {
            CharSequence charSequence = bundle.getCharSequence(str);
            if (charSequence != null) {
                String charSequence2 = charSequence.toString();
                arrayList.add(str);
                arrayList.add(charSequence2);
            }
        }
        return (String[]) arrayList.toArray(new String[arrayList.size()]);
    }

    public static String envArrayToString(String[] strArr) {
        if (strArr == null) {
            return "{}";
        }
        StringBuilder sb = new StringBuilder("{");
        int i = 0;
        boolean z = true;
        while (i < strArr.length) {
            if (!z) {
                sb.append(", ");
            }
            sb.append(strArr[i]);
            sb.append("=\"");
            sb.append(strArr[i + 1]);
            sb.append("\"");
            i += 2;
            z = false;
        }
        sb.append("}");
        return sb.toString();
    }
}
