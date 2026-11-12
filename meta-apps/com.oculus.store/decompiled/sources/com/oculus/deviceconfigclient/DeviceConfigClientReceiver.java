package com.oculus.deviceconfigclient;

import X.AbstractC10410d4;
import X.AbstractC20100w6;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C17O;
import X.C18D;
import X.C1VU;
import X.C1WL;
import X.C1WM;
import X.C1WO;
import X.C1WZ;
import X.C27951Wt;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Build;
import android.os.Bundle;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.oculus.deviceconfigclient.DeviceConfigClientReceiver;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.nio.file.Paths;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Function;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends AbstractC20100w6 {
    public static final String DEVICE_CONFIG_DEBUG_DIRECTORY = "device_config_debug";
    public static final String E2E_TEST_EXECUTIONS_DIRECTORY = "e2e_test_executions";
    public static final String GENERIC_ERROR_MESSAGE = "Some error occurred.";
    public static final String IS_EMPLOYEE_PARAM = "deviceconfig_main_shared:is_employee";
    public static final long NO_SERVICE_PUSH_ID = -1;
    public static final String TAG = "DeviceConfigClientReceiver";
    public boolean mUseDebugLogMessages = false;
    public final StringBuilder mErrorsBuilder = new StringBuilder();

    public static void applyBootstrapCacheActions(Context context, C27951Wt c27951Wt) {
        SharedPreferences sharedPreferences;
        Map<String, Boolean> map = c27951Wt.A00;
        if (map.isEmpty() && c27951Wt.A01.isEmpty()) {
            return;
        }
        C1WZ c1wz = new C1WZ(context);
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            c1wz.A03(AnonymousClass001.A0m(entryA0x), AnonymousClass000.A1W(entryA0x.getValue()));
        }
        Iterator<String> it = c27951Wt.A01.iterator();
        while (it.hasNext()) {
            if ("oculus_shared_deviceconfig_sessionless:disable_v4_params_map".equals(it.next()) && (sharedPreferences = c1wz.A00) != null) {
                try {
                    sharedPreferences.edit().remove("disable_v4_params_map").apply();
                } catch (Exception e) {
                    C18D.A04("DcBootstrapCache", "Failed to remove bootstrap flag", e);
                }
            }
        }
        SharedPreferences sharedPreferences2 = c1wz.A00;
        if (sharedPreferences2 != null) {
            try {
                sharedPreferences2.edit().commit();
            } catch (Exception e2) {
                C18D.A04("DcBootstrapCache", "Failed to commit bootstrap flags", e2);
            }
        }
    }

    private void debugLog(String str, Object... objArr) {
        if (this.mUseDebugLogMessages) {
            C18D.A0D(TAG, str, objArr);
        }
    }

    private void errorLog(Exception exc, String str) {
        if (this.mUseDebugLogMessages || !isUserBuild()) {
            C18D.A04(TAG, str, exc);
        } else {
            C18D.A00(TAG, GENERIC_ERROR_MESSAGE);
        }
    }

    private boolean getIsEmergencyPushFromBundle(Context context, Bundle bundle) {
        try {
            return bundle.getBoolean("ep", false);
        } catch (Exception e) {
            C1WM.A09(context, e);
            processError("Could not parse bundle while getting isEmergencyPush value");
            return false;
        }
    }

    private boolean getIsInAutomationFromBundle(Context context, Bundle bundle) {
        try {
            return bundle.getBoolean("atm");
        } catch (Exception e) {
            C1WM.A09(context, e);
            processError("Could not parse bundle while getting isInAutomation value");
            return false;
        }
    }

    private long getServicePushIdFromBundle(Context context, Bundle bundle) {
        try {
            return bundle.getLong("id", -1L);
        } catch (Exception e) {
            C1WM.A09(context, e);
            processError("Could not get service push id, default is -1");
            return -1L;
        }
    }

    private String getTestExecutionUUIDFromBundle(Context context, Bundle bundle) {
        try {
            return bundle.getString("te", null);
        } catch (Exception e) {
            C1WM.A09(context, e);
            processError("Could not parse bundle while getting testExecutionUUID value");
            return null;
        }
    }

    public static boolean isUserBuild() {
        return "user".equals(Build.TYPE);
    }

    public static /* synthetic */ StorageInternalRepresentation lambda$writeStorageInternalRepresentationToDisk$0(StorageInternalRepresentation storageInternalRepresentation, Context context, long j, boolean z, boolean[] zArr, StorageInternalRepresentation storageInternalRepresentation2) throws JSONException {
        if (storageInternalRepresentation2 != null) {
            HashSet hashSetA0x = AnonymousClass000.A0x();
            Iterator<StorageParam> it = storageInternalRepresentation.Params.iterator();
            while (it.hasNext()) {
                hashSetA0x.add(it.next().mName);
            }
            for (StorageParam storageParam : storageInternalRepresentation2.Params) {
                if (!hashSetA0x.contains(storageParam.mName)) {
                    storageInternalRepresentation.Params.add(storageParam);
                    String str = storageParam.mName;
                    String str2 = storageParam.mValue;
                    String str3 = storageParam.mLoggingId;
                    boolean z2 = storageParam.mIsSessionless;
                    long j2 = storageParam.mServerEvalTimestamp;
                    boolean zA0d = C12060fs.A0d(context, str);
                    C12060fs.A0P(str2, 2);
                    C1WO c1wo = new C1WO(context, C1VU.A0L, C1WM.A00);
                    c1wo.A00 = zA0d;
                    if (c1wo.A03) {
                        if (z) {
                            JSONObject jSONObjectA13 = AnonymousClass000.A13();
                            try {
                                jSONObjectA13.put("isEmergencyPush", zA0d);
                                c1wo.A0O(jSONObjectA13);
                            } catch (JSONException e) {
                                C18D.A04("DeviceConfigTelemetryLogger", "logParamMissingFromServiceSidePush: exception while constructing json with emergency push", e);
                            }
                        }
                        c1wo.A0I(str);
                        c1wo.A0K(str2);
                        c1wo.A0F(str3);
                        c1wo.A0C(Boolean.valueOf(z2));
                        c1wo.A0D(Long.valueOf(j2));
                        c1wo.A08(j);
                        c1wo.A02();
                    }
                }
                if (storageParam.mName.equals(IS_EMPLOYEE_PARAM)) {
                    zArr[0] = Boolean.valueOf(storageParam.mValue).booleanValue();
                }
            }
        }
        return storageInternalRepresentation;
    }

    public static StorageInternalRepresentation preprocessInternalRepresentation(StorageInternalRepresentation storageInternalRepresentation, boolean z, C27951Wt c27951Wt) {
        Integer num;
        StorageInternalRepresentation storageInternalRepresentation2 = new StorageInternalRepresentation();
        storageInternalRepresentation2.ParamsMapVersion = storageInternalRepresentation.ParamsMapVersion;
        ValuePropagationMechanism valuePropagationMechanism = z ? ValuePropagationMechanism.EMERGENCY_PUSH : ValuePropagationMechanism.SERVICE_PUSH;
        Set<String> set = C1WZ.A01;
        for (StorageParam storageParam : storageInternalRepresentation.Params) {
            boolean zContains = set.contains(storageParam.mName);
            MobileConfigValueSource mobileConfigValueSource = storageParam.mMobileConfigValueSource;
            if (mobileConfigValueSource == null) {
                mobileConfigValueSource = MobileConfigValueSource.UNKNOWN;
            }
            switch (mobileConfigValueSource.ordinal()) {
                case 3:
                case 13:
                case 27:
                    num = C1VU.A0C;
                    break;
                case 4:
                case 5:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 7:
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                case 9:
                case 11:
                case 12:
                case 14:
                case 15:
                    num = C1VU.A01;
                    break;
                case 10:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                case 17:
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                default:
                    num = C1VU.A00;
                    break;
            }
            int iIntValue = num.intValue();
            if (iIntValue == 0) {
                List<StorageParam> list = storageInternalRepresentation2.Params;
                String str = storageParam.mName;
                String str2 = storageParam.mValue;
                String str3 = storageParam.mLoggingId;
                long j = storageParam.mServerEvalTimestamp;
                MobileConfigValueSource mobileConfigValueSource2 = storageParam.mMobileConfigValueSource;
                if (mobileConfigValueSource2 == null) {
                    mobileConfigValueSource2 = MobileConfigValueSource.UNKNOWN;
                }
                list.add(new StorageParam(str, str2, str3, j, mobileConfigValueSource2, valuePropagationMechanism));
                if (zContains) {
                    AnonymousClass001.A1H(storageParam.mName, c27951Wt.A00, Boolean.parseBoolean(storageParam.mValue));
                }
            } else if (iIntValue == 2) {
                List<StorageParam> list2 = storageInternalRepresentation2.Params;
                String str4 = storageParam.mName;
                String str5 = storageParam.mLoggingId;
                long j2 = storageParam.mServerEvalTimestamp;
                MobileConfigValueSource mobileConfigValueSource3 = storageParam.mMobileConfigValueSource;
                if (mobileConfigValueSource3 == null) {
                    mobileConfigValueSource3 = MobileConfigValueSource.UNKNOWN;
                }
                list2.add(new StorageParam(str4, "__USE__SCHEMA__DEFAULT__", str5, j2, mobileConfigValueSource3, valuePropagationMechanism));
                if (zContains) {
                    c27951Wt.A01.add(storageParam.mName);
                }
            }
        }
        return storageInternalRepresentation2;
    }

    private void processError(String str) {
        errorLog(str);
        StringBuilder sb = this.mErrorsBuilder;
        sb.append(str);
        sb.append("\n");
    }

    private boolean writeStorageInternalRepresentationToDisk(final Context context, Bundle bundle, final boolean z, boolean z2, String str, final long j, boolean z3) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        boolean z4 = false;
        try {
            StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) bundle.getSerializable("ir");
            if (storageInternalRepresentation == null) {
                processError("Could not deserialize the InternalRepresentation");
                return false;
            }
            debugLog("%s received config push from service with %d params", context.getPackageName(), Integer.valueOf(storageInternalRepresentation.Params.size()));
            C27951Wt c27951Wt = new C27951Wt();
            final StorageInternalRepresentation storageInternalRepresentationPreprocessInternalRepresentation = preprocessInternalRepresentation(storageInternalRepresentation, z, c27951Wt);
            final boolean[] zArr = {false};
            debugLog("%s preprocessed config push from service and now has %d params", context.getPackageName(), Integer.valueOf(storageInternalRepresentationPreprocessInternalRepresentation.Params.size()));
            if (z2) {
                C1WL.A02(context, storageInternalRepresentationPreprocessInternalRepresentation, 0, z3);
            } else {
                Function function = new Function() { // from class: X.1X0
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) throws JSONException {
                        StorageInternalRepresentation storageInternalRepresentation2 = storageInternalRepresentationPreprocessInternalRepresentation;
                        DeviceConfigClientReceiver.lambda$writeStorageInternalRepresentationToDisk$0(storageInternalRepresentation2, context, j, z, zArr, (StorageInternalRepresentation) obj);
                        return storageInternalRepresentation2;
                    }
                };
                C17O c17oA00 = C17O.A00(context, false);
                try {
                    if (c17oA00.A01 != null) {
                        StorageInternalRepresentation storageInternalRepresentation2 = (StorageInternalRepresentation) function.apply(C1WL.A00(context));
                        if (storageInternalRepresentation2 != null) {
                            C1WL.A01(context, storageInternalRepresentation2, 0, false);
                        }
                    } else {
                        C1WM.A08(context, AbstractC10410d4.A0Y("Skipping read-modify-write (source=", "SERVICE_PUSH", ") -- failed to acquire exclusive file lock (", c17oA00.A01(), ")"), c17oA00.A00);
                    }
                    c17oA00.close();
                } finally {
                }
            }
            debugLog("%s wrote config push to storage with %d params", context.getPackageName(), Integer.valueOf(storageInternalRepresentationPreprocessInternalRepresentation.Params.size()));
            try {
                applyBootstrapCacheActions(context, c27951Wt);
                if (!z2 && !z && (zArr[0] || !isUserBuild())) {
                    C18D.A01(TAG, AbstractC10410d4.A0O("##Maui##: ", context.getPackageName(), ": Successfully processed service push."));
                }
                if (str == null || str.isEmpty()) {
                    return true;
                }
                writeTestExecutionUUIDToFile(context, str);
                return true;
            } catch (Exception e) {
                e = e;
                z4 = true;
                C1WM.A09(context, e);
                processError(AbstractC10410d4.A0G("Could not write the InternalRepresentation to storage: ", AnonymousClass000.A0g(e)));
                return z4;
            }
        } catch (Exception e2) {
            e = e2;
            C1WM.A09(context, e);
            processError(AbstractC10410d4.A0G("Could not write the InternalRepresentation to storage: ", AnonymousClass000.A0g(e)));
            return z4;
        }
    }

    public static void writeTestExecutionUUIDToFile(Context context, String str) throws IOException {
        try {
            File fileA0R = AnonymousClass000.A0R(context.getFilesDir(), Paths.get(DEVICE_CONFIG_DEBUG_DIRECTORY, E2E_TEST_EXECUTIONS_DIRECTORY).toString());
            fileA0R.mkdirs();
            File[] fileArrListFiles = fileA0R.listFiles();
            if (fileArrListFiles != null) {
                for (File file : fileArrListFiles) {
                    if (!file.isDirectory()) {
                        file.delete();
                    }
                }
            }
            File fileA0R2 = AnonymousClass000.A0R(fileA0R, str);
            fileA0R2.createNewFile();
            fileA0R2.getCanonicalPath();
        } catch (IOException e) {
            C1WM.A09(context, e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00a7  */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v4, types: [com.oculus.deviceconfigclient.DeviceConfigClientReceiver] */
    @Override // X.AbstractC20160wC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void doReceive(android.content.Context r31, android.content.Intent r32, X.InterfaceC18120s9 r33) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 268
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientReceiver.doReceive(android.content.Context, android.content.Intent, X.0s9):void");
    }

    private void errorLog(String str) {
        if (!this.mUseDebugLogMessages && isUserBuild()) {
            C18D.A00(TAG, GENERIC_ERROR_MESSAGE);
        } else {
            C18D.A00(TAG, str);
        }
    }
}
