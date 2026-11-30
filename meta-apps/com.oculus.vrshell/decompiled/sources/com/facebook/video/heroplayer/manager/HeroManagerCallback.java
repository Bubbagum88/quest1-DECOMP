package com.facebook.video.heroplayer.manager;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.analytics.AppAnalyticsEventLogger;
import com.facebook.video.heroplayer.analytics.HeroSharedEventLogger;
import com.facebook.video.heroplayer.common.PrefetchFilter;
import com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroManagerCallback implements HeroGeneralServiceCallback {
    private final AppAnalyticsEventLogger mAppAnalyticsEventLogger;
    private final HeroGeneralServiceCallback mDelegateHeroCallback;
    private final HeroSharedEventLogger mHeroSharedEventLogger = new HeroSharedEventLogger();
    private final PrefetchFilter mPrefetchFilter;

    public HeroManagerCallback(AppAnalyticsEventLogger appAnalyticsEventLogger, PrefetchFilter prefetchFilter, HeroGeneralServiceCallback heroGeneralServiceCallback) {
        this.mAppAnalyticsEventLogger = appAnalyticsEventLogger;
        this.mPrefetchFilter = prefetchFilter;
        this.mDelegateHeroCallback = heroGeneralServiceCallback;
    }

    /* renamed from: com.facebook.video.heroplayer.manager.HeroManagerCallback$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$ipc$ServiceEvent$EventType = new int[ServiceEvent.EventType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$ServiceEvent$EventType[ServiceEvent.EventType.PREFETCH_COMPLETE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:133:0x0c7c  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x004d  */
    @Override // com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void eventCallback(int r19, com.facebook.video.heroplayer.ipc.ServiceEvent r20) {
        /*
            Method dump skipped, instructions count: 3234
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.manager.HeroManagerCallback.eventCallback(int, com.facebook.video.heroplayer.ipc.ServiceEvent):void");
    }
}
