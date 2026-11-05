package com.facebook.tigon.iface;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C1m8;
import kotlin.C1mC;
import kotlin.C1mD;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TigonRequestBuilder {
    public boolean mRetryable = true;
    public long mExpectedResponseSizeBytes = -1;
    public String mLoggingId = "";
    public int mStartupStatusOnAdded = -1;
    public long mAddedToMiddlewareSinceEpochMS = -1;
    public Map<String, String> mHeaders = AnonymousClass000.A0l();
    public int mTigonPriority = 1;
    public C1m8 mHttpPriority = new C1m8();

    @DoNotStrip
    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        HashMap mapA0l = null;
        HashMap mapA0l2 = AnonymousClass000.A0l();
        C1m8 c1m8 = new C1m8();
        int length = strArr.length;
        if ((length & 1) != 0) {
            throw AnonymousClass000.A0H("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < length; i2 += 2) {
            String str3 = strArr[i2];
            String str4 = strArr[i2 + 1];
            if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                mapA0l2.put(str3, str4);
            }
        }
        if (facebookLoggingRequestInfo != null) {
            C1mD<FacebookLoggingRequestInfo> c1mD = C1mC.A02;
            mapA0l = AnonymousClass000.A0l();
            mapA0l.put(c1mD, facebookLoggingRequestInfo);
        }
        return new Impl(c1m8, str, str2, mapA0l2, mapA0l);
    }

    @DoNotStrip
    public static class Impl implements TigonRequest {
        public final C1m8 A00;
        public final String A01;
        public final String A02;
        public final Map<String, String> A03;

        @Nullable
        public final Map<C1mD<?>, Object> A04;

        @DoNotStrip
        @Nullable
        public final TigonAuthHandler mAuthHandler;

        public Impl(C1m8 c1m8, String str, String str2, Map map, Map map2) {
            this.A01 = str;
            this.A02 = str2;
            this.A03 = Collections.unmodifiableMap(map);
            this.A00 = c1m8;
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
