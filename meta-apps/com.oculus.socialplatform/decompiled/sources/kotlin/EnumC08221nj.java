package kotlin;

import javax.annotation.concurrent.Immutable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\b\u0087\u0001\u0018\u0000 \u000e2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000eB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\r¨\u0006\u000f"}, d2 = {"Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$QuestionType;", "", "text", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getText", "()Ljava/lang/String;", "ADDRESS", "TEXT", "EMAIL", "DATE", "PAYMENT_CARD", "NUMBER", "PHONE_NUMBER", "Companion", "fbandroid.java.com.facebook.messaging.business.informationidentify.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* renamed from: X.1nj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08221nj {
    ADDRESS("ADDRESS"),
    TEXT("TEXT"),
    EMAIL("EMAIL"),
    DATE("DATE"),
    PAYMENT_CARD("PAYMENT_CARD"),
    NUMBER("NUMBER"),
    PHONE_NUMBER("PHONE_NUMBER");


    @NotNull
    public static final C08211ni Companion = new C08211ni();

    @NotNull
    public final String text;

    @JvmStatic
    @Nullable
    public static final EnumC08221nj fromString(@Nullable String str) {
        return C08211ni.A00(str);
    }

    @NotNull
    public final String getText() {
        return this.text;
    }

    EnumC08221nj(String str) {
        this.text = str;
    }
}
