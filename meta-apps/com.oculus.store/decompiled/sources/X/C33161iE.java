package X;

import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1iE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33161iE {
    public final InterfaceC32621hB A00;
    public final InterfaceC34251kK A01;
    public final Map<String, Runnable> A02 = new HashMap();
    public final InterfaceC31531fG A03;

    static {
        C31661fW.A00("DelayedWorkTracker");
    }

    public C33161iE(InterfaceC31531fG immediateScheduler, InterfaceC32621hB runnableScheduler, InterfaceC34251kK clock) {
        this.A01 = clock;
        this.A00 = runnableScheduler;
        this.A03 = immediateScheduler;
    }
}
