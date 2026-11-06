package com.oculus.ocms.installer2;

import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C07271iv;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.InterfaceC05211Tm;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$clearDatabase$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$clearDatabase$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer$clearDatabase$1(Installer installer, InterfaceC03180aC<? super Installer$clearDatabase$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = installer;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new Installer$clearDatabase$1(this.this$0, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) this.this$0.installerDatabase.A0E();
        installerTaskRecordDao_Impl.__db.A07();
        InterfaceC05211Tm interfaceC05211TmA05 = installerTaskRecordDao_Impl.__preparedStmtOfNukeInstallerTaskRecordTable.A05();
        installerTaskRecordDao_Impl.__db.A08();
        try {
            C07271iv.A00(interfaceC05211TmA05);
            installerTaskRecordDao_Impl.__db.A0B();
            installerTaskRecordDao_Impl.__db.A0A();
            installerTaskRecordDao_Impl.__preparedStmtOfNukeInstallerTaskRecordTable.A07(interfaceC05211TmA05);
            return C03310ae.A00;
        } catch (Throwable th) {
            installerTaskRecordDao_Impl.__db.A0A();
            installerTaskRecordDao_Impl.__preparedStmtOfNukeInstallerTaskRecordTable.A07(interfaceC05211TmA05);
            throw th;
        }
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return new Installer$clearDatabase$1(this.this$0, interfaceC03180aC).A00(C03310ae.A00);
    }
}
