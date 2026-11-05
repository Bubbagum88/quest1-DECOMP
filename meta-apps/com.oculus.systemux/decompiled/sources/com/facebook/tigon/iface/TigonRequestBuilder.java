package com.facebook.tigon.iface;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequestLayers;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TigonRequestBuilder {
    private long mConnectionTimeoutMS;
    private long mIdleTimeoutMS;
    Map<TigonRequestLayers.LayerInfo<?>, Object> mLayerInformation;
    String mMethod;
    private int mRequestCategory;
    private long mRequestTimeoutMS;
    String mUrl;
    boolean mRetryable = true;
    private long mExpectedResponseSizeBytes = -1;
    private String mLoggingId = "";
    private int mStartupStatusOnAdded = -1;
    private long mAddedToMiddlewareSinceEpochMS = -1;

    @Nullable
    private TigonAuthHandler mAuthHandler = null;
    Map<String, String> mHeaders = new HashMap();
    int mTigonPriority = 1;
    HttpPriority mHttpPriority = new HttpPriority();

    @DoNotStrip
    private static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        TigonRequestBuilder retryable = new TigonRequestBuilder().setMethod(str).setUrl(str2).setTigonPriority(i).setRetryable(z);
        if ((strArr.length & 1) != 0) {
            throw new IllegalArgumentException("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < strArr.length; i2 += 2) {
            retryable.addHeader(strArr[i2], strArr[i2 + 1]);
        }
        if (facebookLoggingRequestInfo != null) {
            retryable.addLayerInformation(TigonRequestLayers.FACEBOOK_LOGGING, facebookLoggingRequestInfo);
        }
        return retryable.build();
    }

    public TigonRequestBuilder setMethod(String str) {
        this.mMethod = str;
        return this;
    }

    public TigonRequestBuilder setUrl(String str) {
        this.mUrl = str;
        return this;
    }

    public TigonRequestBuilder setTigonPriority(int i) {
        this.mTigonPriority = i;
        return this;
    }

    public TigonRequestBuilder setRetryable(boolean z) {
        this.mRetryable = z;
        return this;
    }

    public TigonRequestBuilder addHeader(String str, String str2) {
        if (!TextUtils.isEmpty(str) && !TextUtils.isEmpty(str2)) {
            this.mHeaders.put(str, str2);
        }
        return this;
    }

    public <T> TigonRequestBuilder addLayerInformation(TigonRequestLayers.LayerInfo<T> layerInfo, T t) {
        if (this.mLayerInformation == null) {
            this.mLayerInformation = new HashMap();
        }
        this.mLayerInformation.put(layerInfo, t);
        return this;
    }

    public TigonRequest build() {
        return new Impl(this);
    }

    @DoNotStrip
    private static class Impl implements TigonRequest {
        private final long mAddedToMiddlewareSinceEpochMS;

        @DoNotStrip
        @Nullable
        private final TigonAuthHandler mAuthHandler;
        private final long mConnectionTimeoutMS;
        private final long mExpectedResponseSizeBytes;
        private final Map<String, String> mHeaders;
        private final HttpPriority mHttpPriority;
        private final long mIdleTimeoutMS;

        @Nullable
        private final Map<TigonRequestLayers.LayerInfo<?>, Object> mLayerInformation;
        private final String mLoggingId;
        private final String mMethod;
        private final int mRequestCategory;
        private final long mRequestTimeoutMS;
        private final boolean mRetryable;
        private final int mStartupStatusOnAdded;
        private final int mTigonPriority;
        private final String mUrl;

        Impl(TigonRequestBuilder tigonRequestBuilder) {
            this.mMethod = tigonRequestBuilder.mMethod;
            this.mUrl = tigonRequestBuilder.mUrl;
            this.mHeaders = Collections.unmodifiableMap(tigonRequestBuilder.mHeaders);
            this.mTigonPriority = tigonRequestBuilder.mTigonPriority;
            this.mHttpPriority = tigonRequestBuilder.mHttpPriority;
            this.mRetryable = tigonRequestBuilder.mRetryable;
            this.mLayerInformation = tigonRequestBuilder.mLayerInformation != null ? Collections.unmodifiableMap(tigonRequestBuilder.mLayerInformation) : null;
            this.mConnectionTimeoutMS = tigonRequestBuilder.mConnectionTimeoutMS;
            this.mIdleTimeoutMS = tigonRequestBuilder.mIdleTimeoutMS;
            this.mRequestTimeoutMS = tigonRequestBuilder.mRequestTimeoutMS;
            this.mExpectedResponseSizeBytes = tigonRequestBuilder.mExpectedResponseSizeBytes;
            this.mRequestCategory = tigonRequestBuilder.mRequestCategory;
            this.mLoggingId = tigonRequestBuilder.mLoggingId;
            this.mStartupStatusOnAdded = tigonRequestBuilder.mStartupStatusOnAdded;
            this.mAddedToMiddlewareSinceEpochMS = tigonRequestBuilder.mAddedToMiddlewareSinceEpochMS;
            this.mAuthHandler = tigonRequestBuilder.mAuthHandler;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        @DoNotStrip
        @Nullable
        public TigonAuthHandler authHandler() {
            return this.mAuthHandler;
        }
    }
}
