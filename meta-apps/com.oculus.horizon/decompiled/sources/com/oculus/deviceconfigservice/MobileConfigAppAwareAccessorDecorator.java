package com.oculus.deviceconfigservice;

import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ChangedPackages;
import android.content.pm.PackageManager;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.ultralight.Dependencies;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigServiceSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigservice.DeviceConfigPreferences;
import com.oculus.messenger.service.MessengerServiceProviderContract;
import com.oculus.util.constants.OculusConstants;
import java.io.File;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AbstractC08931iL;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1JP;
import kotlin.C1fc;
import kotlin.C1gC;
import kotlin.C1gk;
import kotlin.C1gr;
import kotlin.C1gu;
import kotlin.C1hJ;
import kotlin.C1hL;
import kotlin.C1iJ;
import kotlin.InterfaceC09021ic;

@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
@Dependencies({"_UL__ULSEP_com_facebook_mobileconfigservice_mobileconfigaccessor_MobileConfigAccessor_ULSEP_BINDING_ID", "_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_mobileconfig_factory_MobileConfig_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_tigon_oktigon_OkTigonService_ULSEP_BINDING_ID"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigAppAwareAccessorDecorator extends AbstractC08931iL<DeviceConfigDecoratorParameters> {
    public static final int CONFIGS_UPDATE_RETRY_COUNT = 3;
    public static final int CONFIGS_UPDATE_RETRY_INTERVAL_N_SECONDS = 10;
    public static final int CONFIGS_UPDATE_RETRY_TIMEOUT_MS = 10000;
    public static final long MS_IN_ONE_MINUTE = 60000;
    public static final long MS_IN_ONE_SECOND = 1000;
    public static final String PARAM_PATH_KEY = "com.oculus.deviceconfig.PARAMS_MAP_PATH";
    public static final String PERMISSION_PUSH_TO_CLIENT = "com.oculus.permission.DEVICE_CONFIG_PUSH_TO_CLIENT";
    public static final long SYNC_JOB_EVERY_N_MINUTES = 1;
    public static final String TAG = "MobileConfigAppAwareAccessorDecorator";
    public static final long UPDATE_MOBILE_CONFIGS_EVERY_N_MINUTES = 60;
    public static final long UPDATE_MOBILE_CONFIGS_EVERY_N_MS = 3600000;
    public static final String VALUE_SOURCE_CACHE = "DC_CACHE";
    public static final String VALUE_SOURCE_OVERRIDE = "DC_OVERRIDE";
    public static volatile MobileConfigAppAwareAccessorDecorator _UL__ULSEP_com_oculus_deviceconfigservice_MobileConfigAppAwareAccessorDecorator_ULSEP_INSTANCE = null;
    public static final boolean mDebugLatency = false;
    public static boolean sAddScheduledTasks = true;
    public static ScheduledExecutorService sExecutor;
    public static volatile long sLastMobileConfigUpdate;
    public static volatile int sLastSequenceNumber;
    public C0Tp _UL_mInjectionContext;
    public final C1gr mAccessor;
    public final Context mContext;
    public boolean mIsInAutomation;
    public final OkTigonService mOkTigonService;
    public static final boolean mDebugLog = DeviceConfigPreferences.BooleanPrefs.DEVICECONFIG_SERVICE_ENABLE_DEBUG_LOG.get();
    public static final boolean mVerboseLog = DeviceConfigPreferences.BooleanPrefs.DEVICECONFIG_SERVICE_ENABLE_VERBOSE_LOG.get();
    public static final boolean TRACE_FLAG = DeviceConfigPreferences.BooleanPrefs.DEVICECONFIG_SERVICE_ENABLE_TRACE_FLAG.get();
    public static final int valueColumnIndex = C1hL.VALUE.ordinal();
    public static final int configParamNameColumnIndex = C1hL.CONFIG_PARAM_NAME.ordinal();
    public static final int typeColumnIndex = C1hL.TYPE.ordinal();
    public static final int valueSourceColumnIndex = C1hL.SOURCE.ordinal();
    public static final int loggingIdColumnIndex = C1hL.LOGGING_ID.ordinal();
    public static final int isSessionlessColumnIndex = C1hL.IS_SESSIONLESS.ordinal();
    public static final int defaultValueColumnIndex = C1hL.DEFAULT_VALUE.ordinal();
    public static final Set<String> sAllowedAppPrefixes = new HashSet<String>() { // from class: com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator.1
        {
            add("com.oculus.");
            add("com.facebook.");
            add("oculus.");
        }
    };
    public static final Set<C1JP> SUPPORTED_UNIVERSE_TYPES = new HashSet<C1JP>() { // from class: com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator.2
        {
            add(C1JP.Oculus);
            add(C1JP.FRL);
        }
    };
    public final RequestConfigsUpdateJobSynchronizer mSyncedRequestConfigsUpdateJob = new RequestConfigsUpdateJobSynchronizer();
    public final CurrentValuesSynchronizer mSyncedCurrentValues = new CurrentValuesSynchronizer();
    public final CachedAppInfosSynchronizer mSyncedCachedAppInfos = new CachedAppInfosSynchronizer();

    public static class AppInfo {
        public Set<String> AssociatedConfigs = AnonymousClass001.A03();
        public final String PackageName;
        public final int Pid;
        public final String ProcessName;

        public final String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("AppInfo(PackageName=");
            sbA0f.append(this.PackageName);
            sbA0f.append(" ProcessName=");
            sbA0f.append(this.ProcessName);
            sbA0f.append(" Pid=");
            return C08530qc.A0n(sbA0f, this.Pid);
        }

        public AppInfo(String str, String str2, int i) {
            this.PackageName = str;
            this.ProcessName = str2;
            this.Pid = i;
        }
    }

    public static class CachedAppInfosSynchronizer {
        public final Map<String, AppInfo> mCachedAppInfosByName = AnonymousClass000.A0l();
        public final Map<Integer, AppInfo> mCachedAppInfosByPid = AnonymousClass000.A0l();

        /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator$CachedAppInfosSynchronizer) */
        public static final synchronized void A00(CachedAppInfosSynchronizer cachedAppInfosSynchronizer) {
            synchronized (cachedAppInfosSynchronizer) {
                Iterator itA0s = C08520qb.A0s(cachedAppInfosSynchronizer.mCachedAppInfosByName);
                while (itA0s.hasNext()) {
                    itA0s.next();
                }
            }
        }

        @Nullable
        public final synchronized AppInfo A01(int i) {
            return this.mCachedAppInfosByPid.get(Integer.valueOf(i));
        }
    }

    public class ConfigsUpdateJob implements Runnable {
        public final int mRetryCount;
        public volatile boolean mStopJob;
        public final RequestUpdateKind mUpdateKind;
        public final /* synthetic */ MobileConfigAppAwareAccessorDecorator this$0;

        public ConfigsUpdateJob(RequestUpdateKind requestUpdateKind, MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, int i) {
            this.this$0 = mobileConfigAppAwareAccessorDecorator;
            this.mRetryCount = i;
            this.mUpdateKind = requestUpdateKind;
        }

        @Override // java.lang.Runnable
        public final void run() {
            if (this.mStopJob) {
                return;
            }
            try {
                MobileConfigAppAwareAccessorDecorator.A04(this.mUpdateKind, this.this$0, this.mRetryCount);
            } catch (Exception e) {
                C0Qr.A0I(MobileConfigAppAwareAccessorDecorator.TAG, "Exception while trying to request configs update", e);
            }
        }
    }

    public class CurrentValuesSynchronizer {
        public final Map<String, ValueInfo<Boolean>> mCurrentBooleanValues = AnonymousClass000.A0l();
        public final Map<String, ValueInfo<Double>> mCurrentDoubleValues = AnonymousClass000.A0l();
        public final Map<String, ValueInfo<Long>> mCurrentLongValues = AnonymousClass000.A0l();
        public final Map<String, ValueInfo<String>> mCurrentStringValues = AnonymousClass000.A0l();

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/1JP;)Lcom/oculus/deviceconfigservice/MobileConfigAppAwareAccessorDecorator$ValueInfo<Ljava/lang/Boolean;>; */
        public final synchronized ValueInfo A01(C1JP c1jp, String str) {
            ValueInfo<Boolean> valueInfo;
            String strA00 = A00(c1jp, str);
            valueInfo = this.mCurrentBooleanValues.get(strA00);
            if (valueInfo == null) {
                valueInfo = new ValueInfo<>();
                this.mCurrentBooleanValues.put(strA00, valueInfo);
            }
            return valueInfo;
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/1JP;)Lcom/oculus/deviceconfigservice/MobileConfigAppAwareAccessorDecorator$ValueInfo<Ljava/lang/Double;>; */
        public final synchronized ValueInfo A02(C1JP c1jp, String str) {
            ValueInfo<Double> valueInfo;
            String strA00 = A00(c1jp, str);
            valueInfo = this.mCurrentDoubleValues.get(strA00);
            if (valueInfo == null) {
                valueInfo = new ValueInfo<>();
                this.mCurrentDoubleValues.put(strA00, valueInfo);
            }
            return valueInfo;
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/1JP;)Lcom/oculus/deviceconfigservice/MobileConfigAppAwareAccessorDecorator$ValueInfo<Ljava/lang/Long;>; */
        public final synchronized ValueInfo A03(C1JP c1jp, String str) {
            ValueInfo<Long> valueInfo;
            String strA00 = A00(c1jp, str);
            valueInfo = this.mCurrentLongValues.get(strA00);
            if (valueInfo == null) {
                valueInfo = new ValueInfo<>();
                this.mCurrentLongValues.put(strA00, valueInfo);
            }
            return valueInfo;
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/1JP;)Lcom/oculus/deviceconfigservice/MobileConfigAppAwareAccessorDecorator$ValueInfo<Ljava/lang/String;>; */
        public final synchronized ValueInfo A04(C1JP c1jp, String str) {
            ValueInfo<String> valueInfo;
            String strA00 = A00(c1jp, str);
            valueInfo = this.mCurrentStringValues.get(strA00);
            if (valueInfo == null) {
                valueInfo = new ValueInfo<>();
                this.mCurrentStringValues.put(strA00, valueInfo);
            }
            return valueInfo;
        }

        @Nullable
        public final synchronized Object A05(ValueInfo valueInfo, int i) {
            Type type;
            if (!valueInfo.AssociatedPids.isEmpty()) {
                Set<Integer> set = valueInfo.AssociatedPids;
                Integer numValueOf = Integer.valueOf(i);
                if (set.contains(numValueOf)) {
                    type = valueInfo.Value;
                } else {
                    Set<Integer> set2 = valueInfo.AssociatedPids;
                    if (MobileConfigAppAwareAccessorDecorator.mVerboseLog) {
                        set2.toString();
                    }
                    boolean z = set2.size() >= 2 ? true : !set2.contains(numValueOf);
                    valueInfo.AssociatedPids.add(numValueOf);
                    if (z) {
                        type = valueInfo.Value;
                    }
                }
                return type;
            }
            return null;
        }

        public CurrentValuesSynchronizer() {
        }

        private String A00(C1JP c1jp, String str) {
            if (!MobileConfigAppAwareAccessorDecorator.SUPPORTED_UNIVERSE_TYPES.contains(c1jp)) {
                DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(MobileConfigAppAwareAccessorDecorator.this.mContext);
                deviceConfigClientEventA0Q.A0G(str);
                deviceConfigClientEventA0Q.A09(DeviceConfigServiceSubEvent.INVALID_UNIVERSE_TYPE);
                deviceConfigClientEventA0Q.A07(c1jp);
                deviceConfigClientEventA0Q.A00();
                if (DeviceConfigTelemetryLogger.sDebugLogs) {
                    String str2 = DeviceConfigTelemetryLogger.TAG;
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    C08530qc.A1S(objArrA1Z, c1jp.name(), str);
                    C0Qr.A0Q(str2, "Did not receive a UniverseType compatible with DeviceConfig. Received UniverseType: %s.\nParamName: %s", objArrA1Z);
                }
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(c1jp.getValue());
            sbA0b.append("|");
            return AnonymousClass000.A0U(str, sbA0b);
        }
    }

    public class GlobalChangeListener implements MobileConfigCxxChangeListener {
        public GlobalChangeListener() {
        }

        @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
        public final synchronized void onConfigChanged(String[] strArr) {
            HashSet<String> hashSet;
            HashSet hashSetA03;
            HashSet hashSet2;
            String string;
            String str;
            int i;
            String str2;
            MobileConfigAppAwareAccessorDecorator.A06(MobileConfigAppAwareAccessorDecorator.this, "GlobalChangeListener start", new Object[0]);
            MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator = MobileConfigAppAwareAccessorDecorator.this;
            DeviceConfigDebugHelper deviceConfigDebugHelperA00 = DeviceConfigDebugHelper.A00();
            if (deviceConfigDebugHelperA00 != null) {
                mobileConfigAppAwareAccessorDecorator.mIsInAutomation = DeviceConfigPreferences.BooleanPrefs.DEVICECONFIG_IN_AUTOMATION.get();
            }
            if (mobileConfigAppAwareAccessorDecorator.mIsInAutomation) {
                MobileConfigAppAwareAccessorDecorator.A06(mobileConfigAppAwareAccessorDecorator, "In automation mode: Will push changes to all affected packages", new Object[0]);
            }
            Object[] objArr = new Object[1];
            AnonymousClass000.A1G(objArr, strArr.length, 0);
            MobileConfigAppAwareAccessorDecorator.A06(mobileConfigAppAwareAccessorDecorator, "Received update for %s configs.", objArr);
            C1iJ c1iJ = mobileConfigAppAwareAccessorDecorator.mAccessor.A04;
            synchronized (c1iJ) {
                try {
                    hashSet = new HashSet(c1iJ.A00);
                } catch (Throwable th) {
                    throw th;
                }
            }
            CachedAppInfosSynchronizer cachedAppInfosSynchronizer = mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos;
            synchronized (cachedAppInfosSynchronizer) {
                try {
                    hashSetA03 = AnonymousClass001.A03();
                    Iterator itA0s = C08520qb.A0s(cachedAppInfosSynchronizer.mCachedAppInfosByPid);
                    while (itA0s.hasNext()) {
                        hashSetA03.add(((AppInfo) itA0s.next()).PackageName);
                    }
                } catch (Throwable th2) {
                    throw th2;
                }
            }
            C1iJ c1iJ2 = mobileConfigAppAwareAccessorDecorator.mAccessor.A04;
            synchronized (c1iJ2) {
                hashSet2 = new HashSet(c1iJ2.A00);
            }
            hashSet2.removeAll(hashSetA03);
            HashSet hashSet3 = new HashSet(Arrays.asList(strArr));
            HashSet hashSetA032 = AnonymousClass001.A03();
            for (String str3 : hashSet) {
                C1gu c1gu = new C1gu();
                try {
                    String strA00 = C1hJ.A00(C08520qb.A0A(mobileConfigAppAwareAccessorDecorator.mAccessor.A07.mContextLazy).getFilesDir(), OculusConstants.ACCOUNTS_CENTER_PACKAGE.equals(str3) ? "frl_params" : "params_maps", str3);
                    if (strA00.contains("_v4_u")) {
                        string = strA00;
                    } else {
                        File fileA0D = AnonymousClass000.A0D(strA00);
                        string = (fileA0D.isDirectory() ? AnonymousClass000.A0C(fileA0D, "params_map_v4_u0.txt") : new File(fileA0D.getParent(), "params_map_v4_u0.txt")).toString();
                    }
                    if (AnonymousClass000.A0D(string).exists()) {
                        c1gu.A04 = true;
                        c1gu.A00 = 2;
                        c1gu.A00(string);
                    } else {
                        c1gu.A00(strA00);
                    }
                    if (c1gu.A02.A01.isEmpty()) {
                        C0Qr.A0R(MobileConfigAppAwareAccessorDecorator.TAG, "Failed to parse a valid params map from package: %s", str3);
                    } else {
                        List<C1gC> list = c1gu.A02.A01;
                        Iterator<C1gC> it = list.iterator();
                        boolean zContains = false;
                        while (it.hasNext()) {
                            zContains |= hashSet3.contains(it.next().A00);
                        }
                        if (zContains) {
                            hashSetA032.add(str3);
                            if (hashSet2.contains(str3)) {
                                str = "inactive";
                            } else if (mobileConfigAppAwareAccessorDecorator.mIsInAutomation) {
                                str = MessengerServiceProviderContract.Status.COLUMN_ACTIVE;
                            }
                            boolean z = mobileConfigAppAwareAccessorDecorator.mIsInAutomation;
                            String strA02 = C003303x.A02(str, z ? " + automation" : "");
                            String str4 = c1gu.A02.A00;
                            Object[] objArrA1b = AnonymousClass000.A1b(strA02, str3, 3);
                            AnonymousClass000.A1G(objArrA1b, list.size(), 2);
                            MobileConfigAppAwareAccessorDecorator.A06(mobileConfigAppAwareAccessorDecorator, "Push updates to client (%s): %s (%s config params)", objArrA1b);
                            String str5 = str3;
                            if (str3 == null) {
                                str5 = "UNKNOWN_PACKAGE_NAME";
                            }
                            DeviceConfigDecoratorParameters deviceConfigDecoratorParameters = new DeviceConfigDecoratorParameters(str5, "UNKNOWN_PROCESS_NAME", "UNKNOWN_CLIENT_VERSION", "UNKNOWN_CLIENT_VERSION", "UNKNOWN_SESSION_ID", 0);
                            String[] strArr2 = new String[list.size()];
                            int i2 = 0;
                            for (C1gC c1gC : list) {
                                strArr2[i2] = C003303x.A09(c1gC.A00, ":", c1gC.A01);
                                i2++;
                            }
                            List<String[]> listA01 = MobileConfigAppAwareAccessorDecorator.A01(deviceConfigDecoratorParameters, mobileConfigAppAwareAccessorDecorator, strArr2);
                            StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
                            storageInternalRepresentation.ParamsMapVersion = str4;
                            for (String[] strArr3 : listA01) {
                                String str6 = strArr3[MobileConfigAppAwareAccessorDecorator.configParamNameColumnIndex];
                                String str7 = strArr3[MobileConfigAppAwareAccessorDecorator.typeColumnIndex];
                                String str8 = strArr3[MobileConfigAppAwareAccessorDecorator.valueColumnIndex];
                                String str9 = strArr3[MobileConfigAppAwareAccessorDecorator.loggingIdColumnIndex];
                                boolean z2 = Boolean.parseBoolean(strArr3[MobileConfigAppAwareAccessorDecorator.isSessionlessColumnIndex]);
                                try {
                                    i = Integer.parseInt(str7);
                                } catch (NumberFormatException unused) {
                                    C0Qr.A0Q(MobileConfigAppAwareAccessorDecorator.TAG, "Unrecognized type '%s' for config param '%s'.", str7, C003303x.A09(deviceConfigDecoratorParameters.A00().name(), "|", str6));
                                }
                                if (i == 1) {
                                    str2 = Constants.BOOLEAN_TYPE_JSON_VALUE;
                                } else if (i == 2) {
                                    str2 = "long";
                                } else if (i == 3) {
                                    str2 = "string";
                                } else if (i != 4) {
                                    C0Qr.A0Q(MobileConfigAppAwareAccessorDecorator.TAG, "Unrecognized type '%s' for config param '%s'.", str7, C003303x.A09(deviceConfigDecoratorParameters.A00().name(), "|", str6));
                                } else {
                                    str2 = "double";
                                }
                                storageInternalRepresentation.Params.add(new StorageParam(str6, str2, str8, str9, z2));
                            }
                            Intent intentA0B = C08540qd.A0B();
                            long jCurrentTimeMillis = System.currentTimeMillis();
                            intentA0B.setAction(Constants.DC_SET_CLIENT_VALUES_ACTION);
                            intentA0B.putExtra(Constants.INTENT_EXTRA_INTERNAL_REPRESENTATION, storageInternalRepresentation);
                            if (z) {
                                intentA0B.putExtra(Constants.INTENT_EXTRA_IS_IN_AUTOMATION, true);
                            }
                            intentA0B.putExtra("id", jCurrentTimeMillis);
                            intentA0B.setPackage(str3);
                            intentA0B.setFlags(32);
                            mobileConfigAppAwareAccessorDecorator.mContext.sendBroadcast(intentA0B, MobileConfigAppAwareAccessorDecorator.PERMISSION_PUSH_TO_CLIENT);
                            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(mobileConfigAppAwareAccessorDecorator.mContext, 1.0f);
                            deviceConfigClientEvent.A09(DeviceConfigServiceSubEvent.PUSH_CONFIGS_TO_CLIENTS);
                            deviceConfigClientEvent.A06(jCurrentTimeMillis);
                            deviceConfigClientEvent.A0I(str3);
                            deviceConfigClientEvent.A0N(z);
                            deviceConfigClientEvent.A00();
                        }
                    }
                } catch (RuntimeException e) {
                    C0Qr.A0Q(MobileConfigAppAwareAccessorDecorator.TAG, "Failed to parse a valid params map from package: %s", AnonymousClass000.A1b(str3, e, 2));
                }
            }
            MobileConfigAppAwareAccessorDecorator.A06(mobileConfigAppAwareAccessorDecorator, "Affected packages: %s. Inactive packages: %s", AnonymousClass000.A1b(hashSetA032, hashSet2, 2));
            if (mobileConfigAppAwareAccessorDecorator.mIsInAutomation && deviceConfigDebugHelperA00 != null && !hashSetA032.isEmpty()) {
                MobileConfigAppAwareAccessorDecorator.A06(mobileConfigAppAwareAccessorDecorator, "In automation mode: Will dump affected packages to disk", new Object[0]);
                Context context = mobileConfigAppAwareAccessorDecorator.mContext;
                hashSetA032.toString();
                StringBuilder sbA0b = AnonymousClass000.A0b();
                Iterator it2 = hashSetA032.iterator();
                String str10 = "";
                while (it2.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it2);
                    sbA0b.append(str10);
                    sbA0b.append(strA0Z);
                    str10 = LogCatCollector.NEWLINE;
                }
                deviceConfigDebugHelperA00.mDumpFileSynchronizer.A00(context, DeviceConfigDebugHelper.PACKAGE_NAMES_WITH_CHANGED_CONFIGS_FILE, sbA0b.toString(), DeviceConfigDebugHelper.DUMP_PACKAGE_FILE_VERSION_1);
            }
            MobileConfigAppAwareAccessorDecorator.A06(MobileConfigAppAwareAccessorDecorator.this, "GlobalChangeListener end", new Object[0]);
        }
    }

    public class InternalChangeListener implements MobileConfigCxxChangeListener {
        @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
        public final synchronized void onConfigChanged(String[] strArr) {
            MobileConfigAppAwareAccessorDecorator.A06(MobileConfigAppAwareAccessorDecorator.this, "InternalChangeListener start", C08540qd.A1Z());
            MobileConfigAppAwareAccessorDecorator.this.mAccessor.A0F(new C1fc(C1JP.Oculus, "deviceconfig.early_access"), null, "v2,9c6db6657d58bf29351bda49a874bf50,3\n*android_mobileconfig_e2e_test_1,,589c\nbool_param,\ndouble_param,,10\nint_param,,8\nstring_param,,c\n*android_mobileconfig_e2e_test_2,,589d\nbool_param,\ndouble_param,,10\nint_param,,8\nstring_param,,c\n*android_mobileconfig_e2e_test_3,,589e\nbool_param,\ndouble_param,,10\nint_param,,8\nstring_param,,c\nEND\n".getBytes(), null, null);
        }

        public InternalChangeListener() {
        }
    }

    public class MobileConfigDeviceConfigTelemetryLogger implements InterfaceC09021ic {
        public MobileConfigDeviceConfigTelemetryLogger() {
        }

        @Override // kotlin.InterfaceC09021ic
        public final void A4h(long j, long j2) {
            DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(MobileConfigAppAwareAccessorDecorator.this.mContext);
            StringBuilder sbA0f = AnonymousClass000.A0f("ErrorCode: ");
            sbA0f.append(j);
            sbA0f.append(" SessionlessErrorCode: ");
            sbA0f.append(j2);
            String string = sbA0f.toString();
            deviceConfigClientEventA0Q.A0C(string);
            deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.ERROR_RE_INIT_MOBILE_CONFIG);
            deviceConfigClientEventA0Q.A00();
            C0Qr.A0D(DeviceConfigTelemetryLogger.TAG, string);
        }
    }

    public class RequestConfigsUpdateJobSynchronizer {

        @Nullable
        public ConfigsUpdateJob mRequestConfigsUpdateJob;

        public RequestConfigsUpdateJobSynchronizer() {
        }
    }

    public enum RequestUpdateKind {
        NONE,
        SESSIONLESS_ONLY,
        SESSIONBASED_ONLY,
        SESSIONLESS_AND_SESSIONBASED
    }

    public static class ValueInfo<Type> {
        public Set<Integer> AssociatedPids = AnonymousClass001.A03();

        @Nullable
        public Type Value;
    }

    /* renamed from: com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator$5, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass5 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource;

        static {
            int[] iArr = new int[C1gk.values().length];
            $SwitchMap$com$facebook$mobileconfig$factory$MobileConfigValueSource = iArr;
            try {
                iArr[C1gk.DEFAULT__INVALID_CONFIG_PARAM_NAME.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[C1gk.DEFAULT__NO_DATA_ON_DISK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[C1gk.UNKNOWN.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Nullable
    public static Object A00(DeviceConfigDecoratorParameters deviceConfigDecoratorParameters, ValueInfo valueInfo, @Nullable MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, Object obj, String str) {
        AppInfo appInfo;
        String str2 = deviceConfigDecoratorParameters.mCallingPackage;
        CachedAppInfosSynchronizer cachedAppInfosSynchronizer = mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos;
        synchronized (cachedAppInfosSynchronizer) {
            appInfo = cachedAppInfosSynchronizer.mCachedAppInfosByName.get(C003303x.A09(str2, "/", "UNKNOWN_PROCESS_NAME"));
        }
        if (appInfo != null) {
            int i = appInfo.Pid;
            int i2 = deviceConfigDecoratorParameters.mCallingPid;
            if (i != i2) {
                A02(deviceConfigDecoratorParameters.A00(), mobileConfigAppAwareAccessorDecorator, str2, "UNKNOWN_PROCESS_NAME", i2);
            }
        }
        int i3 = deviceConfigDecoratorParameters.mCallingPid;
        AppInfo appInfoA01 = mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos.A01(i3);
        if (appInfoA01 == null) {
            Object[] objArrA1a = C08540qd.A1a();
            objArrA1a[0] = C003303x.A09(deviceConfigDecoratorParameters.A00().name(), "|", str);
            objArrA1a[1] = deviceConfigDecoratorParameters.mCallingPackage;
            AnonymousClass000.A1G(objArrA1a, i3, 2);
            C0Qr.A0Q(TAG, "Retrieved config param %s by unknown process %s (pid %s)", objArrA1a);
        } else {
            appInfoA01.AssociatedConfigs.add(str);
        }
        return obj == null ? mobileConfigAppAwareAccessorDecorator.mSyncedCurrentValues.A05(valueInfo, deviceConfigDecoratorParameters.mCallingPid) : obj;
    }

    /* JADX WARN: Removed duplicated region for block: B:96:0x0142 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0038 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List A01(com.oculus.deviceconfigservice.DeviceConfigDecoratorParameters r18, com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator r19, java.lang.String[] r20) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 424
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator.A01(com.oculus.deviceconfigservice.DeviceConfigDecoratorParameters, com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator, java.lang.String[]):java.util.List");
    }

    public static void A02(C1JP c1jp, MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, String str, String str2, int i) {
        AppInfo appInfo;
        CachedAppInfosSynchronizer cachedAppInfosSynchronizer = mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos;
        synchronized (cachedAppInfosSynchronizer) {
            appInfo = cachedAppInfosSynchronizer.mCachedAppInfosByName.get(C003303x.A09(str, "/", str2));
        }
        if (appInfo != null) {
            int i2 = appInfo.Pid;
            if (i2 == i) {
                return;
            }
            Iterator<String> it = appInfo.AssociatedConfigs.iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                if (!A08(mobileConfigAppAwareAccessorDecorator.mSyncedCurrentValues.A01(c1jp, strA0Z), i2) && !A08(mobileConfigAppAwareAccessorDecorator.mSyncedCurrentValues.A02(c1jp, strA0Z), i2) && !A08(mobileConfigAppAwareAccessorDecorator.mSyncedCurrentValues.A03(c1jp, strA0Z), i2) && !A08(mobileConfigAppAwareAccessorDecorator.mSyncedCurrentValues.A04(c1jp, strA0Z), i2)) {
                    Object[] objArrA1a = C08540qd.A1a();
                    objArrA1a[0] = C003303x.A09(c1jp.name(), "|", strA0Z);
                    objArrA1a[1] = appInfo.ProcessName;
                    AnonymousClass000.A1G(objArrA1a, i2, 2);
                    C0Qr.A0Q(TAG, "Could not remove config param %s previously used by %s (pid %s)", objArrA1a);
                }
            }
            CachedAppInfosSynchronizer cachedAppInfosSynchronizer2 = mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos;
            synchronized (cachedAppInfosSynchronizer2) {
                cachedAppInfosSynchronizer2.mCachedAppInfosByName.remove(C003303x.A09(appInfo.PackageName, "/", appInfo.ProcessName));
                cachedAppInfosSynchronizer2.mCachedAppInfosByPid.remove(Integer.valueOf(appInfo.Pid));
                if (mVerboseLog) {
                    CachedAppInfosSynchronizer.A00(cachedAppInfosSynchronizer2);
                }
            }
        }
        AppInfo appInfo2 = new AppInfo(str, str2, i);
        CachedAppInfosSynchronizer cachedAppInfosSynchronizer3 = mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos;
        synchronized (cachedAppInfosSynchronizer3) {
            cachedAppInfosSynchronizer3.mCachedAppInfosByName.put(C003303x.A09(appInfo2.PackageName, "/", appInfo2.ProcessName), appInfo2);
            C08530qc.A1L(appInfo2, cachedAppInfosSynchronizer3.mCachedAppInfosByPid, appInfo2.Pid);
            if (mVerboseLog) {
                CachedAppInfosSynchronizer.A00(cachedAppInfosSynchronizer3);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Lcom/oculus/deviceconfigservice/DeviceConfigDecoratorParameters;Lcom/oculus/deviceconfigservice/MobileConfigAppAwareAccessorDecorator$ValueInfo<TType;>;Ljava/lang/String;TType;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public static void A03(DeviceConfigDecoratorParameters deviceConfigDecoratorParameters, ValueInfo valueInfo, MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, Object obj) {
        int i = deviceConfigDecoratorParameters.mCallingPid;
        if (mVerboseLog) {
            mobileConfigAppAwareAccessorDecorator.mSyncedCachedAppInfos.A01(i);
        }
        HashSet hashSetA03 = AnonymousClass001.A03();
        hashSetA03.add(Integer.valueOf(i));
        if (!valueInfo.AssociatedPids.isEmpty()) {
            obj.equals(valueInfo.Value);
        }
        synchronized (mobileConfigAppAwareAccessorDecorator.mSyncedCurrentValues) {
            valueInfo.Value = obj;
            valueInfo.AssociatedPids = hashSetA03;
        }
    }

    public static void A04(RequestUpdateKind requestUpdateKind, MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, int i) {
        boolean zA0I;
        boolean zA0H;
        int i2 = 3 - i;
        int i3 = (i2 + 1) * 10000;
        long jCurrentTimeMillis = System.currentTimeMillis();
        if (requestUpdateKind == RequestUpdateKind.SESSIONLESS_ONLY || requestUpdateKind == RequestUpdateKind.SESSIONLESS_AND_SESSIONBASED) {
            zA0I = mobileConfigAppAwareAccessorDecorator.mAccessor.A0I(i3);
            Context context = mobileConfigAppAwareAccessorDecorator.mContext;
            long jA09 = C08540qd.A09(jCurrentTimeMillis);
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateDebug);
            deviceConfigClientEvent.A09(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONLESS);
            deviceConfigClientEvent.A0O(zA0I);
            deviceConfigClientEvent.A03(jA09);
            deviceConfigClientEvent.A01(i2);
            deviceConfigClientEvent.A00();
            if (!zA0I) {
                String str = DeviceConfigTelemetryLogger.TAG;
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                AnonymousClass000.A1G(objArrA1Z, i2, 0);
                AnonymousClass000.A1H(objArrA1Z, 1, jA09);
                C0Qr.A0R(str, "Mobile Config fetch sessionless config has failed on %s retry in %s ms", objArrA1Z);
            }
        } else {
            zA0I = true;
        }
        long jCurrentTimeMillis2 = System.currentTimeMillis();
        if (requestUpdateKind == RequestUpdateKind.SESSIONBASED_ONLY || requestUpdateKind == RequestUpdateKind.SESSIONLESS_AND_SESSIONBASED) {
            zA0H = mobileConfigAppAwareAccessorDecorator.mAccessor.A0H(i3);
            Context context2 = mobileConfigAppAwareAccessorDecorator.mContext;
            long jA092 = C08540qd.A09(jCurrentTimeMillis2);
            DeviceConfigClientEvent deviceConfigClientEvent2 = new DeviceConfigClientEvent(context2, DeviceConfigTelemetryLogger.sLoggingRateDebug);
            deviceConfigClientEvent2.A09(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONBASED);
            deviceConfigClientEvent2.A0O(zA0H);
            deviceConfigClientEvent2.A03(jA092);
            deviceConfigClientEvent2.A01(i2);
            deviceConfigClientEvent2.A00();
            if (!zA0H) {
                String str2 = DeviceConfigTelemetryLogger.TAG;
                Object[] objArrA1Z2 = AnonymousClass000.A1Z();
                AnonymousClass000.A1G(objArrA1Z2, i2, 0);
                AnonymousClass000.A1H(objArrA1Z2, 1, jA092);
                C0Qr.A0R(str2, "Mobile Config fetch sessionbased config has failed on %s retry in %s ms", objArrA1Z2);
            }
        } else {
            zA0H = true;
        }
        RequestConfigsUpdateJobSynchronizer requestConfigsUpdateJobSynchronizer = mobileConfigAppAwareAccessorDecorator.mSyncedRequestConfigsUpdateJob;
        synchronized (requestConfigsUpdateJobSynchronizer) {
            ConfigsUpdateJob configsUpdateJob = requestConfigsUpdateJobSynchronizer.mRequestConfigsUpdateJob;
            if (configsUpdateJob != null) {
                configsUpdateJob.mStopJob = true;
                requestConfigsUpdateJobSynchronizer.mRequestConfigsUpdateJob = null;
            }
        }
        if (zA0I && zA0H) {
            sLastMobileConfigUpdate = System.currentTimeMillis();
            DeviceConfigClientEvent deviceConfigClientEvent3 = new DeviceConfigClientEvent(mobileConfigAppAwareAccessorDecorator.mContext, DeviceConfigTelemetryLogger.sLoggingRateSuccess);
            deviceConfigClientEvent3.A09(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SUCCESS);
            deviceConfigClientEvent3.A01(i2);
            deviceConfigClientEvent3.A00();
            return;
        }
        if (i <= 0) {
            DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(mobileConfigAppAwareAccessorDecorator.mContext);
            deviceConfigClientEventA0Q.A09(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_FAILURE);
            deviceConfigClientEventA0Q.A01(3);
            deviceConfigClientEventA0Q.A00();
            C0Qr.A0D(DeviceConfigTelemetryLogger.TAG, "Mobile Config fetch has failed");
            return;
        }
        if (!zA0I) {
            Object[] objArr = new Object[2];
            AnonymousClass000.A1G(objArr, i, 0);
            AnonymousClass000.A1G(objArr, i3 + 10000, 1);
            C0Qr.A0R(TAG, "Failed to update sessionless configs. Will retry for %d more times with %s ms timeout", objArr);
        }
        if (!zA0H) {
            Object[] objArr2 = new Object[2];
            AnonymousClass000.A1G(objArr2, i, 0);
            AnonymousClass000.A1G(objArr2, i3 + 10000, 1);
            C0Qr.A0R(TAG, "Failed to update sessionbased configs. Will retry for %d more times with %s ms timeout", objArr2);
        }
        RequestUpdateKind requestUpdateKind2 = RequestUpdateKind.NONE;
        if (!zA0I) {
            requestUpdateKind2 = !zA0H ? RequestUpdateKind.SESSIONLESS_AND_SESSIONBASED : RequestUpdateKind.SESSIONLESS_ONLY;
        } else if (!zA0H) {
            requestUpdateKind2 = RequestUpdateKind.SESSIONBASED_ONLY;
        }
        RequestConfigsUpdateJobSynchronizer requestConfigsUpdateJobSynchronizer2 = mobileConfigAppAwareAccessorDecorator.mSyncedRequestConfigsUpdateJob;
        int i4 = i - 1;
        synchronized (requestConfigsUpdateJobSynchronizer2) {
            if (requestConfigsUpdateJobSynchronizer2.mRequestConfigsUpdateJob == null) {
                ConfigsUpdateJob configsUpdateJob2 = new ConfigsUpdateJob(requestUpdateKind2, MobileConfigAppAwareAccessorDecorator.this, i4);
                requestConfigsUpdateJobSynchronizer2.mRequestConfigsUpdateJob = configsUpdateJob2;
                sExecutor.schedule(configsUpdateJob2, 10L, TimeUnit.SECONDS);
            }
        }
    }

    public static void A05(MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator) {
        PackageManager packageManager = mobileConfigAppAwareAccessorDecorator.mContext.getPackageManager();
        if (packageManager == null) {
            C0Qr.A0D(TAG, "No package manager found.");
            return;
        }
        ChangedPackages changedPackages = packageManager.getChangedPackages(sLastSequenceNumber);
        if (changedPackages != null) {
            if (A09(mobileConfigAppAwareAccessorDecorator)) {
                A04(RequestUpdateKind.SESSIONLESS_AND_SESSIONBASED, mobileConfigAppAwareAccessorDecorator, 3);
            }
            sLastSequenceNumber = changedPackages.getSequenceNumber();
        }
    }

    public static void A06(MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, String str, Object... objArr) {
        if (mobileConfigAppAwareAccessorDecorator.mIsInAutomation) {
            C0Qr.A0R(TAG, str, objArr);
        }
    }

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(ILcom/oculus/deviceconfigservice/MobileConfigAppAwareAccessorDecorator$ValueInfo<TType;>;)Z */
    public static boolean A08(ValueInfo valueInfo, int i) {
        boolean zRemove = valueInfo.AssociatedPids.remove(Integer.valueOf(i));
        if (valueInfo.AssociatedPids.isEmpty()) {
            valueInfo.Value = null;
        }
        return zRemove;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0060, code lost:
    
        r0 = kotlin.C003303x.A09(r9, "#", r3.getPackageInfo(r9, 0).versionName);
        r1 = kotlin.C1hC.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x006e, code lost:
    
        monitor-enter(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x006f, code lost:
    
        r0 = r1.add(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0073, code lost:
    
        monitor-exit(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0031, code lost:
    
        continue;
     */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00b4  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x00ba A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0031 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator r13) {
        /*
            Method dump skipped, instructions count: 227
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator.A09(com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator):boolean");
    }

    public static boolean A07(C1gk c1gk, C1JP c1jp, MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator, String str) {
        switch (c1gk.ordinal()) {
            case 0:
            case 5:
            case 8:
                Context context = mobileConfigAppAwareAccessorDecorator.mContext;
                String string = c1gk.toString();
                DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
                deviceConfigClientEventA0Q.A09(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE);
                deviceConfigClientEventA0Q.A0G(str);
                deviceConfigClientEventA0Q.A0L(string);
                deviceConfigClientEventA0Q.A07(c1jp);
                deviceConfigClientEventA0Q.A00();
                if (DeviceConfigTelemetryLogger.sDebugLogs) {
                    String str2 = DeviceConfigTelemetryLogger.TAG;
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    objArrA1Z[0] = C003303x.A09(c1jp.name(), "|", str);
                    objArrA1Z[1] = string;
                    C0Qr.A0R(str2, "Unexpected value source - param: %s - source: %s", objArrA1Z);
                    break;
                }
                break;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:204:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00c4  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00e9  */
    @com.facebook.ultralight.Inject
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MobileConfigAppAwareAccessorDecorator(android.content.Context r16, kotlin.InterfaceC04240eO r17, @com.facebook.inject.ForAppContext kotlin.InterfaceC08630ra r18, kotlin.C1gr r19, com.facebook.tigon.oktigon.OkTigonService r20) {
        /*
            Method dump skipped, instructions count: 701
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator.<init>(android.content.Context, X.0eO, X.0ra, X.1gr, com.facebook.tigon.oktigon.OkTigonService):void");
    }
}
