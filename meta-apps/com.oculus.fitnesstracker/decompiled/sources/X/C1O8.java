package X;

import androidx.work.impl.WorkDatabase;

/* renamed from: X.1O8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O8 implements C1Ri {
    public final C1ZP A00;
    public final C1Os A01;
    public final C0yM A02;

    static {
        C16v.A01("WMFgUpdater");
    }

    public C1O8(WorkDatabase workDatabase, C1ZP foregroundProcessor, C0yM taskExecutor) {
        this.A00 = foregroundProcessor;
        this.A02 = taskExecutor;
        this.A01 = workDatabase.A0A();
    }
}
