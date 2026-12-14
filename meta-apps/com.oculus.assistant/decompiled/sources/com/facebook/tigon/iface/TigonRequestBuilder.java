package com.facebook.tigon.iface;

import X.AnonymousClass000;
import X.C0xr;
import X.C0yD;
import X.C0yK;
import android.text.TextUtils;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public class TigonRequestBuilder {
    public boolean mRetryable = true;
    public long mExpectedResponseSizeBytes = -1;
    public String mLoggingId = OacrConstants.AUTO_SPEECH_DOMAIN;
    public int mStartupStatusOnAdded = -1;
    public long mAddedToMiddlewareSinceEpochMS = -1;
    public Map mHeaders = AnonymousClass000.A0T();
    public int mTigonPriority = 1;
    public C0xr mHttpPriority = new C0xr();

    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        HashMap hashMap = null;
        HashMap A0T = AnonymousClass000.A0T();
        C0xr c0xr = new C0xr();
        int length = strArr.length;
        if ((length & 1) != 0) {
            throw AnonymousClass000.A09("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < length; i2 += 2) {
            String str3 = strArr[i2];
            String str4 = strArr[i2 + 1];
            if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                A0T.put(str3, str4);
            }
        }
        if (facebookLoggingRequestInfo != null) {
            C0yK c0yK = C0yD.A02;
            hashMap = AnonymousClass000.A0T();
            hashMap.put(c0yK, facebookLoggingRequestInfo);
        }
        return new Impl(c0xr, str, str2, A0T, hashMap);
    }

    public class Impl implements TigonRequest {
        public final C0xr A00;
        public final String A01;
        public final String A02;
        public final Map A03;
        public final Map A04;
        public final TigonAuthHandler mAuthHandler;

        public Impl(C0xr c0xr, String str, String str2, Map map, Map map2) {
            this.A01 = str;
            this.A02 = str2;
            this.A03 = Collections.unmodifiableMap(map);
            this.A00 = c0xr;
            this.A04 = map2 != null ? Collections.unmodifiableMap(map2) : null;
            this.mAuthHandler = null;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public TigonAuthHandler authHandler() {
            return this.mAuthHandler;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        public final Map headers() {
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
