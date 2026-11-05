package com.oculus.horizon.library.push;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableSet;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.horizon.library.push.DC;
import com.oculus.horizon.push.FbnsPushHandler;
import com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.time.Clock;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRLibraryPushHandler implements FbnsPushHandler {
    public static final ImmutableSet<String> HANDLED_TYPES;
    public static final String KEY_APP_ID = "app_id";
    public static final String KEY_DEEPLINK_MESSAGE = "deeplink_message";
    public static final String KEY_EXTRA_DATA = "extra_data";
    public static final String KEY_PACKAGE_NAME = "package_name";
    public static final String KEY_PARAMS = "params";
    public static final String REMOTE_LAUNCH_LOGGING_SOURCE = "app_start";
    public static final String TAG = "OVRLibraryPushHandler";
    public static final String TYPE_APP_INSTALL = "app_install";
    public static final String TYPE_APP_START = "app_start";
    public static final String TYPE_APP_UNINSTALL = "app_uninstall";
    public static final String TYPE_LIBRARY_REFRESH = "oc_library_update";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClock;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final InterfaceC04230eN<RemoteLaunchLogger> mLogger;
    public final InterfaceC04230eN<OVRLibrary> mOVRLibrary;

    static {
        Object[] objArr = new Object[4];
        AnonymousClass000.A1I(objArr, "app_start", TYPE_APP_INSTALL);
        objArr[2] = TYPE_APP_UNINSTALL;
        objArr[3] = TYPE_LIBRARY_REFRESH;
        HANDLED_TYPES = ImmutableSet.A04(objArr, 4);
    }

    public static final void A00(OVRLibraryPushHandler oVRLibraryPushHandler, String str) {
        OVRLibrary oVRLibraryA0X = C08540qd.A0X(oVRLibraryPushHandler.mOVRLibrary);
        App.Editor editor = new App.Editor(str);
        oVRLibraryPushHandler.mClock.get();
        editor.A03(System.currentTimeMillis());
        oVRLibraryA0X.A01(editor);
        C08540qd.A0X(oVRLibraryPushHandler.mOVRLibrary).A0A(RequestOrigin.REMOTE_INSTALL, str);
    }

    @Inject
    public OVRLibraryPushHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mOVRLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4l);
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.horizon.push.FbnsPushHandler
    public final Set<String> A2x() {
        return HANDLED_TYPES;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.oculus.horizon.push.FbnsPushHandler
    public final void A5e(String str, JSONObject jSONObject) throws JSONException, PackageManager.NameNotFoundException {
        String str2;
        IErrorReporter iErrorReporterA0R;
        String str3;
        String str4;
        try {
            switch (str.hashCode()) {
                case 164615832:
                    if (str.equals(TYPE_LIBRARY_REFRESH)) {
                        C0Qr.A0E(TAG, "Received refetch push request");
                        C08540qd.A0X(this.mOVRLibrary).A06();
                        break;
                    }
                    break;
                case 704091517:
                    if (str.equals(TYPE_APP_INSTALL)) {
                        str2 = TAG;
                        C0Qr.A0E(str2, "Received install push request");
                        JSONObject jSONObject2 = jSONObject.getJSONObject("params");
                        if (jSONObject2 != null) {
                            String string = jSONObject2.getString("app_id");
                            final String string2 = jSONObject2.getString("package_name");
                            if (!TextUtils.isEmpty(string) && !TextUtils.isEmpty(string2)) {
                                if (C08530qc.A0Z(this.mOVRLibrary, string2) != null) {
                                    A00(this, string2);
                                    break;
                                } else {
                                    C0Qr.A0E(str2, "App not found in library, fetching library now before reattempting");
                                    C08540qd.A0X(this.mOVRLibrary).A07(new ResultReceiver() { // from class: com.oculus.horizon.library.push.OVRLibraryPushHandler.1
                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                        {
                                            super(null);
                                        }

                                        @Override // android.os.ResultReceiver
                                        public final void onReceiveResult(int i, Bundle bundle) {
                                            OVRLibraryPushHandler oVRLibraryPushHandler = OVRLibraryPushHandler.this;
                                            String str5 = string2;
                                            String str6 = OVRLibraryPushHandler.TAG;
                                            if (i != 0) {
                                                C0Qr.A0Q(str6, "Failed to refetch library, cannot install %s", AnonymousClass000.A1a(str5));
                                                return;
                                            }
                                            C0Qr.A0E(str6, "Library fetched, attempting to install again");
                                            if (C08530qc.A0Z(oVRLibraryPushHandler.mOVRLibrary, str5) == null) {
                                                C08530qc.A0R(oVRLibraryPushHandler.mErrorReporter).A81(str6, "Missing entitlement");
                                            } else {
                                                C0Qr.A0C(str5, str6, "App found, continuing to download and install %s");
                                                OVRLibraryPushHandler.A00(oVRLibraryPushHandler, str5);
                                            }
                                        }
                                    });
                                    break;
                                }
                            } else {
                                iErrorReporterA0R = C08530qc.A0R(this.mErrorReporter);
                                str3 = "Missing app_id or package_name";
                            }
                        } else {
                            iErrorReporterA0R = C08530qc.A0R(this.mErrorReporter);
                            str3 = "Missing params";
                        }
                        iErrorReporterA0R.A81(str2, str3);
                        break;
                    }
                    break;
                case 1667442756:
                    if (str.equals(TYPE_APP_UNINSTALL)) {
                        str2 = TAG;
                        C0Qr.A0E(str2, "Received uninstall push request");
                        JSONObject jSONObject3 = jSONObject.getJSONObject("params");
                        if (jSONObject3 != null) {
                            String string3 = jSONObject3.getString("app_id");
                            String string4 = jSONObject3.getString("package_name");
                            if (string3 == null || string4 == null) {
                                C08530qc.A0R(this.mErrorReporter).A81(str2, "Missing app_id or package_name");
                            }
                            C08540qd.A0X(this.mOVRLibrary).A0B(RequestOrigin.REMOTE_UNINSTALL, string4);
                            break;
                        } else {
                            iErrorReporterA0R = C08530qc.A0R(this.mErrorReporter);
                            str3 = "Missing params";
                            iErrorReporterA0R.A81(str2, str3);
                            break;
                        }
                    }
                    break;
                case 1842529476:
                    if (str.equals("app_start")) {
                        String str5 = TAG;
                        C0Qr.A0E(str5, "Received launch push request");
                        if (C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_core.is_mobile_invr_remote_launch_enabled)) {
                            JSONObject jSONObject4 = jSONObject.getJSONObject("params");
                            if (jSONObject4 == null) {
                                str4 = "Missing params";
                                this.mLogger.get().A01("app_start", OculusUserAgent.nullString, "Missing params", false);
                            } else {
                                String string5 = jSONObject4.getString("app_id");
                                String string6 = jSONObject4.getString("package_name");
                                if (TextUtils.isEmpty(string5) || TextUtils.isEmpty(string6)) {
                                    str4 = "Missing app_id or package_name";
                                    this.mLogger.get().A01("app_start", string5, "Missing app_id or package_name", false);
                                } else {
                                    String strOptString = jSONObject4.optString("extra_data");
                                    String strOptString2 = null;
                                    if (strOptString != null) {
                                        try {
                                            strOptString2 = C08540qd.A12(strOptString).optString("deeplink_message", null);
                                        } catch (JSONException e) {
                                            C0Qr.A0I(str5, "Cannot parse the extra data", e);
                                        }
                                    }
                                    try {
                                        Intent intentA00 = DeeplinkTargetLaunchUtils.A00(C08520qb.A0A(this.mContext), string6, DeeplinkTargetLaunchUtils.A02(strOptString2), false);
                                        if (intentA00 != null) {
                                            try {
                                                DeeplinkTargetLaunchUtils.A03(C08520qb.A0A(this.mContext), intentA00);
                                                RemoteLaunchLogger remoteLaunchLogger = this.mLogger.get();
                                                boolean zA1V = AnonymousClass000.A1V(strOptString2);
                                                EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(remoteLaunchLogger.mEventManager), RemoteLaunchLogger.EVENT_LAUNCH_SUCCESS);
                                                eventImplA0c.A17("source", "app_start");
                                                eventImplA0c.A17(RemoteLaunchLogger.KEY_APP_ID_LAUNCHED, string5);
                                                eventImplA0c.A18(RemoteLaunchLogger.KEY_HAS_DEEPLINK_MESSAGE, zA1V);
                                                eventImplA0c.A4g();
                                                break;
                                            } catch (SecurityException e2) {
                                                this.mLogger.get().A01("app_start", string5, "App launch failed", strOptString2 != null);
                                                C08530qc.A0R(this.mErrorReporter).A82(str5, "App launch failed", e2);
                                                return;
                                            }
                                        }
                                    } catch (JSONException e3) {
                                        C0Qr.A0H(DeeplinkTargetLaunchUtils.TAG, "Failed to parse arguments", e3);
                                        return;
                                    }
                                }
                            }
                            C08530qc.A0R(this.mErrorReporter).A81(str5, str4);
                            break;
                        }
                    }
                    break;
            }
        } catch (JSONException e4) {
            C08530qc.A0R(this.mErrorReporter).A82(TAG, "Invalid notification JSON", e4);
        }
    }
}
