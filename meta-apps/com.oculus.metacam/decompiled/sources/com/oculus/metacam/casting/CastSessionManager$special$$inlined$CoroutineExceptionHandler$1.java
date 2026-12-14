package com.oculus.metacam.casting;

import android.content.Context;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import kotlin.Metadata;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineExceptionHandler;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class CastSessionManager$special$$inlined$CoroutineExceptionHandler$1 extends AbstractCoroutineContextElement implements CoroutineExceptionHandler {
    public final /* synthetic */ CastSessionManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastSessionManager$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key key, CastSessionManager castSessionManager) {
        super(key);
        this.this$0 = castSessionManager;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public void handleException(@NotNull CoroutineContext coroutineContext, @NotNull Throwable th) {
        CastSessionManager castSessionManager = this.this$0;
        castSessionManager.logE(th, "Caught exception in CastSessionManager default scope.", new Object[0]);
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = castSessionManager.context;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context);
        companion.getInstance(context).log(new VrCastHeadsetGenericEvent("cast_error", null, null, new String[]{"casting_service", "casting_session_manager"}, castSessionManager.sessionId));
    }
}
