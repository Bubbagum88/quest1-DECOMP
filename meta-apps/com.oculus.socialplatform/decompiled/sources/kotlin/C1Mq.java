package kotlin;

import com.facebook.cutover.mca.MailboxCutoverJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Mq, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Mq implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Mp A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Mp.A00, "DidRunCutoverFetchOpenNavigationDataFromMessagePkNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Mr
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1Mp.A00;
                Number number = (Number) C1Q5.A00(c1q5, "CutoverFetchOpenNavigationDataFromMessagePkOpenThreadIdUserInfoKey", map);
                Boolean bool = (Boolean) C1Q5.A00(c1q5, "CutoverFetchOpenNavigationDataFromMessagePkIsGroupUserInfoKey", map);
                map.get(c1q5.get("CutoverFetchOpenNavigationDataFromMessagePkInitialOpenMessageIdUserInfoKey"));
                map.get(c1q5.get("CutoverFetchOpenNavigationDataFromMessagePkHasMoreUnreadUserInfoKey"));
                C1Mq.this.A02.A04(new C1Ms(bool, number, (Number) C1Q5.A00(c1q5, "CutoverFetchOpenNavigationDataFromMessagePkReadTimestampUserInfoKey", map)));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxCutoverJNI.dispatchVJOOZ(4, this.A01, mailbox2, A00, true);
    }

    public C1Mq(C1Mp c1Mp, C1RK c1rk, long j) {
        this.A00 = c1Mp;
        this.A02 = c1rk;
        this.A01 = j;
    }
}
