package kotlin;

import java.util.Set;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0004\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0014J\u000e\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0013\u001a\u00020\u0014J\u000e\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0013\u001a\u00020\u0014J\u000e\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u0013\u001a\u00020\u0014J\u0018\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u0013\u001a\u00020\u00142\b\b\u0002\u0010\u001d\u001a\u00020\u001eJ\u0006\u0010\u001f\u001a\u00020 J\u001a\u0010!\u001a\u00020\u00142\b\b\u0002\u0010\"\u001a\u00020\f2\b\b\u0002\u0010#\u001a\u00020$J\u0016\u0010%\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010&\u001a\u00020\u001eH\u0002J\u000e\u0010'\u001a\u00020 2\u0006\u0010&\u001a\u00020\u001eR0\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004@GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u001b\u0010\u000b\u001a\u00020\f8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u000f\u0010\u0010\u001a\u0004\b\r\u0010\u000e¨\u0006("}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartCommsLogger;", "", "()V", "<set-?>", "", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingPoint;", "allowlistedPoints", "getAllowlistedPoints", "()Ljava/util/Set;", "setAllowlistedPoints", "(Ljava/util/Set;)V", "qplFacade", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "getQplFacade", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "qplFacade$delegate", "Lkotlin/Lazy;", "acquireModelEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/ModelEvent;", "context", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "acquireServiceStartEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/ServiceStartEvent;", "acquireServiceStopEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/ServiceStopEvent;", "acquireSmartComposeEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartComposeEvent;", "acquireSmartReplyEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartReplyEvent;", "batchId", "", "allowlistAll", "", "defaultContext", "qpl", "eventId", "", "parseLoggingModules", "value", "setAllowlistedModulesFromString", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3e7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3e7 {

    @NotNull
    public static final C3e7 A01 = new C3e7();

    @NotNull
    public static Set<? extends C3dz> A00 = C2RP.A00;

    @NotNull
    public static final Lazy A02 = new SynchronizedLazyImpl(new C3eG());

    public static /* synthetic */ C3e6 A00(int i) {
        C3eD c3eD = (C3eD) A02.getValue();
        C2PO.A0K(c3eD, 0);
        return c3eD.equals(C3eF.A00) ? C3eJ.A00 : new C3e6(c3eD, A00, i, 8);
    }
}
