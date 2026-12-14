package kotlin;

import com.oculus.messengervr.oc.models.OcMessengerMessage;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\b\u0086\u0001\u0018\u0000 \t2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\tB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\n"}, d2 = {"Lcom/facebook/messaging/business/common/calltoaction/model/CallToAction$RenderStyle;", "", "text", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getText", "()Ljava/lang/String;", OcMessengerMessage.NORMAL_MESSAGE_TYPE, "LARGE_BUTTON", "Companion", "fbandroid.java.com.facebook.messaging.business.common.calltoaction.model.model"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.1mY, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1mY {
    NORMAL(OcMessengerMessage.NORMAL_MESSAGE_TYPE),
    LARGE_BUTTON("LARGE_BUTTON");


    @NotNull
    public static final C1mX Companion = new Object() { // from class: X.1mX
    };

    @NotNull
    public final String text;

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0007, code lost:
    
        if (r2.length() == 0) goto L5;
     */
    @kotlin.jvm.JvmStatic
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C1mY fromString(@org.jetbrains.annotations.Nullable java.lang.String r2) {
        /*
            if (r2 == 0) goto L9
            int r1 = r2.length()
            r0 = 0
            if (r1 != 0) goto La
        L9:
            r0 = 1
        La:
            r1 = 0
            if (r0 != 0) goto L19
            java.lang.String r0 = "NORMAL"
            if (r2 == 0) goto L1a
            boolean r0 = r2.equalsIgnoreCase(r0)
            if (r0 == 0) goto L1a
            X.1mY r1 = kotlin.C1mY.NORMAL
        L19:
            return r1
        L1a:
            java.lang.String r0 = "LARGE_BUTTON"
            if (r2 == 0) goto L19
            boolean r0 = r2.equalsIgnoreCase(r0)
            if (r0 == 0) goto L19
            X.1mY r1 = kotlin.C1mY.LARGE_BUTTON
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1mY.fromString(java.lang.String):X.1mY");
    }

    @NotNull
    public final String getText() {
        return this.text;
    }

    C1mY(String str) {
        this.text = str;
    }
}
