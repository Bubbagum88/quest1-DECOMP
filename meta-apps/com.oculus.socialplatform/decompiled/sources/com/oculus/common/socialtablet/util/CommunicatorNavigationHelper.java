package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import java.util.List;
import java.util.function.Consumer;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class CommunicatorNavigationHelper {
    public static final String PATH_START_CALL = "/start_call";
    public static final String QUERY_PARAMETER_INVITED_USERS_KEY = "invited_users";
    public static final String QUERY_PARAMETER_THREAD_KEY_KEY = "thread_key";
    public static final String QUERY_PARAM_TARGET_USER_FB_ID = "target_user_id";

    public static Uri startCallUri(List<String> list, @Nullable String str, Context context) {
        final Uri.Builder A0G = C1Gd.A0G(PATH_START_CALL);
        list.forEach(new Consumer() { // from class: com.oculus.common.socialtablet.util.CommunicatorNavigationHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                A0G.appendQueryParameter("target_user_id", (String) obj);
            }
        });
        if (!TextUtils.isEmpty(str)) {
            A0G.appendQueryParameter("thread_key", str);
        }
        return Uri.parse(C1Ge.A0f(context, C1Gc.A0s(A0G)));
    }

    public static Uri translateCreatePartyUri(Uri uri, Context context) {
        return startCallUri(uri.getQueryParameters("invited_users"), uri.getQueryParameter("thread_key"), context);
    }
}
