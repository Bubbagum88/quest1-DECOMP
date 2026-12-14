package kotlin;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0010\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B#\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0003HÖ\u0001R\u001a\u0010\u0004\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u001a\u0010\u0005\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\b\"\u0004\b\f\u0010\nR\u001a\u0010\u0002\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\b\"\u0004\b\u000e\u0010\n¨\u0006\u0019"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/message/SmartComposeGeneratorInput;", "", "text", "", "lastMessage", "messageSessionId", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getLastMessage", "()Ljava/lang/String;", "setLastMessage", "(Ljava/lang/String;)V", "getMessageSessionId", "setMessageSessionId", "getText", AndroidPanelApp.IPC_COMMAND_AUTOMATION_COMMAND_SET_TEXT, "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.message.message"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* renamed from: X.2au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* data */ class C10232au extends C1lr {

    @NotNull
    public String A02 = "";

    @NotNull
    public String A00 = "";

    @NotNull
    public String A01 = "";

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C10232au) {
                C10232au c10232au = (C10232au) other;
                if (!C2PO.A0Y(this.A02, c10232au.A02) || !C2PO.A0Y(this.A00, c10232au.A00) || !C2PO.A0Y(this.A01, c10232au.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C1Gc.A0A(this.A00, C1Ge.A04(this.A02)) + this.A01.hashCode();
    }
}
