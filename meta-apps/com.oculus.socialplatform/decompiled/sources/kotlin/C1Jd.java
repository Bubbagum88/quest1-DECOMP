package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.mci.TraceInfo;
import com.facebook.sdk.mca.MailboxSDK$ReplyOptions;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Jd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Jd extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1Jo
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxSDKJNI.getHeaderFields(0);
        }
    };

    public C1Jd(Mailbox mailbox) {
        super(mailbox, false);
    }

    /* JADX WARN: Failed to parse method signature: (JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/facebook/sdk/mca/MailboxSDK$ReplyOptions;Ljava/lang/Number;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Number;Lcom/facebook/msys/mci/LoggingOption;[BLjava/lang/Boolean;Lcom/facebook/msys/mca/MailboxCallback<LX/1JT;>;)LX/1RN<LX/1JT;>;
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 15
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:186)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:39)
     */
    public final C1RN A00(MailboxCallback mailboxCallback, MailboxSDK$ReplyOptions mailboxSDK$ReplyOptions, @Nullable String str, @Nullable long j) {
        C1RK A002 = C1Q4.A00(this);
        TraceInfo A01 = C1Qo.A01(A002, "MailboxSDK.sendTextMessage");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        A002.A03(new C07651Qn(new LoggingOption[]{loggingOption}));
        if (mailboxCallback != null) {
            A002.A8x(mailboxCallback);
        }
        C1Gc.A1K(A002, A01, "MailboxSDK.sendTextMessage", this.mMailboxProvider.A8G(new C1KC(A002, loggingOption, mailboxSDK$ReplyOptions, this, str, j)) ? 1 : 0);
        return A002;
    }
}
