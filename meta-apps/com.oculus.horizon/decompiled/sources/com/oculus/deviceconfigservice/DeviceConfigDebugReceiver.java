package com.oculus.deviceconfigservice;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.deviceconfigservice.DeviceConfigDebugHelper;
import com.oculus.deviceconfigservice.DeviceConfigDebugReceiver;
import com.oculus.deviceconfigservice.DeviceConfigPreferences;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass086;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.InterfaceC06560ly;
import kotlin.InterfaceC06570lz;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigDebugReceiver extends AnonymousClass086 {
    public static final String CONFIG_PARAM_FILE_NAME = "file_name";
    public static final String CONFIG_PARAM_NAME = "config_param";
    public static final String CONFIG_PARAM_OVERRIDDEN_PAYLOAD = "config_param_value";
    public static final String DC_CLEAR_OVERRIDE = "oculus.intent.action.DC_CLEAR_OVERRIDE";
    public static final String DC_DUMP = "oculus.intent.action.DC_DUMP";
    public static final String DC_EXPORT = "oculus.intent.action.DC_EXPORT";
    public static final String DC_FORCE_FETCH = "oculus.intent.action.DC_FORCE_FETCH";
    public static final String DC_FORCE_USE_DEFAULT_VALUES = "oculus.intent.action.DC_FORCE_USE_DEFAULT_VALUES";
    public static final String DC_IMPORT = "oculus.intent.action.DC_IMPORT";
    public static final String DC_OVERRIDE = "oculus.intent.action.DC_OVERRIDE";
    public static final String DC_UPDATE = "oculus.intent.action.DC_UPDATE";
    public static final String TAG = "DeviceConfigDebugReceiver";
    public static final String USE_ASYNC = "use_async";
    public static final boolean USE_ASYNC_DEFAULT_VALUE = true;
    public static final String USE_DEFAULT_VALUES = "use_default_values";

    public static class ClearOverrideAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) throws Exception {
            HashSet hashSetA03;
            DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                String[] stringArrayExtra = intent.getStringArrayExtra(DeviceConfigDebugReceiver.CONFIG_PARAM_NAME);
                if (stringArrayExtra != null) {
                    List listA02 = DeviceConfigDebugHelper.A02(context, deviceConfigDebugHelperA00, stringArrayExtra);
                    if (!listA02.isEmpty()) {
                        listA02.size();
                        DeviceConfigDebugReceiver.A00(listA02);
                        return;
                    } else {
                        String str = DeviceConfigDebugReceiver.TAG;
                        Object[] objArrA08 = AnonymousClass001.A08();
                        objArrA08[0] = Arrays.toString(stringArrayExtra);
                        C0Qr.A0Q(str, "Failed to clear overridden value for config param payload: %s", objArrA08);
                        return;
                    }
                }
                DeviceConfigDebugHelper.OverridenValuesSynchronizer overridenValuesSynchronizer = deviceConfigDebugHelperA00.mSyncedOverriddenValues;
                synchronized (overridenValuesSynchronizer) {
                    hashSetA03 = AnonymousClass001.A03();
                    hashSetA03.addAll(DeviceConfigDebugHelper.OverridenValuesSynchronizer.A00(overridenValuesSynchronizer.mOverriddenBooleanValues));
                    hashSetA03.addAll(DeviceConfigDebugHelper.OverridenValuesSynchronizer.A00(overridenValuesSynchronizer.mOverriddenDoubleValues));
                    hashSetA03.addAll(DeviceConfigDebugHelper.OverridenValuesSynchronizer.A00(overridenValuesSynchronizer.mOverriddenLongValues));
                    hashSetA03.addAll(DeviceConfigDebugHelper.OverridenValuesSynchronizer.A00(overridenValuesSynchronizer.mOverriddenStringValues));
                    overridenValuesSynchronizer.mOverriddenBooleanValues.clear();
                    overridenValuesSynchronizer.mOverriddenDoubleValues.clear();
                    overridenValuesSynchronizer.mOverriddenLongValues.clear();
                    overridenValuesSynchronizer.mOverriddenStringValues.clear();
                }
                DeviceConfigDebugHelper.A03(context, deviceConfigDebugHelperA00);
                DeviceConfigDebugHelper.A06(deviceConfigDebugHelperA00, hashSetA03);
            }
        }
    }

    public static class DumpAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) throws NumberFormatException {
            DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                String stringExtra = intent.getStringExtra(DeviceConfigDebugReceiver.CONFIG_PARAM_NAME);
                String str = null;
                if (stringExtra == null) {
                    for (String strA01 = DeviceConfigDebugHelper.A01(deviceConfigDebugHelperA00, null, null, true); strA01.length() > 4000; strA01 = strA01.substring(4000)) {
                        strA01.substring(0, 4000);
                    }
                    return;
                }
                String[] strArrSplit = stringExtra.split(":", 2);
                int length = strArrSplit.length;
                if (length == 2) {
                    stringExtra = strArrSplit[0];
                    str = strArrSplit[1];
                } else if (length != 1) {
                    C0Qr.A0Q(DeviceConfigDebugReceiver.TAG, "Unexpected config param name provided: %s. It should be in format of <config name>:<param name>", stringExtra);
                    return;
                }
                for (String strA012 = DeviceConfigDebugHelper.A01(deviceConfigDebugHelperA00, stringExtra, str, true); strA012.length() > 4000; strA012 = strA012.substring(4000)) {
                    strA012.substring(0, 4000);
                }
            }
        }
    }

    public static class ExportAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                String stringExtra = intent.getStringExtra("file_name");
                DeviceConfigDebugHelper.DumpFileSynchronizer dumpFileSynchronizer = deviceConfigDebugHelperA00.mDumpFileSynchronizer;
                if (stringExtra == null) {
                    stringExtra = DeviceConfigDebugHelper.DUMP_FILE_NAME;
                }
                dumpFileSynchronizer.A00(context, stringExtra, DeviceConfigDebugHelper.A01(deviceConfigDebugHelperA00, null, null, false), DeviceConfigDebugHelper.DUMP_FILE_VERSION_1);
            }
        }
    }

    public static class ForceFetchAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                deviceConfigDebugHelperA00.mMobileConfigAccessor.A0D();
            }
        }
    }

    public static class ForceUseDefaultValuesAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) throws Exception {
            final DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                boolean booleanExtra = intent.getBooleanExtra(DeviceConfigDebugReceiver.USE_DEFAULT_VALUES, true);
                boolean booleanExtra2 = intent.getBooleanExtra(DeviceConfigDebugReceiver.USE_ASYNC, true);
                final Runnable runnable = new Runnable() { // from class: com.oculus.deviceconfigservice.DeviceConfigDebugReceiver.ForceUseDefaultValuesAction.1
                    @Override // java.lang.Runnable
                    public final void run() {
                    }
                };
                DeviceConfigPreferences.BooleanPrefs.AUTOMATION_DISABLE_SERVER_PARAMS.set(booleanExtra);
                if (!booleanExtra2) {
                    DeviceConfigDebugHelper.A05(deviceConfigDebugHelperA00, runnable);
                } else {
                    final BroadcastReceiver.PendingResult pendingResultGoAsync = interfaceC06560ly.goAsync();
                    deviceConfigDebugHelperA00.mExecutor.execute(new Runnable() { // from class: com.oculus.deviceconfigservice.DeviceConfigDebugHelper.2
                        public final /* synthetic */ DeviceConfigDebugHelper this$0;
                        public final /* synthetic */ BroadcastReceiver.PendingResult val$pendingResult;
                        public final /* synthetic */ Runnable val$postProcessCallback;

                        public AnonymousClass2(final BroadcastReceiver.PendingResult pendingResultGoAsync2, final DeviceConfigDebugHelper deviceConfigDebugHelperA002, final Runnable runnable2) {
                            deviceConfigDebugHelper = deviceConfigDebugHelperA002;
                            runnable = runnable2;
                            pendingResult = pendingResultGoAsync2;
                        }

                        @Override // java.lang.Runnable
                        public final void run() throws Exception {
                            DeviceConfigDebugHelper.A05(deviceConfigDebugHelper, runnable);
                            pendingResult.finish();
                        }
                    });
                }
            }
        }
    }

    public static class ImportAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            String string;
            DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                String stringExtra = intent.getStringExtra("file_name");
                DeviceConfigDebugHelper.DumpFileSynchronizer dumpFileSynchronizer = deviceConfigDebugHelperA00.mDumpFileSynchronizer;
                String str = stringExtra != null ? stringExtra : DeviceConfigDebugHelper.DUMP_FILE_NAME;
                synchronized (dumpFileSynchronizer) {
                    try {
                        File fileA0C = AnonymousClass000.A0C(context.getFilesDir(), DeviceConfigDebugHelper.DEVICE_CONFIG_DEBUG_DIRECTORY);
                        fileA0C.mkdirs();
                        File fileA0C2 = AnonymousClass000.A0C(fileA0C, str);
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new FileInputStream(fileA0C2)));
                        String line = bufferedReader.readLine();
                        if (DeviceConfigDebugHelper.DUMP_FILE_VERSION_1.equals(line)) {
                            fileA0C2.getCanonicalPath();
                            StringBuilder sbA0b = AnonymousClass000.A0b();
                            String str2 = "";
                            while (true) {
                                String line2 = bufferedReader.readLine();
                                if (line2 == null) {
                                    break;
                                }
                                sbA0b.append(str2);
                                sbA0b.append(line2.replace(",", "\\,"));
                                str2 = LogCatCollector.NEWLINE;
                            }
                            string = sbA0b.toString();
                        } else {
                            C0Qr.A0Q(DeviceConfigDebugHelper.TAG, "Unknown device config dump file version to read: %s", AnonymousClass000.A1a(line));
                            string = "";
                        }
                    } catch (IOException e) {
                        C0Qr.A0I(DeviceConfigDebugHelper.TAG, "failed to read config values", e);
                        string = "";
                    }
                }
                List listA02 = DeviceConfigDebugHelper.A02(context, deviceConfigDebugHelperA00, string.split(LogCatCollector.NEWLINE));
                if (listA02.isEmpty()) {
                    C0Qr.A0R(DeviceConfigDebugHelper.TAG, "Nothing got overridden from the imported file: %s", AnonymousClass000.A1a(stringExtra));
                } else {
                    listA02.size();
                }
            }
        }
    }

    public static class OverrideAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(final Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            String strA0Q = AnonymousClass000.A0Q(this);
            final DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                final String[] stringArrayExtra = intent.getStringArrayExtra(DeviceConfigDebugReceiver.CONFIG_PARAM_OVERRIDDEN_PAYLOAD);
                if (stringArrayExtra == null) {
                    C0Qr.A0D(DeviceConfigDebugReceiver.TAG, "Missing \"config_param_value\" extra string array in the override action");
                    return;
                }
                boolean booleanExtra = intent.getBooleanExtra(DeviceConfigDebugReceiver.USE_ASYNC, true);
                final SetOverridenParamsCallback setOverridenParamsCallback = new SetOverridenParamsCallback(strA0Q, stringArrayExtra);
                if (!booleanExtra) {
                    DeviceConfigDebugHelper.A04(context, deviceConfigDebugHelperA00, setOverridenParamsCallback, stringArrayExtra);
                } else {
                    final BroadcastReceiver.PendingResult pendingResultGoAsync = interfaceC06560ly.goAsync();
                    deviceConfigDebugHelperA00.mExecutor.execute(new Runnable() { // from class: com.oculus.deviceconfigservice.DeviceConfigDebugHelper.1
                        public final /* synthetic */ DeviceConfigDebugHelper this$0;
                        public final /* synthetic */ Context val$context;
                        public final /* synthetic */ BroadcastReceiver.PendingResult val$pendingResult;
                        public final /* synthetic */ DeviceConfigDebugReceiver.SetOverridenParamsCallback val$postProcessCallback;
                        public final /* synthetic */ String[] val$setOverrideStrings;

                        public AnonymousClass1(final BroadcastReceiver.PendingResult pendingResultGoAsync2, final Context context2, final DeviceConfigDebugHelper deviceConfigDebugHelperA002, final DeviceConfigDebugReceiver.SetOverridenParamsCallback setOverridenParamsCallback2, final String[] stringArrayExtra2) {
                            deviceConfigDebugHelper = deviceConfigDebugHelperA002;
                            context = context2;
                            strArr = stringArrayExtra2;
                            setOverridenParamsCallback = setOverridenParamsCallback2;
                            pendingResult = pendingResultGoAsync2;
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            DeviceConfigDebugHelper deviceConfigDebugHelper = deviceConfigDebugHelper;
                            DeviceConfigDebugHelper.A04(context, deviceConfigDebugHelper, setOverridenParamsCallback, strArr);
                            pendingResult.finish();
                        }
                    });
                }
            }
        }
    }

    public static class SetOverridenParamsCallback {
        public final String mActionClassName;
        public final String[] mPayload;

        public SetOverridenParamsCallback(String str, String[] strArr) {
            this.mPayload = strArr;
            this.mActionClassName = str;
        }
    }

    public DeviceConfigDebugReceiver() {
        Object[] objArrCopyOf = new Object[8];
        DumpAction dumpAction = new DumpAction();
        C04550ex.A01(DC_DUMP, dumpAction);
        AnonymousClass000.A1I(objArrCopyOf, DC_DUMP, dumpAction);
        C08520qb.A1X(objArrCopyOf, DC_UPDATE, new UpdateAction());
        C08520qb.A1Y(objArrCopyOf, DC_OVERRIDE, new OverrideAction());
        ClearOverrideAction clearOverrideAction = new ClearOverrideAction();
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00 < 8 ? C08520qb.A01(7) : iA00);
        }
        C08520qb.A1Z(objArrCopyOf, DC_CLEAR_OVERRIDE, clearOverrideAction);
        ExportAction exportAction = new ExportAction();
        int length2 = objArrCopyOf.length;
        if (10 > length2) {
            int iA002 = C08520qb.A00(length2);
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002 < 10 ? C08520qb.A01(9) : iA002);
        }
        C08530qc.A1T(objArrCopyOf, DC_EXPORT, exportAction);
        ImportAction importAction = new ImportAction();
        int length3 = objArrCopyOf.length;
        if (12 > length3) {
            int iA003 = C08520qb.A00(length3);
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA003 < 12 ? C08520qb.A01(11) : iA003);
        }
        C08530qc.A1U(objArrCopyOf, DC_IMPORT, importAction);
        ForceFetchAction forceFetchAction = new ForceFetchAction();
        int length4 = objArrCopyOf.length;
        if (14 > length4) {
            int iA004 = C08520qb.A00(length4);
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA004 < 14 ? C08520qb.A01(13) : iA004);
        }
        C08530qc.A1V(objArrCopyOf, DC_FORCE_FETCH, forceFetchAction);
        ForceUseDefaultValuesAction forceUseDefaultValuesAction = new ForceUseDefaultValuesAction();
        int length5 = objArrCopyOf.length;
        if (16 > length5) {
            int iA005 = C08520qb.A00(length5);
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA005 < 16 ? C08520qb.A01(15) : iA005);
        }
        C08540qd.A1T(objArrCopyOf, DC_FORCE_USE_DEFAULT_VALUES, forceUseDefaultValuesAction);
        super(RegularImmutableMap.A00(objArrCopyOf, 8).entrySet().iterator());
        C0Qr.A00(2);
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/List<[Ljava/lang/String;>;)Ljava/lang/String; */
    public static void A00(List list) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            sbA0b.append(Arrays.toString((Object[]) it.next()));
        }
        sbA0b.toString();
    }

    public static class UpdateAction implements InterfaceC06570lz {
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        }
    }
}
