package com.facebook.tigon.iface;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass060;
import kotlin.C08X;
import kotlin.C08g;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TigonRequestBuilder {
    public boolean mRetryable = true;
    public long mExpectedResponseSizeBytes = -1;
    public String mLoggingId = "";
    public int mStartupStatusOnAdded = -1;
    public long mAddedToMiddlewareSinceEpochMS = -1;
    public Map<String, String> mHeaders = AnonymousClass000.A0e();
    public int mTigonPriority = 1;
    public AnonymousClass060 mHttpPriority = new AnonymousClass060();

    @DoNotStrip
    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        HashMap mapA0e = null;
        HashMap mapA0e2 = AnonymousClass000.A0e();
        AnonymousClass060 anonymousClass060 = new AnonymousClass060();
        int length = strArr.length;
        if ((length & 1) != 0) {
            throw AnonymousClass000.A0G("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < length; i2 += 2) {
            String str3 = strArr[i2];
            String str4 = strArr[i2 + 1];
            if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                mapA0e2.put(str3, str4);
            }
        }
        if (facebookLoggingRequestInfo != null) {
            C08X<FacebookLoggingRequestInfo> c08x = C08g.A02;
            mapA0e = AnonymousClass000.A0e();
            mapA0e.put(c08x, facebookLoggingRequestInfo);
        }
        return new Impl(anonymousClass060, str, str2, mapA0e2, mapA0e);
    }

    @DoNotStrip
    public static class Impl implements TigonRequest {
        public final AnonymousClass060 A00;
        public final String A01;
        public final String A02;
        public final Map<String, String> A03;

        @Nullable
        public final Map<C08X<?>, Object> A04;

        @DoNotStrip
        @Nullable
        public final TigonAuthHandler mAuthHandler;

        public Impl(AnonymousClass060 anonymousClass060, String str, String str2, Map map, Map map2) {
            this.A01 = str;
            this.A02 = str2;
            this.A03 = Collections.unmodifiableMap(map);
            this.A00 = anonymousClass060;
            this.A04 = map2 != null ? Collections.unmodifiableMap(map2) : null;
            this.mAuthHandler = null;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        @DoNotStrip
        @Nullable
        public TigonAuthHandler authHandler() {
            return this.mAuthHandler;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public final Map<String, String> headers() {
            return this.A03;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public final String method() {
            return this.A01;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public final String url() {
            return this.A02;
        }
    }
}
