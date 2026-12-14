package kotlin;

import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\n\b\u0086\u0001\u0018\u0000 \f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\fB\u0011\b\u0002\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004R\u0015\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\n\n\u0002\u0010\u0007\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\r"}, d2 = {"Lcom/facebook/xapp/messaging/restriction/model/RestrictionType;", "", "dbValue", "", "(Ljava/lang/String;ILjava/lang/Integer;)V", "getDbValue", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "UNSET", JoinableVideoChatsVisibilityMode.NONE, "DATA_PRIVACY", "ENCRYPTED_THREAD", "Companion", "fbandroid.java.com.facebook.xapp.messaging.restriction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.1md, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08121md {
    UNSET(null),
    NONE(0),
    DATA_PRIVACY(1),
    ENCRYPTED_THREAD(2);


    @NotNull
    public static final C08131me Companion = new Object() { // from class: X.1me
    };

    @Nullable
    public final Integer dbValue;

    @Nullable
    public final Integer getDbValue() {
        return this.dbValue;
    }

    EnumC08121md(Integer num) {
        this.dbValue = num;
    }

    @JvmStatic
    @NotNull
    public static final EnumC08121md fromDbValue(@Nullable Integer num) {
        for (EnumC08121md enumC08121md : values()) {
            if (C2PO.A0Y(enumC08121md.getDbValue(), num)) {
                return enumC08121md;
            }
        }
        return UNSET;
    }
}
