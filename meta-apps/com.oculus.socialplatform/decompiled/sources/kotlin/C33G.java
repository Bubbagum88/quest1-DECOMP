package kotlin;

import android.annotation.TargetApi;
import com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection;
import com.facebook.assistant.sdk.app.smartcomms.logging.ServiceStopEvent;
import com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent;
import com.facebook.assistant.sdk.app.smartcomms.logging.SmartReplyEvent;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u009c\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0013\n\u0002\b\b\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0006\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0010$\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0007\bÇ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JL\u0010$\u001a\u00020%2\u0006\u0010&\u001a\u00020'2\u0006\u0010(\u001a\u00020)2\f\u0010*\u001a\b\u0012\u0004\u0012\u00020%0+2$\u0010,\u001a \u0012\u0004\u0012\u00020'\u0012\u0004\u0012\u00020.\u0012\u0004\u0012\u00020/\u0012\u0004\u0012\u000200\u0012\u0004\u0012\u0002010-H\u0007J\b\u00102\u001a\u00020%H\u0007J\b\u00103\u001a\u00020%H\u0007J\u001f\u00104\u001a\u0004\u0018\u00010%2\u0006\u00105\u001a\u0002062\u0006\u00107\u001a\u000208H\u0007¢\u0006\u0002\u00109J'\u0010:\u001a\u0004\u0018\u00010%2\u0006\u0010;\u001a\u0002062\u0006\u00107\u001a\u0002082\u0006\u0010<\u001a\u000206H\u0007¢\u0006\u0002\u0010=J\u001f\u0010>\u001a\u0004\u0018\u00010%2\u0006\u0010;\u001a\u0002062\u0006\u00107\u001a\u000208H\u0007¢\u0006\u0002\u00109J'\u0010?\u001a\u0004\u0018\u00010%2\u0006\u0010@\u001a\u0002002\u0006\u0010A\u001a\u00020B2\u0006\u00105\u001a\u000206H\u0007¢\u0006\u0002\u0010CJ\b\u0010D\u001a\u00020%H\u0007J\b\u0010E\u001a\u00020%H\u0007J<\u0010F\u001a&\u0012\"\u0012 \u0012\n\u0012\b\u0012\u0004\u0012\u0002060I\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u000206\u0012\u0004\u0012\u0002080J0H0G2\u0006\u0010(\u001a\u00020)2\u0006\u0010K\u001a\u00020LH\u0007JQ\u0010F\u001a \u0012\n\u0012\b\u0012\u0004\u0012\u0002060I\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u000206\u0012\u0004\u0012\u0002080J0H2\u0006\u0010&\u001a\u0002062\u0006\u0010M\u001a\u0002062\u0006\u00105\u001a\u0002062\b\b\u0002\u0010N\u001a\u00020OH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010PJ8\u0010Q\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u0002060I0G2\u0006\u0010(\u001a\u00020)2\u0006\u0010M\u001a\u0002062\b\b\u0002\u0010&\u001a\u0002062\b\b\u0002\u00105\u001a\u000206H\u0007JG\u0010Q\u001a\b\u0012\u0004\u0012\u0002060I2\u0006\u0010M\u001a\u0002062\b\b\u0002\u0010&\u001a\u0002062\b\b\u0002\u00105\u001a\u0002062\b\b\u0002\u0010N\u001a\u00020O2\b\b\u0002\u0010R\u001a\u000201H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010SJ=\u0010T\u001a\b\u0012\u0004\u0012\u0002060I2\u0006\u0010M\u001a\u0002062\b\b\u0002\u0010&\u001a\u0002062\b\b\u0002\u00105\u001a\u0002062\b\b\u0002\u0010N\u001a\u00020OH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010PJ\b\u0010U\u001a\u00020%H\u0007R\u001c\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\bR\u001c\u0010\t\u001a\u0004\u0018\u00010\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u001a\u0010\u000f\u001a\u00020\u0010X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u001a\u0010\u0015\u001a\u00020\u0016X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0017\u0010\u0018\"\u0004\b\u0019\u0010\u001aR\u001c\u0010\u001b\u001a\u0004\u0018\u00010\u001cX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001d\u0010\u001e\"\u0004\b\u001f\u0010 R\u001c\u0010!\u001a\u0004\u0018\u00010\u001cX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\"\u0010\u001e\"\u0004\b#\u0010 \u0082\u0002\u0004\n\u0002\b\u0019¨\u0006V"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/client/SmartCommsSDK;", "", "()V", "analyticsLogger", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/EventLogger;", "getAnalyticsLogger", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/EventLogger;", "setAnalyticsLogger", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/EventLogger;)V", "connection", "Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;", "getConnection", "()Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;", "setConnection", "(Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;)V", "qplLoggerSmartComposeEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartComposeEvent;", "getQplLoggerSmartComposeEvent", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartComposeEvent;", "setQplLoggerSmartComposeEvent", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartComposeEvent;)V", "qplLoggerSmartReplyEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartReplyEvent;", "getQplLoggerSmartReplyEvent", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartReplyEvent;", "setQplLoggerSmartReplyEvent", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartReplyEvent;)V", "smartComposeConfidenceLevels", "", "getSmartComposeConfidenceLevels", "()[D", "setSmartComposeConfidenceLevels", "([D)V", "smartReplyConfidenceLevels", "getSmartReplyConfidenceLevels", "setSmartReplyConfidenceLevels", "connect", "", "context", "Landroid/content/Context;", "executor", "Ljava/util/concurrent/Executor;", "modelsDownloadedCallback", "Lkotlin/Function0;", "secureBindImpl", "Lkotlin/Function4;", "Landroid/content/Intent;", "Landroid/content/ServiceConnection;", "", "", "disconnect", "invalidate", "onComposeClick", "messageSessionId", "", "suggestionConfidenceLevel", "", "(Ljava/lang/String;D)Lkotlin/Unit;", "onComposeMatched", "sessionId", "matchType", "(Ljava/lang/String;DLjava/lang/String;)Lkotlin/Unit;", "onComposeSuggested", "onReplyClick", "index", "suggestionType", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SuggestionType;", "(ILcom/facebook/assistant/sdk/app/smartcomms/logging/SuggestionType;Ljava/lang/String;)Lkotlin/Unit;", "onSend", "onSendWithoutSmartReply", "requestSmartCompose", "Ljava/util/concurrent/CompletableFuture;", "Landroid/util/Pair;", "", "", "input", "Lcom/facebook/assistant/sdk/app/smartcomms/message/SmartComposeGeneratorInput;", "text", "timeoutMs", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLkotlin/coroutines/Continuation;)Ljava/lang/Object;", "requestSmartReplies", "isModelThresholdOptionOn", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JZLkotlin/coroutines/Continuation;)Ljava/lang/Object;", "requestSmartRepliesNoThreshold", "trimMemory", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.client.client-v-oculus"}, k = 1, mv = {1, 7, 1}, xi = 48)
@TargetApi(27)
/* renamed from: X.33G, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C33G {

    @NotNull
    public static SmartComposeEvent A00;

    @NotNull
    public static SmartReplyEvent A01;

    @Nullable
    public static AnonymousClass349 A02;

    @Nullable
    public static double[] A03;

    @Nullable
    public static double[] A04;

    @NotNull
    public static final C33G A05 = new C33G();

    @Nullable
    public static volatile RetryableConnection A06;

    public static /* synthetic */ void A02(InterfaceC14752yT interfaceC14752yT) {
        C30O A002 = InterfaceC14752yT.A00(interfaceC14752yT);
        if (A002 != null) {
            Iterator<T> it = new C14422xi(new C14542xx(null, (C30M) A002)).iterator();
            while (it.hasNext()) {
                ((C30O) it.next()).A1h(null);
            }
        }
    }

    static {
        C3e6 A002 = C3e7.A00(50805863);
        C2PO.A0K(A002, 0);
        A01 = new SmartReplyEvent(A002, "__GEN__");
        C3e6 A003 = C3e7.A00(50801744);
        C2PO.A0K(A003, 0);
        A00 = new SmartComposeEvent(A003);
        A03 = new double[0];
        A04 = new double[0];
    }

    @JvmStatic
    public static final void A00() {
        C33G c33g = A05;
        if (A06 != null) {
            synchronized (c33g) {
                RetryableConnection retryableConnection = A06;
                A06 = null;
                if (retryableConnection != null) {
                    C3e6 A002 = C3e7.A00(50805863);
                    C2PO.A0K(A002, 0);
                    ServiceStopEvent serviceStopEvent = new ServiceStopEvent(A002);
                    try {
                        serviceStopEvent.disconnecting();
                        A02(retryableConnection.A04.getA00());
                        if (retryableConnection.A0A) {
                            synchronized (retryableConnection) {
                                retryableConnection.A0A = false;
                                C33S c33s = retryableConnection.A09;
                                if (c33s != null) {
                                    c33s.A00();
                                    retryableConnection.A09 = null;
                                }
                            }
                        } else {
                            C0P1.A01("RetryableConnection", "should not disconnect more than once");
                        }
                        serviceStopEvent.disconnected();
                        serviceStopEvent.close();
                    } finally {
                    }
                }
            }
        }
    }

    @JvmStatic
    public static final void A01() {
        RetryableConnection retryableConnection = A06;
        if (retryableConnection != null) {
            A02(retryableConnection.A04.getA00());
            synchronized (retryableConnection) {
                C33S c33s = retryableConnection.A09;
                if (c33s != null) {
                    c33s.A00();
                    retryableConnection.A09 = null;
                }
            }
        }
    }
}
