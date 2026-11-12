package com.oculus.appmanager.assets;

import android.app.Application;
import android.content.pm.PackageInfo;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.assets.model.IapStatus;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.common.init.INeedInit;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.common.packagescache.PackagesListener;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.graphql.oculus.calls.AppBinaryInfoArgs;
import com.oculus.graphql.oculus.calls.AppInfoParams;
import com.oculus.graphql.oculus.enums.GraphQLOCAssetFileType;
import com.oculus.library.model.App;
import com.oculus.library.model.AssetInfo;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import com.oculus.ocms.net.GraphQLMethods;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryAssetsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryRequiredFieldsImpl;
import com.oculus.ocms.net.graphql.AssetFileCombinedImpl;
import com.oculus.ocms.net.graphql.AssetFileExtraFields;
import com.oculus.ocms.net.graphql.AssetFileExtraFieldsImpl;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryImpl;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponse;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponseImpl;
import com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1CJ;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import org.json.JSONObject;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallWatcher implements INeedInit, PackagesListener, OVRLibrary.InstallListener {
    public static final String TAG = "InstallWatcher";
    public static volatile InstallWatcher _UL__ULSEP_com_oculus_appmanager_assets_InstallWatcher_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<GraphQLMethods> mGraphQLMethods;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;
    public final InterfaceC02590Uh<AssetStorage> mAssetStorage = C04780kz.A0J(C0xV.A26);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    /* JADX WARN: Multi-variable type inference failed */
    public static final List<AssetInfo> A00(AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info info) {
        String strA0I;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        if (info != 0) {
            C1CJ c1cj = (C1CJ) info;
            if (c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.Binary.class, "binary") != null) {
                C1CJ c1cj2 = (C1CJ) ((AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info.Binary) c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.Binary.class, "binary"));
                if (c1cj2.mRawModel.optString("__typename").hashCode() == -717910224) {
                    JSONObject jSONObject = c1cj2.mRawModel;
                    String strA0I2 = new AndroidBinaryRequiredFieldsImpl(jSONObject).A0I("package_name");
                    if (strA0I2 != null && (strA0I = new AndroidBinaryRequiredFieldsImpl(jSONObject).A0I("id")) != null && new AndroidBinaryAssetsImpl(jSONObject).A0D(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files") != null && !((C1CJ) ((AndroidBinaryAssets.AssetFiles) new AndroidBinaryAssetsImpl(jSONObject).A0D(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files"))).A0E(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges").isEmpty()) {
                        Iterator it = ((C1CJ) ((AndroidBinaryAssets.AssetFiles) new AndroidBinaryAssetsImpl(jSONObject).A0D(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files"))).A0E(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges").iterator();
                        while (it.hasNext()) {
                            Object obj = (AndroidBinaryAssets.AssetFiles.Edges.Node) ((C1CJ) ((AndroidBinaryAssets.AssetFiles.Edges) it.next())).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.Node.class, "node");
                            if (obj != null) {
                                AssetFileCombinedImpl assetFileCombinedImpl = new AssetFileCombinedImpl(((C1CJ) obj).mRawModel);
                                JSONObject jSONObject2 = assetFileCombinedImpl.mRawModel;
                                if (!jSONObject2.isNull("id") && jSONObject2.optString("id") != null) {
                                    JSONObject jSONObject3 = assetFileCombinedImpl.mRawModel;
                                    if (!jSONObject3.isNull("file_name") && jSONObject3.optString("file_name") != null) {
                                        JSONObject jSONObject4 = assetFileCombinedImpl.mRawModel;
                                        if (!jSONObject4.isNull("uri") && jSONObject4.optString("uri") != null) {
                                            String strName = (C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.IapItem.class, "iap_item") == null ? IapStatus.FREE : ((C1CJ) ((AssetFileExtraFields.IapItem) C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.IapItem.class, "iap_item"))).mRawModel.optBoolean("is_viewer_entitled") ? IapStatus.ENTITLED : IapStatus.NOT_ENTITLED).name();
                                            String strA0I3 = C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.Language.class, "language") == null ? null : ((C1CJ) ((AssetFileExtraFields.Language) C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.Language.class, "language"))).A0I("bcp47");
                                            String strA0I4 = C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.Language.class, "language") == null ? null : ((C1CJ) ((AssetFileExtraFields.Language) C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.Language.class, "language"))).A0I("english_name");
                                            String strA0I5 = C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.Language.class, "language") != null ? ((C1CJ) ((AssetFileExtraFields.Language) C1CJ.A06(assetFileCombinedImpl).A0D(AssetFileExtraFieldsImpl.Language.class, "language"))).A0I("native_name") : null;
                                            JSONObject jSONObject5 = assetFileCombinedImpl.mRawModel;
                                            String strOptString = jSONObject5.isNull("id") ? null : jSONObject5.optString("id");
                                            JSONObject jSONObject6 = assetFileCombinedImpl.mRawModel;
                                            String strOptString2 = jSONObject6.isNull("file_name") ? null : jSONObject6.optString("file_name");
                                            AssetFileExtraFieldsImpl assetFileExtraFieldsImplA06 = C1CJ.A06(assetFileCombinedImpl);
                                            GraphQLOCAssetFileType graphQLOCAssetFileType = GraphQLOCAssetFileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                            String string = assetFileExtraFieldsImplA06.A0H(graphQLOCAssetFileType, "asset_file_type") == null ? "" : ((GraphQLOCAssetFileType) C1CJ.A06(assetFileCombinedImpl).A0H(graphQLOCAssetFileType, "asset_file_type")).toString();
                                            String strA0I6 = C1CJ.A06(assetFileCombinedImpl).A0I("metadata") != null ? C1CJ.A06(assetFileCombinedImpl).A0I("metadata") : "";
                                            JSONObject jSONObject7 = assetFileCombinedImpl.mRawModel;
                                            arrayListA0c.add(new AssetInfo(strA0I, strA0I2, strOptString, strOptString2, string, strA0I6, jSONObject7.isNull("uri") ? null : jSONObject7.optString("uri"), strName, strA0I3, strA0I4, strA0I5, Long.parseLong(C1CJ.A06(assetFileCombinedImpl).A0I("size") == null ? SettingsManager.DEFAULT_HW_DEVICE_ID : C1CJ.A06(assetFileCombinedImpl).A0I("size")), assetFileCombinedImpl.mRawModel.optBoolean(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED), C1CJ.A06(assetFileCombinedImpl).mRawModel.optBoolean("is_deferred")));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return arrayListA0c;
    }

    public static void A01(InstallWatcher installWatcher, String str) {
        App appA0a = C04780kz.A0a(installWatcher.mOVRLibrary, str);
        if (appA0a == null) {
            C0LP.A0I(TAG, "app is not in library");
            return;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        arrayListA0c.add(appA0a);
        Object objA02 = installWatcher.A02(ImmutableList.A0A(arrayListA0c));
        if (objA02 != null) {
            C1CJ c1cj = (C1CJ) objA02;
            if (c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info") != null) {
                long jA01 = C04790l0.A0N(installWatcher.mPackageManagerUtils).A01(appA0a.packageName, appA0a.latestVersionCode);
                ArrayList arrayListA0c2 = AnonymousClass000.A0c();
                Iterator it = ((C1CJ) ((AssetListAndBinaryIdQueryResponse.AppBinaryInfo) c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info"))).A0E(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.class, "info").iterator();
                while (it.hasNext()) {
                    arrayListA0c2.addAll(A00((AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info) it.next()));
                }
                installWatcher.mAssetStorage.get().A02(str, arrayListA0c2, jA01);
            }
        }
    }

    public final AssetListAndBinaryIdQueryResponse A02(ImmutableList<App> immutableList) {
        try {
            AppBinaryInfoArgs appBinaryInfoArgs = new AppBinaryInfoArgs();
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            List<PackageInfo> installedPackages = C04790l0.A0N(this.mPackageManagerUtils).mPackageManager.get().getInstalledPackages(0);
            HashMap mapA0e = AnonymousClass000.A0e();
            for (PackageInfo packageInfo : installedPackages) {
                mapA0e.put(packageInfo.packageName, packageInfo);
            }
            AbstractC04120in<App> it = immutableList.iterator();
            while (it.hasNext()) {
                App appA0S = C04790l0.A0S(it);
                AppInfoParams appInfoParams = new AppInfoParams();
                GraphQlCallInput.A05(appInfoParams, appA0S.id, "app_id");
                PackageInfo packageInfo2 = (PackageInfo) mapA0e.get(appA0S.packageName);
                long j = appA0S.latestVersionCode;
                if (packageInfo2 != null) {
                    j = packageInfo2.versionCode;
                }
                GraphQlCallInput.A05(appInfoParams, Long.toString(j), "version_code");
                arrayListA0c.add(appInfoParams);
            }
            appBinaryInfoArgs.A07("app_params", arrayListA0c);
            GraphQLMethods graphQLMethods = this.mGraphQLMethods.get();
            AssetListAndBinaryIdQueryImpl.Builder builder = new AssetListAndBinaryIdQueryImpl.Builder();
            builder.mParams.A00.A06(appBinaryInfoArgs, "params");
            builder.isParamsSet = true;
            return (AssetListAndBinaryIdQueryResponse) GraphQLMethods.A00(builder.A1Q(), graphQLMethods);
        } catch (Exception e) {
            throw new IllegalStateException("Failed to fetch asset list and Binary ID", e);
        }
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        C04790l0.A0U(this.mOVRLibrary).A0J(this);
    }

    @Override // com.oculus.libraryapi.OVRLibrary.InstallListener
    public final void A4d(InstallerResult installerResult) {
        if (installerResult.error == null) {
            final String str = installerResult.installIdentifier;
            if (C04780kz.A0a(this.mOVRLibrary, str) != null) {
                OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.assets.InstallWatcher.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        InstallWatcher.A01(InstallWatcher.this, str);
                    }
                });
            }
        }
    }

    @Inject
    public InstallWatcher(InterfaceC02600Ui interfaceC02600Ui) {
        this.mGraphQLMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A31);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Override // com.oculus.common.packagescache.PackagesListener
    public final void A4i(final PackagesListener.PackageAction packageAction, final String str) {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.assets.InstallWatcher.2
            @Override // java.lang.Runnable
            public final void run() {
                InstallWatcher installWatcher = InstallWatcher.this;
                PackagesListener.PackageAction packageAction2 = packageAction;
                String str2 = str;
                if (packageAction2 == PackagesListener.PackageAction.REMOVED) {
                    C0LP.A0E(str2, InstallWatcher.TAG, "%s removed from device, refreshing assets for it");
                    InstallWatcher.A01(installWatcher, str2);
                }
            }
        });
    }
}
