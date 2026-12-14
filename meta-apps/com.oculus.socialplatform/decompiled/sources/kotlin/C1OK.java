package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.shim.mca.MailboxShimJNI;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1OK, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1OK implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1OL A00;
    public final /* synthetic */ C1RK A01;
    public final /* synthetic */ List A02;
    public final /* synthetic */ List A03;
    public final /* synthetic */ boolean A04;
    public final /* synthetic */ boolean A05;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1OL.A00, "DidRunSHIMThreadsCalculateTransportKeyNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1OJ
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1OL.A00;
                Number number = (Number) C1Q5.A00(c1q5, "SHIMThreadsCalculateTransportKeyMailboxTypeUserInfoKey", map);
                map.get(c1q5.get("SHIMThreadsCalculateTransportKeyTransportKeyUserInfoKey"));
                C1OK.this.A01.A04(new C1OI(number));
            }
        }, A01);
        this.A01.A05(A00, A01);
        MailboxShimJNI.dispatchVOOOOZZ(57, mailbox2, this.A03, this.A02, A00, this.A05, this.A04);
    }

    public C1OK(C1RK c1rk, C1OL c1ol, List list, List list2, boolean z, boolean z2) {
        this.A00 = c1ol;
        this.A01 = c1rk;
        this.A03 = list;
        this.A02 = list2;
        this.A05 = z;
        this.A04 = z2;
    }
}
