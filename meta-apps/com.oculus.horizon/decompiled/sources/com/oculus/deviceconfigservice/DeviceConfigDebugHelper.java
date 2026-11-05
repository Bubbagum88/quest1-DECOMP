package com.oculus.deviceconfigservice;

import android.content.Context;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigservice.DeviceConfigDebugReceiver;
import com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C1gC;
import kotlin.C1gk;
import kotlin.C1gr;
import kotlin.C1hL;
import kotlin.C1hM;
import kotlin.C1hW;
import kotlin.C1hy;
import kotlin.C1i3;
import kotlin.C1i6;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigDebugHelper {
    public static final String CONFIG_PARAM_INNER_SEPARATOR = ":";
    public static final String CONFIG_PARAM_SEPARATOR = ",";
    public static final String DEVICE_CONFIG_DEBUG_DIRECTORY = "device_config_debug";
    public static final String DUMP_FILE_NAME = "device_config_debug_values.txt";
    public static final String DUMP_FILE_VERSION_1 = "dc_dump:v1";
    public static final String DUMP_PACKAGE_FILE_VERSION_1 = "dc_dump_package:v1";
    public static final String EMPTY_CONFIG_PARAM = "__DEVICE_CONFIG_EMPTY_VALUE__";
    public static final String EMPTY_CONFIG_PARAM_LABEL = "N/A";
    public static final int MAX_MESSAGE_LENGTH = 4000;
    public static final String PACKAGE_NAMES_WITH_CHANGED_CONFIGS_FILE = "affectedPackages.txt";
    public static final String TAG = "DeviceConfigDebugHelper";
    public static final String UNKNOWN_COMMAND_RESULT = "N/A";
    public static final int UPDATE_CONFIGS_TIMEOUT = 10000;
    public static DeviceConfigDebugHelper sInstance;
    public static Boolean sIsAccessAllowed;
    public final Executor mExecutor;
    public final C1gr mMobileConfigAccessor;
    public final MobileConfigAppAwareAccessorDecorator.CurrentValuesSynchronizer mSyncedCurrentValues;
    public static final int DEBUG_CONFIG_PARAM_NAME_INDEX = C1hM.CONFIG_PARAM_NAME.ordinal();
    public static final int DEBUG_TYPE_INDEX = C1hM.TYPE.ordinal();
    public static final int DEBUG_VALUE_INDEX = C1hM.VALUE.ordinal();
    public static final int DEBUG_LOGGING_ID_INDEX = C1hM.LOGGING_ID.ordinal();
    public static final int DEBUG_IS_SESSIONLESS_INDEX = C1hM.IS_SESSIONLESS.ordinal();
    public static final int DEBUG_CACHED_VALUE_INDEX = C1hM.CACHED_VALUE.ordinal();
    public static final int DEBUG_OVERRIDDEN_VALUE_INDEX = C1hM.OVERRIDDEN_VALUE.ordinal();
    public static final int DEBUG_MC_VALUE_SOURCE_INDEX = C1hM.MC_VALUE_SOURCE.ordinal();
    public static final int VALUE_INDEX = C1hL.VALUE.ordinal();
    public static final int LOGGING_ID_INDEX = C1hL.LOGGING_ID.ordinal();
    public static final int IS_SESSIONLESS_INDEX = C1hL.IS_SESSIONLESS.ordinal();
    public static final int CONFIG_PARAM_NAME_INDEX = C1hL.CONFIG_PARAM_NAME.ordinal();
    public static final int TYPE_INDEX = C1hL.TYPE.ordinal();
    public static final int VALUE_SOURCE_INDEX = C1hL.SOURCE.ordinal();
    public static final int COMMAND_NAME_INDEX = C1hy.COMMAND_NAME.ordinal();
    public static final int COMMAND_ARGS_INDEX = C1hy.COMMAND_ARGS.ordinal();
    public final OverridenValuesSynchronizer mSyncedOverriddenValues = new OverridenValuesSynchronizer();
    public final DumpFileSynchronizer mDumpFileSynchronizer = new DumpFileSynchronizer();

    public static class DumpFileSynchronizer {
        public final synchronized void A00(Context context, String str, String str2, String str3) {
            try {
                File fileA0C = AnonymousClass000.A0C(context.getFilesDir(), DeviceConfigDebugHelper.DEVICE_CONFIG_DEBUG_DIRECTORY);
                fileA0C.mkdirs();
                File fileA0C2 = AnonymousClass000.A0C(fileA0C, str);
                OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(fileA0C2));
                outputStreamWriter.write(C003303x.A02(str3, LogCatCollector.NEWLINE));
                if (DeviceConfigDebugHelper.DUMP_FILE_VERSION_1.equals(str3) || DeviceConfigDebugHelper.DUMP_PACKAGE_FILE_VERSION_1.equals(str3)) {
                    outputStreamWriter.write(str2);
                    outputStreamWriter.close();
                } else {
                    C0Qr.A0Q(DeviceConfigDebugHelper.TAG, "Unknown device config dump file version to write: %s", AnonymousClass000.A1a(str3));
                }
                fileA0C2.getCanonicalPath();
            } catch (IOException e) {
                C0Qr.A0I(DeviceConfigDebugHelper.TAG, "failed to write config values to disk", e);
            }
        }
    }

    /* renamed from: com.oculus.deviceconfigservice.DeviceConfigDebugHelper$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfigservice$serviceconstants$MobileConfigDebugCommands;

        static {
            int[] iArr = new int[C1i3.values().length];
            $SwitchMap$com$facebook$mobileconfigservice$serviceconstants$MobileConfigDebugCommands = iArr;
            try {
                iArr[C1i3.FORCE_MC_FETCH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static class OverridenValuesSynchronizer {
        public final Map<String, Boolean> mOverriddenBooleanValues = AnonymousClass000.A0l();
        public final Map<String, Double> mOverriddenDoubleValues = AnonymousClass000.A0l();
        public final Map<String, Long> mOverriddenLongValues = AnonymousClass000.A0l();
        public final Map<String, String> mOverriddenStringValues = AnonymousClass000.A0l();

        public static <Type> Set<String> A00(Map<String, Type> map) {
            HashSet hashSetA03 = AnonymousClass001.A03();
            Iterator itA0r = C08530qc.A0r(map);
            while (itA0r.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(itA0r);
                int iIndexOf = strA0Z.indexOf(":");
                if (iIndexOf >= 0) {
                    hashSetA03.add(strA0Z.substring(0, iIndexOf));
                }
            }
            return hashSetA03;
        }
    }

    @Nullable
    public static synchronized DeviceConfigDebugHelper A00() {
        DeviceConfigDebugHelper deviceConfigDebugHelper;
        Boolean bool = sIsAccessAllowed;
        if (bool == null || bool.booleanValue()) {
            if (sInstance == null) {
                C0Qr.A0D(TAG, "helper instance is not ready. Wait until mobile config service is initiated.");
            }
            deviceConfigDebugHelper = sInstance;
        } else {
            deviceConfigDebugHelper = null;
        }
        return deviceConfigDebugHelper;
    }

    public static List A02(Context context, DeviceConfigDebugHelper deviceConfigDebugHelper, String[] strArr) {
        String strReplace;
        C1gC c1gC;
        Arrays.toString(strArr);
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        HashSet hashSetA03 = AnonymousClass001.A03();
        for (String str : strArr) {
            String[] strArrSplit = str.split(":", 3);
            int length = strArrSplit.length;
            if (length == 3) {
                strReplace = strArrSplit[2].replace("\\,", ",");
            } else if (length == 2) {
                strReplace = "__DEVICE_CONFIG_EMPTY_VALUE__";
            } else {
                C0Qr.A0Q(TAG, "Invalid overridden value received \"%s\".", str);
            }
            String str2 = strArrSplit[0];
            String strA09 = C003303x.A09(str2, ":", strArrSplit[1]);
            if ("__DEVICE_CONFIG_EMPTY_VALUE__".equals(strReplace)) {
                OverridenValuesSynchronizer overridenValuesSynchronizer = deviceConfigDebugHelper.mSyncedOverriddenValues;
                synchronized (overridenValuesSynchronizer) {
                    overridenValuesSynchronizer.mOverriddenBooleanValues.remove(strA09);
                    overridenValuesSynchronizer.mOverriddenDoubleValues.remove(strA09);
                    overridenValuesSynchronizer.mOverriddenLongValues.remove(strA09);
                    overridenValuesSynchronizer.mOverriddenStringValues.remove(strA09);
                }
            } else {
                C1i6 c1i6 = deviceConfigDebugHelper.mMobileConfigAccessor.A05;
                synchronized (c1i6) {
                    c1gC = c1i6.A00.get(strA09);
                }
                if (c1gC == null) {
                    C0Qr.A0R(TAG, "Tried to override config param %s that is unknown to mobile config service. Will try to override on all possible data types.", strA09);
                    OverridenValuesSynchronizer overridenValuesSynchronizer2 = deviceConfigDebugHelper.mSyncedOverriddenValues;
                    synchronized (overridenValuesSynchronizer2) {
                        overridenValuesSynchronizer2.mOverriddenBooleanValues.put(strA09, Boolean.valueOf(Boolean.parseBoolean(strReplace)));
                        try {
                            Double.parseDouble(strReplace);
                            overridenValuesSynchronizer2.mOverriddenDoubleValues.put(strA09, Double.valueOf(Double.parseDouble(strReplace)));
                        } catch (NumberFormatException unused) {
                        }
                        try {
                            Long.parseLong(strReplace);
                            overridenValuesSynchronizer2.mOverriddenLongValues.put(strA09, C08540qd.A0g(strReplace));
                        } catch (NumberFormatException unused2) {
                        }
                        overridenValuesSynchronizer2.mOverriddenStringValues.put(strA09, strReplace);
                    }
                } else {
                    OverridenValuesSynchronizer overridenValuesSynchronizer3 = deviceConfigDebugHelper.mSyncedOverriddenValues;
                    int i = c1gC.A06;
                    synchronized (overridenValuesSynchronizer3) {
                        if (i == 0) {
                            C08530qc.A1J(strA09, TAG, "Unsupported config param type for %s. Will not override anything");
                        } else if (i == 1) {
                            overridenValuesSynchronizer3.mOverriddenBooleanValues.put(strA09, Boolean.valueOf(Boolean.parseBoolean(strReplace)));
                        } else if (i == 2) {
                            overridenValuesSynchronizer3.mOverriddenLongValues.put(strA09, C08540qd.A0g(strReplace));
                        } else if (i == 3) {
                            overridenValuesSynchronizer3.mOverriddenStringValues.put(strA09, strReplace);
                        } else if (i == 4) {
                            try {
                                overridenValuesSynchronizer3.mOverriddenDoubleValues.put(strA09, Double.valueOf(Double.parseDouble(strReplace)));
                            } catch (NumberFormatException e) {
                                C0Qr.A0N(TAG, "Cannot parse overridden value for config param %s", e, strA09);
                            }
                        }
                    }
                }
            }
            hashSetA03.add(str2);
            String[] strArr2 = new String[C1hW.values().length];
            strArr2[C1hW.CONFIG_PARAM_NAME.ordinal()] = strA09;
            strArr2[C1hW.OVERRIDDEN_VALUE.ordinal()] = strReplace;
            arrayListA0j.add(strArr2);
        }
        A03(context, deviceConfigDebugHelper);
        A06(deviceConfigDebugHelper, hashSetA03);
        Iterator it = hashSetA03.iterator();
        while (it.hasNext()) {
            it.next();
        }
        return arrayListA0j;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(android.content.Context r6, com.oculus.deviceconfigservice.DeviceConfigDebugHelper r7) {
        /*
            Method dump skipped, instructions count: 394
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigservice.DeviceConfigDebugHelper.A03(android.content.Context, com.oculus.deviceconfigservice.DeviceConfigDebugHelper):void");
    }

    public static void A05(DeviceConfigDebugHelper deviceConfigDebugHelper, Runnable runnable) throws Exception {
        String str = TAG;
        C0Qr.A0D(str, "Start sendUpdatedConfigNotifications for all configs...");
        C1gr c1gr = deviceConfigDebugHelper.mMobileConfigAccessor;
        HashSet hashSetA03 = AnonymousClass001.A03();
        Iterator itA0s = C08520qb.A0s(c1gr.A0A.A02(c1gr.A02));
        while (itA0s.hasNext()) {
            hashSetA03.add(((C1gC) itA0s.next()).A00);
        }
        deviceConfigDebugHelper.mMobileConfigAccessor.A03.onConfigChanged((String[]) hashSetA03.toArray(new String[hashSetA03.size()]));
        C0Qr.A0D(str, "Done sendUpdatedConfigNotifications for all configs.");
        runnable.run();
    }

    public static void A06(DeviceConfigDebugHelper deviceConfigDebugHelper, Set set) throws Exception {
        String str = TAG;
        C0Qr.A0Q(str, "Start sendUpdatedConfigNotifications for %s", set.toString());
        if (!set.isEmpty()) {
            deviceConfigDebugHelper.mMobileConfigAccessor.A03.onConfigChanged((String[]) set.toArray(new String[set.size()]));
        }
        C0Qr.A0Q(str, "Done sendUpdatedConfigNotifications for %s", set.toString());
    }

    @Nullable
    public final Boolean A07(String str) {
        Boolean bool;
        OverridenValuesSynchronizer overridenValuesSynchronizer = this.mSyncedOverriddenValues;
        synchronized (overridenValuesSynchronizer) {
            bool = overridenValuesSynchronizer.mOverriddenBooleanValues.get(str);
        }
        return bool;
    }

    @Nullable
    public final Double A08(String str) {
        Double d;
        OverridenValuesSynchronizer overridenValuesSynchronizer = this.mSyncedOverriddenValues;
        synchronized (overridenValuesSynchronizer) {
            d = overridenValuesSynchronizer.mOverriddenDoubleValues.get(str);
        }
        return d;
    }

    @Nullable
    public final Long A09(String str) {
        Long l;
        OverridenValuesSynchronizer overridenValuesSynchronizer = this.mSyncedOverriddenValues;
        synchronized (overridenValuesSynchronizer) {
            l = overridenValuesSynchronizer.mOverriddenLongValues.get(str);
        }
        return l;
    }

    @Nullable
    public final String A0A(String str) {
        String strA0k;
        OverridenValuesSynchronizer overridenValuesSynchronizer = this.mSyncedOverriddenValues;
        synchronized (overridenValuesSynchronizer) {
            strA0k = C08530qc.A0k(str, overridenValuesSynchronizer.mOverriddenStringValues);
        }
        return strA0k;
    }

    public DeviceConfigDebugHelper(C1gr c1gr, MobileConfigAppAwareAccessorDecorator.CurrentValuesSynchronizer currentValuesSynchronizer, Executor executor) {
        this.mMobileConfigAccessor = c1gr;
        this.mSyncedCurrentValues = currentValuesSynchronizer;
        this.mExecutor = executor;
    }

    public static String A01(@Nullable DeviceConfigDebugHelper deviceConfigDebugHelper, @Nullable String str, String str2, boolean z) throws NumberFormatException {
        C1gk c1gkFromInt;
        int i;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (String[] strArr : deviceConfigDebugHelper.A0B(str, str2)) {
            String str3 = strArr[DEBUG_CONFIG_PARAM_NAME_INDEX];
            String str4 = strArr[DEBUG_OVERRIDDEN_VALUE_INDEX];
            String str5 = strArr[DEBUG_CACHED_VALUE_INDEX];
            String str6 = strArr[DEBUG_VALUE_INDEX];
            String str7 = strArr[DEBUG_MC_VALUE_SOURCE_INDEX];
            try {
                c1gkFromInt = C1gk.fromInt(Integer.parseInt(str7));
            } catch (NumberFormatException unused) {
                String str8 = TAG;
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                AnonymousClass000.A1I(objArrA1Z, str3, str7);
                C0Qr.A0Q(str8, "Failed to parse Mobile Config value source for %s: %s", objArrA1Z);
                c1gkFromInt = C1gk.UNKNOWN;
            }
            String str9 = str4;
            DeviceConfigValueSource deviceConfigValueSource = DeviceConfigValueSource.MOBILE_CONFIG_SERVICE_VALUE;
            if (str4 != null && !"__DEVICE_CONFIG_EMPTY_VALUE__".equals(str4)) {
                deviceConfigValueSource = DeviceConfigValueSource.OVERRIDDEN_VALUE;
            } else if (str5 == null || "__DEVICE_CONFIG_EMPTY_VALUE__".equals(str5)) {
                str9 = str6;
            } else {
                deviceConfigValueSource = DeviceConfigValueSource.DEVICE_WIDE_CACHE_VALUE;
                str9 = str5;
            }
            sbA0b.append(C003303x.A09(str3, ":", str9.toString().replace("__DEVICE_CONFIG_EMPTY_VALUE__", "N/A")));
            if (z) {
                sbA0b.append(C003303x.A02(",VS:", deviceConfigValueSource.toString()));
                sbA0b.append(AnonymousClass000.A0T(",MCVS:", c1gkFromInt));
                try {
                    i = Integer.parseInt(strArr[DEBUG_TYPE_INDEX]);
                } catch (NumberFormatException unused2) {
                }
                String str10 = i != 1 ? i != 2 ? i != 3 ? i == 4 ? "DOUBLE" : "UNKNOWN" : "STRING" : "LONG" : "BOOLEAN";
                sbA0b.append(C003303x.A02(",T:", str10));
                sbA0b.append(C003303x.A02(",O:", str4.replace("__DEVICE_CONFIG_EMPTY_VALUE__", "N/A")));
                sbA0b.append(C003303x.A02(",DC:", str5.replace("__DEVICE_CONFIG_EMPTY_VALUE__", "N/A")));
                sbA0b.append(C003303x.A02(",MC:", str6.replace("__DEVICE_CONFIG_EMPTY_VALUE__", "N/A")));
                sbA0b.append(C003303x.A02(",LID:", strArr[DEBUG_LOGGING_ID_INDEX]));
                sbA0b.append(C003303x.A02(",SL:", strArr[DEBUG_IS_SESSIONLESS_INDEX]));
            }
            sbA0b.append(LogCatCollector.NEWLINE);
        }
        return sbA0b.toString();
    }

    public static void A04(Context context, DeviceConfigDebugHelper deviceConfigDebugHelper, DeviceConfigDebugReceiver.SetOverridenParamsCallback setOverridenParamsCallback, String[] strArr) {
        List listA02 = A02(context, deviceConfigDebugHelper, strArr);
        if (!listA02.isEmpty()) {
            listA02.size();
            DeviceConfigDebugReceiver.A00(listA02);
        } else {
            String str = DeviceConfigDebugReceiver.TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = Arrays.toString(setOverridenParamsCallback.mPayload);
            C0Qr.A0Q(str, "Failed to override config param %s", objArrA08);
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(9:9|(3:11|(3:72|13|80)(3:71|14|(1:78)(1:75))|76)(1:70)|20|66|21|23|(1:(2:26|(2:28|(3:30|31|79)(7:55|(1:59)|60|(1:62)(1:54)|63|31|79))(7:32|(1:34)|35|(0)|63|31|79))(7:38|(1:42)|43|(1:45)(0)|63|31|79))(7:46|(1:50)|51|(1:53)(0)|63|31|79)|76|7) */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x008f, code lost:
    
        r8 = 0;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:54:0x014a A[PHI: r5
      0x014a: PHI (r5v4 int) = (r5v2 int), (r5v5 int), (r5v6 int), (r5v7 int) binds: [B:52:0x013f, B:44:0x0112, B:36:0x00ec, B:61:0x016e] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<java.lang.String[]> A0B(@javax.annotation.Nullable java.lang.String r14, @javax.annotation.Nullable java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 384
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigservice.DeviceConfigDebugHelper.A0B(java.lang.String, java.lang.String):java.util.List");
    }
}
