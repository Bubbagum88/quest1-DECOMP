package kotlin;

import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1K5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1K5 implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1K9 A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ Number A03;
    public final /* synthetic */ Number A04;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1K9.A00, "DidLoadContactsNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1K4
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1K5.this.A02.A04(new C1Jz((CQLResultSet) C1Q4.getNonNullNotificationValue(C1K9.A00, map, A01, "ContactListUserInfoKey")) { // from class: X.1K2
                });
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxMessengerVrJNI.dispatchVIOOOOOOOOOZZ(4, this.A01, mailbox2, null, null, this.A03, null, this.A04, null, null, A00, false, true);
    }

    public C1K5(C1K9 c1k9, C1RK c1rk, Number number, Number number2, int i) {
        this.A00 = c1k9;
        this.A02 = c1rk;
        this.A01 = i;
        this.A03 = number;
        this.A04 = number2;
    }
}
