package com.oculus.metacam.common.http;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.base.Preconditions;
import com.google.common.collect.UnmodifiableIterator;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.metacam.common.sharedparams.SharedParams;
import java.util.Locale;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class CommonHttpParams {

    @NotNull
    public static final CommonHttpParams INSTANCE = new CommonHttpParams();

    @NotNull
    public final String getUserAgent(@NotNull Context context) {
        String property = System.getProperty("http.agent");
        if (property == null) {
            property = "";
        }
        SharedParams companion = SharedParams.Companion.getInstance(context);
        UserAgentBuilder userAgentBuilder = new UserAgentBuilder(context);
        userAgentBuilder.mHttpAgent = property;
        String packageName = context.getPackageName();
        Map<String, String> map = userAgentBuilder.mProperties;
        map.put("FBPN", packageName);
        map.put("FBAN", "VR Metacam Quest");
        map.put("FBAV", companion.getVersionName());
        map.put("FBBV", companion.getVersionCode());
        map.put("FBLC", Locale.getDefault().toString());
        Preconditions.checkNotNull(userAgentBuilder.mHttpAgent);
        StringBuilder sb = new StringBuilder();
        sb.append(userAgentBuilder.mHttpAgent);
        sb.append(" [");
        UnmodifiableIterator<String> it = UserAgentBuilder.FIXED_ORDER_KEYS.iterator();
        while (it.hasNext()) {
            String next = it.next();
            Preconditions.checkNotNull(map.get(next));
            sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", next, userAgentBuilder.sanitize(map.get(next))));
        }
        UnmodifiableIterator<String> it2 = UserAgentBuilder.OPTIONAL_KEYS.iterator();
        while (it2.hasNext()) {
            String next2 = it2.next();
            sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", next2, userAgentBuilder.sanitize(map.get(next2))));
        }
        UnmodifiableIterator<String> it3 = UserAgentBuilder.OPTIONAL_KEYS_SKIP_IF_NULL.iterator();
        while (it3.hasNext()) {
            String next3 = it3.next();
            if (map.get(next3) != null) {
                sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", next3, userAgentBuilder.sanitize(map.get(next3))));
            }
        }
        sb.append("]");
        String sb2 = sb.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(sb2);
        return sb2;
    }
}
