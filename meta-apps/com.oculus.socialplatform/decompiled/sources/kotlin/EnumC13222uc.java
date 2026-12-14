package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0086\u0001\u0018\u0000 \u00062\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0006B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0007"}, d2 = {"Lcom/facebook/imagepipeline/common/Priority;", "", "(Ljava/lang/String;I)V", "LOW", "MEDIUM", "HIGH", "Companion", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.common"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2uc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC13222uc {
    LOW,
    MEDIUM,
    HIGH;


    @NotNull
    public static final C13422ux Companion = new Object() { // from class: X.2ux
    };

    @JvmStatic
    @NotNull
    public static final EnumC13222uc getHigherPriority(@NotNull EnumC13222uc enumC13222uc, @NotNull EnumC13222uc enumC13222uc2) {
        C2PO.A0N(enumC13222uc, enumC13222uc2);
        return enumC13222uc.ordinal() <= enumC13222uc2.ordinal() ? enumC13222uc2 : enumC13222uc;
    }
}
