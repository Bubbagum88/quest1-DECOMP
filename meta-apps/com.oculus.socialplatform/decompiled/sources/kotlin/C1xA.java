package kotlin;

import javax.annotation.concurrent.Immutable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000b\b\u0087\u0001\u0018\u0000 \r2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\rB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\f¨\u0006\u000e"}, d2 = {"Lcom/facebook/messaging/business/informationidentify/model/PIIQuestion$FormType;", "", "text", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getText", "()Ljava/lang/String;", "DDMM", "MMDD", "DDMMYYYY", "MMYYYY", "MMDDYYYY", "MMYY", "Companion", "fbandroid.java.com.facebook.messaging.business.informationidentify.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* renamed from: X.1xA, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1xA {
    DDMM("DDMM"),
    MMDD("MMDD"),
    DDMMYYYY("DDMMYYYY"),
    MMYYYY("MMYYYY"),
    MMDDYYYY("MMDDYYYY"),
    MMYY("MMYY");


    @NotNull
    public static final C1xB Companion = new C1xB();

    @NotNull
    public final String text;

    @JvmStatic
    @Nullable
    public static final C1xA fromString(@Nullable String str) {
        return C1xB.A00(str);
    }

    @NotNull
    public final String getText() {
        return this.text;
    }

    C1xA(String str) {
        this.text = str;
    }
}
