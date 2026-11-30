package com.facebook.exoplayer.monitor.iface;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.util.Clock;
import java.io.IOException;
import java.net.MalformedURLException;
import java.net.URL;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DefaultFbTransferListener implements FbTransferListener {
    private final BandwidthMeter mBandwidthMeter;
    private long mCDNResponseTime;
    private int mChunkSize;
    private boolean mChunkSizeHeaderPresent;
    private final Clock mClock;
    private boolean mCountFirstChunkOnly;
    private boolean mFromCache;
    private String mHostName;
    private boolean mIsChunkedTransfer;
    private boolean mIsPredictedURL;
    private long mOriginalBandwidthEstimate;
    private long mOriginalTTFBEstimateMs;
    private long mRequestStartTimeMs;
    private long mSSHighConfidenceBitsPerSec;
    private long mSSLowConfidenceBitsPerSec;
    private long mSSMeanBitsPerSec;
    private int mSegmentDurationMs;
    private long mSsAbrBandwidthEstimateMean;
    private long mSsAbrBandwidthEstimateStdDev;
    private long mSsAbrTtfbEstimateMeanMs;
    private long mTransferChunkEndTimeMs;
    private long mTransferRequestedTimeMs;
    private long mTransferStartTimeMs;
    private int mTransferredBytes;

    protected String getHighConfidenceBweKey() {
        return "conservative";
    }

    protected String getLowConfidenceBweKey() {
        return "aggressive";
    }

    protected String getRegularConfidenceBweKey() {
        return "mean";
    }

    protected String getServerSideBandwidthEstimateHeaderName() {
        return "x-bwe-mean";
    }

    public void newSampleAvailable(TransferSample transferSample) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckEnd(CacheType cacheType) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckStart() {
    }

    protected void onServerSideHeaderReceived$16da05f7(String str) {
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

    public DefaultFbTransferListener(Clock clock, BandwidthMeter bandwidthMeter, boolean z) {
        this.mTransferChunkEndTimeMs = 0L;
        this.mCDNResponseTime = 0L;
        this.mSsAbrBandwidthEstimateMean = -1L;
        this.mSsAbrBandwidthEstimateStdDev = -1L;
        this.mSsAbrTtfbEstimateMeanMs = -1L;
        this.mSSLowConfidenceBitsPerSec = -1L;
        this.mSSMeanBitsPerSec = -1L;
        this.mSSHighConfidenceBitsPerSec = -1L;
        this.mChunkSize = 0;
        this.mChunkSizeHeaderPresent = false;
        this.mCountFirstChunkOnly = false;
        this.mClock = clock;
        this.mBandwidthMeter = bandwidthMeter;
        this.mCountFirstChunkOnly = z;
    }

    public DefaultFbTransferListener(Clock clock, BandwidthMeter bandwidthMeter) {
        this(clock, bandwidthMeter, false);
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
        String string = dataSpec.uri.toString();
        int i = dataSpec.fbDataSpecExtension.segmentDurationMs;
        boolean z = dataSpec.fbDataSpecExtension.isPredictedURL;
        try {
            this.mHostName = new URL(string).getHost();
        } catch (MalformedURLException unused) {
            this.mHostName = null;
        }
        this.mFromCache = cacheType != CacheType.NOT_CACHED;
        this.mTransferRequestedTimeMs = this.mClock.elapsedRealtime();
        this.mSegmentDurationMs = i;
        this.mCDNResponseTime = 0L;
        this.mSsAbrBandwidthEstimateMean = -1L;
        this.mSsAbrBandwidthEstimateStdDev = -1L;
        this.mIsPredictedURL = z;
    }

    @Override // com.google.android.exoplayer2.upstream.TransferHeaderListener
    public void onTransferHeaderReceived(String str, Object obj) {
        if (this.mIsPredictedURL && "x-fb-response-time-ms".equalsIgnoreCase(str) && obj != null) {
            try {
                this.mCDNResponseTime = Long.parseLong((String) obj);
            } catch (NumberFormatException unused) {
            }
        }
        if (getServerSideBandwidthEstimateHeaderName().equalsIgnoreCase(str) && obj != null) {
            try {
                onServerSideHeaderReceived$16da05f7((String) obj);
                String[] strArrSplit = ((String) obj).split(";");
                this.mSSLowConfidenceBitsPerSec = 0L;
                this.mSSMeanBitsPerSec = 0L;
                this.mSSHighConfidenceBitsPerSec = 0L;
                for (String str2 : strArrSplit) {
                    String[] strArrSplit2 = str2.split(":");
                    if (strArrSplit2.length != 2) {
                        break;
                    }
                    if (strArrSplit2[0].equalsIgnoreCase(getLowConfidenceBweKey())) {
                        this.mSSLowConfidenceBitsPerSec = Long.parseLong(strArrSplit2[1]);
                    } else if (strArrSplit2[0].equalsIgnoreCase(getRegularConfidenceBweKey())) {
                        this.mSSMeanBitsPerSec = Long.parseLong(strArrSplit2[1]);
                    } else if (strArrSplit2[0].equalsIgnoreCase(getHighConfidenceBweKey())) {
                        this.mSSHighConfidenceBitsPerSec = Long.parseLong(strArrSplit2[1]);
                    }
                }
            } catch (NumberFormatException unused2) {
            }
        }
        if ("x-bwe-std-dev".equalsIgnoreCase(str) && obj != null) {
            try {
                this.mSsAbrBandwidthEstimateStdDev = Long.parseLong((String) obj);
            } catch (NumberFormatException unused3) {
            }
        }
        if ("x-mrtt-ms".equalsIgnoreCase(str) && obj != null) {
            try {
                this.mSsAbrTtfbEstimateMeanMs = Long.parseLong((String) obj);
            } catch (NumberFormatException unused4) {
            }
        }
        if (!"x-fb-dynamic-predictive-response-chunk-size".equalsIgnoreCase(str) || obj == null) {
            return;
        }
        try {
            this.mChunkSize = Integer.parseInt((String) obj);
        } catch (NumberFormatException unused5) {
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public void onTransferError(IOException iOException) {
        if (this.mTransferRequestedTimeMs == 0) {
            return;
        }
        finishTransfer(true);
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public void onTransferCancelled() {
        finishTransfer(true);
    }

    public void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
        this.mIsChunkedTransfer = z2;
        this.mTransferStartTimeMs = this.mClock.elapsedRealtime();
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
        int i2;
        this.mTransferredBytes += i;
        if (this.mTransferChunkEndTimeMs > 0 || !this.mIsChunkedTransfer || (i2 = this.mChunkSize) <= 0 || this.mTransferredBytes < i2) {
            return;
        }
        this.mTransferChunkEndTimeMs = this.mClock.elapsedRealtime();
        this.mChunkSizeHeaderPresent = true;
    }

    public void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
        if (this.mTransferRequestedTimeMs == 0) {
            return;
        }
        finishTransfer(false);
    }

    private void finishTransfer(boolean z) {
        long jElapsedRealtime = this.mClock.elapsedRealtime();
        long j = this.mRequestStartTimeMs;
        if (j <= 0) {
            j = this.mTransferRequestedTimeMs;
        }
        long j2 = this.mTransferStartTimeMs;
        if (j2 >= j && jElapsedRealtime >= j2) {
            boolean z2 = this.mCountFirstChunkOnly && this.mChunkSizeHeaderPresent && this.mChunkSize != 0 && this.mTransferChunkEndTimeMs != 0;
            String str = this.mHostName;
            long j3 = this.mTransferRequestedTimeMs;
            int i = (int) (j - j3);
            long j4 = this.mTransferStartTimeMs;
            int i2 = (int) (j4 - j3);
            if (z2) {
                jElapsedRealtime = this.mTransferChunkEndTimeMs;
            }
            newSampleAvailable(new TransferSample(str, j3, i, i2, (int) (jElapsedRealtime - j4), z2 ? this.mChunkSize : this.mTransferredBytes, this.mOriginalBandwidthEstimate, this.mOriginalTTFBEstimateMs, this.mSegmentDurationMs, this.mFromCache, z || this.mTransferredBytes <= 0, this.mIsChunkedTransfer, this.mCDNResponseTime, this.mSSLowConfidenceBitsPerSec, this.mSSMeanBitsPerSec, this.mSSHighConfidenceBitsPerSec));
        }
        reset();
    }

    private void reset() {
        this.mTransferRequestedTimeMs = 0L;
        this.mTransferStartTimeMs = 0L;
        this.mTransferredBytes = 0;
        this.mFromCache = false;
        this.mSegmentDurationMs = 0;
        this.mRequestStartTimeMs = -1L;
        this.mChunkSize = 0;
        this.mChunkSizeHeaderPresent = false;
        this.mTransferChunkEndTimeMs = 0L;
    }
}
