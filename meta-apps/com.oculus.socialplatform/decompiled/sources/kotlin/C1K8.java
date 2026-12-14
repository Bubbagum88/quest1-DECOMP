package kotlin;

import com.facebook.messengervr.mca.MailboxMessengerVr$LoadThreadViewDataOptions;
import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.messengervrcqljava.TempMessageList;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1K8, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1K8 implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1K9 A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ long A02;
    public final /* synthetic */ long A03;
    public final /* synthetic */ MailboxMessengerVr$LoadThreadViewDataOptions A04;
    public final /* synthetic */ C1RK A05;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1K9.A00, "DidLoadThreadViewDataNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1K3
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1K9.A00;
                String str = A01;
                CQLResultSet cQLResultSet = (CQLResultSet) C1Q4.getNonNullNotificationValue(c1q5, map, str, "ThreadModelUserInfoKey");
                CQLResultSet cQLResultSet2 = (CQLResultSet) C1Q4.getNonNullNotificationValue(c1q5, map, str, "ParticipantListUserInfoKey");
                CQLResultSet cQLResultSet3 = (CQLResultSet) C1Q5.A00(c1q5, "TempMessageListUserInfoKey", map);
                Number number = (Number) C1Q5.A00(c1q5, "TempMessageListMinTimestampMsUserInfoKey", map);
                Number number2 = (Number) C1Q5.A00(c1q5, "TempMessageListMaxTimestampMsUserInfoKey", map);
                Number number3 = (Number) C1Q5.A00(c1q5, "TempMessageListLoadMoreStateOlderInfoKey", map);
                Number number4 = (Number) C1Q5.A00(c1q5, "TempMessageListLoadMoreStateNewerInfoKey", map);
                C1K8.this.A05.A04(new C1JY(new C07381Jy(cQLResultSet2), cQLResultSet3 == null ? null : new TempMessageList(cQLResultSet3), new C1Jw(cQLResultSet), number, number2, number3, number4));
            }
        }, A01);
        this.A05.A05(A00, A01);
        MailboxMessengerVrJNI.dispatchVIJJOOO(6, this.A01, this.A03, this.A02, mailbox2, A00, this.A04);
    }

    public C1K8(MailboxMessengerVr$LoadThreadViewDataOptions mailboxMessengerVr$LoadThreadViewDataOptions, C1K9 c1k9, C1RK c1rk, int i, long j, long j2) {
        this.A00 = c1k9;
        this.A05 = c1rk;
        this.A01 = i;
        this.A03 = j;
        this.A02 = j2;
        this.A04 = mailboxMessengerVr$LoadThreadViewDataOptions;
    }
}
