package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import com.facebook.shim.mca.MailboxShimJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1OP, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1OP implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1OL A00;
    public final /* synthetic */ C1RK A01;
    public final /* synthetic */ Object A02;

    public C1OP(C1RK c1rk, C1OL c1ol, Object obj) {
        this.A00 = c1ol;
        this.A01 = c1rk;
        this.A02 = obj;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1OL.A00, "DidLoadSHIMContactsGetPksNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1OS
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                final CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(C1OL.A00, "SHIMContactsGetPksResultSetUserInfoKey", map);
                C1RA.A01(C1OP.this.A01, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1OW
                });
            }
        }, A01);
        this.A01.A05(A00, A01);
        MailboxShimJNI.dispatchVOOO(4, mailbox2, this.A02, A00);
    }
}
