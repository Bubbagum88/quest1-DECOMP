package kotlin;

import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\"\b\u0086\u0001\u0018\u0000 $2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001$B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014j\u0002\b\u0015j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019j\u0002\b\u001aj\u0002\b\u001bj\u0002\b\u001cj\u0002\b\u001dj\u0002\b\u001ej\u0002\b\u001fj\u0002\b j\u0002\b!j\u0002\b\"j\u0002\b#¨\u0006%"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CallToAction$Type;", "", "dbValue", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getDbValue", "()Ljava/lang/String;", "ACCOUNT_LINK", "COMMERCE_PRODUCT_ITEM", "FACEBOOK_REPORT_A_PROBLEM", "MANAGE_MESSAGES", "NAVIGATION", "OPEN_BIZ_INBOX_FORM", "OPEN_DIRECT_SEND_VIEW", "OPEN_NATIVE", "OPEN_REACT_NATIVE_MINI_APP", "OPEN_URL", "OPEN_XMA_WEB_URL_GQL", "OPEN_CANCEL_RIDE_MUTATION", "OPEN_BRANDED_CAMERA", "PAYMENT", "POSTBACK", "SUBSCRIPTION_PRESELECT", "OPEN_THREAD", "OPEN_PAGE_ABOUT", "OPEN_MARKETPLACE_PROFILE_REPORT", "FEEDBACK_SEND", "RTC_NEW_AUDIO_DEFAULT", "RTC_MISSED_AUDIO", "RTC_MISSED_VIDEO", "RTC_ENDED_AUDIO", "RTC_ENDED_VIDEO", "RTC_AUDIO", "RTC_VIDEO", "SELLER_PROFILE", "PHOTOS", "Companion", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.1mZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1mZ {

    @NotNull
    public static final String MSYS_PREFIX = "menu_";

    @NotNull
    public final String dbValue;
    public static final C1mZ ACCOUNT_LINK = new C1mZ("ACCOUNT_LINK", 0, "ACCOUNT_LINK");
    public static final C1mZ COMMERCE_PRODUCT_ITEM = new C1mZ("COMMERCE_PRODUCT_ITEM", 1, "COMMERCE_PRODUCT_ITEM");
    public static final C1mZ FACEBOOK_REPORT_A_PROBLEM = new C1mZ("FACEBOOK_REPORT_A_PROBLEM", 2, "FACEBOOK_REPORT_A_PROBLEM");
    public static final C1mZ MANAGE_MESSAGES = new C1mZ("MANAGE_MESSAGES", 3, "MANAGE_MESSAGES");
    public static final C1mZ NAVIGATION = new C1mZ("NAVIGATION", 4, "NAVIGATION");
    public static final C1mZ OPEN_BIZ_INBOX_FORM = new C1mZ("OPEN_BIZ_INBOX_FORM", 5, "OPEN_BIZ_INBOX_FORM");
    public static final C1mZ OPEN_DIRECT_SEND_VIEW = new C1mZ("OPEN_DIRECT_SEND_VIEW", 6, "OPEN_DIRECT_SEND_VIEW");
    public static final C1mZ OPEN_NATIVE = new C1mZ("OPEN_NATIVE", 7, "OPEN_NATIVE");
    public static final C1mZ OPEN_REACT_NATIVE_MINI_APP = new C1mZ("OPEN_REACT_NATIVE_MINI_APP", 8, "OPEN_REACT_NATIVE_MINI_APP");
    public static final C1mZ OPEN_URL = new C1mZ("OPEN_URL", 9, "OPEN_URL");
    public static final C1mZ OPEN_XMA_WEB_URL_GQL = new C1mZ("OPEN_XMA_WEB_URL_GQL", 10, "XMA_WEB_URL");
    public static final C1mZ OPEN_CANCEL_RIDE_MUTATION = new C1mZ("OPEN_CANCEL_RIDE_MUTATION", 11, "OPEN_CANCEL_RIDE_MUTATION");
    public static final C1mZ OPEN_BRANDED_CAMERA = new C1mZ("OPEN_BRANDED_CAMERA", 12, "OPEN_BRANDED_CAMERA");
    public static final C1mZ PAYMENT = new C1mZ("PAYMENT", 13, "PAYMENT");
    public static final C1mZ POSTBACK = new C1mZ("POSTBACK", 14, "POSTBACK");
    public static final C1mZ SUBSCRIPTION_PRESELECT = new C1mZ("SUBSCRIPTION_PRESELECT", 15, "SUBSCRIPTION_PRESELECT");
    public static final C1mZ OPEN_THREAD = new C1mZ("OPEN_THREAD", 16, "OPEN_THREAD");
    public static final C1mZ OPEN_PAGE_ABOUT = new C1mZ("OPEN_PAGE_ABOUT", 17, "OPEN_PAGE_ABOUT");
    public static final C1mZ OPEN_MARKETPLACE_PROFILE_REPORT = new C1mZ("OPEN_MARKETPLACE_PROFILE_REPORT", 18, "OPEN_MARKETPLACE_PROFILE_REPORT");
    public static final C1mZ FEEDBACK_SEND = new C1mZ("FEEDBACK_SEND", 19, "FEEDBACK_SEND");
    public static final C1mZ RTC_NEW_AUDIO_DEFAULT = new C1mZ("RTC_NEW_AUDIO_DEFAULT", 20, "RTC_NEW_AUDIO_DEFAULT");
    public static final C1mZ RTC_MISSED_AUDIO = new C1mZ("RTC_MISSED_AUDIO", 21, "XMA_RTC_MISSED_AUDIO");
    public static final C1mZ RTC_MISSED_VIDEO = new C1mZ("RTC_MISSED_VIDEO", 22, "XMA_RTC_MISSED_VIDEO");
    public static final C1mZ RTC_ENDED_AUDIO = new C1mZ("RTC_ENDED_AUDIO", 23, "XMA_RTC_ENDED_AUDIO");
    public static final C1mZ RTC_ENDED_VIDEO = new C1mZ("RTC_ENDED_VIDEO", 24, "XMA_RTC_ENDED_VIDEO");
    public static final C1mZ RTC_AUDIO = new C1mZ("RTC_AUDIO", 25, "XMA_RTC_AUDIO");
    public static final C1mZ RTC_VIDEO = new C1mZ("RTC_VIDEO", 26, "XMA_RTC_VIDEO");
    public static final C1mZ SELLER_PROFILE = new C1mZ("SELLER_PROFILE", 27, "SELLER_PROFILE");
    public static final C1mZ PHOTOS = new C1mZ("PHOTOS", 28, "PHOTOS");
    public static final /* synthetic */ C1mZ[] $VALUES = $values();

    @NotNull
    public static final C08111ma Companion = new Object() { // from class: X.1ma
    };

    @JvmStatic
    @Nullable
    public static final C1mZ fromMsysDbValue(@NotNull String str) {
        C1mZ c1mZ;
        C2PO.A0K(str, 0);
        String str2 = str;
        int i = 0;
        int A03 = C2RG.A03(str, MSYS_PREFIX, 0);
        if (A03 >= 0) {
            int length = MSYS_PREFIX.length();
            int i2 = length;
            if (length < 1) {
                i2 = 1;
            }
            int length2 = str.length();
            int length3 = (length2 - length) + "".length();
            if (length3 < 0) {
                throw new OutOfMemoryError();
            }
            StringBuilder A06 = AnonymousClass002.A06(length3);
            do {
                A06.append((CharSequence) str, i, A03);
                A06.append("");
                i = A03 + length;
                if (A03 >= length2) {
                    break;
                }
                A03 = C2RG.A03(str, MSYS_PREFIX, A03 + i2);
            } while (A03 > 0);
            A06.append((CharSequence) str, i, length2);
            str2 = A06.toString();
            C2PO.A0E(str2);
        }
        Locale locale = Locale.US;
        C2PO.A0G(locale);
        String upperCase = str2.toUpperCase(locale);
        C2PO.A0E(upperCase);
        C1mZ[] values = values();
        int length4 = values.length;
        int i3 = 0;
        while (true) {
            if (i3 >= length4) {
                c1mZ = null;
                break;
            }
            c1mZ = values[i3];
            if (C2PO.A0Y(c1mZ.getDbValue(), upperCase)) {
                break;
            }
            i3++;
        }
        return (c1mZ == null && "menu_web_url".equals(str)) ? OPEN_URL : c1mZ;
    }

    public static C1mZ valueOf(String str) {
        return (C1mZ) Enum.valueOf(C1mZ.class, str);
    }

    public static C1mZ[] values() {
        return (C1mZ[]) $VALUES.clone();
    }

    public static final /* synthetic */ C1mZ[] $values() {
        C1mZ[] c1mZArr = new C1mZ[29];
        System.arraycopy(new C1mZ[]{SELLER_PROFILE, PHOTOS}, C1Gc.A1a(new C1mZ[]{ACCOUNT_LINK, COMMERCE_PRODUCT_ITEM, FACEBOOK_REPORT_A_PROBLEM, MANAGE_MESSAGES, NAVIGATION, OPEN_BIZ_INBOX_FORM, OPEN_DIRECT_SEND_VIEW, OPEN_NATIVE, OPEN_REACT_NATIVE_MINI_APP, OPEN_URL, OPEN_XMA_WEB_URL_GQL, OPEN_CANCEL_RIDE_MUTATION, OPEN_BRANDED_CAMERA, PAYMENT, POSTBACK, SUBSCRIPTION_PRESELECT, OPEN_THREAD, OPEN_PAGE_ABOUT, OPEN_MARKETPLACE_PROFILE_REPORT, FEEDBACK_SEND, RTC_NEW_AUDIO_DEFAULT, RTC_MISSED_AUDIO, RTC_MISSED_VIDEO, RTC_ENDED_AUDIO, RTC_ENDED_VIDEO, RTC_AUDIO, RTC_VIDEO}, c1mZArr) ? 1 : 0, c1mZArr, 27, 2);
        return c1mZArr;
    }

    @NotNull
    public final String getDbValue() {
        return this.dbValue;
    }

    public C1mZ(String str, int i, String str2) {
        this.dbValue = str2;
    }

    @JvmStatic
    @Nullable
    public static final C1mZ fromDbValue(@Nullable String str) {
        for (C1mZ c1mZ : values()) {
            if (C2PO.A0Y(c1mZ.getDbValue(), str)) {
                return c1mZ;
            }
        }
        return null;
    }
}
