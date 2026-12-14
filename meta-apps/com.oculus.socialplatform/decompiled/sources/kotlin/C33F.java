package kotlin;

import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.assistant.sdk.app.smartcomms.message.HandlerWithMailbox$handleMessage$1;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\u0006\u0010\u001a\u001a\u00020\u0013J\u0010\u0010\u001b\u001a\u00020\u00132\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u000e\u0010\u001e\u001a\u00020\t2\u0006\u0010\u001f\u001a\u00020\fR\u000e\u0010\b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R#\u0010\n\u001a\u0014\u0012\u0004\u0012\u00020\f\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000e0\r0\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R \u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0014\u0010\u0015\"\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;", "Landroid/os/Handler;", "executor", "Ljava/util/concurrent/Executor;", "supportedMessageTypes", "", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageType;", "(Ljava/util/concurrent/Executor;Ljava/util/List;)V", "destroyed", "", "mailboxes", "", "", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Landroid/os/Bundle;", "getMailboxes", "()Ljava/util/Map;", "onCleanupAfterDestroyed", "Lkotlin/Function0;", "", "getOnCleanupAfterDestroyed", "()Lkotlin/jvm/functions/Function0;", "setOnCleanupAfterDestroyed", "(Lkotlin/jvm/functions/Function0;)V", "scope", "Lkotlinx/coroutines/CoroutineScope;", "destroy", "handleMessage", "message", "Landroid/os/Message;", "isSupportedMessageName", "name", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.message.message"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.33F, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C33F extends Handler {

    @NotNull
    public C2Sy<C2TX> A00;
    public boolean A01;

    @NotNull
    public final Map<String, C32k<Bundle>> A02;

    @NotNull
    public final List<AnonymousClass342> A03;

    @NotNull
    public final C32B A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Executor;Ljava/util/List<+LX/342;>;)V */
    public C33F(@NotNull List list, @NotNull Executor executor) {
        super(Looper.getMainLooper());
        C2PO.A0K(executor, 1);
        this.A03 = list;
        this.A04 = C157530j.A01(new C15202zE(executor));
        int A04 = C2Rl.A04(list instanceof Collection ? list.size() : 10);
        LinkedHashMap linkedHashMap = new LinkedHashMap(A04 < 16 ? 16 : A04);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            linkedHashMap.put(((AnonymousClass342) it.next()).A00, new C32m(C32L.SUSPEND, 0, 0));
        }
        this.A02 = linkedHashMap;
        this.A00 = new C33V();
    }

    public final boolean A00(@NotNull String str) {
        C2PO.A0K(str, 0);
        List<AnonymousClass342> list = this.A03;
        if (!(list instanceof Collection) || !list.isEmpty()) {
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                if (str.equals(((AnonymousClass342) it.next()).A00)) {
                    return true;
                }
            }
        }
        return false;
    }

    @Override // android.os.Handler
    public final void handleMessage(@NotNull Message message) {
        C32k<Bundle> c32k;
        C2PO.A0K(message, 0);
        if (this.A01) {
            this.A00.invoke();
            return;
        }
        Bundle data = message.getData();
        String string = data.getString("name", "");
        C2PO.A0E(string);
        if (!A00(string) || (c32k = this.A02.get(string)) == null) {
            return;
        }
        C14742yS.A00(new HandlerWithMailbox$handleMessage$1(data, null, c32k), this.A04);
    }
}
