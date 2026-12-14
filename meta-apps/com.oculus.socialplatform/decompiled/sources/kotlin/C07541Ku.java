package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Ku, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07541Ku implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    public C07541Ku(C1RK c1rk, C1Jd c1Jd, long j) {
        this.A00 = c1Jd;
        this.A02 = c1rk;
        this.A01 = j;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Jd.A00, "DidLoadSDKParticipantListNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Kv
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(C1Jd.A00, "SDKParticipantListResultSetUserInfoKey", map);
                C1RA.A01(C07541Ku.this.A02, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Kw
                });
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxSDKJNI.dispatchVJOO(11, this.A01, mailbox2, A00);
    }
}
