package com.oculus.horizon.platformpush;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.Context;
import android.content.Intent;
import android.os.RemoteException;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.device.DeviceType;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.horizon.push.FbnsPushHandler;
import com.oculus.horizon.remotewipe.RemoteWipeManager;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.ocms.antipiracy.internal.AntiPiracyManager;
import com.oculus.ocms.antipiracy.internal.AntiPiracyServiceScheduler;
import com.oculus.ocms.antipiracy.push.AntiPiracyPushHelper;
import com.oculus.os.CompanionManager;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.util.constants.JobSchedulerIds;
import com.oculus.util.device.DeviceUtils;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass123;
import kotlin.C03540cN;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class PlatformPushHandler implements FbnsPushHandler {
    public static final String CORE_APP_MESSAGE_DISABLE_DEVELOPER_MODE = "oculus_standalone_disable_developer_mode";
    public static final String CORE_APP_MESSAGE_REFRESH_USERS = "oculus_standalone_refresh_users";
    public static final String CORE_APP_MESSAGE_REMOTE_WIPE = "oculus_standalone_remote_wipe";
    public static final String CORE_APP_MESSAGE_REMOVE_REMOVAL = "oculus_standalone_remote_removal";
    public static final String ERROR_CATEGORY_PLATFORM_PUSH_JSON_EXCEPTION = "PlatformPushJsonException";
    public static final Set<String> HANDLED_NOTIFICATION_TYPES;
    public static final String JSON_EXTRA_DATA = "extra_data";
    public static final String JSON_MESSAGE_TYPE = "message_type";
    public static final String JSON_PARAMS = "params";
    public static final String JSON_PAYLOAD = "payload";
    public static final String PUSH_TYPE_APP_DATA = "oc_app_data";
    public static final String PUSH_TYPE_CORE_APP_DATA = "oc_core_app_data";
    public static final String TAG = "PlatformPushHandler";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AntiPiracyPushHelper> mAntiPiracyPushHelper;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final InterfaceC04230eN<RemoteWipeManager> mRemoteWipeManager;

    static {
        String[] strArr = {PUSH_TYPE_APP_DATA, PUSH_TYPE_CORE_APP_DATA};
        HashSet hashSetA01 = C03540cN.A01(2);
        Collections.addAll(hashSetA01, strArr);
        HANDLED_NOTIFICATION_TYPES = hashSetA01;
    }

    @Inject
    public PlatformPushHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mAntiPiracyPushHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1G);
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this.mRemoteWipeManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3X);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.horizon.push.FbnsPushHandler
    public final Set<String> A2x() {
        return HANDLED_NOTIFICATION_TYPES;
    }

    @Override // com.oculus.horizon.push.FbnsPushHandler
    public final void A5e(String str, JSONObject jSONObject) throws JSONException {
        try {
            int iHashCode = str.hashCode();
            if (iHashCode != -337372035) {
                if (iHashCode == 1384762643 && str.equals(PUSH_TYPE_APP_DATA)) {
                    jSONObject.toString();
                    return;
                }
            } else if (str.equals(PUSH_TYPE_CORE_APP_DATA)) {
                JSONObject jSONObjectA12 = C08540qd.A12(jSONObject.getJSONObject("params").getString("extra_data"));
                String string = jSONObjectA12.getString("message_type");
                jSONObjectA12.getString("payload");
                if (CORE_APP_MESSAGE_REMOTE_WIPE.equals(string)) {
                    new CompanionManager(C08520qb.A0A(this.mContext), CompanionManager.Source.PUSH_NOTIFICATION).bindAndSendRemoteWipe();
                    return;
                }
                if (CORE_APP_MESSAGE_DISABLE_DEVELOPER_MODE.equals(string)) {
                    C1Ik.A04(new Callable<Void>() { // from class: com.oculus.ocms.antipiracy.push.AntiPiracyPushHelper.1
                        public AnonymousClass1() {
                        }

                        @Override // java.util.concurrent.Callable
                        public final /* bridge */ /* synthetic */ Void call() throws Exception {
                            AntiPiracyPushHelper antiPiracyPushHelper = AntiPiracyPushHelper.this;
                            if (((DeviceUtils) C0UQ.A00(null, antiPiracyPushHelper._UL_mInjectionContext, AnonymousClass123.A5A)).A04() && DeviceType.is6DOF()) {
                                AntiPiracyManager antiPiracyManager = (AntiPiracyManager) C0UQ.A00(null, antiPiracyPushHelper._UL_mInjectionContext, AnonymousClass123.A4h);
                                Credentials credentials = (Credentials) C0UQ.A00(null, antiPiracyManager._UL_mInjectionContext, AnonymousClass123.A01);
                                if (credentials == null || TextUtils.isEmpty(credentials.mAccessToken)) {
                                    C0Qr.A0D(AntiPiracyPushHelper.TAG, "User is not Logged in");
                                    return null;
                                }
                                AntiPiracyServiceScheduler antiPiracyServiceScheduler = (AntiPiracyServiceScheduler) C0UQ.A00(null, antiPiracyPushHelper._UL_mInjectionContext, AnonymousClass123.A43);
                                Iterator<JobInfo> it = ((JobScheduler) C08520qb.A0A(antiPiracyServiceScheduler.mContext).getSystemService("jobscheduler")).getAllPendingJobs().iterator();
                                while (true) {
                                    if (!it.hasNext()) {
                                        break;
                                    }
                                    JobInfo next = it.next();
                                    if (next.getId() == 1828726828 && next.getService().getClassName().equals(AntiPiracyServiceScheduler.ANTI_PIRACY_JOB_SERVICE_NAME)) {
                                        ((JobScheduler) C08520qb.A0A(antiPiracyServiceScheduler.mContext).getSystemService("jobscheduler")).cancel(JobSchedulerIds.ANTI_PIRACY_JOB);
                                        break;
                                    }
                                }
                                if (antiPiracyManager.A03()) {
                                    antiPiracyManager.A02();
                                }
                                if (antiPiracyManager.A03()) {
                                    ((EventManagerImpl) ((EventManager) C0UQ.A00(null, antiPiracyPushHelper._UL_mInjectionContext, AnonymousClass123.A5R))).new EventImpl(AntiPiracyPushHelper.EVENT_FAILED_TO_REVOKE_DEVELOPER_ACCESS, null, false).A4g();
                                    antiPiracyServiceScheduler.A00();
                                }
                            }
                            return null;
                        }
                    }, C1Ik.A0C);
                    return;
                }
                if (!CORE_APP_MESSAGE_REFRESH_USERS.equals(string)) {
                    if (!CORE_APP_MESSAGE_REMOVE_REMOVAL.equals(string)) {
                        C0Qr.A0Q(TAG, "Unknown push message type received: %s", string);
                        return;
                    }
                    Intent intentA0B = C08540qd.A0B();
                    intentA0B.setAction("com.oculus.horizon.platformpush.REMOTE_REMOVAL");
                    C08520qb.A0A(this.mContext).sendBroadcast(intentA0B, "com.oculus.horizon.platformpush.permission.REMOTE_REMOVAL");
                    return;
                }
                try {
                    OculusUserManager oculusUserManager = new OculusUserManager(C08520qb.A0A(this.mContext));
                    try {
                        oculusUserManager.A02();
                        oculusUserManager.close();
                        return;
                    } catch (Throwable th) {
                        try {
                            oculusUserManager.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (RemoteException e) {
                    C0Qr.A0I(TAG, e.getMessage(), e);
                    return;
                }
            }
            C08530qc.A1J(str, TAG, "unhandled platform push message type: %s");
        } catch (JSONException e2) {
            C0Qr.A0I(TAG, "Exception occurred while parsing platform push message", e2);
            C08530qc.A0R(this.mErrorReporter).A82(ERROR_CATEGORY_PLATFORM_PUSH_JSON_EXCEPTION, "Error parsing push JSON", e2);
        }
    }
}
