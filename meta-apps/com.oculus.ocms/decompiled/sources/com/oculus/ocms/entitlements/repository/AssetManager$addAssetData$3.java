package com.oculus.ocms.entitlements.repository;

import com.oculus.ocms.entitlements.data.entitlement.LocalAssetData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl;
import java.util.List;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.AssetManager$addAssetData$3", f = "AssetManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssetManager$addAssetData$3 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ List<LocalAssetData> $newAssets;
    public int label;
    public final /* synthetic */ AssetManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssetManager$addAssetData$3(AssetManager assetManager, List<LocalAssetData> list, InterfaceC03180aC<? super AssetManager$addAssetData$3> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = assetManager;
        this.$newAssets = list;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new AssetManager$addAssetData$3(this.this$0, this.$newAssets, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        LocalAssetDataDao localAssetDataDaoA0F = this.this$0.database.A0F();
        List<LocalAssetData> list = this.$newAssets;
        LocalAssetDataDao_Impl localAssetDataDao_Impl = (LocalAssetDataDao_Impl) localAssetDataDaoA0F;
        localAssetDataDao_Impl.__db.A07();
        localAssetDataDao_Impl.__db.A08();
        try {
            localAssetDataDao_Impl.__insertionAdapterOfLocalAssetData.A08(list);
            localAssetDataDao_Impl.__db.A0B();
            localAssetDataDao_Impl.__db.A0A();
            return C03310ae.A00;
        } catch (Throwable th) {
            localAssetDataDao_Impl.__db.A0A();
            throw th;
        }
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((AssetManager$addAssetData$3) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
