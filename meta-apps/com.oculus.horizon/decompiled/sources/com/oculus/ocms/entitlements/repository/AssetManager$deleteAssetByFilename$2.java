package com.oculus.ocms.entitlements.repository;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.C21U;
import kotlin.C2Ej;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.AssetManager$deleteAssetByFilename$2", f = "AssetManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssetManager$deleteAssetByFilename$2 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ String $filePath;
    public final /* synthetic */ String $packageName;
    public int label;
    public final /* synthetic */ AssetManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssetManager$deleteAssetByFilename$2(AssetManager assetManager, String str, String str2, InterfaceC03290bb<? super AssetManager$deleteAssetByFilename$2> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = assetManager;
        this.$packageName = str;
        this.$filePath = str2;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new AssetManager$deleteAssetByFilename$2(this.this$0, this.$packageName, this.$filePath, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        LocalAssetDataDao localAssetDataDaoA0D = this.this$0.database.A0D();
        String str = this.$packageName;
        String str2 = this.$filePath;
        LocalAssetDataDao_Impl localAssetDataDao_Impl = (LocalAssetDataDao_Impl) localAssetDataDaoA0D;
        localAssetDataDao_Impl.__db.A06();
        C2Ej c2EjA07 = localAssetDataDao_Impl.__preparedStmtOfDeleteByAssetFilePath.A07();
        C08520qb.A12(c2EjA07, str, 1);
        C08520qb.A12(c2EjA07, str2, 2);
        localAssetDataDao_Impl.__db.A07();
        try {
            C21U.A00(c2EjA07);
            localAssetDataDao_Impl.__db.A0A();
            localAssetDataDao_Impl.__db.A09();
            localAssetDataDao_Impl.__preparedStmtOfDeleteByAssetFilePath.A09(c2EjA07);
            return C03120b7.A00;
        } catch (Throwable th) {
            localAssetDataDao_Impl.__db.A09();
            localAssetDataDao_Impl.__preparedStmtOfDeleteByAssetFilePath.A09(c2EjA07);
            throw th;
        }
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((AssetManager$deleteAssetByFilename$2) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
