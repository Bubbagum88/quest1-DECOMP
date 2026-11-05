package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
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
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$clearDatabase$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$clearDatabase$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer$clearDatabase$1(Installer installer, InterfaceC03290bb<? super Installer$clearDatabase$1> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = installer;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new Installer$clearDatabase$1(this.this$0, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) this.this$0.installerDatabase.A0C();
        installerTaskRecordDao_Impl.__db.A06();
        C2Ej c2EjA07 = installerTaskRecordDao_Impl.__preparedStmtOfNukeInstallerTaskRecordTable.A07();
        installerTaskRecordDao_Impl.__db.A07();
        try {
            C21U.A00(c2EjA07);
            installerTaskRecordDao_Impl.__db.A0A();
            installerTaskRecordDao_Impl.__db.A09();
            installerTaskRecordDao_Impl.__preparedStmtOfNukeInstallerTaskRecordTable.A09(c2EjA07);
            return C03120b7.A00;
        } catch (Throwable th) {
            installerTaskRecordDao_Impl.__db.A09();
            installerTaskRecordDao_Impl.__preparedStmtOfNukeInstallerTaskRecordTable.A09(c2EjA07);
            throw th;
        }
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return new Installer$clearDatabase$1(this.this$0, interfaceC03290bb).A02(C03120b7.A00);
    }
}
