package X;

import com.facebook.messenger.sync.taskexecutormanager.TaskExecutorManagerRegistererImpl;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mcs.DasmConfigCreator;

/* renamed from: X.1Tw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Tw {
    public final TaskExecutorManagerRegistererImpl A00;
    public final C1U7 A01;
    public final Database.OpenCallback A02;
    public final C0RF A03;
    public final DasmConfigCreator A04;
    public final Boolean A05 = false;
    public final String A06;

    public C1Tw(TaskExecutorManagerRegistererImpl taskExecutorManagerRegistererImpl, C1U7 c1u7, Database.OpenCallback openCallback, C0RF c0rf, DasmConfigCreator dasmConfigCreator, String str) {
        this.A04 = dasmConfigCreator;
        this.A02 = openCallback;
        this.A03 = c0rf;
        this.A01 = c1u7;
        this.A06 = str;
        this.A00 = taskExecutorManagerRegistererImpl;
    }
}
