package com.oculus.messengervr.fb;

import android.content.Context;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportAppInfo;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportConfig;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportStateCallbacks;
import com.facebook.advancedcryptotransport.api.NotificationLogger;
import com.facebook.advancedcryptotransport.api.NotificationsForegroundServiceInterface;
import com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.annotations.AppState;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mci.NotificationCenter;
import javax.annotation.Nullable;
import kotlin.C0q5;
import kotlin.C1Jd;
import kotlin.C1Ji;
import kotlin.C1K9;
import kotlin.C1Mp;
import kotlin.C1NT;
import kotlin.C1On;
import kotlin.C1Q4;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MailboxFactory {
    public static AdvancedCryptoTransport getAdvancedCryptoTransport(AdvancedCryptoTransportConfig advancedCryptoTransportConfig, AdvancedCryptoTransportAppInfo advancedCryptoTransportAppInfo, @AppState int i, MailboxAdvancedCryptoTransport mailboxAdvancedCryptoTransport, Context context, @Nullable NotificationCenter notificationCenter, @Nullable AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks, @Nullable NotificationsForegroundServiceInterface notificationsForegroundServiceInterface, @Nullable C0q5 c0q5, @Nullable NotificationLogger notificationLogger) {
        return new AdvancedCryptoTransport(advancedCryptoTransportConfig, advancedCryptoTransportAppInfo, i, mailboxAdvancedCryptoTransport, context, notificationCenter, advancedCryptoTransportStateCallbacks, notificationsForegroundServiceInterface, c0q5, notificationLogger);
    }

    public static C1Ji getMailboxCore(Mailbox mailbox) {
        return new C1Ji(mailbox);
    }

    public static C1Mp getMailboxCutover(Mailbox mailbox) {
        return new C1Mp(mailbox);
    }

    public static C1NT getMailboxCutoverInternal(Mailbox mailbox) {
        return new C1NT(mailbox);
    }

    public static C1K9 getMailboxMessengerVr(Mailbox mailbox) {
        return new C1K9(mailbox);
    }

    public static C1Jd getMailboxSDK(Mailbox mailbox) {
        return new C1Jd(mailbox);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1On] */
    public static C1On getMailboxTamReporting(final Mailbox mailbox) {
        return new C1Q4(mailbox) { // from class: X.1On
        };
    }
}
