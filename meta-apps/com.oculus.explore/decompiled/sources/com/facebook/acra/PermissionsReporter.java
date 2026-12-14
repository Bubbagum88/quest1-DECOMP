package com.facebook.acra;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class PermissionsReporter {
    private static final String[] ALL_PERMISSIONS_SAMPLES = {"android.permission.READ_CALENDAR", "android.permission.CAMERA", "android.permission.READ_CONTACTS", "android.permission.ACCESS_FINE_LOCATION", "android.permission.RECORD_AUDIO", "android.permission.READ_PHONE_STATE", "android.permission.BODY_SENSORS", "android.permission.SEND_SMS", "android.permission.READ_EXTERNAL_STORAGE"};

    private static boolean isPermissionGranted(Context context, String str) {
        return context.checkCallingOrSelfPermission(str) == 0;
    }

    public static String getAppGrantedPermissions(Context context) {
        String str;
        JSONObject jSONObject = new JSONObject();
        int i = 0;
        while (true) {
            String[] strArr = ALL_PERMISSIONS_SAMPLES;
            if (i < strArr.length) {
                String str2 = strArr[i];
                str2.hashCode();
                switch (str2) {
                    case "android.permission.READ_SMS":
                    case "android.permission.RECEIVE_WAP_PUSH":
                    case "android.permission.RECEIVE_SMS":
                    case "android.permission.SEND_SMS":
                        str = "android.permission-group.SMS";
                        break;
                    case "android.permission.READ_CALENDAR":
                    case "android.permission.WRITE_CALENDAR":
                        str = "android.permission-group.CALENDAR";
                        break;
                    case "android.permission.READ_CALL_LOG":
                    case "android.permission.READ_PHONE_STATE":
                    case "android.permission.CALL_PHONE":
                    case "android.permission.WRITE_CALL_LOG":
                    case "android.permission.USE_SIP":
                    case "android.permission.PROCESS_OUTGOING_CALLS":
                    case "com.android.voicemail.permission.ADD_VOICEMAIL":
                        str = "android.permission-group.PHONE";
                        break;
                    case "android.permission.ACCESS_FINE_LOCATION":
                    case "android.permission.ACCESS_COARSE_LOCATION":
                        str = "android.permission-group.LOCATION";
                        break;
                    case "android.permission.BODY_SENSORS":
                        str = "android.permission-group.SENSORS";
                        break;
                    case "android.permission.READ_EXTERNAL_STORAGE":
                    case "android.permission.WRITE_EXTERNAL_STORAGE":
                        str = "android.permission-group.STORAGE";
                        break;
                    case "android.permission.WRITE_CONTACTS":
                    case "android.permission.GET_ACCOUNTS":
                    case "android.permission.READ_CONTACTS":
                        str = "android.permission-group.CONTACTS";
                        break;
                    case "android.permission.CAMERA":
                        str = "android.permission-group.CAMERA";
                        break;
                    case "android.permission.RECORD_AUDIO":
                        str = "android.permission-group.MICROPHONE";
                        break;
                    default:
                        str = null;
                        break;
                }
                int lastIndexOf = str.lastIndexOf(46);
                if (lastIndexOf >= 0) {
                    str = str.substring(lastIndexOf + 1);
                }
                try {
                    jSONObject.put(str, isPermissionGranted(context, strArr[i]));
                } catch (JSONException e) {
                    BLog.e("PermissionsReporter", e, "Caught JSONException");
                }
                i++;
            } else {
                return jSONObject.toString();
            }
        }
    }
}
