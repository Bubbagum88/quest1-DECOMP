package com.oculus.panelapp.anytimeui.log;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.vrnotifications.logging.EventFillerAdapter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UTEventFillerAdapter implements EventFillerAdapter<AnalyticsEvent> {
    private final AnalyticsEvent mEvent;

    @Override // com.oculus.vrnotifications.logging.EventFillerAdapter
    public /* bridge */ /* synthetic */ AnalyticsEvent setKeyValue(String str, Object obj) {
        return setKeyValue(str, (String) obj);
    }

    public UTEventFillerAdapter(AnalyticsEvent analyticsEvent) {
        this.mEvent = analyticsEvent;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.vrnotifications.logging.EventFillerAdapter
    public AnalyticsEvent getEvent() {
        return this.mEvent;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.vrnotifications.logging.EventFillerAdapter
    public <V> AnalyticsEvent setKeyValue(String str, V v) {
        this.mEvent.setExtra(str, v);
        return this.mEvent;
    }
}
