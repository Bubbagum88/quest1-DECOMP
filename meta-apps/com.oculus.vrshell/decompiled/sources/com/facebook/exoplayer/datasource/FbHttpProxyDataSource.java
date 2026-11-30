package com.facebook.exoplayer.datasource;

import android.annotation.SuppressLint;
import android.net.Uri;
import com.facebook.exoplayer.common.HttpHelper;
import com.facebook.exoplayer.common.SloMapping;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.constants.BweAnnotationRequestType;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.HttpPriorityUtils;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.cache.FbDataSourceUsingPriority;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.util.List;
import java.util.Map;

@SuppressLint({"BadMethodUse-android.util.Log.e", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.v"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbHttpProxyDataSource implements HttpDataSource, FbDataSourceUsingPriority {
    private static final String TAG = "com.facebook.exoplayer.datasource.FbHttpProxyDataSource";
    private boolean mCancelOngoingRequest;
    private final Listener mFbHttpProxyDataSourceListener;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final boolean mIsInWarmup;
    private int mPriority;
    private final Util.StreamType mStreamType;
    private FbTransferListener mTransferListener;
    private HttpDataSource mUpstreamHttpDataSource;
    private final VideoMetaData mVideoMetaData;
    private long mRemainingBytes = 0;
    private boolean mLoggedExcessiveRedirectCount = false;

    public interface Listener {
    }

    public FbHttpProxyDataSource(VideoMetaData videoMetaData, HttpDataSource httpDataSource, int i, FbTransferListener fbTransferListener, int i2, boolean z, boolean z2, HeroPlayerSetting heroPlayerSetting, Listener listener) {
        this.mVideoMetaData = videoMetaData;
        this.mUpstreamHttpDataSource = httpDataSource;
        this.mPriority = i;
        this.mTransferListener = fbTransferListener;
        this.mStreamType = Util.StreamType.fromValue(i2);
        this.mCancelOngoingRequest = z;
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mIsInWarmup = z2;
        this.mFbHttpProxyDataSourceListener = listener;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.mTransferListener = (FbTransferListener) transferListener;
        } else {
            this.mTransferListener = new FbTransferListenerDelegate(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final synchronized long open(DataSpec dataSpec) throws HttpDataSource.HttpDataSourceException {
        FbDataSpecExtension.HttpPriority httpPriority;
        BweAnnotationRequestType bweAnnotationRequestType;
        Uri uri = dataSpec.uri;
        boolean z = dataSpec.fbDataSpecExtension.taDataSpec != null ? dataSpec.fbDataSpecExtension.taDataSpec.isPrefetch : false;
        FbDataSpecExtension.TADataSpec tADataSpec = new FbDataSpecExtension.TADataSpec(this.mVideoMetaData.mVideoId, z, dataSpec.fbDataSpecExtension.taDataSpec != null ? dataSpec.fbDataSpecExtension.taDataSpec.origin : "", dataSpec.fbDataSpecExtension.taDataSpec != null ? dataSpec.fbDataSpecExtension.taDataSpec.subOrigin : "");
        if (dataSpec.fbDataSpecExtension.httpPriority != null) {
            httpPriority = dataSpec.fbDataSpecExtension.httpPriority;
        } else {
            httpPriority = HttpPriorityUtils.HttpPrioritySettings.DEFAULT.getHttpPriority();
        }
        if (z && this.mHeroPlayerSetting != null) {
            if (this.mHeroPlayerSetting.enableHttpPriorityForPrefetch) {
                httpPriority = HttpPriorityUtils.HttpPrioritySettings.getIncrementalPriority(httpPriority);
            }
            if (this.mHeroPlayerSetting.useLowerHttpPriorityForUnimportantPrefetch && dataSpec.position > 50000) {
                httpPriority = HttpPriorityUtils.HttpPrioritySettings.UNIMPORTANT_PREFETCH_INCREMENTAL.getHttpPriority();
            }
        } else if (this.mIsInWarmup && this.mHeroPlayerSetting != null && this.mHeroPlayerSetting.enableHttpPriorityForWarmup) {
            httpPriority = HttpPriorityUtils.HttpPrioritySettings.WARMUP_INCREMENTAL.getHttpPriority();
        } else if (this.mHeroPlayerSetting != null && this.mHeroPlayerSetting.enableHttpPriorityForStreaming) {
            if (this.mHeroPlayerSetting.useHttpPriorityIncrementalForStreaming) {
                httpPriority = HttpPriorityUtils.HttpPrioritySettings.STREAMING_INCREMENTAL.getHttpPriority();
            } else {
                httpPriority = HttpPriorityUtils.HttpPrioritySettings.STREAMING.getHttpPriority();
            }
            if (this.mHeroPlayerSetting.bufferedDurationBasedHttpPriorityUpperBoundMs > 0 && dataSpec.fbDataSpecExtension.bufferedDurationMs > this.mHeroPlayerSetting.bufferedDurationBasedHttpPriorityUpperBoundMs) {
                httpPriority = HttpPriorityUtils.HttpPrioritySettings.PREFETCH_INCREMENTAL.getHttpPriority();
            }
            if (this.mHeroPlayerSetting.bufferedDurationBasedHttpPriorityLowerBoundMs > 0 && dataSpec.fbDataSpecExtension.bufferedDurationMs < this.mHeroPlayerSetting.bufferedDurationBasedHttpPriorityLowerBoundMs) {
                httpPriority = HttpPriorityUtils.HttpPrioritySettings.STREAMING.getHttpPriority();
            }
        }
        boolean z2 = z;
        DataSpec dataSpec2 = dataSpec;
        DataSpec dataSpec3 = new DataSpec(uri, dataSpec.httpBody, dataSpec.absoluteStreamPosition, dataSpec.position, dataSpec.length, dataSpec.key, dataSpec.flags, new FbDataSpecExtension(dataSpec.fbDataSpecExtension, this.mPriority, tADataSpec, httpPriority, -1, false, null));
        if (this.mHeroPlayerSetting != null && this.mHeroPlayerSetting.enableVideoPlayerServerSideBweAnnotations && Util.StreamType.isVideo(this.mStreamType)) {
            if (z2) {
                bweAnnotationRequestType = BweAnnotationRequestType.ANDROID_PREFETCH_VIDEO;
            } else {
                bweAnnotationRequestType = BweAnnotationRequestType.ANDROID_PLAYING_VIDEO;
            }
            dataSpec2.setRequestProperty("x-fb-ssbwe-annotation-request-type", bweAnnotationRequestType.getValue());
        }
        if (this.mHeroPlayerSetting != null && this.mHeroPlayerSetting.enableVrlQplLoggingEvents && dataSpec.httpRequestHeaders != null && dataSpec.httpRequestHeaders.containsKey("x-fb-qpl-ec")) {
            dataSpec2 = new DataSpec(dataSpec2.uri, dataSpec2.uriPositionOffset, dataSpec2.httpMethod, dataSpec2.httpBody, dataSpec.httpRequestHeaders, dataSpec2.position, dataSpec2.length, dataSpec2.key, dataSpec2.flags, dataSpec2.fbDataSpecExtension);
        }
        if ((this.mHeroPlayerSetting == null || this.mHeroPlayerSetting.autogenSettings == null || !this.mHeroPlayerSetting.autogenSettings.enableSloHttpHeaderLogging) ? false : true) {
            String str = this.mVideoMetaData.mVideoId;
            if (!(str != null && SloMapping.mInstance.hasVideoId(str).booleanValue())) {
                if (!HttpHelper.containsSloHeader(dataSpec)) {
                    HttpHelper.createAndAddSloHeader(dataSpec);
                }
                String edgeConnectionUUID = HttpHelper.getEdgeConnectionUUID(dataSpec);
                if (edgeConnectionUUID != null) {
                    dataSpec2.setRequestProperties(dataSpec.fbDataSpecExtension.requestProperties);
                    SloMapping.mInstance.addUuid(this.mVideoMetaData.mVideoId, edgeConnectionUUID);
                }
            }
        }
        try {
            if (this.mTransferListener != null) {
                this.mTransferListener.onTransferRequested(dataSpec2, CacheType.NOT_CACHED);
            }
            long jOpen = this.mUpstreamHttpDataSource.open(dataSpec2);
            boolean z3 = this.mHeroPlayerSetting != null && this.mHeroPlayerSetting.enableCaseInsensitiveHttpResponseHeaderKey;
            Map<String, List<String>> responseHeaders = getResponseHeaders();
            if (responseHeaders != null && this.mTransferListener != null) {
                List<String> httpHeaderValue = HttpHelper.getHttpHeaderValue(responseHeaders, "X-FB-Connection-Quality", z3);
                if (httpHeaderValue != null) {
                    this.mTransferListener.onTransferHeaderReceived("X-FB-Connection-Quality", httpHeaderValue.get(0));
                }
                List<String> list = responseHeaders.get("x-fb-cec-video-limit");
                if (list != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-fb-cec-video-limit", list.get(0));
                }
                List<String> list2 = responseHeaders.get("up-ttfb");
                if (list2 != null) {
                    this.mTransferListener.onTransferHeaderReceived("up-ttfb", list2.get(0));
                }
                List<String> list3 = responseHeaders.get("x-fb-log-session-id");
                if (list3 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-fb-log-session-id", list3.get(0));
                }
                List<String> list4 = responseHeaders.get("x-fb-log-transaction-id");
                if (list4 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-fb-log-transaction-id", list4.get(0));
                }
                List<String> list5 = responseHeaders.get("x-fb-session-id");
                if (list5 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-fb-session-id", list5.get(0));
                }
                List<String> list6 = responseHeaders.get("x-fb-response-time-ms");
                if (list6 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-fb-response-time-ms", list6.get(0));
                }
                List<String> list7 = responseHeaders.get("x-bwe-mean");
                if (list7 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-bwe-mean", list7.get(0));
                }
                List<String> list8 = responseHeaders.get("x-bwe-std-dev");
                if (list8 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-bwe-std-dev", list8.get(0));
                }
                List<String> list9 = responseHeaders.get("x-fb-dynamic-predictive-response-chunk-size");
                if (list9 != null) {
                    this.mTransferListener.onTransferHeaderReceived("x-fb-dynamic-predictive-response-chunk-size", list9.get(0));
                }
            }
            String str2 = this.mVideoMetaData.mVideoId;
            long jMax = Math.max(0L, HttpHelper.getContentLengthFromHttpHeader$7890e4ce(responseHeaders, z3) - dataSpec2.position);
            if (jOpen == -1 || jOpen > jMax) {
                this.mRemainingBytes = jMax;
            } else {
                this.mRemainingBytes = jOpen;
            }
            Util.logDebug(TAG, "Opening data spec Offset: %d, Length %d Open Length %d Videoid %s Key %s", Long.valueOf(dataSpec2.position), Long.valueOf(dataSpec2.length), Long.valueOf(jMax), this.mVideoMetaData.mVideoId, dataSpec2.key);
            if (dataSpec2.length == -1) {
                return jMax;
            }
            return Math.min(jOpen, jMax);
        } catch (IOException e) {
            throw e;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final synchronized void close() throws HttpDataSource.HttpDataSourceException {
        this.mUpstreamHttpDataSource.close();
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final synchronized int read(byte[] bArr, int i, int i2) throws HttpDataSource.HttpDataSourceException {
        if (this.mRemainingBytes == 0) {
            return -1;
        }
        if (this.mRemainingBytes != -1) {
            i2 = (int) Math.min(i2, this.mRemainingBytes);
        }
        int i3 = this.mUpstreamHttpDataSource.read(bArr, i, i2);
        if (i3 != -1) {
            this.mRemainingBytes -= i3;
        }
        return i3;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
        if (this.mCancelOngoingRequest) {
            this.mUpstreamHttpDataSource.cancel();
        }
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final void setRequestProperty(String str, String str2) {
        if (str == null || str2 == null) {
            return;
        }
        this.mUpstreamHttpDataSource.setRequestProperty(str, str2);
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final Map<String, List<String>> getResponseHeaders() {
        return this.mUpstreamHttpDataSource.getResponseHeaders();
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return this.mUpstreamHttpDataSource.getUri();
    }
}
