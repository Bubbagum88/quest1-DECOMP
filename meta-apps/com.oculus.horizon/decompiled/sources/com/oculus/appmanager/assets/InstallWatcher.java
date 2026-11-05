package com.oculus.appmanager.assets;

import android.app.Application;
import android.content.ContentValues;
import android.content.pm.PackageInfo;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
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
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import com.oculus.ocms.net.GraphQLMethods;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryAssetsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryRequiredFieldsImpl;
import com.oculus.ocms.net.graphql.AssetFileCombinedImpl;
import com.oculus.ocms.net.graphql.AssetFileExtraFields;
import com.oculus.ocms.net.graphql.AssetFileExtraFieldsImpl;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponse;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponseImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.AbstractC03390bp;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C04750fe;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Tx;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONObject;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallWatcher implements INeedInit, OVRLibrary.InstallListener, PackagesListener {
    public static final String TAG = "InstallWatcher";
    public static volatile InstallWatcher _UL__ULSEP_com_oculus_appmanager_assets_InstallWatcher_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<GraphQLMethods> mGraphQLMethods;
    public final InterfaceC04230eN<OVRLibrary> mOVRLibrary;
    public final InterfaceC04230eN<AssetStorage> mAssetStorage = C08530qc.A0G(AnonymousClass123.A1W);
    public final InterfaceC04230eN<PackageManagerUtils> mPackageManagerUtils = C08530qc.A0G(AnonymousClass123.A5n);

    /* JADX WARN: Multi-variable type inference failed */
    public static void A00(InstallWatcher installWatcher, String str) {
        String strA0H;
        App appA0Z = C08530qc.A0Z(installWatcher.mOVRLibrary, str);
        if (appA0Z == null) {
            C0Qr.A0E(TAG, "app is not in library");
            return;
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(appA0Z);
        ImmutableList immutableListA0A = ImmutableList.A0A(arrayListA0j);
        try {
            AppBinaryInfoArgs appBinaryInfoArgs = new AppBinaryInfoArgs();
            ArrayList arrayListA0j2 = AnonymousClass000.A0j();
            List<PackageInfo> installedPackages = installWatcher.mPackageManagerUtils.get().mPackageManager.get().getInstalledPackages(0);
            HashMap mapA0l = AnonymousClass000.A0l();
            for (PackageInfo packageInfo : installedPackages) {
                mapA0l.put(packageInfo.packageName, packageInfo);
            }
            AbstractC03390bp<E> it = immutableListA0A.iterator();
            while (it.hasNext()) {
                App app = (App) it.next();
                AppInfoParams appInfoParams = new AppInfoParams();
                C04750fe.A01(GraphQlCallInput.A00(appInfoParams), app.id, "app_id");
                PackageInfo packageInfo2 = (PackageInfo) mapA0l.get(app.packageName);
                long j = app.latestVersionCode;
                if (packageInfo2 != null) {
                    j = packageInfo2.versionCode;
                }
                C04750fe.A01(GraphQlCallInput.A00(appInfoParams), Long.toString(j), LocalAppDatabaseConstants.COLUMN_VERSION_CODE);
                arrayListA0j2.add(appInfoParams);
            }
            GraphQlCallInput.A02(GraphQlCallInput.A00(appBinaryInfoArgs).A0A("app_params"), appBinaryInfoArgs, arrayListA0j2);
            AssetListAndBinaryIdQueryResponse assetListAndBinaryIdQueryResponseA00 = installWatcher.mGraphQLMethods.get().A00(appBinaryInfoArgs);
            if (assetListAndBinaryIdQueryResponseA00 != null) {
                C1Tx c1Tx = (C1Tx) assetListAndBinaryIdQueryResponseA00;
                if (c1Tx.A0C(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info") != null) {
                    long jA00 = installWatcher.mPackageManagerUtils.get().A00(appA0Z.packageName, appA0Z.latestVersionCode);
                    ArrayList<AssetInfo> arrayListA0j3 = AnonymousClass000.A0j();
                    AbstractC03390bp<E> it2 = ((C1Tx) ((AssetListAndBinaryIdQueryResponse.AppBinaryInfo) c1Tx.A0C(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info"))).A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.class, "info").iterator();
                    while (it2.hasNext()) {
                        AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info info = (AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info) it2.next();
                        ArrayList arrayListA0j4 = AnonymousClass000.A0j();
                        if (info != null) {
                            C1Tx c1Tx2 = (C1Tx) info;
                            if (c1Tx2.A0C(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.Binary.class, "binary") != null) {
                                C1Tx c1Tx3 = (C1Tx) ((AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info.Binary) c1Tx2.A0C(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.Binary.class, "binary"));
                                if (c1Tx3.mRawModel.optString("__typename").hashCode() == -717910224) {
                                    JSONObject jSONObject = c1Tx3.mRawModel;
                                    String strA0H2 = new AndroidBinaryRequiredFieldsImpl(jSONObject).A0H("package_name");
                                    if (strA0H2 != null && (strA0H = new AndroidBinaryRequiredFieldsImpl(jSONObject).A0H("id")) != null && new AndroidBinaryAssetsImpl(jSONObject).A0C(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files") != null && !((C1Tx) ((AndroidBinaryAssets.AssetFiles) new AndroidBinaryAssetsImpl(jSONObject).A0C(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files"))).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges").isEmpty()) {
                                        AbstractC03390bp<E> it3 = ((C1Tx) ((AndroidBinaryAssets.AssetFiles) new AndroidBinaryAssetsImpl(jSONObject).A0C(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files"))).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges").iterator();
                                        while (it3.hasNext()) {
                                            AndroidBinaryAssets.AssetFiles.Edges.Node node = (AndroidBinaryAssets.AssetFiles.Edges.Node) ((C1Tx) ((AndroidBinaryAssets.AssetFiles.Edges) it3.next())).A0C(AndroidBinaryAssetsImpl.AssetFiles.Edges.Node.class, "node");
                                            if (node != null) {
                                                AssetFileCombinedImpl assetFileCombinedImpl = new AssetFileCombinedImpl(((C1Tx) node).mRawModel);
                                                JSONObject jSONObject2 = assetFileCombinedImpl.mRawModel;
                                                if (!jSONObject2.isNull("id") && jSONObject2.optString("id") != null) {
                                                    JSONObject jSONObject3 = assetFileCombinedImpl.mRawModel;
                                                    if (!jSONObject3.isNull("file_name") && jSONObject3.optString("file_name") != null) {
                                                        JSONObject jSONObject4 = assetFileCombinedImpl.mRawModel;
                                                        if (!jSONObject4.isNull("uri") && jSONObject4.optString("uri") != null) {
                                                            String strName = (C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.IapItem.class, "iap_item") == null ? IapStatus.FREE : ((C1Tx) ((AssetFileExtraFields.IapItem) C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.IapItem.class, "iap_item"))).mRawModel.optBoolean("is_viewer_entitled") ? IapStatus.ENTITLED : IapStatus.NOT_ENTITLED).name();
                                                            String strA0H3 = C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.Language.class, "language") == null ? null : ((C1Tx) ((AssetFileExtraFields.Language) C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.Language.class, "language"))).A0H("bcp47");
                                                            String strA0H4 = C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.Language.class, "language") == null ? null : ((C1Tx) ((AssetFileExtraFields.Language) C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.Language.class, "language"))).A0H("english_name");
                                                            String strA0H5 = C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.Language.class, "language") != null ? ((C1Tx) ((AssetFileExtraFields.Language) C1Tx.A06(assetFileCombinedImpl).A0C(AssetFileExtraFieldsImpl.Language.class, "language"))).A0H("native_name") : null;
                                                            JSONObject jSONObject5 = assetFileCombinedImpl.mRawModel;
                                                            String strOptString = jSONObject5.isNull("id") ? null : jSONObject5.optString("id");
                                                            JSONObject jSONObject6 = assetFileCombinedImpl.mRawModel;
                                                            String strOptString2 = jSONObject6.isNull("file_name") ? null : jSONObject6.optString("file_name");
                                                            AssetFileExtraFieldsImpl assetFileExtraFieldsImplA06 = C1Tx.A06(assetFileCombinedImpl);
                                                            GraphQLOCAssetFileType graphQLOCAssetFileType = GraphQLOCAssetFileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                                            String string = assetFileExtraFieldsImplA06.A0G(graphQLOCAssetFileType, "asset_file_type") == null ? "" : ((GraphQLOCAssetFileType) C1Tx.A06(assetFileCombinedImpl).A0G(graphQLOCAssetFileType, "asset_file_type")).toString();
                                                            String strA0H6 = C1Tx.A06(assetFileCombinedImpl).A0H("metadata") != null ? C1Tx.A06(assetFileCombinedImpl).A0H("metadata") : "";
                                                            JSONObject jSONObject7 = assetFileCombinedImpl.mRawModel;
                                                            arrayListA0j4.add(new AssetInfo(strA0H, strA0H2, strOptString, strOptString2, string, strA0H6, jSONObject7.isNull("uri") ? null : jSONObject7.optString("uri"), strName, strA0H3, strA0H4, strA0H5, Long.parseLong(C1Tx.A06(assetFileCombinedImpl).A0H("size") == null ? "0" : C1Tx.A06(assetFileCombinedImpl).A0H("size")), assetFileCombinedImpl.mRawModel.optBoolean(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED), C1Tx.A06(assetFileCombinedImpl).mRawModel.optBoolean("is_deferred")));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        arrayListA0j3.addAll(arrayListA0j4);
                    }
                    AssetStorage assetStorage = installWatcher.mAssetStorage.get();
                    synchronized (assetStorage) {
                        assetStorage.mThreadUtils.A02();
                        SQLiteDatabase writableDatabase = assetStorage.mAssetSQLHelper.getWritableDatabase();
                        writableDatabase.beginTransaction();
                        try {
                            writableDatabase.delete("assets", C003303x.A09("package_name=\"", str, "\""), null);
                            writableDatabase.setTransactionSuccessful();
                            for (AssetInfo assetInfo : arrayListA0j3) {
                                assetStorage.mThreadUtils.A02();
                                writableDatabase = assetStorage.mAssetSQLHelper.getWritableDatabase();
                                writableDatabase.beginTransaction();
                                ContentValues contentValues = new ContentValues();
                                contentValues.put(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, assetInfo.installedBinaryID);
                                contentValues.put("package_name", assetInfo.packageName);
                                contentValues.put("asset_id", assetInfo.id);
                                contentValues.put("asset_name", assetInfo.name);
                                contentValues.put(AssetContract.AssetTableColumns.ASSET_TYPE, assetInfo.type);
                                contentValues.put(AssetContract.AssetTableColumns.ASSET_METADATA, assetInfo.metadata);
                                contentValues.put(AssetContract.AssetTableColumns.ASSET_URI, assetInfo.uri);
                                contentValues.put(AssetContract.AssetTableColumns.ASSET_SIZE, Long.valueOf(assetInfo.size));
                                contentValues.put(AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, assetInfo.entitlement);
                                contentValues.put(AssetContract.AssetTableColumns.APP_VERSION, Long.valueOf(jA00));
                                contentValues.put(AssetContract.AssetTableColumns.REQUIRED, Integer.valueOf(AnonymousClass000.A1M(assetInfo.isRequired ? 1 : 0) ? 1 : 0));
                                contentValues.put(AssetContract.AssetTableColumns.DEFERRED, Integer.valueOf(assetInfo.isDeferred ? 1 : 0));
                                contentValues.put(AssetContract.AssetTableColumns.LANGUAGE_CODE, assetInfo.languageCode);
                                contentValues.put(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, assetInfo.languageEnglishName);
                                contentValues.put(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, assetInfo.languageNativeName);
                                writableDatabase.insert("assets", null, contentValues);
                                writableDatabase.setTransactionSuccessful();
                                writableDatabase.endTransaction();
                            }
                        } finally {
                            writableDatabase.endTransaction();
                        }
                    }
                }
            }
        } catch (Exception e) {
            throw new IllegalStateException("Failed to fetch asset list and Binary ID", e);
        }
    }

    @Override // com.oculus.libraryapi.OVRLibrary.InstallListener
    public final void A5W(InstallerResult installerResult) {
        if (installerResult.error == null) {
            final String str = installerResult.installIdentifier;
            if (C08530qc.A0Z(this.mOVRLibrary, str) != null) {
                OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.assets.InstallWatcher.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        InstallWatcher.A00(InstallWatcher.this, str);
                    }
                });
            }
        }
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        C08540qd.A0X(this.mOVRLibrary).A0E(this);
    }

    @Inject
    public InstallWatcher(InterfaceC04240eO interfaceC04240eO) {
        this.mGraphQLMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5Z);
        this.mOVRLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
