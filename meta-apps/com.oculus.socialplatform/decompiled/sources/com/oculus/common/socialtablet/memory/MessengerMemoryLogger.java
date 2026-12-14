package com.oculus.common.socialtablet.memory;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.MemoryEventId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerMemoryLogger implements ComponentCallbacks2 {
    public final Context mContext;
    public final MessengerVrLogger mMessengerVrLogger;
    public final SocialTabletPanelApp mPanelApp;

    @Override // android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    @Override // android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        MessengerVrLogger messengerVrLogger;
        MemoryEventId memoryEventId;
        if (i == 5) {
            messengerVrLogger = this.mMessengerVrLogger;
            memoryEventId = MemoryEventId.TRIM_MODERATE;
        } else if (i == 10) {
            messengerVrLogger = this.mMessengerVrLogger;
            memoryEventId = MemoryEventId.TRIM_LOW;
        } else {
            if (i == 20 || i == 40 || i == 60 || i == 80) {
                return;
            }
            messengerVrLogger = this.mMessengerVrLogger;
            memoryEventId = MemoryEventId.TRIM_CRITICAL;
        }
        messengerVrLogger.logMemoryEvent(memoryEventId);
    }

    public void destroy() {
        this.mContext.unregisterComponentCallbacks(this);
    }

    /* renamed from: lambda$new$0$com-oculus-common-socialtablet-memory-MessengerMemoryLogger, reason: not valid java name */
    public /* synthetic */ void m104x41e35073(boolean z) {
        this.mMessengerVrLogger.logMemoryEvent(z ? MemoryEventId.GATES_ENABLED : MemoryEventId.GATES_DISABLED);
    }

    public MessengerMemoryLogger(Context context, SocialTabletPanelApp socialTabletPanelApp, MessengerVrLogger messengerVrLogger) {
        this.mMessengerVrLogger = messengerVrLogger;
        this.mPanelApp = socialTabletPanelApp;
        socialTabletPanelApp.getMemoryGating().addListener(new MemoryGating.MemoryPressureGateListener() { // from class: com.oculus.common.socialtablet.memory.MessengerMemoryLogger$$ExternalSyntheticLambda0
            @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
            public final void onMemoryGatingUpdate(boolean z) {
                MessengerMemoryLogger.this.m104x41e35073(z);
            }
        });
        this.mContext = context;
        context.registerComponentCallbacks(this);
    }
}
