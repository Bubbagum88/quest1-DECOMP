package com.facebook.exoplayer.datasource;

import android.annotation.SuppressLint;
import android.net.LocalSocket;
import android.net.LocalSocketAddress;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.exoplayer.common.HttpHelper;
import com.facebook.exoplayer.common.SloMapping;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.DynamicPlayerSettings;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.Closeable;
import java.io.DataInputStream;
import java.io.EOFException;
import java.io.IOException;
import java.io.OutputStream;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

@SuppressLint({"BadMethodUse-android.util.Log.e", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.v"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocalSocketProxyDataSource implements HttpDataSource {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private long mBytesRead;
    private long mBytesToRead;
    private DataSpec mDataSpec;
    private final AtomicReference<DynamicPlayerSettings> mDynamicPlayerSettingsRef;
    private Map<String, List<String>> mHeaders;
    private DataInputStream mInputStream;
    private boolean mIsOpened;
    private final String mLocalSocketAddress;
    private OutputStream mOutputStream;
    private final HeroPlayerSetting mPlayerSetting;
    private final int mReadTimeoutMs;
    private final int mReadTimeoutMsPredictedUrlMs;
    private final Map<String, String> mRequestProperties = new HashMap();
    private LocalSocket mSocket;
    private TransferListener mTransferListener;
    private final VideoMetaData mVideoMetaData;
    private static final AtomicInteger sTransactionId = new AtomicInteger();
    private static final Pattern CONTENT_RANGE_HEADER = Pattern.compile("^bytes (\\d+)-(\\d+)/(\\d+)$");

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
    }

    public static class LocalSocketProxyConnectionException extends HttpDataSource.HttpDataSourceException {
        private final int addressHashCode;

        public LocalSocketProxyConnectionException(IOException iOException, DataSpec dataSpec, int i, int i2) {
            super(iOException, dataSpec, 1);
            this.addressHashCode = i;
        }

        @Override // java.lang.Throwable
        public final String getMessage() {
            return super.getMessage() + ", address hash: " + this.addressHashCode;
        }
    }

    public LocalSocketProxyDataSource(TransferListener transferListener, String str, int i, HeroPlayerSetting heroPlayerSetting, AtomicReference<DynamicPlayerSettings> atomicReference, VideoMetaData videoMetaData) {
        this.mTransferListener = transferListener;
        this.mLocalSocketAddress = str;
        this.mReadTimeoutMs = i;
        this.mReadTimeoutMsPredictedUrlMs = heroPlayerSetting.predictiveDashReadTimeoutMs;
        this.mPlayerSetting = heroPlayerSetting;
        this.mDynamicPlayerSettingsRef = atomicReference;
        this.mVideoMetaData = videoMetaData;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        this.mTransferListener = transferListener;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        DataSpec dataSpec = this.mDataSpec;
        if (dataSpec != null) {
            return dataSpec.uri;
        }
        return null;
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final Map<String, List<String>> getResponseHeaders() {
        return this.mHeaders;
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final void setRequestProperty(String str, String str2) {
        synchronized (this.mRequestProperties) {
            this.mRequestProperties.put(str, str2);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException, NumberFormatException {
        String str;
        int i;
        String string;
        if (this.mPlayerSetting.enableCDNDebugHeaders && this.mVideoMetaData.mVideoId != null) {
            setRequestProperty("x-fb-abr-video-id", this.mVideoMetaData.mVideoId);
        }
        if (this.mVideoMetaData.mIsInWarmup != null && !this.mVideoMetaData.mIsInWarmup.get() && this.mVideoMetaData.mVideoRequestType == VideoMetaData.VideoRequestType.WARM_UP) {
            this.mVideoMetaData.mVideoRequestType = VideoMetaData.VideoRequestType.IN_PLAY;
        }
        this.mDataSpec = dataSpec;
        this.mBytesRead = 0L;
        if (dataSpec.fbDataSpecExtension.requestProperties != null) {
            for (Map.Entry<String, String> entry : dataSpec.fbDataSpecExtension.requestProperties.entrySet()) {
                setRequestProperty(entry.getKey(), entry.getValue());
            }
        }
        long j = dataSpec.position;
        long j2 = dataSpec.length;
        if (j == 0 && j2 == -1) {
            str = "Range: unspecified";
        } else {
            String str2 = "Range: bytes=" + j + "-";
            str = j2 != -1 ? str2 + ((j2 + j) - 1) : str2;
        }
        String strConstructHeader = constructHeader("Uri", this.mDataSpec.uri.toString());
        DataSpec dataSpec2 = this.mDataSpec;
        int i2 = (dataSpec2 == null || dataSpec2.fbDataSpecExtension.networkPriority < 0) ? 0 : this.mDataSpec.fbDataSpecExtension.networkPriority;
        if (this.mPlayerSetting.enableWarmUpRequestOffscreen && this.mVideoMetaData.mVideoRequestType == VideoMetaData.VideoRequestType.WARM_UP) {
            i2 = (this.mPlayerSetting.enableFirstWarmUpRequestOnScreen && j == 0) ? 0 : 1;
        }
        String strConstructHeader2 = constructHeader("Priority", Integer.valueOf(i2));
        this.mSocket = new LocalSocket();
        try {
            try {
                TraceUtil.beginSection("localsocketconnect");
                this.mSocket.connect(new LocalSocketAddress(this.mLocalSocketAddress));
                try {
                    LocalSocket localSocket = this.mSocket;
                    if (dataSpec.fbDataSpecExtension.isPredictedURL) {
                        i = this.mReadTimeoutMsPredictedUrlMs;
                    } else {
                        i = this.mReadTimeoutMs;
                    }
                    localSocket.setSoTimeout(i);
                    this.mOutputStream = this.mSocket.getOutputStream();
                    this.mInputStream = new DataInputStream(this.mSocket.getInputStream());
                    writeLine(str);
                    writeLine(strConstructHeader);
                    writeLine(strConstructHeader2);
                    if (this.mVideoMetaData.mPlayOrigin != null) {
                        writeLine(constructHeader("play_origin", this.mVideoMetaData.mPlayOrigin));
                    }
                    if (this.mDataSpec != null && this.mDataSpec.key != null) {
                        writeLine(constructHeader("cache_key", this.mDataSpec.key));
                    }
                    if (this.mPlayerSetting.enableRequestEtdHeader && i2 == 0 && this.mDataSpec != null && this.mDataSpec.fbDataSpecExtension.bufferedDurationMs > 0) {
                        writeLine(constructHeader("etd_ms", Integer.valueOf(this.mDataSpec.fbDataSpecExtension.bufferedDurationMs)));
                    }
                    writeLine("");
                    synchronized (this.mRequestProperties) {
                        for (Map.Entry<String, String> entry2 : this.mRequestProperties.entrySet()) {
                            writeLine(entry2.getKey() + ": " + entry2.getValue());
                        }
                        String str3 = this.mRequestProperties.get("x-fb-client-cdn-log-playback-session");
                        if (str3 != null) {
                            writeLine("x-fb-client-cdn-log-transid: " + str3 + "-" + sTransactionId.getAndIncrement());
                        }
                    }
                    writeLine("");
                    boolean z = (this.mDynamicPlayerSettingsRef.get() != null && this.mDynamicPlayerSettingsRef.get().isDebugHeadersEnabled) || this.mPlayerSetting.isTATracingEnabled;
                    writeLine(constructHeader("video_id", this.mVideoMetaData.mVideoId));
                    writeLine(constructHeader("video_request_type", this.mVideoMetaData.mVideoRequestType.name()));
                    if (this.mDataSpec != null) {
                        writeLine(constructHeader("video_stream_type", Util.StreamType.fromValue(this.mDataSpec.fbDataSpecExtension.trackType).name));
                        if (z) {
                            writeLine(constructHeader("video_bitrate", Long.valueOf(this.mDataSpec.fbDataSpecExtension.avgBitrate)));
                            writeLine(constructHeader("video_start_ms", Integer.valueOf(this.mDataSpec.fbDataSpecExtension.segmentStartMs)));
                            writeLine(constructHeader("video_duration_ms", Integer.valueOf(this.mDataSpec.fbDataSpecExtension.segmentDurationMs)));
                            writeLine(constructHeader("bufferDurationMs", Integer.valueOf(this.mDataSpec.fbDataSpecExtension.bufferedDurationMs)));
                            if (this.mDataSpec.fbDataSpecExtension.taDataSpec != null) {
                                writeLine(constructHeader("video_is_prefetch", Boolean.valueOf(this.mDataSpec.fbDataSpecExtension.taDataSpec.isPrefetch)));
                            }
                        }
                        if (this.mPlayerSetting.enableRequestAnalyticsTagsHeaderLogging) {
                            FbDataSpecExtension fbDataSpecExtension = this.mDataSpec.fbDataSpecExtension;
                            if (fbDataSpecExtension == null || fbDataSpecExtension.taDataSpec == null) {
                                string = "video_unknown";
                            } else {
                                String str4 = (fbDataSpecExtension.taDataSpec.origin == null || fbDataSpecExtension.taDataSpec.origin.isEmpty()) ? "unknown" : fbDataSpecExtension.taDataSpec.origin;
                                String str5 = (fbDataSpecExtension.taDataSpec.subOrigin == null || fbDataSpecExtension.taDataSpec.subOrigin.isEmpty()) ? "unknown" : fbDataSpecExtension.taDataSpec.subOrigin;
                                StringBuilder sb = new StringBuilder();
                                appendPairToBuilder(sb, "player_origin", str4, ':');
                                sb.append(';');
                                appendPairToBuilder(sb, "player_suborigin", str5, ':');
                                sb.append(';');
                                appendPairToBuilder(sb, "prefetch", fbDataSpecExtension.taDataSpec.isPrefetch ? "1" : "0", ':');
                                string = sb.toString();
                            }
                            writeLine(constructHeader("X-FB-Request-Analytics-Tags", string));
                        }
                        if (this.mPlayerSetting.enableVrlQplLoggingEvents && this.mDataSpec.httpRequestHeaders != null && this.mDataSpec.httpRequestHeaders.containsKey("x-fb-qpl-ec")) {
                            writeLine(constructHeader("x-fb-qpl-ec", this.mDataSpec.httpRequestHeaders.get("x-fb-qpl-ec")));
                        }
                        if ((this.mPlayerSetting == null || this.mPlayerSetting.autogenSettings == null || !this.mPlayerSetting.autogenSettings.enableSloHttpHeaderLogging) ? false : true) {
                            String str6 = this.mVideoMetaData.mVideoId;
                            if (!(str6 != null && SloMapping.mInstance.hasVideoId(str6).booleanValue())) {
                                String edgeConnectionUUID = HttpHelper.getEdgeConnectionUUID(dataSpec);
                                if (edgeConnectionUUID == null) {
                                    edgeConnectionUUID = "video_uid=" + SafeUUIDGenerator.randomUUID();
                                }
                                writeLine(constructHeader("x-fb-qpl-ec", edgeConnectionUUID));
                                SloMapping.mInstance.addUuid(this.mVideoMetaData.mVideoId, edgeConnectionUUID);
                            }
                        }
                    }
                    writeLine("");
                    this.mHeaders = readHeaders();
                    if (this.mHeaders.containsKey("status-code")) {
                        int i3 = Integer.parseInt(this.mHeaders.get("status-code").get(0));
                        closeConnectionQuietly();
                        throw new HttpDataSource.InvalidResponseCodeException(i3, this.mHeaders, dataSpec);
                    }
                    if (this.mHeaders.containsKey("error-reason")) {
                        closeConnectionQuietly();
                        throw new HttpDataSource.HttpDataSourceException("upstreamErr: " + this.mHeaders.get("error-reason"), dataSpec, 1);
                    }
                    long contentLength = getContentLength(this.mHeaders);
                    this.mBytesToRead = dataSpec.length != -1 ? dataSpec.length : contentLength;
                    this.mIsOpened = true;
                    TransferListener transferListener = this.mTransferListener;
                    if (transferListener != null) {
                        transferListener.onTransferStart(this, dataSpec, true, contentLength == -1);
                    }
                    return this.mBytesToRead;
                } catch (IOException e) {
                    closeConnectionQuietly();
                    throw new HttpDataSource.HttpDataSourceException(e, dataSpec, 1);
                }
            } finally {
                TraceUtil.endSection();
            }
        } catch (IOException e2) {
            closeConnectionQuietly();
            throw new LocalSocketProxyConnectionException(e2, dataSpec, this.mLocalSocketAddress.hashCode(), 1);
        }
    }

    private void writeLine(String str) throws IOException {
        OutputStream outputStream = this.mOutputStream;
        if (outputStream != null) {
            outputStream.write((str + "\r\n").getBytes());
        }
    }

    private static long getContentLength(Map<String, List<String>> map) throws NumberFormatException {
        long j;
        String str = map.containsKey("Content-Length") ? map.get("Content-Length").get(0) : null;
        long j2 = -1;
        if (TextUtils.isEmpty(str)) {
            j = -1;
        } else {
            try {
                j = Long.parseLong(str);
            } catch (NumberFormatException e) {
                Util.logError("LocalSocketProxyDataSource", "Unexpected Content-Length [%s]", str, e);
            }
        }
        String str2 = map.containsKey("Content-Range") ? map.get("Content-Range").get(0) : null;
        if (TextUtils.isEmpty(str2)) {
            return j;
        }
        Matcher matcher = CONTENT_RANGE_HEADER.matcher(str2);
        if (!matcher.find()) {
            return j;
        }
        try {
            String strGroup = matcher.group(1);
            String strGroup2 = matcher.group(2);
            if (strGroup != null && strGroup2 != null) {
                j2 = (Long.parseLong(strGroup2) - Long.parseLong(strGroup)) + 1;
            }
            if (j < 0) {
                return j2;
            }
            if (j == j2) {
                return j;
            }
            Util.logError("LocalSocketProxyDataSource", "Inconsistent headers [%s] [%s]", str, str2);
            return Math.max(j, j2);
        } catch (NumberFormatException e2) {
            Util.logError("LocalSocketProxyDataSource", "Unexpected Content-Range [%s]", str2, e2);
            return j;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        closeConnectionQuietly();
        if (this.mIsOpened) {
            this.mIsOpened = false;
            TransferListener transferListener = this.mTransferListener;
            if (transferListener != null) {
                transferListener.onTransferEnd(this, DataSpec.nonNull(this.mDataSpec), true);
            }
        }
    }

    private void closeConnectionQuietly() throws IOException {
        closeQuietly(this.mOutputStream);
        this.mOutputStream = null;
        closeQuietly(this.mInputStream);
        this.mInputStream = null;
        try {
            if (this.mSocket != null) {
                this.mSocket.close();
            }
        } catch (Exception unused) {
        }
        this.mSocket = null;
    }

    private Map<String, List<String>> readHeaders() throws IOException {
        HashMap map = new HashMap();
        DataInputStream dataInputStream = this.mInputStream;
        int i = dataInputStream != null ? dataInputStream.readInt() : -1;
        if (i > 10240) {
            throw new IOException("header too long");
        }
        if (i < 0) {
            throw new IOException("No input stream to read header.");
        }
        byte[] bArr = new byte[i];
        DataInputStream dataInputStream2 = this.mInputStream;
        if (dataInputStream2 != null) {
            dataInputStream2.read(bArr);
        }
        for (String str : new String(bArr, "US-ASCII").split("\\r?\\n")) {
            int iIndexOf = str.indexOf(58);
            if (iIndexOf >= 0) {
                map.put(str.substring(0, iIndexOf).trim(), Arrays.asList(str.substring(iIndexOf + 1).trim()));
            }
        }
        return map;
    }

    private static void closeQuietly(Closeable closeable) throws IOException {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (IOException unused) {
        }
    }

    private static String constructHeader(String str, Object obj) {
        return str + ": " + obj;
    }

    private static void appendPairToBuilder(StringBuilder sb, String str, String str2, char c) {
        sb.append(str);
        sb.append(':');
        sb.append(str2);
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws HttpDataSource.HttpDataSourceException, EOFException {
        try {
            if (this.mBytesToRead != -1) {
                i2 = (int) Math.min(i2, this.mBytesToRead - this.mBytesRead);
            }
            if (i2 == 0) {
                return -1;
            }
            int i3 = this.mInputStream != null ? this.mInputStream.read(bArr, i, i2) : -1;
            if (i3 == -1) {
                if (this.mBytesToRead != -1 && this.mBytesToRead != this.mBytesRead) {
                    throw new EOFException();
                }
                return -1;
            }
            this.mBytesRead += i3;
            if (this.mTransferListener != null) {
                this.mTransferListener.onBytesTransferred(this, DataSpec.nonNull(this.mDataSpec), true, i3);
            }
            return i3;
        } catch (IOException e) {
            DataSpec dataSpec = this.mDataSpec;
            if (dataSpec == null) {
                dataSpec = new DataSpec(Uri.EMPTY);
            }
            throw new HttpDataSource.HttpDataSourceException(e, dataSpec, 2);
        }
    }
}
