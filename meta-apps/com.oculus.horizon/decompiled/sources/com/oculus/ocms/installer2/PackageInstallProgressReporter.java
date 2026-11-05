package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import kotlin.AnonymousClass285;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C25b;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0004H\u0016R \u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0006\u0010\u0007\"\u0004\b\b\u0010\u0005¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/installer2/PackageInstallProgressReporter;", "Lcom/oculus/ocms/installer2/ProgressReporter;", "progressFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "(Lkotlinx/coroutines/flow/MutableSharedFlow;)V", "getProgressFlow", "()Lkotlinx/coroutines/flow/MutableSharedFlow;", "setProgressFlow", "report", "", LibrarySyncMutationParams.PARAM_PROGRESS, "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class PackageInstallProgressReporter implements ProgressReporter {

    @NotNull
    public AnonymousClass285<InstallerEvent> progressFlow;

    public PackageInstallProgressReporter(@NotNull AnonymousClass285<InstallerEvent> anonymousClass285) {
        C03900dT.A01(1, anonymousClass285);
        this.progressFlow = anonymousClass285;
    }

    @Override // com.oculus.ocms.installer2.ProgressReporter
    public final void A7D(@NotNull InstallerEvent installerEvent) {
        int i;
        AnonymousClass285<InstallerEvent> anonymousClass285 = this.progressFlow;
        InterfaceC03290bb<C03120b7>[] interfaceC03290bbArr = C25b.A00;
        synchronized (anonymousClass285) {
            i = 0;
        }
        int length = interfaceC03290bbArr.length;
        while (i < length) {
            InterfaceC03290bb<C03120b7> interfaceC03290bb = interfaceC03290bbArr[i];
            i++;
            if (interfaceC03290bb != null) {
                interfaceC03290bb.A7K(C03120b7.A00);
            }
        }
    }
}
