package com.oculus.ocms.entitlements.init;

import android.os.Bundle;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.entitlements.init.LibraryItemManager$InstallerCallback$onReceiveResult$1", f = "LibraryItemManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class LibraryItemManager$InstallerCallback$onReceiveResult$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Bundle $resultData;
    public int label;
    public final /* synthetic */ LibraryItemManager.InstallerCallback this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LibraryItemManager$InstallerCallback$onReceiveResult$1(Bundle bundle, LibraryItemManager.InstallerCallback installerCallback, InterfaceC03180aC<? super LibraryItemManager$InstallerCallback$onReceiveResult$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$resultData = bundle;
        this.this$0 = installerCallback;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new LibraryItemManager$InstallerCallback$onReceiveResult$1(this.$resultData, this.this$0, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        boolean zIsEmpty;
        boolean zIsEmpty2;
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        this.$resultData.setClassLoader(InstallerResult.class.getClassLoader());
        InstallerResult installerResult = (InstallerResult) this.$resultData.getParcelable(InstallerCallbackReceiver.EXTRA_RESULT);
        String str = installerResult == null ? "" : installerResult.installIdentifier;
        C0LP.A0D(str, LibraryItemManager.TAG, "Received completion event for the package name: %s");
        LibraryItemManager.InstallerCallback installerCallback = this.this$0;
        C0Z0.A04(str);
        synchronized (installerCallback.packagesToInstall) {
            if (installerCallback.packagesToInstall.contains(str)) {
                installerCallback.packagesToInstall.remove(str);
            }
            zIsEmpty = installerCallback.packagesToInstall.isEmpty();
        }
        synchronized (installerCallback.packagesToUninstall) {
            if (installerCallback.packagesToUninstall.contains(str)) {
                installerCallback.packagesToUninstall.remove(str);
            }
            zIsEmpty2 = installerCallback.packagesToUninstall.isEmpty();
        }
        if (zIsEmpty && zIsEmpty2) {
            ((ChannelManager) C04780kz.A0n(LibraryItemManager.this.channelManager$delegate)).A02("com.oculus.ocms.REMOTE_CONFIG_RECEIVED");
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((LibraryItemManager$InstallerCallback$onReceiveResult$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
