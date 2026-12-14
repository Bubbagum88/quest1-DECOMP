package kotlin;

import android.content.Context;
import android.content.ServiceConnection;
import android.os.Messenger;
import com.facebook.acra.AppComponentStats;
import com.facebook.assistant.sdk.app.smartcomms.client.Connection$Companion;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011B'\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0006\u0010\u000f\u001a\u00020\u0010R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection;", "", "context", "Landroid/content/Context;", "serviceConnection", "Landroid/content/ServiceConnection;", "clientHandler", "Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;", AppComponentStats.TAG_SERVICE, "Landroid/os/Messenger;", "(Landroid/content/Context;Landroid/content/ServiceConnection;Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;Landroid/os/Messenger;)V", "getClientHandler", "()Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;", "getService", "()Landroid/os/Messenger;", "disconnect", "", "Companion", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.client.client-v-oculus"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.33S, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C33S {

    @NotNull
    public static final Connection$Companion A04 = new Connection$Companion();

    @NotNull
    public final Messenger A00;

    @NotNull
    public final C33F A01;

    @NotNull
    public final Context A02;

    @NotNull
    public final ServiceConnection A03;

    public final void A00() {
        C33F c33f = this.A01;
        c33f.A01 = true;
        c33f.A00.invoke();
        Context context = this.A02;
        ServiceConnection serviceConnection = this.A03;
        C2PO.A0K(context, 0);
        C2PO.A0K(serviceConnection, 1);
        try {
            context.unbindService(serviceConnection);
        } catch (IllegalArgumentException unused) {
        }
    }

    public C33S(Context context, ServiceConnection serviceConnection, Messenger messenger, C33F c33f) {
        this.A02 = context;
        this.A03 = serviceConnection;
        this.A01 = c33f;
        this.A00 = messenger;
    }
}
