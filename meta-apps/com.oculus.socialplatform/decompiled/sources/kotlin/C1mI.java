package kotlin;

import com.google.common.collect.ImmutableList;
import java.util.List;
import java.util.Locale;
import javax.annotation.concurrent.Immutable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'ONE_TO_FIVE' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByField(EnumVisitor.java:372)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByWrappedInsn(EnumVisitor.java:337)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:322)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInvoke(EnumVisitor.java:293)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:266)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u000e\b\u0087\u0001\u0018\u0000 \u00162\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0016B\u001d\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007R\u0017\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00060\t¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014j\u0002\b\u0015¨\u0006\u0017"}, d2 = {"Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$ScoreOption;", "", "scoreType", "Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$ScoreType;", "payload", "", "", "(Ljava/lang/String;ILcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$ScoreType;Ljava/util/List;)V", "immutablePayload", "Lcom/google/common/collect/ImmutableList;", "getImmutablePayload", "()Lcom/google/common/collect/ImmutableList;", "getScoreType", "()Lcom/facebook/messaging/business/customerfeedback/model/CustomerFeedbackPageData$ScoreType;", "ONE_TO_FIVE", "FIVE_STARS", "FIVE_EMOJIS", "TWO_THUMBS", "YES_NO", "ZERO_TO_TEN", "ONE_TO_SEVEN", "FREE_FORM", "Companion", "fbandroid.java.com.facebook.messaging.business.customerfeedback.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* renamed from: X.1mI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1mI {
    public static final /* synthetic */ C1mI[] $VALUES;

    @NotNull
    public static final C08041mK Companion;
    public static final C1mI FIVE_EMOJIS;
    public static final C1mI FIVE_STARS;
    public static final C1mI FREE_FORM;
    public static final C1mI ONE_TO_FIVE;
    public static final C1mI ONE_TO_SEVEN;
    public static final C1mI TWO_THUMBS;
    public static final C1mI YES_NO;
    public static final C1mI ZERO_TO_TEN;

    @NotNull
    public final ImmutableList<String> immutablePayload;

    @NotNull
    public final List<String> payload;

    @NotNull
    public final EnumC08031mH scoreType;

    public static final /* synthetic */ C1mI[] $values() {
        return new C1mI[]{ONE_TO_FIVE, FIVE_STARS, FIVE_EMOJIS, TWO_THUMBS, YES_NO, ZERO_TO_TEN, ONE_TO_SEVEN, FREE_FORM};
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @JvmStatic
    @Nullable
    public static final C1mI fromString(@Nullable String str) {
        if (str != null) {
            String upperCase = str.toUpperCase(Locale.ROOT);
            C2PO.A0E(upperCase);
            switch (upperCase.hashCode()) {
                case -1912679753:
                    if (upperCase.equals("FREE_FORM")) {
                        return FREE_FORM;
                    }
                    break;
                case -1680683463:
                    if (upperCase.equals("YES_NO")) {
                        return YES_NO;
                    }
                    break;
                case -1435575550:
                    if (upperCase.equals("ONE_TO_SEVEN")) {
                        return ONE_TO_SEVEN;
                    }
                    break;
                case -877976323:
                    if (upperCase.equals("ONE_TO_FIVE")) {
                        return ONE_TO_FIVE;
                    }
                    break;
                case -826463536:
                    if (upperCase.equals("TWO_THUMBS")) {
                        return TWO_THUMBS;
                    }
                    break;
                case -501165964:
                    if (upperCase.equals("FIVE_STARS")) {
                        return FIVE_STARS;
                    }
                    break;
                case -236486224:
                    if (upperCase.equals("ZERO_TO_TEN")) {
                        return ZERO_TO_TEN;
                    }
                    break;
                case 1236860698:
                    if (upperCase.equals("FIVE_EMOJIS")) {
                        return FIVE_EMOJIS;
                    }
                    break;
            }
        }
        return null;
    }

    public static C1mI valueOf(String str) {
        return (C1mI) Enum.valueOf(C1mI.class, str);
    }

    public static C1mI[] values() {
        return (C1mI[]) $VALUES.clone();
    }

    /* JADX WARN: Type inference failed for: r0v16, types: [X.1mK] */
    static {
        EnumC08031mH enumC08031mH = EnumC08031mH.CSAT;
        ONE_TO_FIVE = new C1mI("ONE_TO_FIVE", 0, enumC08031mH, C2RM.A08("1", "2", "3", "4", "5"));
        FIVE_STARS = new C1mI("FIVE_STARS", 1, enumC08031mH, C2RM.A08("1", "2", "3", "4", "5"));
        FIVE_EMOJIS = new C1mI("FIVE_EMOJIS", 2, enumC08031mH, C2RM.A08("1", "2", "3", "4", "5"));
        EnumC08031mH enumC08031mH2 = EnumC08031mH.BINARY;
        TWO_THUMBS = new C1mI("TWO_THUMBS", 3, enumC08031mH2, C2RM.A08("NO", "YES"));
        YES_NO = new C1mI("YES_NO", 4, enumC08031mH2, C2RM.A08("NO", "YES"));
        ZERO_TO_TEN = new C1mI("ZERO_TO_TEN", 5, EnumC08031mH.NPS, C2RM.A08("0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "10"));
        ONE_TO_SEVEN = new C1mI("ONE_TO_SEVEN", 6, EnumC08031mH.CES, C2RM.A08("1", "2", "3", "4", "5", "6", "7"));
        FREE_FORM = new C1mI("FREE_FORM", 7, EnumC08031mH.FREE_FORM, C2RQ.A00);
        $VALUES = $values();
        Companion = new Object() { // from class: X.1mK
        };
    }

    @NotNull
    public final ImmutableList<String> getImmutablePayload() {
        return this.immutablePayload;
    }

    @NotNull
    public final EnumC08031mH getScoreType() {
        return this.scoreType;
    }

    public C1mI(String str, int i, EnumC08031mH enumC08031mH, List list) {
        this.scoreType = enumC08031mH;
        this.payload = list;
        ImmutableList.Builder A02 = ImmutableList.A02();
        A02.A02(list);
        ImmutableList<String> build = A02.build();
        C2PO.A0E(build);
        this.immutablePayload = build;
    }
}
