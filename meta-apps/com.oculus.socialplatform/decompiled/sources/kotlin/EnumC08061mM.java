package kotlin;

import java.util.Locale;
import javax.annotation.concurrent.Immutable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0004\b\u0087\u0001\u0018\u0000 \u00042\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0004B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003¨\u0006\u0005"}, d2 = {"Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackFollowUpData$FollowUpType;", "", "(Ljava/lang/String;I)V", "FREE_FORM", "Companion", "fbandroid.java.com.facebook.messaging.business.customerfeedback.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* renamed from: X.1mM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08061mM {
    FREE_FORM;


    @NotNull
    public static final C1mN Companion = new Object() { // from class: X.1mN
    };

    @JvmStatic
    @Nullable
    public static final EnumC08061mM fromString(@Nullable String str) {
        if (str == null) {
            return null;
        }
        String lowerCase = str.toLowerCase(Locale.ROOT);
        C2PO.A0E(lowerCase);
        if (lowerCase.equals("free_form")) {
            return FREE_FORM;
        }
        return null;
    }
}
