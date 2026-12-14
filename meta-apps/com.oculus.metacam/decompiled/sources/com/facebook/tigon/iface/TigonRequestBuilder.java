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
/* loaded from: classes.dex */
public class TigonRequestBuilder {
    public long mConnectionTimeoutMS;
    public long mIdleTimeoutMS;
    public Map<TigonRequestLayers.LayerInfo<?>, Object> mLayerInformation;
    public String mMethod;
    public int mRequestCategory;
    public long mRequestTimeoutMS;
    public String mUrl;
    public boolean mRetryable = true;
    public long mExpectedResponseSizeBytes = -1;
    public String mLoggingId = "";
    public int mStartupStatusOnAdded = -1;
    public long mAddedToMiddlewareSinceEpochMS = -1;

    @Nullable
    public TigonAuthHandler mAuthHandler = null;
    public Map<String, String> mHeaders = new HashMap();
    public int mTigonPriority = 1;
    public HttpPriority mHttpPriority = new HttpPriority();

    @DoNotStrip
    public static class Impl implements TigonRequest {
        public final long mAddedToMiddlewareSinceEpochMS;

        @DoNotStrip
        @Nullable
        public final TigonAuthHandler mAuthHandler;
        public final long mConnectionTimeoutMS;
        public final long mExpectedResponseSizeBytes;
        public final Map<String, String> mHeaders;
        public final HttpPriority mHttpPriority;
        public final long mIdleTimeoutMS;

        @Nullable
        public final Map<TigonRequestLayers.LayerInfo<?>, Object> mLayerInformation;
        public final String mLoggingId;
        public final String mMethod;
        public final int mRequestCategory;
        public final long mRequestTimeoutMS;
        public final boolean mRetryable;
        public final int mStartupStatusOnAdded;
        public final int mTigonPriority;
        public final String mUrl;

        public Impl(TigonRequestBuilder tigonRequestBuilder) {
            Map<TigonRequestLayers.LayerInfo<?>, Object> map;
            this.mMethod = tigonRequestBuilder.mMethod;
            this.mUrl = tigonRequestBuilder.mUrl;
            this.mHeaders = Collections.unmodifiableMap(tigonRequestBuilder.mHeaders);
            this.mTigonPriority = tigonRequestBuilder.mTigonPriority;
            this.mHttpPriority = tigonRequestBuilder.mHttpPriority;
            this.mRetryable = tigonRequestBuilder.mRetryable;
            Map<TigonRequestLayers.LayerInfo<?>, Object> map2 = tigonRequestBuilder.mLayerInformation;
            if (map2 != null) {
                map = Collections.unmodifiableMap(map2);
            } else {
                map = null;
            }
            this.mLayerInformation = map;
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

        @Override // com.facebook.tigon.iface.TigonRequest
        public Map<String, String> headers() {
            return this.mHeaders;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public String method() {
            return this.mMethod;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public String url() {
            return this.mUrl;
        }
    }

    @DoNotStrip
    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        TigonRequestBuilder tigonRequestBuilder = new TigonRequestBuilder();
        tigonRequestBuilder.mMethod = str;
        tigonRequestBuilder.mUrl = str2;
        tigonRequestBuilder.mTigonPriority = i;
        tigonRequestBuilder.mRetryable = z;
        int length = strArr.length;
        if ((length & 1) == 0) {
            for (int i2 = 0; i2 < length; i2 += 2) {
                String str3 = strArr[i2];
                String str4 = strArr[i2 + 1];
                if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                    tigonRequestBuilder.mHeaders.put(str3, str4);
                }
            }
            if (facebookLoggingRequestInfo != null) {
                TigonRequestLayers.LayerInfo<FacebookLoggingRequestInfo> layerInfo = TigonRequestLayers.FACEBOOK_LOGGING;
                Map map = tigonRequestBuilder.mLayerInformation;
                if (map == null) {
                    map = new HashMap();
                    tigonRequestBuilder.mLayerInformation = map;
                }
                map.put(layerInfo, facebookLoggingRequestInfo);
            }
            return new Impl(tigonRequestBuilder);
        }
        throw new IllegalArgumentException("must have even number of flattened headers");
    }
}
