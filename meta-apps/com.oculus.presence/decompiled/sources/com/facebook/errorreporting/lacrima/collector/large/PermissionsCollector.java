package com.facebook.errorreporting.lacrima.collector.large;

import X.AnonymousClass003;
import X.C0Ki;
import android.app.Application;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PermissionsCollector implements Collector {
    public static final String[] ALL_PERMISSIONS_SAMPLES = {"android.permission.READ_CALENDAR", "android.permission.CAMERA", "android.permission.READ_CONTACTS", "android.permission.ACCESS_FINE_LOCATION", "android.permission.RECORD_AUDIO", "android.permission.READ_PHONE_STATE", "android.permission.BODY_SENSORS", "android.permission.SEND_SMS", "android.permission.READ_EXTERNAL_STORAGE"};
    public static final String TAG = "lacrima";
    public final Application mApplication;

    private boolean isPermissionGranted(String str) {
        try {
            return this.mApplication.checkCallingOrSelfPermission(str) == 0;
        } catch (RuntimeException unused) {
            return false;
        }
    }

    public static boolean shouldReportPermissions(ReportCategory reportCategory) {
        return true;
    }

    public String getAppGrantedPermissions() {
        JSONObject jSONObject = new JSONObject();
        int i = 0;
        while (true) {
            String[] strArr = ALL_PERMISSIONS_SAMPLES;
            if (i >= strArr.length) {
                return jSONObject.toString();
            }
            String groupPermission = getGroupPermission(strArr[i]);
            int lastIndexOf = groupPermission.lastIndexOf(46);
            if (lastIndexOf >= 0) {
                groupPermission = AnonymousClass003.A0R(lastIndexOf, groupPermission);
            }
            try {
                jSONObject.put(groupPermission, isPermissionGranted(strArr[i]));
            } catch (JSONException e) {
                C0Ki.A05("lacrima", "Caught JSONException", e);
            }
            i++;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        collectorData.put(ReportField.RUNTIME_PERMISSIONS, getAppGrantedPermissions());
    }

    public PermissionsCollector(Application application) {
        this.mApplication = application;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x005c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:14:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0094 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0032 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:24:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0073 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:35:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0089 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:44:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0040 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String getGroupPermission(java.lang.String r1) {
        /*
            int r0 = r1.hashCode()
            switch(r0) {
                case -2062386608: goto La;
                case -1928411001: goto Ld;
                case -1921431796: goto L10;
                case -1888586689: goto L13;
                case -1479758289: goto L16;
                case -1238066820: goto L19;
                case -895673731: goto L24;
                case -406040016: goto L27;
                case -63024214: goto L2a;
                case -5573545: goto L35;
                case 52602690: goto L38;
                case 112197485: goto L43;
                case 214526995: goto L46;
                case 463403621: goto L49;
                case 603653886: goto L54;
                case 610633091: goto L5f;
                case 784519842: goto L62;
                case 952819282: goto L65;
                case 1271781903: goto L68;
                case 1365911975: goto L6b;
                case 1831139720: goto L76;
                case 1977429404: goto L81;
                case 2133799037: goto L8c;
                default: goto L7;
            }
        L7:
            java.lang.String r0 = ""
            return r0
        La:
            java.lang.String r0 = "android.permission.READ_SMS"
            goto L3a
        Ld:
            java.lang.String r0 = "android.permission.READ_CALENDAR"
            goto L56
        L10:
            java.lang.String r0 = "android.permission.READ_CALL_LOG"
            goto L8e
        L13:
            java.lang.String r0 = "android.permission.ACCESS_FINE_LOCATION"
            goto L2c
        L16:
            java.lang.String r0 = "android.permission.RECEIVE_WAP_PUSH"
            goto L3a
        L19:
            java.lang.String r0 = "android.permission.BODY_SENSORS"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.SENSORS"
            return r0
        L24:
            java.lang.String r0 = "android.permission.RECEIVE_SMS"
            goto L3a
        L27:
            java.lang.String r0 = "android.permission.READ_EXTERNAL_STORAGE"
            goto L6d
        L2a:
            java.lang.String r0 = "android.permission.ACCESS_COARSE_LOCATION"
        L2c:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.LOCATION"
            return r0
        L35:
            java.lang.String r0 = "android.permission.READ_PHONE_STATE"
            goto L8e
        L38:
            java.lang.String r0 = "android.permission.SEND_SMS"
        L3a:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.SMS"
            return r0
        L43:
            java.lang.String r0 = "android.permission.CALL_PHONE"
            goto L8e
        L46:
            java.lang.String r0 = "android.permission.WRITE_CONTACTS"
            goto L83
        L49:
            java.lang.String r0 = "android.permission.CAMERA"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.CAMERA"
            return r0
        L54:
            java.lang.String r0 = "android.permission.WRITE_CALENDAR"
        L56:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.CALENDAR"
            return r0
        L5f:
            java.lang.String r0 = "android.permission.WRITE_CALL_LOG"
            goto L8e
        L62:
            java.lang.String r0 = "android.permission.USE_SIP"
            goto L8e
        L65:
            java.lang.String r0 = "android.permission.PROCESS_OUTGOING_CALLS"
            goto L8e
        L68:
            java.lang.String r0 = "android.permission.GET_ACCOUNTS"
            goto L83
        L6b:
            java.lang.String r0 = "android.permission.WRITE_EXTERNAL_STORAGE"
        L6d:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.STORAGE"
            return r0
        L76:
            java.lang.String r0 = "android.permission.RECORD_AUDIO"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.MICROPHONE"
            return r0
        L81:
            java.lang.String r0 = "android.permission.READ_CONTACTS"
        L83:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.CONTACTS"
            return r0
        L8c:
            java.lang.String r0 = "com.android.voicemail.permission.ADD_VOICEMAIL"
        L8e:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7
            java.lang.String r0 = "android.permission-group.PHONE"
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.large.PermissionsCollector.getGroupPermission(java.lang.String):java.lang.String");
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.RUNTIME_PERMISSIONS;
    }
}
