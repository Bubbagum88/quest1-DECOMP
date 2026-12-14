package kotlin;

import com.oculus.horizon.api.common.PaymentAccount;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Locale;
import javax.annotation.concurrent.Immutable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0087\u0001\u0018\u0000 \u00062\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0006B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0007"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CTACustomerFeedback$FormState;", "", "(Ljava/lang/String;I)V", MqttClientTypes.DEFAULT_CLIENT_TYPE, PaymentAccount.StoredCredit.Subcredits.Subcredit.EXPIRED, "SUBMITTED", "Companion", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* renamed from: X.1mP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08081mP {
    DEFAULT,
    EXPIRED,
    SUBMITTED;


    @NotNull
    public static final C08091mQ Companion = new Object() { // from class: X.1mQ
    };

    @JvmStatic
    @Nullable
    public static final EnumC08081mP fromString(@Nullable String str) {
        if (str == null) {
            return null;
        }
        Locale locale = Locale.ENGLISH;
        C2PO.A0G(locale);
        String upperCase = str.toUpperCase(locale);
        C2PO.A0E(upperCase);
        int hashCode = upperCase.hashCode();
        if (hashCode == -2032180703) {
            if (upperCase.equals(MqttClientTypes.DEFAULT_CLIENT_TYPE)) {
                return DEFAULT;
            }
            return null;
        }
        if (hashCode == -1159694117) {
            if (upperCase.equals("SUBMITTED")) {
                return SUBMITTED;
            }
            return null;
        }
        if (hashCode == -591252731 && upperCase.equals(PaymentAccount.StoredCredit.Subcredits.Subcredit.EXPIRED)) {
            return EXPIRED;
        }
        return null;
    }
}
