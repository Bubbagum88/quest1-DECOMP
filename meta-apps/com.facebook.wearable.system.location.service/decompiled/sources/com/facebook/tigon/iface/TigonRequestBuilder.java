package com.facebook.tigon.iface;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.D6;
import kotlin.Do;
import kotlin.E2;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TigonRequestBuilder {
    public Map<String, String> A00 = new HashMap();

    @DoNotStrip
    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        HashMap hashMap = null;
        HashMap hashMap2 = new HashMap();
        D6 d6 = new D6();
        int length = strArr.length;
        if ((length & 1) != 0) {
            throw AnonymousClass00.A04("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < length; i2 += 2) {
            String str3 = strArr[i2];
            String str4 = strArr[i2 + 1];
            if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                hashMap2.put(str3, str4);
            }
        }
        if (facebookLoggingRequestInfo != null) {
            Do<FacebookLoggingRequestInfo> r0 = E2.A02;
            hashMap = new HashMap();
            hashMap.put(r0, facebookLoggingRequestInfo);
        }
        return new Impl(d6, hashMap2, hashMap);
    }

    @DoNotStrip
    public static class Impl implements TigonRequest {
        public final D6 A00;
        public final Map<String, String> A01;

        @Nullable
        public final Map<Do<?>, Object> A02;

        @DoNotStrip
        @Nullable
        public final TigonAuthHandler mAuthHandler;

        public Impl(D6 d6, Map map, Map map2) {
            this.A01 = Collections.unmodifiableMap(map);
            this.A00 = d6;
            this.A02 = map2 != null ? Collections.unmodifiableMap(map2) : null;
            this.mAuthHandler = null;
        }

        @Override // com.facebook.tigon.iface.TigonRequest
        @DoNotStrip
        @Nullable
        public TigonAuthHandler authHandler() {
            return this.mAuthHandler;
        }
    }
}
