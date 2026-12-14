package com.facebook.secure.intent.plugins;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import android.util.Base64;
import java.security.SecureRandom;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class IntentMetadata {
    public static final String INTENT_METADATA_ID = "MSF_INTENT_METADATA_ID";
    public static final String INTENT_METADATA_LAUNCH_START_TIME = "MSF_INTENT_METADATA_LAUNCH_START_TIME";
    public static final String INTENT_METADATA_ORIGIN_PACKAGE_NAME = "MSF_INTENT_METADATA_ORIGIN_PACKAGE_NAME";
    public static final String INTENT_METADATA_PREFIX = "MSF_INTENT_METADATA_";
    public String id;
    public long launchStartTime;

    @Nullable
    public String originPackageName;

    private IntentMetadata(String id, long launchStartTime, @Nullable String originPackageName) {
        this.id = id;
        this.launchStartTime = launchStartTime;
        this.originPackageName = originPackageName;
    }

    public static IntentMetadata getIntentMetadata(Intent intent, Context context) {
        String embeddedUUID = intent.getStringExtra(INTENT_METADATA_ID);
        if (TextUtils.isEmpty(embeddedUUID)) {
            SecureRandom random = new SecureRandom();
            byte[] randomID = new byte[16];
            random.nextBytes(randomID);
            String uuid = Base64.encodeToString(randomID, 8);
            long time = System.currentTimeMillis();
            String packageName = context.getPackageName();
            intent.putExtra(INTENT_METADATA_ID, uuid);
            intent.putExtra(INTENT_METADATA_LAUNCH_START_TIME, time);
            intent.putExtra(INTENT_METADATA_ORIGIN_PACKAGE_NAME, packageName);
            return new IntentMetadata(uuid, time, packageName);
        }
        long embeddedLaunchStartTime = intent.getLongExtra(INTENT_METADATA_LAUNCH_START_TIME, -1L);
        String embeddedOriginPackageName = intent.getStringExtra(INTENT_METADATA_ORIGIN_PACKAGE_NAME);
        return new IntentMetadata(embeddedUUID, embeddedLaunchStartTime, embeddedOriginPackageName);
    }

    public static boolean hasIntentMetadata(Intent intent) {
        return intent.hasExtra(INTENT_METADATA_ID);
    }
}
