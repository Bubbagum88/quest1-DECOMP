package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import android.database.Cursor;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.AnonymousClass295;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1lS;
import kotlin.C1zH;
import kotlin.C23n;
import kotlin.C26F;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0012\u0018\u0000  2\u00020\u0001:\u0001 B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0014\u0010\u000e\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\fJ\u0018\u0010\u0011\u001a\u00020\u000b2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0013\u001a\u00020\u000bH\u0002J\u0018\u0010\u0014\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0015\u001a\u00020\u000bH\u0002J\u0018\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0017\u001a\u00020\u000bH\u0002J\u0010\u0010\u0018\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000bH\u0002J\u0018\u0010\u0019\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000bH\u0002J.\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000b2\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\u000bJ \u0010\u001d\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0015\u001a\u00020\u000bH\u0002J \u0010\u001e\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0017\u001a\u00020\u000bH\u0002J&\u0010\u001f\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000b2\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\u000bR \u0010\t\u001a\u0014\u0012\u0004\u0012\u00020\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u00020\r0\f0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/AssetManager;", "", "context", "Landroid/content/Context;", "database", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "(Landroid/content/Context;Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;Lkotlinx/coroutines/CoroutineScope;)V", "assetMap", "Ljava/util/concurrent/ConcurrentHashMap;", "", "", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAssetData;", "addAssetData", "", "newAssets", "buildAssetFilePath", "packageName", OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, "deleteAssetByFilename", "assetName", "deleteAssetById", "assetId", "deleteAssetsByPackageName", "getAllAssetByPackageName", "getAssets", "assetArg", "assetArgType", "getAssetsByFilename", "getAssetsById", "removeAssetData", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AssetManager {

    @NotNull
    public static final String PARAM_ASSET_ID = "asset_id";

    @NotNull
    public static final String PARAM_ASSET_NAME = "asset_name";

    @NotNull
    public static final String TAG = "AssetManager";
    public static AssetManager assetManagerInstance;

    @NotNull
    public final ConcurrentHashMap<String, List<LocalAssetData>> assetMap;

    @NotNull
    public final Context context;

    @NotNull
    public final C1zH coroutineScope;

    @NotNull
    public final OculusEntitlementDatabase database;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DebugMetadata(c = "com.oculus.ocms.entitlements.repository.AssetManager$1", f = "AssetManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.entitlements.repository.AssetManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
        public int label;

        public AnonymousClass1(InterfaceC03290bb<? super AnonymousClass1> interfaceC03290bb) {
            super(interfaceC03290bb, 2);
        }

        @Override // kotlin.C0CR
        @NotNull
        public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
            return AssetManager.this.new AnonymousClass1(interfaceC03290bb);
        }

        @Override // kotlin.C0CR
        @Nullable
        public final Object A02(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
            LocalAssetDataDao_Impl localAssetDataDao_Impl = (LocalAssetDataDao_Impl) AssetManager.this.database.A0D();
            C23n c23nA00 = C23n.A00("SELECT * FROM local_asset_data ORDER BY asset_package_name", 0);
            localAssetDataDao_Impl.__db.A06();
            Cursor cursorA00 = AnonymousClass295.A00(localAssetDataDao_Impl.__db, c23nA00);
            try {
                int iA00 = C1lS.A00(cursorA00, "asset_id");
                int iA002 = C1lS.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH);
                int iA003 = C1lS.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME);
                int iA004 = C1lS.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED);
                int iA005 = C1lS.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES);
                ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
                while (cursorA00.moveToNext()) {
                    arrayListA0p.add(new LocalAssetData(cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00), cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002), cursorA00.isNull(iA003) ? null : cursorA00.getString(iA003), cursorA00.getLong(iA005), AnonymousClass000.A1M(cursorA00.getInt(iA004))));
                }
                cursorA00.close();
                c23nA00.A01();
                LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
                for (Object obj2 : arrayListA0p) {
                    String str = ((LocalAssetData) obj2).packageName;
                    Object objA0j = linkedHashMapA0r.get(str);
                    if (objA0j == null) {
                        objA0j = AnonymousClass000.A0j();
                        linkedHashMapA0r.put(str, objA0j);
                    }
                    ((List) objA0j).add(obj2);
                }
                AssetManager assetManager = AssetManager.this;
                Iterator itA0n = AnonymousClass000.A0n(linkedHashMapA0r);
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                    assetManager.assetMap.put(entryA0p.getKey(), entryA0p.getValue());
                }
                return C03120b7.A00;
            } catch (Throwable th) {
                cursorA00.close();
                c23nA00.A01();
                throw th;
            }
        }

        @Override // kotlin.C0C4
        public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
            return AssetManager.this.new AnonymousClass1(interfaceC03290bb).A02(C03120b7.A00);
        }
    }

    public AssetManager(@NotNull Context context, @NotNull OculusEntitlementDatabase oculusEntitlementDatabase, @NotNull C1zH c1zH) {
        C03900dT.A01(2, oculusEntitlementDatabase);
        this.context = context;
        this.database = oculusEntitlementDatabase;
        this.coroutineScope = c1zH;
        this.assetMap = new ConcurrentHashMap<>();
        C26F.A02(new AnonymousClass1(null), this.coroutineScope);
    }
}
