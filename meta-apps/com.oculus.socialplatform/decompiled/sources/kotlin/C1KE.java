package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1KE, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1KE implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ C1RK A01;
    public final /* synthetic */ List A02;
    public final /* synthetic */ boolean A03;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Jd.A00, "DidCreateThreadNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1KD
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1Jd.A00;
                C1Q4.getNonNullNotificationValue(c1q5, map, A01, "OperationSuccessUserInfoKey");
                C1KE.this.A01.A04(new C1JR((Number) C1Q5.A00(c1q5, "ThreadKeyUserInfoKey", map)));
            }
        }, A01);
        this.A01.A05(A00, A01);
        MailboxSDKJNI.dispatchVOOOOZ(79, mailbox2, this.A02, null, A00, this.A03);
    }

    public C1KE(C1RK c1rk, C1Jd c1Jd, List list, boolean z) {
        this.A00 = c1Jd;
        this.A01 = c1rk;
        this.A02 = list;
        this.A03 = z;
    }
}
