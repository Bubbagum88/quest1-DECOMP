package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.shim.mca.MailboxShimJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1OQ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1OQ implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1OL A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    public C1OQ(C1RK c1rk, C1OL c1ol, long j) {
        this.A00 = c1ol;
        this.A02 = c1rk;
        this.A01 = j;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1OL.A00, "DidRunSHIMThreadsGetServerThreadKeyFromMappingTableNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1OU
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1RA.A01(C1OQ.this.A02, C1Q5.A00(C1OL.A00, "SHIMThreadsGetServerThreadKeyFromMappingTableServerThreadKeyUserInfoKey", map));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxShimJNI.dispatchVJOO(62, this.A01, mailbox2, A00);
    }
}
