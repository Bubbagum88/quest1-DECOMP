package com.facebook.msys.mci;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.EventLoggingData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.fb.Constants;
import java.util.List;
import java.util.Map;
import javax.annotation.concurrent.ThreadSafe;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NoOpAnalytics implements Analytics {
    @Override // com.facebook.msys.mci.Analytics
    @DoNotStrip
    public void log(int i, int i2, boolean z, String str, String str2, long j, @Nullable Map<String, Object> map, @Nullable Map<String, Object> map2, @Nullable List<Object> list) {
    }

    @Override // com.facebook.msys.mci.Analytics
    @DoNotStrip
    public EventLogSubscriber getTalEventSubscriber() {
        final String[] strArr = {Constants.ADVANCED_CRYPTO_TRANSPORT_KEY, "CarrierMessaging", "FBBroker", "TAM", "FBLegacyBroker"};
        return new EventLogSubscriber(strArr) { // from class: X.1gy
            @Override // com.facebook.msys.mci.EventLogSubscriber
            public final void onLogTalEvent(EventLoggingData eventLoggingData) {
            }
        };
    }
}
