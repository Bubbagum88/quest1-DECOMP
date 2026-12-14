package kotlin;

import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1KI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1KI implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1K9 A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ long A02;
    public final /* synthetic */ C1RK A03;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1K9.A00, "DidLoadThreadKeyQueryNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1KM
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                final CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(C1K9.A00, "ThreadKeyQueryResultSetUserInfoKey", map);
                C1RA.A01(C1KI.this.A03, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Kr
                });
            }
        }, A01);
        this.A03.A05(A00, A01);
        MailboxMessengerVrJNI.dispatchVIJOO(1, this.A01, this.A02, mailbox2, A00);
    }

    public C1KI(C1K9 c1k9, C1RK c1rk, int i, long j) {
        this.A00 = c1k9;
        this.A03 = c1rk;
        this.A01 = i;
        this.A02 = j;
    }
}
