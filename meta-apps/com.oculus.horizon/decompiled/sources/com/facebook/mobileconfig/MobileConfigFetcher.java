package com.facebook.mobileconfig;

import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Map;

@DoNotStrip
/* loaded from: classes2.dex */
public interface MobileConfigFetcher {
    @DoNotStrip
    void fetch(String str, String str2, Map<String, String> map, MobileConfigFetcherHandler mobileConfigFetcherHandler, String str3);
}
