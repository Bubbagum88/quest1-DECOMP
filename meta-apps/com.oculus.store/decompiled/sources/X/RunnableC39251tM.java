package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.1tM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC39251tM implements Runnable {
    public static final String __redex_internal_original_name = "Task$14";
    public final /* synthetic */ InterfaceC39291tQ A00;
    public final /* synthetic */ C39221tJ A01;
    public final /* synthetic */ C39241tL A02;

    public RunnableC39251tM(InterfaceC39291tQ interfaceC39291tQ, C39221tJ c39221tJ, C39241tL c39241tL) {
        this.A02 = c39241tL;
        this.A00 = interfaceC39291tQ;
        this.A01 = c39221tJ;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A02.A01(this.A00.ANO(this.A01));
        } catch (CancellationException unused) {
            if (!this.A02.A00.A03()) {
                throw new IllegalStateException("Cannot cancel a completed task.");
            }
        } catch (Exception e) {
            this.A02.A00(e);
        }
    }
}
