package com.oculus.horizon.service;

import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.text.TextUtils;
import com.google.common.collect.ImmutableSet;
import com.oculus.horizon.platform.PresenceManager;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.sdk_logging.SDKLoggingInterface;
import com.oculus.security.basecomponent.OculusPublicService;
import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C07k;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SDKLoggingService extends OculusPublicService {
    public static final ImmutableSet EXCLUDED_APP_ID;
    public static final String JSON_NUM_SECONDS = "num_seconds";
    public static final String TAG = "SDKLoggingService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<ServiceLogger> mLogger;

    @Nullable
    public InterfaceC04230eN<OVRLibrary> mOVRLibrary;
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
    public final InterfaceC04230eN<PresenceManager> mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
    public final SDKLoggingInterface.Stub mBinder = new SDKLoggingInterface.Stub() { // from class: com.oculus.horizon.service.SDKLoggingService.1
        private final boolean isStandaloneDevice() {
            return SDKLoggingService.this.getPackageManager().hasSystemFeature("oculus.hardware.standalone_vr");
        }

        private String getPackageName() {
            int callingUid = Binder.getCallingUid();
            return (isStandaloneDevice() && callingUid == 1000) ? "com.oculus.telemetry" : SDKLoggingService.this.getPackageManager().getPackagesForUid(callingUid)[0];
        }

        @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
        public void log(String str) {
            String packageName = getPackageName();
            String appID = null;
            try {
                appID = C08540qd.A0V(SDKLoggingService.this.mExternalPlatformLocal).getAppID(packageName);
                try {
                    long jOptLong = C08540qd.A12(str).optLong(SDKLoggingService.JSON_NUM_SECONDS);
                    if (jOptLong > 0) {
                        long jClearCallingIdentity = Binder.clearCallingIdentity();
                        App appA03 = C08540qd.A0X(SDKLoggingService.this.mOVRLibrary).A03(appID);
                        if (appA03 != null) {
                            long j = appA03.totalActivitySecs + jOptLong;
                            OVRLibrary oVRLibraryA0X = C08540qd.A0X(SDKLoggingService.this.mOVRLibrary);
                            App.Editor editor = new App.Editor(appA03.packageName);
                            editor.A04(j);
                            oVRLibraryA0X.A01(editor);
                        } else {
                            C0Qr.A0R(SDKLoggingService.TAG, "Unable to update activity ms %s, not in library.", packageName);
                        }
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                    }
                } catch (JSONException e) {
                    C0Qr.A0N(SDKLoggingService.TAG, "Unable to parse json content (%s)", e, str);
                }
            } catch (ExternalPlatformLocal.PackageNotInLibraryException | IOException unused) {
                C0Qr.A0C(packageName, SDKLoggingService.TAG, "Unable to find AppId for package (%s)");
            }
            SDKLoggingService.this.mLogger.get().reportSDKLogs(appID, packageName, str);
        }

        @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
        public void reportEvent(String str, String str2) throws JSONException {
            String packageName = getPackageName();
            if (!"com.oculus.telemetry".equals(packageName) || !ServiceLogger.EVENT_SDK_LOGGING.equals(str)) {
                String appID = null;
                try {
                    appID = C08540qd.A0V(SDKLoggingService.this.mExternalPlatformLocal).getAppID(packageName);
                } catch (ExternalPlatformLocal.PackageNotInLibraryException | IOException e) {
                    String str3 = SDKLoggingService.TAG;
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    objArrA1Z[0] = packageName;
                    objArrA1Z[1] = e;
                    C0Qr.A0R(str3, "Unable to find AppId for package (%s)", objArrA1Z);
                }
                SDKLoggingService.this.mLogger.get().reportSDKEvent(str, appID, packageName, str2);
                return;
            }
            try {
                JSONObject jSONObjectA12 = C08540qd.A12(str2);
                if (TextUtils.isEmpty(jSONObjectA12.getString(ServiceLogger.KEY_SDK_APP_PACKAGE))) {
                    C0Qr.A0D(SDKLoggingService.TAG, "reportEvent: failed to call presence manager because appPackageName was null or empty");
                    return;
                }
                String string = jSONObjectA12.getString(ServiceLogger.KEY_SDK_APP_ID);
                if (TextUtils.isEmpty(string)) {
                    return;
                }
                SDKLoggingService.EXCLUDED_APP_ID.contains(string);
            } catch (JSONException e2) {
                C0Qr.A0N(SDKLoggingService.TAG, "reportEvent: Unable to parse content for event %s", e2, str);
            }
        }

        @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
        public void reportLowLatencyEvent(String str, String str2) {
            String appID;
            String packageName = getPackageName();
            try {
                appID = C08540qd.A0V(SDKLoggingService.this.mExternalPlatformLocal).getAppID(packageName);
            } catch (ExternalPlatformLocal.PackageNotInLibraryException | IOException e) {
                C0Qr.A0N(SDKLoggingService.TAG, "Unable to find AppId for package (%s)", e, AnonymousClass000.A1a(packageName));
                appID = null;
            }
            SDKLoggingService.this.mLogger.get().reportLowLatencySDKEvent(str, appID, packageName, str2);
        }
    };

    static {
        C07k c07k = new C07k();
        c07k.A03("0");
        c07k.A03("1000");
        EXCLUDED_APP_ID = c07k.build();
    }

    @Override // com.oculus.security.basecomponent.OculusPublicService, kotlin.C1Gz
    public void doCreate() {
        super.doCreate();
        this.mOVRLibrary = C08530qc.A0H(this, AnonymousClass123.A2B);
        this.mLogger = C08530qc.A0H(this, AnonymousClass123.A0a);
    }

    @Override // kotlin.C1Gz
    public IBinder doBind(Intent intent) {
        return this.mBinder;
    }
}
