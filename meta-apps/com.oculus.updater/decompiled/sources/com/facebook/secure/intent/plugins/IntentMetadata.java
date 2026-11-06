package com.facebook.secure.intent.plugins;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import android.util.Base64;
import java.security.SecureRandom;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class IntentMetadata {
    public String id;
    public long launchStartTime;

    @Nullable
    public String originPackageName;

    private IntentMetadata(String str, long j, @Nullable String str2) {
        this.id = str;
        this.launchStartTime = j;
        this.originPackageName = str2;
    }

    public static IntentMetadata getIntentMetadata(Intent intent, Context context) {
        String stringExtra = intent.getStringExtra("MSF_INTENT_METADATA_ID");
        if (TextUtils.isEmpty(stringExtra)) {
            byte[] bArr = new byte[16];
            new SecureRandom().nextBytes(bArr);
            String strEncodeToString = Base64.encodeToString(bArr, 8);
            long jCurrentTimeMillis = System.currentTimeMillis();
            String packageName = context.getPackageName();
            intent.putExtra("MSF_INTENT_METADATA_ID", strEncodeToString);
            intent.putExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", jCurrentTimeMillis);
            intent.putExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME", packageName);
            return new IntentMetadata(strEncodeToString, jCurrentTimeMillis, packageName);
        }
        return new IntentMetadata(stringExtra, intent.getLongExtra("MSF_INTENT_METADATA_LAUNCH_START_TIME", -1L), intent.getStringExtra("MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME"));
    }
}
