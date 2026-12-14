package kotlin;

import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1L8, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1L8 implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1K9 A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ String A03;
    public final /* synthetic */ boolean A04;
    public final /* synthetic */ boolean A05;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1K9.A00, "DidLoadThreadListNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1L9
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                final CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(C1K9.A00, "ThreadListResultSetUserInfoKey", map);
                C1RA.A01(C1L8.this.A02, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1LA
                });
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxMessengerVrJNI.dispatchVIOOOZZ(2, this.A01, mailbox2, this.A03, A00, this.A05, this.A04);
    }

    public C1L8(C1K9 c1k9, C1RK c1rk, String str, int i, boolean z, boolean z2) {
        this.A00 = c1k9;
        this.A02 = c1rk;
        this.A01 = i;
        this.A03 = str;
        this.A05 = z;
        this.A04 = z2;
    }
}
