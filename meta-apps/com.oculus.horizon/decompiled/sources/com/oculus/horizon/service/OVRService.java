package com.oculus.horizon.service;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.text.TextUtils;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.AssetResultCallbackInterface;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.auth.credentials.Credentials;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.platform.PlatformContext;
import com.oculus.horizon.platform.PresenceManager;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service.result.AppScopedAccessTokenResultBuilder;
import com.oculus.horizon.service.result.AppScopedAccessTokenResultBuilderProvider;
import com.oculus.horizon.service.result.DeviceScopedAccessTokenResultBuilder;
import com.oculus.horizon.service.result.DeviceScopedAccessTokenResultBuilderProvider;
import com.oculus.horizon.service.result.DurableIAPResultBuilder;
import com.oculus.horizon.service.result.DurableIAPResultBuilderProvider;
import com.oculus.horizon.service.result.EntitlementCheckResultBuilder;
import com.oculus.horizon.service.result.EntitlementCheckResultBuilderProvider;
import com.oculus.horizon.service.result.GetCloudStorage2UserDirectoryPathResultBuilder;
import com.oculus.horizon.service.result.GetCloudStorage2UserDirectoryPathResultBuilderProvider;
import com.oculus.horizon.service.result.IAPCheckoutFlowResultBuilder;
import com.oculus.horizon.service.result.IAPCheckoutFlowResultBuilderProvider;
import com.oculus.horizon.service.result.InstalledVRApplicationsResultBuilder;
import com.oculus.horizon.service.result.InstalledVRApplicationsResultBuilderProvider;
import com.oculus.horizon.service.result.InvitableUsersFlowResultBuilder;
import com.oculus.horizon.service.result.InvitableUsersFlowResultBuilderProvider;
import com.oculus.horizon.service.result.IsAppEntitledResultBuilder;
import com.oculus.horizon.service.result.IsAppEntitledResultBuilderProvider;
import com.oculus.horizon.service.result.LatestAvailableAppInformationResultBuilder;
import com.oculus.horizon.service.result.LatestAvailableAppInformationResultBuilderProvider;
import com.oculus.horizon.service.result.LaunchOtherAppResultBuilder;
import com.oculus.horizon.service.result.LaunchOtherAppResultBuilderProvider;
import com.oculus.horizon.service.result.RegisterProcessTokenResultBuilder;
import com.oculus.horizon.service.result.RegisterProcessTokenResultBuilderProvider;
import com.oculus.horizon.service.result.SetRichPresenceResultBuilder;
import com.oculus.horizon.service.result.SetRichPresenceResultBuilderProvider;
import com.oculus.library.model.App;
import com.oculus.library.model.AssetInfo;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.PlatformIntegrityAttestation;
import com.oculus.os.Version;
import com.oculus.platform.util.OVRError;
import com.oculus.platform.util.Util;
import com.oculus.processtokentracker.ProcessTokenTracker;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.security.basecomponent.OculusPublicService;
import com.oculus.socialplatform.provider.contract.Parties3pApiHelper;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AbstractC02480Qh;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C009608u;
import kotlin.C06050l3;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C09x;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Gz;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

@SuppressLint({"CatchGeneralException"})
/* loaded from: classes2.dex */
public class OVRService extends OculusPublicService implements PlatformPluginManager.Client {
    public static final String ACTION_HMT_DISCONNECT = "com.samsung.intent.action.HMT_DISCONNECTED";
    public static final String APP_ID_KEY = "app_id";
    public static final String ASSET_FILENAME = "asset_filename";
    public static final String ASSET_ID = "asset_id";
    public static final String ATTESTATION_CLIENT_CHALLENGE = "attest_client_challenge";
    public static final long MIC_PERMISSION_CHECK_CADENCE = 5000;
    public static final Class<?> TAG = OVRService.class;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<AppScopedAccessTokenResultBuilderProvider> mAppScopedAccessTokenResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<AssetBundleUtil> mAssetBundleUtil;

    @Nullable
    public InterfaceC04230eN<CallerUtils> mCallerUtils;

    @Nullable
    public Provider<Credentials> mCredentialsProvider;

    @Nullable
    public InterfaceC04230eN<DeviceScopedAccessTokenResultBuilderProvider> mDeviceScopedAccessTokenResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<DurableIAPResultBuilderProvider> mDurableIAPResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<EntitlementCheckResultBuilderProvider> mEntitlementCheckResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<GetCloudStorage2UserDirectoryPathResultBuilderProvider> mGetCloudStorage2UserDirectoryPathResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<IAPCheckoutFlowResultBuilderProvider> mIAPCheckoutFlowResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<InstalledVRApplicationsResultBuilderProvider> mInstalledVRApplicationsResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<InvitableUsersFlowResultBuilderProvider> mInvitableUsersFlowResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<IsAppEntitledResultBuilderProvider> mIsAppEntitledResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<LatestAvailableAppInformationResultBuilderProvider> mLatestAvailableAppInformationResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<LaunchOtherAppResultBuilderProvider> mLaunchOtherAppResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<ServiceLogger> mLogger;

    @Nullable
    public InterfaceC04230eN<OVRLibrary> mOVRLibrary;

    @Nullable
    public InterfaceC04230eN<String> mOculusApiEndpoint;

    @Nullable
    public InterfaceC04230eN<PlatformPluginManager> mPlatformPluginManager;

    @Nullable
    public InterfaceC04230eN<RegisterProcessTokenResultBuilderProvider> mRegisterProcessTokenResultBuilderProvider;

    @Nullable
    public InterfaceC04230eN<SetRichPresenceResultBuilderProvider> mSetRichPresenceResultBuilderProvider;
    public static final HashSet<String> BLACKLISTED_LOGGING_KEYS = new HashSet<String>() { // from class: com.oculus.horizon.service.OVRService.1
        {
            add("access_token");
        }
    };
    public static final C09x sGson = new C09x();
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
    public final InterfaceC04230eN<PlatformContext> mPlatformContext = C08530qc.A0G(AnonymousClass123.A2w);
    public final InterfaceC04230eN<ProcessTokenTracker> mProcessTokenTracker = C08530qc.A0G(AnonymousClass123.A53);
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);
    public final InterfaceC04230eN<PresenceManager> mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
    public final AbstractC02480Qh mBroadcastReceiver = new OculusPublicBroadcastReceiver(ACTION_HMT_DISCONNECT) { // from class: com.oculus.horizon.service.OVRService.2
        @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
        public void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            String action = intent.getAction();
            if (action == null || !action.equals(OVRService.ACTION_HMT_DISCONNECT)) {
                return;
            }
            OVRService.this.mPlatformPluginManager.get().A05(OVRService.this);
        }
    };
    public final ConcurrentHashMap<String, C009608u<Long, Integer>> mCachedPackageMicPermission = new ConcurrentHashMap<>();
    public final OVRServiceInterface.Stub mBinder = new AnonymousClass4();

    /* renamed from: com.oculus.horizon.service.OVRService$4, reason: invalid class name */
    public class AnonymousClass4 extends OVRServiceInterface.Stub {
        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadById(Bundle bundle) throws RemoteException {
            return assetFileDownloadByIdWithCb(bundle, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByName(Bundle bundle) throws RemoteException {
            return assetFileDownloadByNameWithCb(bundle, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelById(Bundle bundle) throws RemoteException {
            return assetFileDownloadCancelByIdWithCb(bundle, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByName(Bundle bundle) throws RemoteException {
            return assetFileDownloadCancelByNameWithCb(bundle, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getCurrentMapUuid(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getPlatformIntegrityAttestationToken(Bundle bundle) {
            InterfaceC04230eN<CallerUtils> interfaceC04230eN;
            try {
                if (Version.CURRENT_SDK_VERSION >= 124 && (interfaceC04230eN = OVRService.this.mCallerUtils) != null && interfaceC04230eN.get() != null) {
                    String strA03 = C1Gz.A03(bundle, this);
                    String string = bundle.getString(OVRService.ATTESTATION_CLIENT_CHALLENGE);
                    if (strA03 != null && string != null) {
                        PlatformIntegrityAttestation platformIntegrityAttestation = new PlatformIntegrityAttestation(OVRService.this.getApplicationContext());
                        Bundle bundleA06 = AnonymousClass000.A06();
                        bundleA06.putString("attestation_token", platformIntegrityAttestation.getAttestationToken(string.getBytes(), strA03));
                        return bundleA06;
                    }
                }
                return null;
            } catch (Exception unused) {
                return null;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public String getSystemVoipMicrophoneMuted(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        @Deprecated
        public Map loadPublicProfileForUser(String str) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle requestMap(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        @Deprecated
        public Map savePublicProfileData(String str, String str2, String str3, String str4) {
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle shareMap(Bundle bundle) {
            return null;
        }

        public AnonymousClass4() {
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDeleteById(Bundle bundle) throws RemoteException {
            String str;
            if (bundle.containsKey("asset_id")) {
                long j = bundle.getLong("asset_id", -1L);
                if (j != -1) {
                    String strA02 = C1Gz.A02(bundle, this);
                    long jClearCallingIdentity = Binder.clearCallingIdentity();
                    AssetInfo assetInfoA04 = C1Gz.A01(this).A04(strA02, j);
                    if (assetInfoA04 == null) {
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                        return Util.makeErrorResult(null, "not entitled", OVRError.STORE_INSTALLATION_ERROR.mCode);
                    }
                    boolean zA0F = C1Gz.A01(this).A0F(strA02, j);
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    return AssetBundleUtil.getBundleForOperation(strA02, assetInfoA04, zA0F);
                }
                str = "asset_id invalid";
            } else {
                str = "asset_id not supplied";
            }
            C0Qr.A02(OVRService.TAG, str);
            return C08530qc.A0D(str, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDeleteByName(Bundle bundle) throws RemoteException {
            String str;
            if (bundle.containsKey("asset_filename")) {
                String strValueOf = String.valueOf(bundle.getString("asset_filename"));
                if (!TextUtils.isEmpty(strValueOf)) {
                    String strA02 = C1Gz.A02(bundle, this);
                    long jClearCallingIdentity = Binder.clearCallingIdentity();
                    AssetInfo assetInfoA05 = C1Gz.A01(this).A05(strA02, strValueOf);
                    if (assetInfoA05 == null) {
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                        return Util.makeErrorResult(null, "not entitled", OVRError.STORE_INSTALLATION_ERROR.mCode);
                    }
                    boolean zA0G = C1Gz.A01(this).A0G(strA02, strValueOf);
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    return AssetBundleUtil.getBundleForOperation(strA02, assetInfoA05, zA0G);
                }
                str = "asset_filename invalid";
            } else {
                str = "asset_filename not supplied";
            }
            C0Qr.A02(OVRService.TAG, str);
            return C08530qc.A0D(str, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByIdWithCb(Bundle bundle, @Nullable final AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            int i;
            String str;
            if (bundle.containsKey("asset_id")) {
                long j = bundle.getLong("asset_id", -1L);
                if (j == -1) {
                    i = OVRError.UNKNOWN_ERROR.mCode;
                    str = "asset_id invalid";
                } else {
                    String strA02 = C1Gz.A02(bundle, this);
                    long jClearCallingIdentity = Binder.clearCallingIdentity();
                    AssetInfo assetInfoA04 = C1Gz.A01(this).A04(strA02, j);
                    if (assetInfoA04 != null) {
                        OVRService.this.mOVRLibrary.get().A08(RequestOrigin.PLATFORM_SDK, new InstallerCallback() { // from class: com.oculus.horizon.service.OVRService.4.1
                            @Override // com.oculus.library.model.InstallerCallback
                            public void onInstallerResult(InstallerResult installerResult) {
                                AssetResultCallbackInterface assetResultCallbackInterface2 = assetResultCallbackInterface;
                                if (assetResultCallbackInterface2 != null) {
                                    try {
                                        InstallerResultError installerResultError = installerResult.error;
                                        assetResultCallbackInterface2.onAssetResult(installerResultError == null ? 0 : installerResultError.code);
                                    } catch (RemoteException e) {
                                        C0Qr.A05(OVRService.TAG, "Error invoking callback.", e);
                                    }
                                }
                            }
                        }, strA02, j);
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                        return AssetBundleUtil.getBundleForOperation(strA02, assetInfoA04, true);
                    }
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                    str = "asset not found";
                }
            } else {
                i = OVRError.UNKNOWN_ERROR.mCode;
                str = "asset_id not supplied";
            }
            return Util.makeErrorResult(null, str, i);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadByNameWithCb(Bundle bundle, @Nullable final AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            String str;
            if (bundle.containsKey("asset_filename")) {
                String strValueOf = String.valueOf(bundle.getString("asset_filename"));
                if (!TextUtils.isEmpty(strValueOf)) {
                    String strA02 = C1Gz.A02(bundle, this);
                    long jClearCallingIdentity = Binder.clearCallingIdentity();
                    AssetInfo assetInfoA05 = C1Gz.A01(this).A05(strA02, strValueOf);
                    if (assetInfoA05 == null) {
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                        return Util.makeErrorResult(null, "asset not found", OVRError.STORE_INSTALLATION_ERROR.mCode);
                    }
                    C1Gz.A01(this).A09(RequestOrigin.PLATFORM_SDK, new InstallerCallback() { // from class: com.oculus.horizon.service.OVRService.4.2
                        @Override // com.oculus.library.model.InstallerCallback
                        public void onInstallerResult(InstallerResult installerResult) {
                            AssetResultCallbackInterface assetResultCallbackInterface2 = assetResultCallbackInterface;
                            if (assetResultCallbackInterface2 != null) {
                                try {
                                    InstallerResultError installerResultError = installerResult.error;
                                    assetResultCallbackInterface2.onAssetResult(installerResultError == null ? 0 : installerResultError.code);
                                } catch (RemoteException e) {
                                    C0Qr.A05(OVRService.TAG, "Error invoking callback.", e);
                                }
                            }
                        }
                    }, strA02, strValueOf);
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    return AssetBundleUtil.getBundleForOperation(strA02, assetInfoA05, true);
                }
                str = "asset_filename invalid";
            } else {
                str = "asset_filename not supplied";
            }
            C0Qr.A02(OVRService.TAG, str);
            return C08530qc.A0D(str, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByIdWithCb(Bundle bundle, @Nullable final AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            int i;
            String str;
            if (bundle.containsKey("asset_id")) {
                long j = bundle.getLong("asset_id");
                String strA02 = C1Gz.A02(bundle, this);
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                AssetInfo assetInfoA04 = C1Gz.A01(this).A04(strA02, j);
                if (assetInfoA04 != null) {
                    C1Gz.A01(this).A0C(new InstallerCallback() { // from class: com.oculus.horizon.service.OVRService.4.3
                        @Override // com.oculus.library.model.InstallerCallback
                        public void onInstallerResult(InstallerResult installerResult) {
                            AssetResultCallbackInterface assetResultCallbackInterface2 = assetResultCallbackInterface;
                            if (assetResultCallbackInterface2 != null) {
                                try {
                                    InstallerResultError installerResultError = installerResult.error;
                                    assetResultCallbackInterface2.onAssetResult(installerResultError == null ? 0 : installerResultError.code);
                                } catch (RemoteException e) {
                                    C0Qr.A05(OVRService.TAG, "Error invoking callback.", e);
                                }
                            }
                        }
                    }, strA02, j);
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    return AssetBundleUtil.getBundleForOperation(strA02, assetInfoA04, true);
                }
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "not entitled";
            } else {
                i = OVRError.UNKNOWN_ERROR.mCode;
                str = "asset_id not supplied";
            }
            return Util.makeErrorResult(null, str, i);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileDownloadCancelByNameWithCb(Bundle bundle, @Nullable final AssetResultCallbackInterface assetResultCallbackInterface) throws RemoteException {
            String str;
            if (bundle.containsKey("asset_filename")) {
                String strValueOf = String.valueOf(bundle.getString("asset_filename"));
                if (!TextUtils.isEmpty(strValueOf)) {
                    String strA02 = C1Gz.A02(bundle, this);
                    long jClearCallingIdentity = Binder.clearCallingIdentity();
                    AssetInfo assetInfoA05 = C1Gz.A01(this).A05(strA02, strValueOf);
                    if (assetInfoA05 == null) {
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                        return Util.makeErrorResult(null, "not entitled", OVRError.STORE_INSTALLATION_ERROR.mCode);
                    }
                    C1Gz.A01(this).A0D(new InstallerCallback() { // from class: com.oculus.horizon.service.OVRService.4.4
                        @Override // com.oculus.library.model.InstallerCallback
                        public void onInstallerResult(InstallerResult installerResult) {
                            AssetResultCallbackInterface assetResultCallbackInterface2 = assetResultCallbackInterface;
                            if (assetResultCallbackInterface2 != null) {
                                try {
                                    InstallerResultError installerResultError = installerResult.error;
                                    assetResultCallbackInterface2.onAssetResult(installerResultError == null ? 0 : installerResultError.code);
                                } catch (RemoteException e) {
                                    C0Qr.A05(OVRService.TAG, "Error invoking callback.", e);
                                }
                            }
                        }
                    }, strA02, strValueOf);
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    return AssetBundleUtil.getBundleForOperation(strA02, assetInfoA05, true);
                }
                str = "asset_filename invalid";
            } else {
                str = "asset_filename not supplied";
            }
            C0Qr.A02(OVRService.TAG, str);
            return C08530qc.A0D(str, null);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileList() throws RemoteException {
            String callingPackage = OVRService.this.mCallerUtils.get().getCallingPackage(null);
            long jClearCallingIdentity = Binder.clearCallingIdentity();
            AssetInfo[] assetInfoArrA0I = C1Gz.A01(this).A0I(callingPackage);
            Binder.restoreCallingIdentity(jClearCallingIdentity);
            return OVRService.this.mAssetBundleUtil.get().getAssetsListBundle(callingPackage, Arrays.asList(assetInfoArrA0I));
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileStatusById(Bundle bundle) throws RemoteException {
            int i;
            String str;
            if (bundle.containsKey("asset_id")) {
                long j = bundle.getLong("asset_id");
                String strA02 = C1Gz.A02(bundle, this);
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                AssetInfo assetInfoA04 = C1Gz.A01(this).A04(strA02, j);
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                if (assetInfoA04 != null) {
                    return OVRService.this.mAssetBundleUtil.get().getBundleForStatus(strA02, assetInfoA04);
                }
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "not entitled";
            } else {
                i = OVRError.UNKNOWN_ERROR.mCode;
                str = "asset_id not supplied";
            }
            return Util.makeErrorResult(null, str, i);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle assetFileStatusByName(Bundle bundle) throws RemoteException {
            int i;
            String str;
            if (bundle.containsKey("asset_filename")) {
                String strValueOf = String.valueOf(bundle.getString("asset_filename"));
                if (TextUtils.isEmpty(strValueOf)) {
                    i = OVRError.UNKNOWN_ERROR.mCode;
                    str = "asset_filename invalid";
                } else {
                    String strA02 = C1Gz.A02(bundle, this);
                    long jClearCallingIdentity = Binder.clearCallingIdentity();
                    AssetInfo assetInfoA05 = C1Gz.A01(this).A05(strA02, strValueOf);
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    if (assetInfoA05 != null) {
                        return OVRService.this.mAssetBundleUtil.get().getBundleForStatus(strA02, assetInfoA05);
                    }
                    i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                    str = "not entitled";
                }
            } else {
                i = OVRError.UNKNOWN_ERROR.mCode;
                str = "asset_filename not supplied";
            }
            return Util.makeErrorResult(null, str, i);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getAppScopedAccessToken(Bundle bundle) {
            AppScopedAccessTokenResultBuilderProvider appScopedAccessTokenResultBuilderProvider = OVRService.this.mAppScopedAccessTokenResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(appScopedAccessTokenResultBuilderProvider);
            try {
                C0UQ.A03(appScopedAccessTokenResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new AppScopedAccessTokenResultBuilder(appScopedAccessTokenResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getBaseURLEndpoint(Bundle bundle) {
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            Uri uriA00 = C06050l3.A00(OVRService.this.mOculusApiEndpoint.get());
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putParcelable("base_url_endpoint", uriA00);
            return bundleA06;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getCloudStorage2UserDirectoryPath(Bundle bundle) {
            GetCloudStorage2UserDirectoryPathResultBuilderProvider getCloudStorage2UserDirectoryPathResultBuilderProvider = OVRService.this.mGetCloudStorage2UserDirectoryPathResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(getCloudStorage2UserDirectoryPathResultBuilderProvider);
            try {
                C0UQ.A03(getCloudStorage2UserDirectoryPathResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new GetCloudStorage2UserDirectoryPathResultBuilder(getCloudStorage2UserDirectoryPathResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getDeviceScopedAccessToken(Bundle bundle) {
            DeviceScopedAccessTokenResultBuilderProvider deviceScopedAccessTokenResultBuilderProvider = OVRService.this.mDeviceScopedAccessTokenResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(deviceScopedAccessTokenResultBuilderProvider);
            try {
                C0UQ.A03(deviceScopedAccessTokenResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new DeviceScopedAccessTokenResultBuilder(deviceScopedAccessTokenResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getEntitlementCheckBundle(Bundle bundle) throws RemoteException {
            EntitlementCheckResultBuilderProvider entitlementCheckResultBuilderProvider = OVRService.this.mEntitlementCheckResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(entitlementCheckResultBuilderProvider);
            try {
                C0UQ.A03(entitlementCheckResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new EntitlementCheckResultBuilder(entitlementCheckResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Intent getIAPCheckoutFlowIntent(String str, Bundle bundle) throws RemoteException {
            IAPCheckoutFlowResultBuilderProvider iAPCheckoutFlowResultBuilderProvider = OVRService.this.mIAPCheckoutFlowResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(iAPCheckoutFlowResultBuilderProvider);
            try {
                C0UQ.A03(iAPCheckoutFlowResultBuilderProvider);
                IAPCheckoutFlowResultBuilder iAPCheckoutFlowResultBuilder = new IAPCheckoutFlowResultBuilder(iAPCheckoutFlowResultBuilderProvider, oVRService, str);
                C0UQ.A02();
                C08f.A01(contextA08);
                return iAPCheckoutFlowResultBuilder.A00(bundle);
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getInstalledVRApplications(Bundle bundle) {
            InstalledVRApplicationsResultBuilderProvider installedVRApplicationsResultBuilderProvider = OVRService.this.mInstalledVRApplicationsResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(installedVRApplicationsResultBuilderProvider);
            try {
                C0UQ.A03(installedVRApplicationsResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new InstalledVRApplicationsResultBuilder(installedVRApplicationsResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Intent getInvitableUsersFlowIntent(Bundle bundle) throws RemoteException {
            InvitableUsersFlowResultBuilderProvider invitableUsersFlowResultBuilderProvider = OVRService.this.mInvitableUsersFlowResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(invitableUsersFlowResultBuilderProvider);
            try {
                C0UQ.A03(invitableUsersFlowResultBuilderProvider);
                InvitableUsersFlowResultBuilder invitableUsersFlowResultBuilder = new InvitableUsersFlowResultBuilder(invitableUsersFlowResultBuilderProvider, oVRService);
                C0UQ.A02();
                C08f.A01(contextA08);
                return invitableUsersFlowResultBuilder.A00(bundle);
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getLatestAvailableAppInformation(Bundle bundle) {
            LatestAvailableAppInformationResultBuilderProvider latestAvailableAppInformationResultBuilderProvider = OVRService.this.mLatestAvailableAppInformationResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(latestAvailableAppInformationResultBuilderProvider);
            try {
                C0UQ.A03(latestAvailableAppInformationResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new LatestAvailableAppInformationResultBuilder(latestAvailableAppInformationResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle getMicrophoneAvailability(Bundle bundle) {
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            try {
                Cursor cursor = null;
                try {
                    Cursor cursorQuery = OVRService.this.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_AVAILABILITY, null, null, null, null);
                    if (cursorQuery == null || !cursorQuery.moveToNext()) {
                        throw new IllegalArgumentException();
                    }
                    String string = cursorQuery.getString(cursorQuery.getColumnIndexOrThrow(SocialPlatformContent.Parties3pApi.Out.MIC_AVAILABILITY_STATE_JSON));
                    Bundle bundleA06 = AnonymousClass000.A06();
                    bundleA06.putString(Parties3pApiHelper.BUNDLE_MIC_AVAILABILITY_STATE_KEY, string);
                    cursorQuery.close();
                    return bundleA06;
                } catch (Throwable th) {
                    if (0 != 0) {
                        cursor.close();
                    }
                    throw th;
                }
            } catch (Exception unused) {
                return null;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getSharedMicrophoneData(Bundle bundle) {
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            try {
                String strA03 = C1Gz.A03(bundle, this);
                C009608u<Long, Integer> c009608u = OVRService.this.mCachedPackageMicPermission.get(strA03);
                long jCurrentTimeMillis = System.currentTimeMillis();
                if (c009608u == null || C08540qd.A0A(c009608u.A00) + 5000 < jCurrentTimeMillis) {
                    int iCheckPermission = OVRService.this.getApplicationContext().getPackageManager().checkPermission("android.permission.RECORD_AUDIO", strA03);
                    OVRService.this.mCachedPackageMicPermission.put(strA03, new C009608u<>(Long.valueOf(jCurrentTimeMillis), Integer.valueOf(iCheckPermission)));
                    if (iCheckPermission == -1) {
                        OVRService.this.logPermissionDenied(bundle, strA03, "android.permission.RECORD_AUDIO");
                        return Util.makeErrorResultQuiet("Unable to get microphone data", OVRError.UNKNOWN_ERROR.mCode);
                    }
                } else if (C08530qc.A01(c009608u.A01) == -1) {
                    return Util.makeErrorResultQuiet("Unable to get microphone data", OVRError.UNKNOWN_ERROR.mCode);
                }
                C1Gz.A04(this);
                return OVRService.this.mPlatformPluginManager.get().A03(bundle.getLong("microphone_uid"), bundle.getInt("max_size"));
            } catch (Exception e) {
                return C08530qc.A0D(e.getMessage(), e);
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        @SuppressLint({"CatchGeneralException"})
        public ParcelFileDescriptor getSharedMicrophoneSocketFD(Bundle bundle) {
            if (OVRService.this.maybeGetErrorBundle(bundle) != null) {
                return null;
            }
            try {
                String strA03 = C1Gz.A03(bundle, this);
                if (OVRService.this.getApplicationContext().getPackageManager().checkPermission("android.permission.RECORD_AUDIO", strA03) != 0) {
                    OVRService.this.logPermissionDenied(bundle, strA03, "android.permission.RECORD_AUDIO");
                    return null;
                }
                C1Gz.A04(this);
                long j = bundle.getLong("microphone_uid");
                PlatformPluginManager platformPluginManager = OVRService.this.mPlatformPluginManager.get();
                String str = PlatformPluginManager.TAG;
                C0Qr.A0C(Long.valueOf(j), str, "getSharedMicrophoneSocketFD for userID: %d");
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                try {
                    Bundle bundleA00 = PlatformPluginManager.A00(platformPluginManager);
                    if (bundleA00 != null) {
                        C0Qr.A0E(str, AnonymousClass000.A0R(bundleA00, "getSharedMicrophoneSocketFD got initError: ", AnonymousClass000.A0b()));
                    } else {
                        synchronized (platformPluginManager.mNativeCodeLock) {
                            int iNativeGetSharedMicSocketFD = PlatformPluginManager.nativeGetSharedMicSocketFD(j);
                            parcelFileDescriptorAdoptFd = iNativeGetSharedMicSocketFD != -1 ? ParcelFileDescriptor.adoptFd(iNativeGetSharedMicSocketFD) : null;
                        }
                    }
                    return parcelFileDescriptorAdoptFd;
                } finally {
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                }
            } catch (Exception unused) {
                return null;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        @Deprecated
        public Bundle getSystemVoipData(Bundle bundle) {
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            try {
                Cursor cursor = null;
                try {
                    Cursor cursorQuery = OVRService.this.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_DATA, null, null, null, null);
                    if (cursorQuery == null || !cursorQuery.moveToNext()) {
                        throw new IllegalArgumentException();
                    }
                    String string = cursorQuery.getString(cursorQuery.getColumnIndexOrThrow(SocialPlatformContent.Parties3pApi.Out.STATE_JSON));
                    Bundle bundleA06 = AnonymousClass000.A06();
                    bundleA06.putString("system_voip_state", string);
                    cursorQuery.close();
                    return bundleA06;
                } catch (Throwable th) {
                    if (0 != 0) {
                        cursor.close();
                    }
                    throw th;
                }
            } catch (SecurityException unused) {
                return OVRService.makeSystemVoipPermissionError(bundle, "passthrough");
            } catch (Exception e) {
                return C08530qc.A0D(e.getMessage(), e);
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public boolean getSystemVoipPassthrough(Bundle bundle) {
            if (OVRService.this.maybeGetErrorBundle(bundle) == null) {
                C0Qr.A02(OVRService.TAG, "SystemVoipPassthrough is deprecated");
            }
            return false;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Deprecated
        public String getSystemVoipStatus(Bundle bundle) {
            if (OVRService.this.maybeGetErrorBundle(bundle) != null) {
                return null;
            }
            try {
                Cursor cursorQuery = null;
                try {
                    cursorQuery = OVRService.this.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_STATUS, null, null, null, null);
                    if (cursorQuery == null || !cursorQuery.moveToNext()) {
                        throw new IllegalArgumentException();
                    }
                    String string = cursorQuery.getString(cursorQuery.getColumnIndexOrThrow("status"));
                    if (string == null) {
                        throw new IllegalArgumentException();
                    }
                    cursorQuery.close();
                    return string;
                } catch (Throwable th) {
                    if (cursorQuery != null) {
                        cursorQuery.close();
                    }
                    throw th;
                }
            } catch (Exception unused) {
                return null;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle getViewerPurchasesDurableCacheJSON(Bundle bundle) {
            DurableIAPResultBuilderProvider durableIAPResultBuilderProvider = OVRService.this.mDurableIAPResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(durableIAPResultBuilderProvider);
            try {
                C0UQ.A03(durableIAPResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new DurableIAPResultBuilder(durableIAPResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Deprecated
        public int isAppEntitled() {
            IsAppEntitledResultBuilderProvider isAppEntitledResultBuilderProvider = OVRService.this.mIsAppEntitledResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(isAppEntitledResultBuilderProvider);
            try {
                C0UQ.A03(isAppEntitledResultBuilderProvider);
                IsAppEntitledResultBuilder isAppEntitledResultBuilder = new IsAppEntitledResultBuilder(isAppEntitledResultBuilderProvider, oVRService);
                C0UQ.A02();
                C08f.A01(contextA08);
                return isAppEntitledResultBuilder.A00(AnonymousClass000.A06()).ordinal();
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle languagePackGetCurrent(Bundle bundle) throws RemoteException {
            int i;
            String str;
            String callingPackage = OVRService.this.mCallerUtils.get().getCallingPackage(null);
            long jClearCallingIdentity = Binder.clearCallingIdentity();
            App appA02 = C1Gz.A01(this).A02(callingPackage);
            if (appA02 == null) {
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "not entitled";
            } else if (TextUtils.isEmpty(appA02.currentLanguagePack)) {
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "language pack not set";
            } else {
                for (AssetInfo assetInfo : C1Gz.A01(this).A0I(callingPackage)) {
                    if (TextUtils.equals(appA02.currentLanguagePack, assetInfo.languageCode)) {
                        Binder.restoreCallingIdentity(jClearCallingIdentity);
                        return OVRService.this.mAssetBundleUtil.get().getBundleForStatus(callingPackage, assetInfo);
                    }
                }
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "missing language pack";
            }
            return Util.makeErrorResult(null, str, i);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle languagePackSetCurrent(Bundle bundle) throws RemoteException {
            int i;
            String str;
            final String string = bundle.getString("tag");
            if (TextUtils.isEmpty(string)) {
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "missing argument: tag";
            } else {
                String strA02 = C1Gz.A02(null, this);
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                final App appA02 = C1Gz.A01(this).A02(strA02);
                if (appA02 != null) {
                    for (AssetInfo assetInfo : C1Gz.A01(this).A0I(strA02)) {
                        if (TextUtils.equals(string, assetInfo.languageCode)) {
                            C1Gz.A01(this).A09(RequestOrigin.PLATFORM_SDK, new InstallerCallback() { // from class: com.oculus.horizon.service.OVRService.4.5
                                @Override // com.oculus.library.model.InstallerCallback
                                public void onInstallerResult(InstallerResult installerResult) {
                                    if (installerResult.error == null) {
                                        OVRLibrary oVRLibraryA0X = C08540qd.A0X(OVRService.this.mOVRLibrary);
                                        App.Editor editor = new App.Editor(appA02.packageName);
                                        editor.A07(string);
                                        oVRLibraryA0X.A01(editor);
                                    }
                                }
                            }, strA02, assetInfo.name);
                            Binder.restoreCallingIdentity(jClearCallingIdentity);
                            return AssetBundleUtil.getBundleForOperation(strA02, assetInfo, true);
                        }
                    }
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    return Util.makeErrorResult(null, C003303x.A02("no language pack found for ", string), OVRError.STORE_INSTALLATION_ERROR.mCode);
                }
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                i = OVRError.STORE_INSTALLATION_ERROR.mCode;
                str = "not entitled";
            }
            return Util.makeErrorResult(null, str, i);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle launchOtherApp(Bundle bundle) {
            LaunchOtherAppResultBuilderProvider launchOtherAppResultBuilderProvider = OVRService.this.mLaunchOtherAppResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(launchOtherAppResultBuilderProvider);
            try {
                C0UQ.A03(launchOtherAppResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new LaunchOtherAppResultBuilder(launchOtherAppResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle logToMarauder(String str, Bundle bundle) {
            String strA03;
            String appID;
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            try {
                strA03 = C1Gz.A03(bundle, this);
            } catch (AmbiguousCallingPackageException e) {
                C0Qr.A07(OVRService.TAG, "Unable to determine package for calling identity.", e, new Object[0]);
                strA03 = "";
            }
            try {
                appID = C08540qd.A0V(OVRService.this.mExternalPlatformLocal).getAppID(strA03);
            } catch (ExternalPlatformLocal.PackageNotInLibraryException | IOException e2) {
                Class<?> cls = OVRService.TAG;
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = strA03;
                C0Qr.A07(cls, "Unable to find AppId for package (%s)", e2, objArrA08);
                appID = "0";
            }
            boolean z = bundle.getBoolean("first_party_app_log", false);
            ServiceLogger serviceLogger = OVRService.this.mLogger.get();
            if (z) {
                serviceLogger.reportPlatformSDKFirstPartyAppLogs(appID, strA03, str);
            } else {
                serviceLogger.reportPlatformSDKLogs(appID, strA03, str);
            }
            return AnonymousClass000.A06();
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle registerProcessToken(Bundle bundle) {
            RegisterProcessTokenResultBuilderProvider registerProcessTokenResultBuilderProvider = OVRService.this.mRegisterProcessTokenResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(registerProcessTokenResultBuilderProvider);
            try {
                C0UQ.A03(registerProcessTokenResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new RegisterProcessTokenResultBuilder(registerProcessTokenResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle setRichPresence(Bundle bundle) {
            SetRichPresenceResultBuilderProvider setRichPresenceResultBuilderProvider = OVRService.this.mSetRichPresenceResultBuilderProvider.get();
            OVRService oVRService = OVRService.this;
            Context contextA08 = C08520qb.A08(setRichPresenceResultBuilderProvider);
            try {
                C0UQ.A03(setRichPresenceResultBuilderProvider);
                return C08530qc.A0B(contextA08, bundle, new SetRichPresenceResultBuilder(setRichPresenceResultBuilderProvider, oVRService));
            } catch (Throwable th) {
                C0UQ.A02();
                C08f.A01(contextA08);
                throw th;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public ParcelFileDescriptor setSystemVoipPassthrough(Bundle bundle) {
            if (OVRService.this.maybeGetErrorBundle(bundle) == null) {
                C0Qr.A02(OVRService.TAG, "SystemVoipPassthrough is deprecated");
            }
            return null;
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public void sharedMicrophoneDisableNoiseSuppressor(Bundle bundle) throws RemoteException {
            if (OVRService.this.maybeGetErrorBundle(bundle) != null) {
                C0Qr.A04(OVRService.TAG, "invalid bundle in disable shared microphone noise suppressor");
                return;
            }
            try {
                C1Gz.A04(this);
                long j = bundle.getLong("microphone_uid");
                PlatformPluginManager platformPluginManager = OVRService.this.mPlatformPluginManager.get();
                String str = PlatformPluginManager.TAG;
                C0Qr.A0C(Long.valueOf(j), str, "sharedMicrophoneDisableNoiseSuppressor for userID: %d");
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                try {
                    if (PlatformPluginManager.A00(platformPluginManager) != null) {
                        C0Qr.A0E(str, "not initializated in sharedMicrophoneDisableNoiseSuppressor");
                    } else {
                        synchronized (platformPluginManager.mNativeCodeLock) {
                            PlatformPluginManager.nativeSharedMicrophoneDisableNoiseSuppressor(j);
                        }
                    }
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                } catch (Throwable th) {
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    throw th;
                }
            } catch (Exception unused) {
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public void sharedMicrophoneEnableNoiseSuppressor(Bundle bundle) throws RemoteException {
            if (OVRService.this.maybeGetErrorBundle(bundle) != null) {
                C0Qr.A04(OVRService.TAG, "invalid bundle in enable shared microphone noise suppressor");
                return;
            }
            try {
                C1Gz.A04(this);
                long j = bundle.getLong("microphone_uid");
                PlatformPluginManager platformPluginManager = OVRService.this.mPlatformPluginManager.get();
                String str = PlatformPluginManager.TAG;
                C0Qr.A0C(Long.valueOf(j), str, "sharedMicrophoneEnableNoiseSuppressor for userID: %d");
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                try {
                    if (PlatformPluginManager.A00(platformPluginManager) != null) {
                        C0Qr.A0E(str, "not initializated in sharedMicrophoneEnableNoiseSuppressor");
                    } else {
                        synchronized (platformPluginManager.mNativeCodeLock) {
                            PlatformPluginManager.nativeSharedMicrophoneEnableNoiseSuppressor(j);
                        }
                    }
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                } catch (Throwable th) {
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                    throw th;
                }
            } catch (Exception unused) {
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle sharedMicrophoneStop(Bundle bundle) {
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            try {
                C1Gz.A04(this);
                long j = bundle.getLong("microphone_uid");
                PlatformPluginManager platformPluginManager = OVRService.this.mPlatformPluginManager.get();
                C0Qr.A0C(Long.valueOf(j), PlatformPluginManager.TAG, "sharedMicrophoneStop for userID: %d");
                long jClearCallingIdentity = Binder.clearCallingIdentity();
                try {
                    Bundle bundleA00 = PlatformPluginManager.A00(platformPluginManager);
                    if (bundleA00 == null) {
                        synchronized (platformPluginManager.mNativeCodeLock) {
                            PlatformPluginManager.nativeSharedMicrophoneStop(j);
                        }
                        bundleA00 = AnonymousClass000.A06();
                    }
                    return bundleA00;
                } finally {
                    Binder.restoreCallingIdentity(jClearCallingIdentity);
                }
            } catch (Exception e) {
                return C08530qc.A0D(e.getMessage(), e);
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle updatePlatformContext(Bundle bundle) throws RemoteException {
            Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
            if (bundleMaybeGetErrorBundle != null) {
                return bundleMaybeGetErrorBundle;
            }
            try {
                OVRService.this.mPlatformContext.get().parse(ExternalPlatformLocal.getAppID(bundle, C1Gz.A03(bundle, this), C08540qd.A0V(OVRService.this.mExternalPlatformLocal).mLibrary), bundle);
                return AnonymousClass000.A06();
            } catch (ExternalPlatformLocal.PackageNotInLibraryException | IOException unused) {
                return null;
            }
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Deprecated
        public Bundle partyChatGetVolume(Bundle bundle) {
            return C1Gz.A00(bundle, this);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Deprecated
        public Bundle partyChatSetVolume(Bundle bundle) {
            return C1Gz.A00(bundle, this);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle setSystemVoipMicrophoneMuted(Bundle bundle) {
            return C1Gz.A00(bundle, this);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        @Nullable
        public Bundle setSystemVoipSuppressed(Bundle bundle) {
            return C1Gz.A00(bundle, this);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle startPartyChat(Bundle bundle) {
            return C1Gz.A00(bundle, this);
        }

        @Override // com.oculus.aidl.OVRServiceInterface
        public Bundle stopPartyChat(Bundle bundle) {
            return C1Gz.A00(bundle, this);
        }
    }

    public static class ErrorForJson extends BaseForJson {

        @SerializedName("error")
        public final Map<String, String> error;

        public ErrorForJson(Bundle bundle, Bundle bundle2, Class cls) {
            super("service_error", bundle, cls);
            this.error = OVRService.createArgsMap(bundle2, OVRService.BLACKLISTED_LOGGING_KEYS);
        }
    }

    public static class PermissionDeniedForJson extends BaseForJson {

        @SerializedName("permission_name")
        public final String permission;

        @SerializedName("package_name")
        public final String pkgName;

        public PermissionDeniedForJson(Bundle bundle, String str, String str2, Class cls) {
            super("permission_denied", bundle, cls);
            this.pkgName = str;
            this.permission = str2;
        }
    }

    public static class RequestForJson extends BaseForJson {
        public RequestForJson(Bundle bundle, Class cls) {
            super("service_request", bundle, cls);
        }
    }

    public static class AmbiguousCallingPackageException extends RemoteException {
        public AmbiguousCallingPackageException(int i, @Nullable String str) {
            super(StringFormatUtil.formatStrLocaleSafe("Unable to lookup app id %s for ambiguous UID %d", str, Integer.valueOf(i)));
        }
    }

    public static abstract class BaseForJson {

        @SerializedName(GraphQLParamsHelper.KEY_ARGS)
        public final Map<String, String> args;

        @SerializedName("event_type")
        public final String eventType;

        @SerializedName("result_class")
        public final String resultClass;

        public BaseForJson(String str, Bundle bundle, Class cls) {
            this.eventType = str;
            this.resultClass = cls.getSimpleName();
            this.args = OVRService.createArgsMap(bundle, OVRService.BLACKLISTED_LOGGING_KEYS);
        }
    }

    private String getCallingPackageForLogging(Bundle bundle) {
        try {
            return this.mCallerUtils.get().getCallingPackage(bundle);
        } catch (AmbiguousCallingPackageException e) {
            C0Qr.A07(TAG, "Unable to determine package for calling identity.", e, C08540qd.A1Z());
            return "";
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logPermissionDenied(Bundle bundle, String str, String str2) {
        C0Qr.A09(TAG, "Calling package does not have mic permissions: %s", AnonymousClass000.A1a(str));
        PermissionDeniedForJson permissionDeniedForJson = new PermissionDeniedForJson(bundle, str, str2, OVRService.class);
        String string = bundle.getString("app_id");
        ServiceLogger serviceLogger = this.mLogger.get();
        if (string == null) {
            string = "0";
        }
        serviceLogger.reportPlatformSDKLogs(string, str, sGson.A08(permissionDeniedForJson));
    }

    public static Bundle makeSystemVoipPermissionError(Bundle bundle, String str) {
        return C08530qc.A0D(C003303x.A09("SystemVoip ", str, " permission denied"), new Throwable(C003303x.A0B("SystemVoip ", str, " permission denied, requested by app id ", bundle.getString("app_id"))));
    }

    @Deprecated
    private void throwIfNotLoggedIn() throws UserNotLoggedInException {
        if (this.mCredentialsProvider.get() == null) {
            throw new UserNotLoggedInException("Oculus user login is required.");
        }
    }

    public void logErrorBundle(Bundle bundle, Bundle bundle2, Class cls) {
        this.mLogger.get().reportPlatformSDKLogs(bundle.getString("app_id", "0"), getCallingPackageForLogging(bundle), sGson.A08(new ErrorForJson(bundle, bundle2, cls)));
    }

    public void logRequestBundle(Bundle bundle, Class cls) {
        this.mLogger.get().reportPlatformSDKLogs(bundle.getString("app_id", "0"), getCallingPackageForLogging(bundle), sGson.A08(new RequestForJson(bundle, cls)));
    }

    public void logResponseBundle(Bundle bundle, Bundle bundle2, long j, Class cls) {
        this.mLogger.get().reportPlatformSDKLogs(bundle.getString("app_id", "0"), getCallingPackageForLogging(bundle), sGson.A08(new ResponseForJson(bundle, bundle2, j, cls)));
    }

    @Nullable
    public Bundle maybeGetErrorBundle(@Nullable Bundle bundle) {
        try {
            this.mCallerUtils.get().getCallingPackage(bundle);
            if (this.mCredentialsProvider.get() == null) {
                return Util.makeErrorResult(null, "user not logged in", OVRError.AUTHENTICATION_ERROR.mCode);
            }
            return null;
        } catch (AmbiguousCallingPackageException e) {
            return Util.makeErrorResult(e, "unable to determine calling package", OVRError.PERMISSIONS_FAILURE.mCode);
        }
    }

    public static class CallerNotSignedException extends RemoteException {
        public CallerNotSignedException(String str) {
            super(str);
        }
    }

    public static class UserNotLoggedInException extends RemoteException {
        public UserNotLoggedInException(String str) {
            super(str);
        }
    }

    public static Map<String, String> createArgsMap(Bundle bundle, Set<String> set) {
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            Object obj = bundle.get(strA0Z);
            String strA09 = null;
            if (obj != null) {
                strA09 = set.contains(strA0Z) ? C003303x.A09("<", strA0Z, ">") : obj.toString();
            }
            mapA0l.put(strA0Z, strA09);
        }
        return mapA0l;
    }

    @Deprecated
    private void throwIfCallerNotSigned() throws CallerNotSignedException {
        try {
            SignatureChecker.throwIfCallerNotSigned(getBaseContext());
        } catch (RemoteException e) {
            throw new CallerNotSignedException(e.getMessage());
        }
    }

    @Override // kotlin.C1Gz
    public IBinder doBind(Intent intent) {
        SignatureChecker.clear();
        return this.mBinder;
    }

    @Override // com.oculus.security.basecomponent.OculusPublicService, kotlin.C1Gz
    public void doCreate() {
        super.doCreate();
        this.mOculusApiEndpoint = C08530qc.A0H(this, AnonymousClass123.A1k);
        this.mPlatformPluginManager = C08530qc.A0H(this, AnonymousClass123.A59);
        this.mLogger = C08530qc.A0H(this, AnonymousClass123.A0a);
        this.mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.horizon.service.OVRService.3
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // javax.inject.Provider
            public Credentials get() {
                return (Credentials) C08520qb.A0g(OVRService.this, AnonymousClass123.A01);
            }
        };
        this.mCallerUtils = C08530qc.A0H(this, AnonymousClass123.A09);
        this.mOVRLibrary = C08530qc.A0H(this, AnonymousClass123.A2B);
        this.mAssetBundleUtil = C08530qc.A0H(this, AnonymousClass123.A2n);
        this.mIsAppEntitledResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A5w);
        this.mEntitlementCheckResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A1s);
        this.mAppScopedAccessTokenResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A5I);
        this.mDeviceScopedAccessTokenResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A0S);
        this.mLatestAvailableAppInformationResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A2I);
        this.mInstalledVRApplicationsResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A6F);
        this.mLaunchOtherAppResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A2x);
        this.mGetCloudStorage2UserDirectoryPathResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A5P);
        this.mRegisterProcessTokenResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A1M);
        this.mIAPCheckoutFlowResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A4s);
        this.mDurableIAPResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A2L);
        this.mSetRichPresenceResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A1P);
        this.mInvitableUsersFlowResultBuilderProvider = C08530qc.A0H(this, AnonymousClass123.A1t);
        Context applicationContext = getApplicationContext();
        AbstractC02480Qh abstractC02480Qh = this.mBroadcastReceiver;
        applicationContext.registerReceiver(abstractC02480Qh, abstractC02480Qh.getIntentFilter());
        ProcessTokenTracker processTokenTracker = this.mProcessTokenTracker.get();
        processTokenTracker.mProcessListeners.add(this.mCloudStorageManager.get());
        ProcessTokenTracker processTokenTracker2 = this.mProcessTokenTracker.get();
        processTokenTracker2.mProcessListeners.add(this.mPresenceManager.get());
    }

    @Override // kotlin.C1Gz
    public void doDestroy() {
        getApplicationContext().unregisterReceiver(this.mBroadcastReceiver);
        ProcessTokenTracker processTokenTracker = this.mProcessTokenTracker.get();
        Set<String> setKeySet = processTokenTracker.mTokenRegistry.keySet();
        for (String str : (String[]) setKeySet.toArray(new String[setKeySet.size()])) {
            Map mapA0w = C08540qd.A0w(str, processTokenTracker.mTokenRegistry);
            if (mapA0w != null) {
                Collection collectionValues = mapA0w.values();
                for (ProcessTokenTracker.ProcessDeathRecipient processDeathRecipient : (ProcessTokenTracker.ProcessDeathRecipient[]) collectionValues.toArray(new ProcessTokenTracker.ProcessDeathRecipient[collectionValues.size()])) {
                    if (processDeathRecipient != null) {
                        ProcessTokenTracker.A00(processTokenTracker, processDeathRecipient.packageName, processDeathRecipient.processId);
                    }
                }
            }
        }
    }

    @Deprecated
    public void throwIfCallNotAllowed() throws UserNotLoggedInException, CallerNotSignedException {
        throwIfNotLoggedIn();
        throwIfCallerNotSigned();
    }

    public static class ResponseForJson extends BaseForJson {

        @SerializedName("elapsed_time_ms")
        public final long elapsedTimeMs;

        @SerializedName("response")
        public final Map<String, String> response;

        public ResponseForJson(Bundle bundle, Bundle bundle2, long j, Class cls) {
            super("service_response", bundle, cls);
            this.response = OVRService.createArgsMap(bundle2, OVRService.BLACKLISTED_LOGGING_KEYS);
            this.elapsedTimeMs = j;
        }
    }
}
