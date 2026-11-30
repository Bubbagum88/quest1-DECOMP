package com.facebook.exoplayer.datasource;

import android.util.Log;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.exocustom.WithTransactionId;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class NonPrefetchDataSource extends PrefetchBaseDataSource {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private boolean mCancelOngoingRequest;
    private final boolean mEnableCaseInsensitiveHttpResponseHeaderKey;
    private FbTransferListener mListener;
    private UnsafeByteArrayOutputStream mUnboundedData;
    private UnboundedDataTransferState mUnboundedDataTransferState;
    private final String mVideoId;

    enum UnboundedDataTransferState {
        Started,
        Partial,
        Completed,
        Canceled
    }

    public NonPrefetchDataSource(VideoMetaData videoMetaData, HttpDataSourceFactory httpDataSourceFactory, String str, int i, int i2, FbTransferListener fbTransferListener, TransferListener.RequestStartListener requestStartListener, boolean z, boolean z2) {
        this.mVideoId = videoMetaData.mVideoId;
        this.mHttpDataSource = httpDataSourceFactory.createInstance(str, fbTransferListener, requestStartListener, i, i2, videoMetaData);
        this.mListener = fbTransferListener;
        if (this.mHttpDataSource instanceof WithTransactionId) {
            this.mListener.setTigonTransactionId(((WithTransactionId) this.mHttpDataSource).getTransactionId());
        }
        this.mData = null;
        this.mUnboundedData = null;
        this.mCancelOngoingRequest = z;
        this.mEnableCaseInsensitiveHttpResponseHeaderKey = z2;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.mListener = (FbTransferListener) transferListener;
        } else {
            this.mListener = new FbTransferListenerDelegate(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        Map<String, String> map;
        FbTransferListener fbTransferListener = this.mListener;
        if (fbTransferListener != null) {
            fbTransferListener.onTransferRequested(dataSpec, CacheType.NOT_CACHED);
        }
        try {
            if (this.mHttpDataSource == null) {
                throw new IOException("No http data source.");
            }
            long jOpen = this.mHttpDataSource.open(dataSpec);
            this.mTotalBytes = (int) jOpen;
            byte b = 0;
            this.mAvailableBytes = 0;
            if (this.mTotalBytes == -1) {
                this.mUnboundedData = new UnsafeByteArrayOutputStream(b);
                this.mUnboundedDataTransferState = UnboundedDataTransferState.Started;
            } else if (this.mTotalBytes <= 1048576) {
                this.mData = new byte[this.mTotalBytes];
            }
            if (this.mListener != null) {
                Map<String, List<String>> responseHeaders = this.mHttpDataSource.getResponseHeaders();
                if (responseHeaders != null) {
                    LiveTrace headers = LiveTrace.parseHeaders(dataSpec.uri.toString(), this.mVideoId, responseHeaders, true);
                    if (headers != null) {
                        this.mListener.onTransferHeaderReceived("live_trace", headers);
                    }
                    processHeaders(this.mListener, this.mEnableCaseInsensitiveHttpResponseHeaderKey);
                }
                if (dataSpec.fbDataSpecExtension != null && (map = dataSpec.fbDataSpecExtension.requestProperties) != null && map.containsKey("x-fb-product-log")) {
                    this.mListener.setE2ETracingKey(map.get("x-fb-product-log"));
                }
            }
            return jOpen;
        } catch (IOException e) {
            FbTransferListener fbTransferListener2 = this.mListener;
            if (fbTransferListener2 != null) {
                fbTransferListener2.onTransferError(e);
            }
            throw e;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        UnsafeByteArrayOutputStream unsafeByteArrayOutputStream = this.mUnboundedData;
        if (unsafeByteArrayOutputStream != null) {
            this.mData = unsafeByteArrayOutputStream.getRawBuffer();
            this.mUnboundedData = null;
            if (this.mUnboundedDataTransferState == UnboundedDataTransferState.Started || this.mUnboundedDataTransferState == UnboundedDataTransferState.Partial) {
                this.mUnboundedDataTransferState = UnboundedDataTransferState.Canceled;
            }
        }
        try {
            if (this.mHttpDataSource != null) {
                this.mHttpDataSource.close();
            }
            this.mHttpDataSource = null;
            this.mListener = null;
        } catch (IOException e) {
            FbTransferListener fbTransferListener = this.mListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferError(e);
            }
            throw e;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        if (this.mTotalBytes != -1) {
            int i3 = this.mTotalBytes - this.mAvailableBytes;
            if (i3 == 0) {
                return -1;
            }
            if (i2 > i3) {
                i2 = i3;
            }
        }
        if (i2 > 0) {
            try {
                i2 = this.mHttpDataSource != null ? this.mHttpDataSource.read(bArr, i, i2) : -1;
                if (i2 > 0) {
                    if (this.mData != null) {
                        System.arraycopy(bArr, i, this.mData, this.mAvailableBytes, i2);
                    } else if (this.mUnboundedData != null) {
                        if (this.mUnboundedDataTransferState != UnboundedDataTransferState.Partial) {
                            if (this.mUnboundedDataTransferState != UnboundedDataTransferState.Started) {
                                Log.e("NonPrefetchDataSource", "Unexpected state: " + this.mUnboundedDataTransferState);
                            }
                            this.mUnboundedDataTransferState = UnboundedDataTransferState.Partial;
                        }
                        this.mUnboundedData.write(bArr, i, i2);
                    }
                    this.mAvailableBytes += i2;
                } else if (this.mTotalBytes == -1 && i2 == -1) {
                    this.mUnboundedDataTransferState = UnboundedDataTransferState.Completed;
                }
            } catch (IOException e) {
                FbTransferListener fbTransferListener = this.mListener;
                if (fbTransferListener != null) {
                    fbTransferListener.onTransferError(e);
                }
                throw e;
            }
        }
        return i2;
    }

    @Override // com.facebook.exoplayer.datasource.PrefetchBaseDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
        if (this.mCancelOngoingRequest) {
            if (this.mHttpDataSource != null) {
                this.mHttpDataSource.cancel();
            }
            FbTransferListener fbTransferListener = this.mListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferCancelled();
            }
        }
    }

    @Override // com.facebook.exoplayer.datasource.PrefetchBaseDataSource
    final boolean isCompleted() {
        if (this.mTotalBytes != -1 || this.mData == null) {
            return super.isCompleted();
        }
        return this.mUnboundedDataTransferState == UnboundedDataTransferState.Completed;
    }

    static final class UnsafeByteArrayOutputStream extends ByteArrayOutputStream {
        private UnsafeByteArrayOutputStream() {
        }

        /* synthetic */ UnsafeByteArrayOutputStream(byte b) {
            this();
        }

        public final byte[] getRawBuffer() {
            return this.buf;
        }
    }
}
