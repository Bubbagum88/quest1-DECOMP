package com.facebook.tigon.iface;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.F2;
import kotlin.G7;
import kotlin.GD;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TigonRequestBuilder {
    public Map<String, String> A00 = AnonymousClass00.A0Q();

    @DoNotStrip
    public static TigonRequest create(String str, String str2, String[] strArr, int i, boolean z, FacebookLoggingRequestInfo facebookLoggingRequestInfo) {
        HashMap hashMap = null;
        HashMap A0Q = AnonymousClass00.A0Q();
        F2 f2 = new F2();
        int length = strArr.length;
        if ((length & 1) != 0) {
            throw AnonymousClass00.A08("must have even number of flattened headers");
        }
        for (int i2 = 0; i2 < length; i2 += 2) {
            String str3 = strArr[i2];
            String str4 = strArr[i2 + 1];
            if (!TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4)) {
                A0Q.put(str3, str4);
            }
        }
        if (facebookLoggingRequestInfo != null) {
            G7<FacebookLoggingRequestInfo> g7 = GD.A02;
            hashMap = AnonymousClass00.A0Q();
            hashMap.put(g7, facebookLoggingRequestInfo);
        }
        return new Impl(f2, A0Q, hashMap);
    }

    @DoNotStrip
    public static class Impl implements TigonRequest {
        public final F2 A00;
        public final Map<String, String> A01;

        @Nullable
        public final Map<G7<?>, Object> A02;

        @DoNotStrip
        @Nullable
        public final TigonAuthHandler mAuthHandler;

        public Impl(F2 f2, Map map, Map map2) {
            this.A01 = Collections.unmodifiableMap(map);
            this.A00 = f2;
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
