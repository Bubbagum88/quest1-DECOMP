package X;

import com.facebook.papaya.client.PapayaJNI;
import com.google.common.util.concurrent.SettableFuture;

/* renamed from: X.0sj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class RunnableC10580sj implements Runnable {
    public static final String __redex_internal_original_name = "Papaya$$ExternalSyntheticLambda1";
    public final /* synthetic */ InterfaceC10950tn A00;
    public final /* synthetic */ C10550sd A01;
    public final /* synthetic */ SettableFuture A02;

    public /* synthetic */ RunnableC10580sj(InterfaceC10950tn interfaceC10950tn, C10550sd c10550sd, SettableFuture settableFuture) {
        this.A01 = c10550sd;
        this.A00 = interfaceC10950tn;
        this.A02 = settableFuture;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C10550sd c10550sd = this.A01;
        InterfaceC10950tn interfaceC10950tn = this.A00;
        SettableFuture settableFuture = this.A02;
        c10550sd.A00.A00();
        PapayaJNI.nativeSubmitExecutor(interfaceC10950tn.getName(), interfaceC10950tn.A2W() == AnonymousClass001.A0J ? "personalization" : "federated");
        settableFuture.set(C0S9.A0Q());
    }
}
