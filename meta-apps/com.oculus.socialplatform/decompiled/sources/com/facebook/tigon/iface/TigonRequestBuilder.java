package com.facebook.tigon.iface;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1yJ;
import kotlin.C1yK;
import kotlin.C1yL;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TigonRequestBuilder {
    public boolean mRetryable = true;
    public long mExpectedResponseSizeBytes = -1;
    public String mLoggingId = "";
    public int mStartupStatusOnAdded = -1;
    public long mAddedToMiddlewareSinceEpochMS = -1;
    public Map<String, String> mHeaders = AnonymousClass001.A0p();
    public int mTigonPriority = 1;
    public C1yJ mHttpPriority = new C1yJ();

    @DoNotStrip
    public static class Impl implements TigonRequest {
        public final C1yJ A00;
        public final String A01;
        public final String A02;
        public final Map<String, String> A03;

        @Nullable
        public final Map<C1yL<?>, Object> A04;

        @DoNotStrip
        @Nullable
        public final TigonAuthHandler mAuthHandler;

        public Impl(C1yJ c1yJ, String str, String str2, Map map, Map map2) {
            this.A01 = str;
            this.A02 = str2;
            this.A03 = Collections.unmodifiableMap(map);
            this.A00 = c1yJ;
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

    @DoNotStrip
    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        HashMap hashMap = null;
        HashMap A0p = AnonymousClass001.A0p();
        C1yJ c1yJ = new C1yJ();
        int length = strArr.length;
        if ((length & 1) != 0) {
            throw AnonymousClass001.A0M("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < length; i2 += 2) {
            String str3 = strArr[i2];
            String str4 = strArr[i2 + 1];
            if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                A0p.put(str3, str4);
            }
        }
        if (facebookLoggingRequestInfo != null) {
            C1yL<FacebookLoggingRequestInfo> c1yL = C1yK.A02;
            hashMap = AnonymousClass001.A0p();
            hashMap.put(c1yL, facebookLoggingRequestInfo);
        }
        return new Impl(c1yJ, str, str2, A0p, hashMap);
    }
}
