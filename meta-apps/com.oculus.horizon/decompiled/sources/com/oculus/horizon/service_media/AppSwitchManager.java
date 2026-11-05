package com.oculus.horizon.service_media;

import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.abuse_prevention.AbuseAVCapture;
import com.oculus.horizon.cast.CastDataChannelManager;
import com.oculus.horizon.cast.CastServerManager;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.httpserver.CastHTTPServerManager;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.FunnelDataImpl;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.partystatemanager.logging.PartyEventFields;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.squareup.okhttp.internal.DiskLruCache;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0N5;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class AppSwitchManager {
    public static final String ENABLE_VIDEO_CAPTURE_KEY = "debug.oculus.enableVideoCapture";
    public static final String TAG = "AppSwitchManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ForegroundAppChecker> mForegroundAppChecker = C08530qc.A0G(AnonymousClass123.A1a);
    public OVRMediaServiceManager mOVRMediaServiceManager;
    public String mPackageName;

    @Nullable
    public Integer mPackageNameUid;

    @Nullable
    public SettingsManager mSettingsManager;

    public interface AppSwitchListener {
        void onAppSwitch(String str);

        void onForegroundAppUpdate();
    }

    public class SystemMicSettingObserver implements SettingsObserverCallback {
        public void onSettingChange(String str) throws JSONException {
            SettingsManager settingsManager = AppSwitchManager.this.mSettingsManager;
            if (settingsManager != null) {
                AppSwitchManager.this.mOVRMediaServiceManager.A0n(settingsManager.getBoolean("mic_muted", false));
            }
        }

        public SystemMicSettingObserver() {
        }
    }

    public final void A01(Context context, SettingsManager settingsManager) {
        this.mSettingsManager = settingsManager;
        settingsManager.registerSettingsObserver("mic_muted", new SystemMicSettingObserver(), new Handler(context.getMainLooper()));
    }

    public final void A02(@Nullable String str) throws JSONException {
        String str2;
        String str3;
        String str4;
        JSONObject jSONObject;
        if (str == null || str.isEmpty()) {
            str2 = TAG;
            str3 = "No package name set";
        } else {
            if (this.mOVRMediaServiceManager != null) {
                if (C0N5.A03(ENABLE_VIDEO_CAPTURE_KEY, "0").equals(DiskLruCache.VERSION_1)) {
                    boolean zA03 = C08530qc.A0X(this.mOVRMediaServiceManager).A03();
                    OVRMediaServiceManager oVRMediaServiceManager = this.mOVRMediaServiceManager;
                    if (zA03) {
                        oVRMediaServiceManager.A0q();
                    } else {
                        synchronized (oVRMediaServiceManager) {
                            oVRMediaServiceManager.A0r(oVRMediaServiceManager.mVideoCaptureEntryPoint, oVRMediaServiceManager.mVideoCaptureIncludeMicAudio);
                        }
                    }
                }
                Integer numA00 = this.mForegroundAppChecker.get().A00(str);
                if (!this.mOVRMediaServiceManager.A0o() || this.mForegroundAppChecker.get().A02(numA00) || C08530qc.A1Y(this.mForegroundAppChecker)) {
                    boolean z = !str.equals(this.mPackageName);
                    this.mPackageName = str;
                    this.mPackageNameUid = numA00;
                    OVRMediaServiceManager oVRMediaServiceManager2 = this.mOVRMediaServiceManager;
                    ExternalPlatformLocal.AppMediaCapabilities appMediaCapabilitiesA0Z = C08520qb.A0Z(oVRMediaServiceManager2);
                    String str5 = oVRMediaServiceManager2.mPackageName;
                    if (C08530qc.A0X(oVRMediaServiceManager2).A03() && !appMediaCapabilitiesA0Z.mAllowScreenRecording) {
                        C08520qb.A0a(oVRMediaServiceManager2).A07(str5);
                        if (C08530qc.A0X(oVRMediaServiceManager2).A01() == FileCapture.Mode.ABUSE_CAPTURE) {
                            AbuseAVCapture abuseAVCaptureA0R = C08540qd.A0R(oVRMediaServiceManager2);
                            String str6 = str5;
                            synchronized (abuseAVCaptureA0R.mLock) {
                                str4 = abuseAVCaptureA0R.mRecordingUUID;
                                jSONObject = abuseAVCaptureA0R.mAbuseReportParams;
                            }
                            if (str5 == null) {
                                str6 = "unknown";
                            }
                            if (str4 == null || jSONObject == null) {
                                abuseAVCaptureA0R.mAbuseCapture.get().A8E(str6);
                            } else {
                                AbuseAVCapture.A01(abuseAVCaptureA0R, str6, str4, jSONObject);
                                abuseAVCaptureA0R.A07(AbuseAVCapture.StopSource.INHIBITED_APP, str6, str4);
                            }
                        }
                    }
                    if (oVRMediaServiceManager2.mSurfaceCapture.get().mSurfaceCaptureStarted && !appMediaCapabilitiesA0Z.mAllowVrCasting) {
                        C08520qb.A0a(oVRMediaServiceManager2).A07(str5);
                    }
                    if (oVRMediaServiceManager2.mPackageName != null) {
                        FileCapture fileCaptureA0X = C08530qc.A0X(oVRMediaServiceManager2);
                        String str7 = oVRMediaServiceManager2.mPackageName;
                        boolean z2 = appMediaCapabilitiesA0Z.mAllowScreenRecording;
                        synchronized (fileCaptureA0X.mLock) {
                            if (fileCaptureA0X.A03()) {
                                C08540qd.A0W(fileCaptureA0X).A02(str7, z2);
                                CaptureAnalytics captureAnalytics = fileCaptureA0X.mCaptureAnalytics.get();
                                String str8 = C08540qd.A0W(fileCaptureA0X).mPackageName;
                                FileCapture.Mode mode = fileCaptureA0X.mCaptureMode;
                                EventManagerImpl.FunnelDataImpl funnelDataImpl = ((EventManagerImpl) C08520qb.A0b(captureAnalytics.mEventManager)).new FunnelDataImpl();
                                if (str8 == null) {
                                    str8 = "";
                                }
                                funnelDataImpl.mPersistableBundle.putString("package", str8);
                                funnelDataImpl.mPersistableBundle.putString("capture_type", mode != null ? mode.toString() : "");
                                C08520qb.A0b(captureAnalytics.mEventManager).A7E(funnelDataImpl, FunnelContract.CAPTURE_FUNNEL_NAME, CaptureAnalytics.ACTION_CAPTURE_APP_SWITCH, null);
                                C08530qc.A0W(fileCaptureA0X).A05(fileCaptureA0X.mCaptureMode, C08540qd.A0W(fileCaptureA0X).mPackageName);
                            }
                        }
                        oVRMediaServiceManager2.mSurfaceCapture.get().A02(oVRMediaServiceManager2.mPackageName, appMediaCapabilitiesA0Z.mAllowVrCasting);
                        if (oVRMediaServiceManager2.mIsWwwSignalingEnabled) {
                            CastServerManager castServerManagerA00 = OVRMediaServiceManager.A00(oVRMediaServiceManager2);
                            synchronized (castServerManagerA00) {
                                CastDataChannelManager castDataChannelManager = castServerManagerA00.mCastDataChannelManager;
                                if (castDataChannelManager != null) {
                                    synchronized (castDataChannelManager) {
                                        String strA02 = OVRMediaServiceManager.A02(OVRMediaServiceManager.this);
                                        Message.Type type = Message.Type.APPINFO;
                                        OVRMediaServiceManager.AnonymousClass7 anonymousClass7 = (OVRMediaServiceManager.AnonymousClass7) castDataChannelManager.mDataChannelHandlerDependencies;
                                        OVRMediaServiceManager oVRMediaServiceManager3 = OVRMediaServiceManager.this;
                                        String str9 = oVRMediaServiceManager3.mPackageName;
                                        if (str9 == null) {
                                            str9 = "";
                                        }
                                        ExternalPlatformLocal externalPlatformLocalA0V = C08540qd.A0V(oVRMediaServiceManager3.mExternalPlatformLocal);
                                        String str10 = OVRMediaServiceManager.this.mPackageName;
                                        if (str10 == null) {
                                            str10 = "";
                                        }
                                        boolean z3 = externalPlatformLocalA0V.checkAppMediaCapabilityGranted(str10).mAllowScreenRecording;
                                        OVRMediaServiceManager.AnonymousClass7 anonymousClass72 = (OVRMediaServiceManager.AnonymousClass7) castDataChannelManager.mDataChannelHandlerDependencies;
                                        ExternalPlatformLocal externalPlatformLocalA0V2 = C08540qd.A0V(OVRMediaServiceManager.this.mExternalPlatformLocal);
                                        String str11 = OVRMediaServiceManager.this.mPackageName;
                                        if (str11 == null) {
                                            str11 = "";
                                        }
                                        castDataChannelManager.A7W(-1, new Message(type, strA02, PartyEventFields.CallerName.ON_APP_SWITCH, str9, z3, externalPlatformLocalA0V2.checkAppMediaCapabilityGranted(str11).mAllowVrCasting).A01().toString());
                                    }
                                }
                            }
                        } else {
                            if (!oVRMediaServiceManager2.mIsDataChannelEnabled.get()) {
                                CastHTTPServerManager castHTTPServerManagerA01 = OVRMediaServiceManager.A01(oVRMediaServiceManager2);
                                String str12 = oVRMediaServiceManager2.mPackageName;
                                castHTTPServerManagerA01.A03(PartyEventFields.CallerName.ON_APP_SWITCH, str12 != null ? str12 : "", appMediaCapabilitiesA0Z.mAllowScreenRecording, appMediaCapabilitiesA0Z.mAllowVrCasting);
                            } else if (oVRMediaServiceManager2.mIsTwilightDataChannelReady.get()) {
                                String strA01 = OVRMediaServiceManager.A01(oVRMediaServiceManager2).A01();
                                Message.Type type2 = Message.Type.APPINFO;
                                String str13 = oVRMediaServiceManager2.mPackageName;
                                Message message = new Message(type2, strA01, PartyEventFields.CallerName.ON_APP_SWITCH, str13 != null ? str13 : "", appMediaCapabilitiesA0Z.mAllowScreenRecording, appMediaCapabilitiesA0Z.mAllowVrCasting);
                                oVRMediaServiceManager2.mPlatformPluginManager.get();
                                PlatformPluginManager.nativeSendToJsonDataChannel(message.A01().toString());
                            }
                        }
                        OVRMediaServiceManager.A0C(oVRMediaServiceManager2);
                        String str14 = oVRMediaServiceManager2.mPackageName;
                        if (str14 != null) {
                            String str15 = OVRMediaServiceManager.TAG;
                            C0Qr.A0B(str14, "com.oculus.socialplatform", str15, "Sending onAppStart (%s) to SocialPlatform (%s)");
                            try {
                                Context contextA0A = C08520qb.A0A(oVRMediaServiceManager2.mContext);
                                String str16 = oVRMediaServiceManager2.mPackageName;
                                Uri uriBuild = SocialPlatformContent.Parties3pApi.Updates.ON_APP_SWITCH.buildUpon().appendQueryParameter(SocialPlatformContent.Parties3pApi.In.CALLER_PACKAGE, "com.oculus.horizon").build();
                                ContentValues contentValues = new ContentValues();
                                contentValues.put("package_name", str16);
                                contextA0A.getContentResolver().update(uriBuild, contentValues, null, null);
                            } catch (Exception e) {
                                C0Qr.A0I(str15, "Error running onAppSwitch", e);
                            }
                        }
                    }
                    OVRMediaServiceManager.A0M(oVRMediaServiceManager2, appMediaCapabilitiesA0Z.mAllowLivestreaming, appMediaCapabilitiesA0Z.mAllowVrCasting);
                    if (z) {
                        OVRMediaServiceManager oVRMediaServiceManager4 = this.mOVRMediaServiceManager;
                        synchronized (oVRMediaServiceManager4) {
                            int i = OVRMediaServiceManager.AnonymousClass11.$SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$VideoCaptureStatus[oVRMediaServiceManager4.mDefaultCaptureStatus.ordinal()];
                            if ((i == 1 || i == 2) && C08540qd.A0R(oVRMediaServiceManager4).A05() && oVRMediaServiceManager4.mPackageName != null) {
                                C08540qd.A0R(oVRMediaServiceManager4).A04(oVRMediaServiceManager4.mPackageName);
                            }
                        }
                        return;
                    }
                    return;
                }
                return;
            }
            str2 = TAG;
            str3 = "OVRMediaServiceManager not initialized";
        }
        C0Qr.A0D(str2, str3);
    }

    @Inject
    public AppSwitchManager(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
