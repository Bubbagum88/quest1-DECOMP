package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.tamreportingshim.mca.MailboxTamReportingShimJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Mb, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Mb implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Me A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ long A02;
    public final /* synthetic */ C1RK A03;
    public final /* synthetic */ Number A04;
    public final /* synthetic */ Object A05;
    public final /* synthetic */ String A06;
    public final /* synthetic */ String A07;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Me.A00, "DidRunTamSendReportShimNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Ma
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1RA.A01(C1Mb.this.A03, C1Q5.A00(C1Me.A00, "TamSendReportShimReportPkUserInfoKey", map));
            }
        }, A01);
        this.A03.A05(A00, A01);
        MailboxTamReportingShimJNI.dispatchVIJJOOOOOO(2, 30, this.A02, this.A01, mailbox2, this.A06, this.A04, this.A05, this.A07, A00);
    }

    public C1Mb(C1RK c1rk, C1Me c1Me, Number number, Object obj, String str, String str2, long j, long j2) {
        this.A00 = c1Me;
        this.A03 = c1rk;
        this.A02 = j;
        this.A01 = j2;
        this.A06 = str;
        this.A04 = number;
        this.A05 = obj;
        this.A07 = str2;
    }
}
