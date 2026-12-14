package kotlin;

import com.facebook.messengervr.mca.MailboxMessengerVr$LoadThreadViewDataOptions;
import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.msys.annotations.MailboxType;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.TraceInfo;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1K9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K9 extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1Js
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxMessengerVrJNI.getHeaderFields(0);
        }
    };

    public C1K9(Mailbox mailbox) {
        super(mailbox, false);
    }

    /* JADX WARN: Incorrect types in method signature: (IJJLcom/facebook/messengervr/mca/MailboxMessengerVr$LoadThreadViewDataOptions;Lcom/facebook/msys/mca/MailboxCallback<LX/1JY;>;)LX/1RN<LX/1JY;>; */
    public final C1RN A00(@MailboxType MailboxMessengerVr$LoadThreadViewDataOptions mailboxMessengerVr$LoadThreadViewDataOptions, MailboxCallback mailboxCallback, int i, long j, @Nullable long j2) {
        C1RK A002 = C1Q4.A00(this);
        TraceInfo A003 = C1Qo.A00(mailboxCallback, A002, "MailboxMessengerVr.loadThreadViewDataWithOptions");
        C1QE.A01(new C1K8(mailboxMessengerVr$LoadThreadViewDataOptions, this, A002, i, j, j2), A002, this.mMailboxProvider, A003, "MailboxMessengerVr.loadThreadViewDataWithOptions");
        return A002;
    }
}
