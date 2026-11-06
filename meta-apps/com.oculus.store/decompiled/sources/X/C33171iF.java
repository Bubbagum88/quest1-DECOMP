package X;

import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;

/* renamed from: X.1iF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33171iF implements InterfaceC35441mH {
    public final InterfaceC35471mK A00;
    public final InterfaceC33201iI A01;
    public final InterfaceC31411ey A02;

    static {
        C31661fW.A00("WMFgUpdater");
    }

    public C33171iF(WorkDatabase workDatabase, InterfaceC35471mK foregroundProcessor, InterfaceC31411ey taskExecutor) {
        this.A00 = foregroundProcessor;
        this.A02 = taskExecutor;
        this.A01 = ((WorkDatabase_Impl) workDatabase).A05.getValue();
    }
}
