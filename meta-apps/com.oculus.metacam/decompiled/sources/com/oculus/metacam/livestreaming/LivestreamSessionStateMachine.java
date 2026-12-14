package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.MutablePropertyReference1Impl;
import kotlin.properties.ObservableProperty;
import kotlin.reflect.KProperty;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamSessionStateMachine implements WithALog {
    public static final /* synthetic */ KProperty<Object>[] $$delegatedProperties = {new MutablePropertyReference1Impl(LivestreamSessionStateMachine.class, "currentState", "getCurrentState()Lcom/oculus/metacam/livestreaming/LivestreamSessionState;", 0)};

    @NotNull
    public final ObservableProperty currentState$delegate;

    @NotNull
    public final LivestreamSessionManager livestreamSessionManager;

    public LivestreamSessionStateMachine(@NotNull LivestreamSessionManager livestreamSessionManager) {
        this.livestreamSessionManager = livestreamSessionManager;
        final WaitingForNetwork waitingForNetwork = new WaitingForNetwork();
        this.currentState$delegate = new ObservableProperty<LivestreamSessionState>(waitingForNetwork) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionStateMachine$special$$inlined$observable$1
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, LivestreamSessionState livestreamSessionState, LivestreamSessionState livestreamSessionState2) {
                LivestreamSessionStateMachine livestreamSessionStateMachine = this;
                livestreamSessionStateMachine.logD("LivestreamSessionStateMachine current stage changed from %s to %s", livestreamSessionState.getClass().getName(), livestreamSessionState2.getClass().getName());
                livestreamSessionStateMachine.livestreamSessionManager.onLivestreamStateChange();
            }
        };
    }

    @NotNull
    public final synchronized LivestreamSessionState getCurrentState() {
        return (LivestreamSessionState) this.currentState$delegate.value;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    private final synchronized void setCurrentState(LivestreamSessionState livestreamSessionState) {
        this.currentState$delegate.setValue(this, $$delegatedProperties[0], livestreamSessionState);
    }

    public final void takeAction(@NotNull LivestreamSessionAction livestreamSessionAction) {
        Intrinsics.$WrCheckParameter_V1_4(livestreamSessionAction, 0);
        WithALog.DefaultImpls.logD(this, "LivestreamSessionStateMachine taking %s action on current state %s", livestreamSessionAction, getCurrentState());
        synchronized (getCurrentState()) {
            setCurrentState(getCurrentState().takeAction(livestreamSessionAction, this.livestreamSessionManager));
        }
    }
}
