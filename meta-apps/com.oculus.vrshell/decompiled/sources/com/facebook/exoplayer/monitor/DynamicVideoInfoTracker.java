package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.DynamicInfoListener;
import com.google.android.exoplayer2.upstream.DynamicInfoListenerHolder;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import java.io.IOException;
import java.util.HashMap;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DynamicVideoInfoTracker implements FbTransferListener, DynamicInfoListenerHolder {
    private static final String TAG = "DynamicVideoInfoTracker";
    private final DebugEventLogger mDebugEventLogger;
    private final DynamicVideoInfoTrackerSettings mDynamicVideoInfoTrackerSettings;
    private HashMap<String, Object> dynamicProperties = null;
    private DynamicInfoListener mDynamicInfoListener = null;
    private DataSpec mDataSpecForCurrentTransfer = null;

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckEnd(CacheType cacheType) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckStart() {
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setContentLength(long j) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setE2ETracingKey(String str) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setTigonTransactionId(int i) {
    }

    public static class DynamicVideoInfoTrackerSettings {
        final boolean mEnable204Remapping;
        final boolean mEnable404Remapping;
        final int mMaxPredictedSegmentsToRemap;

        public DynamicVideoInfoTrackerSettings(boolean z, boolean z2, int i) {
            this.mEnable404Remapping = z;
            this.mEnable204Remapping = z2;
            this.mMaxPredictedSegmentsToRemap = i;
        }
    }

    public DynamicVideoInfoTracker(DynamicVideoInfoTrackerSettings dynamicVideoInfoTrackerSettings, DebugEventLogger debugEventLogger) {
        this.mDynamicVideoInfoTrackerSettings = dynamicVideoInfoTrackerSettings;
        this.mDebugEventLogger = debugEventLogger;
    }

    @Override // com.google.android.exoplayer2.upstream.DynamicInfoListenerHolder
    public final void setDynamicInfoListener(DynamicInfoListener dynamicInfoListener) {
        this.mDynamicInfoListener = dynamicInfoListener;
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
        this.mDataSpecForCurrentTransfer = dataSpec;
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferError(IOException iOException) {
        List<String> list;
        if (this.mDynamicVideoInfoTrackerSettings.mEnable404Remapping && this.mDynamicInfoListener != null && (iOException instanceof HttpDataSource.InvalidResponseCodeException) && this.mDataSpecForCurrentTransfer != null && ((HttpDataSource.InvalidResponseCodeException) iOException).headerFields != null) {
            try {
                if (this.mDataSpecForCurrentTransfer.fbDataSpecExtension.expectedPredictedNumber > 0 && (list = ((HttpDataSource.InvalidResponseCodeException) iOException).headerFields.get("x-fb-next-valid-segment-id")) != null && list.size() > 0) {
                    tryInsertNextValidPredictedNumber(this.mDataSpecForCurrentTransfer.fbDataSpecExtension.expectedPredictedNumber, Long.parseLong(list.get(0)));
                }
            } catch (NumberFormatException unused) {
            }
        }
        maybeSendDynamicProperties();
        this.mDataSpecForCurrentTransfer = null;
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferCancelled() {
        maybeSendDynamicProperties();
        this.mDataSpecForCurrentTransfer = null;
    }

    @Override // com.google.android.exoplayer2.upstream.TransferHeaderListener
    public final void onTransferHeaderReceived(String str, Object obj) throws NumberFormatException {
        if (str.startsWith("x-fb-dynamic-")) {
            if (this.dynamicProperties == null) {
                this.dynamicProperties = new HashMap<>();
            }
            this.dynamicProperties.put(str.substring(13), obj);
        }
        if (this.mDynamicVideoInfoTrackerSettings.mEnable204Remapping && str.equals("x-fb-next-valid-segment-id") && this.mDataSpecForCurrentTransfer != null) {
            try {
                long j = Long.parseLong((String) obj);
                if (this.mDataSpecForCurrentTransfer.fbDataSpecExtension.expectedPredictedNumber > 0) {
                    tryInsertNextValidPredictedNumber(this.mDataSpecForCurrentTransfer.fbDataSpecExtension.expectedPredictedNumber, j);
                }
            } catch (NumberFormatException unused) {
            }
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
        maybeSendDynamicProperties();
        DynamicInfoListener dynamicInfoListener = this.mDynamicInfoListener;
        if (dynamicInfoListener != null) {
            dynamicInfoListener.onTransferEnd();
        }
    }

    private void maybeSendDynamicProperties() {
        HashMap<String, Object> map;
        DynamicInfoListener dynamicInfoListener = this.mDynamicInfoListener;
        if (dynamicInfoListener == null || (map = this.dynamicProperties) == null) {
            return;
        }
        dynamicInfoListener.onDynamicInfoReceived(map);
        this.dynamicProperties = null;
    }

    private void tryInsertNextValidPredictedNumber(long j, long j2) {
        for (int i = this.mDynamicVideoInfoTrackerSettings.mMaxPredictedSegmentsToRemap; j2 > j && i > 0; i--) {
            this.mDynamicInfoListener.onPredictedMappingReceived(j, j2);
            j++;
        }
    }
}
