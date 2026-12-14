package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.util.NotificationScope;
import com.facebook.tamreportingshim.mca.MailboxTamReportingShimJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Mf, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Mf implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Me A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ String A03;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Me.A00, "DidLoadTamQueryReportShimNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Mg
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                final CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(C1Me.A00, "TamQueryReportShimResultSetUserInfoKey", map);
                C1RA.A01(C1Mf.this.A02, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Mh
                });
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxTamReportingShimJNI.dispatchVJOOO(0, this.A01, mailbox2, this.A03, A00);
    }

    public C1Mf(C1RK c1rk, C1Me c1Me, String str, long j) {
        this.A00 = c1Me;
        this.A02 = c1rk;
        this.A01 = j;
        this.A03 = str;
    }
}
