package X;

import androidx.work.impl.WorkDatabase;

/* renamed from: X.1RF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RF implements C1ZM {
    public static final String A02 = C16v.A01("WorkProgressUpdater");
    public final WorkDatabase A00;
    public final C0yM A01;

    public C1RF(WorkDatabase workDatabase, C0yM taskExecutor) {
        this.A00 = workDatabase;
        this.A01 = taskExecutor;
    }
}
