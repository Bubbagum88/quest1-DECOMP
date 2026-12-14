package com.oculus.messengervr.fb;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.Analytics;
import com.facebook.msys.mci.EventLogSubscriber;
import com.facebook.msys.mci.EventLoggingData;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class VrMsysAnalytics implements Analytics {
    public static final String TAG = "VrMsysAnalytics";

    @Override // com.facebook.msys.mci.Analytics
    public void log(int i, int i2, boolean z, String str, String str2, long j, @Nullable Map<String, Object> map, @Nullable Map<String, Object> map2, @Nullable List<Object> list) {
    }

    @Override // com.facebook.msys.mci.Analytics
    public EventLogSubscriber getTalEventSubscriber() {
        return new EventLogSubscriber(1, new String[]{Constants.ADVANCED_CRYPTO_TRANSPORT_KEY, "CarrierMessaging", "FBBroker", "TAM", "FBLegacyBroker"}) { // from class: com.oculus.messengervr.fb.VrMsysAnalytics.1
            @Override // com.facebook.msys.mci.EventLogSubscriber
            public void onLogTalEvent(EventLoggingData eventLoggingData) {
            }
        };
    }
}
