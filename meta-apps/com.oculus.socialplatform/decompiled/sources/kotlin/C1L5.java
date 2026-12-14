package kotlin;

import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1L5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1L5 implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1K9 A00;
    public final /* synthetic */ C1RK A01;

    public C1L5(C1K9 c1k9, C1RK c1rk) {
        this.A00 = c1k9;
        this.A01 = c1rk;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1K9.A00, "DidLoadThreadRangesInfoNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1L6
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                final CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(C1K9.A00, "ThreadRangesInfoResultSetUserInfoKey", map);
                C1RA.A01(C1L5.this.A01, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1L7
                });
            }
        }, A01);
        this.A01.A05(A00, A01);
        MailboxMessengerVrJNI.dispatchVIOO(3, 0, mailbox2, A00);
    }
}
