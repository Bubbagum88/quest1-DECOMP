package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messenger.sync.taskexecutormanager.TaskExecutorManagerRegistererImpl;
import com.facebook.messengervr.msys.MessengerVrTableToProcedureNameMapRegisterer;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mcs.DasmConfigCreator;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fZ {

    @Nullable
    public final TaskExecutorManagerRegistererImpl A00;

    @Nullable
    public final MessengerVrTableToProcedureNameMapRegisterer A01;
    public final C1fv A02;

    @Nullable
    public final MailboxCallback<Mailbox> A03;

    @Nullable
    public final Database.OpenCallback A04;

    @Nullable
    public final C1hA A05;

    @Nullable
    public final DasmConfigCreator A06;
    public final Boolean A07;
    public final Boolean A08 = C1Gc.A0h();

    @Nullable
    public final String A09;

    public C1fZ(TaskExecutorManagerRegistererImpl taskExecutorManagerRegistererImpl, MessengerVrTableToProcedureNameMapRegisterer messengerVrTableToProcedureNameMapRegisterer, C1fv c1fv, MailboxCallback mailboxCallback, Database.OpenCallback openCallback, C1hA c1hA, DasmConfigCreator dasmConfigCreator, String str, boolean z) {
        this.A06 = dasmConfigCreator;
        this.A04 = openCallback;
        this.A01 = messengerVrTableToProcedureNameMapRegisterer;
        this.A07 = Boolean.valueOf(z);
        this.A02 = c1fv;
        this.A09 = str;
        this.A03 = mailboxCallback;
        this.A05 = c1hA;
        this.A00 = taskExecutorManagerRegistererImpl;
    }
}
