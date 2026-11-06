package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import android.database.Cursor;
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
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C0IB;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0012\u0018\u0000  2\u00020\u0001:\u0001 B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0014\u0010\u000e\u001a\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\fJ\u0018\u0010\u0011\u001a\u00020\u000b2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0013\u001a\u00020\u000bH\u0002J\u0018\u0010\u0014\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0015\u001a\u00020\u000bH\u0002J\u0018\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0017\u001a\u00020\u000bH\u0002J\u0010\u0010\u0018\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000bH\u0002J\u0018\u0010\u0019\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000bH\u0002J.\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000b2\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\u000bJ \u0010\u001d\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0015\u001a\u00020\u000bH\u0002J \u0010\u001e\u001a\n\u0012\u0004\u0012\u00020\r\u0018\u00010\f2\u0006\u0010\u0012\u001a\u00020\u000b2\u0006\u0010\u0017\u001a\u00020\u000bH\u0002J&\u0010\u001f\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u000b2\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\u000bR \u0010\t\u001a\u0014\u0012\u0004\u0012\u00020\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u00020\r0\f0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/AssetManager;", "", "context", "Landroid/content/Context;", "database", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "(Landroid/content/Context;Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;Lkotlinx/coroutines/CoroutineScope;)V", "assetMap", "Ljava/util/concurrent/ConcurrentHashMap;", "", "", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAssetData;", "addAssetData", "", "newAssets", "buildAssetFilePath", "packageName", OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, "deleteAssetByFilename", "assetName", "deleteAssetById", "assetId", "deleteAssetsByPackageName", "getAllAssetByPackageName", "getAssets", "assetArg", "assetArgType", "getAssetsByFilename", "getAssetsById", "removeAssetData", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = 48)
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
    public final C1SU coroutineScope;

    @NotNull
    public final OculusEntitlementDatabase database;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.ocms.entitlements.repository.AssetManager$1", f = "AssetManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.entitlements.repository.AssetManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public int label;

        public AnonymousClass1(InterfaceC03180aC<? super AnonymousClass1> interfaceC03180aC) {
            super(interfaceC03180aC, 2);
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return AssetManager.this.new AnonymousClass1(interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            LocalAssetDataDao_Impl localAssetDataDao_Impl = (LocalAssetDataDao_Impl) AssetManager.this.database.A0F();
            C1UX c1uxA00 = C1UX.A00("SELECT * FROM local_asset_data ORDER BY asset_package_name", 0);
            localAssetDataDao_Impl.__db.A07();
            Cursor cursorA00 = C1XZ.A00(localAssetDataDao_Impl.__db, c1uxA00);
            try {
                int iA00 = C1UY.A00(cursorA00, "asset_id");
                int iA002 = C1UY.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH);
                int iA003 = C1UY.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME);
                int iA004 = C1UY.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED);
                int iA005 = C1UY.A00(cursorA00, LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES);
                ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
                while (cursorA00.moveToNext()) {
                    arrayListA0w.add(new LocalAssetData(cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00), cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002), cursorA00.isNull(iA003) ? null : cursorA00.getString(iA003), cursorA00.getLong(iA005), AnonymousClass000.A1A(cursorA00.getInt(iA004))));
                }
                cursorA00.close();
                c1uxA00.A01();
                LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
                for (Object obj2 : arrayListA0w) {
                    String str = ((LocalAssetData) obj2).packageName;
                    Object objA0c = linkedHashMapA0v.get(str);
                    if (objA0c == null) {
                        objA0c = AnonymousClass000.A0c();
                        linkedHashMapA0v.put(str, objA0c);
                    }
                    ((List) objA0c).add(obj2);
                }
                AssetManager assetManager = AssetManager.this;
                Iterator itA0g = AnonymousClass000.A0g(linkedHashMapA0v);
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    assetManager.assetMap.put(entryA0h.getKey(), entryA0h.getValue());
                }
                return C03310ae.A00;
            } catch (Throwable th) {
                cursorA00.close();
                c1uxA00.A01();
                throw th;
            }
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return AssetManager.this.new AnonymousClass1(interfaceC03180aC).A00(C03310ae.A00);
        }
    }

    public AssetManager(@NotNull Context context, @NotNull OculusEntitlementDatabase oculusEntitlementDatabase, @NotNull C1SU c1su) {
        C0Z0.A06(oculusEntitlementDatabase, 2);
        this.context = context;
        this.database = oculusEntitlementDatabase;
        this.coroutineScope = c1su;
        this.assetMap = new ConcurrentHashMap<>();
        C05901av.A02(new AnonymousClass1(null), this.coroutineScope);
    }
}
